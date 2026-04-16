# Function: `jpeg_huff_decode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66d110` |
| **Signature** | `int jpeg_huff_decode(bitread_working_state * state, bit_buf_type get_buffer, int bits_left, d_derived_tbl * htbl, int min_bits)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x66d110` .. `0x66d23b` |

## Function Metadata

**Comment:**

JDHUFF.C:398
DWARF DIE: c83649
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66d110
 * Signature: int jpeg_huff_decode(bitread_working_state * state, bit_buf_type get_buffer, int bits_left, d_derived_tbl * htbl, int min_bits)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_fill_bit_buffer @ 0x66cfac | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: bitread_working_state * | bitread_working_state
 * TYPE: int | int
 * TYPE: typedef bit_buf_type INT32 | typedef bit_buf_type INT32
 * TYPE: uint | uint
 * TYPE: d_derived_tbl * | d_derived_tbl
 * TYPE: long | long
 * TYPE: typedef boolean uchar | typedef boolean uchar
 */

/* JDHUFF.C:398
   DWARF DIE: c83649
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int jpeg_huff_decode(bitread_working_state *state,bit_buf_type get_buffer,int bits_left,
                    d_derived_tbl *htbl,int min_bits)

{
  long lVar1;
  boolean bVar2;
  uint uVar3;
  uint bits_left_00;
  long lVar4;
  
                    /* Unresolved local var: int l@[???]
                       Unresolved local var: INT32 code@[???] */
  if (bits_left < min_bits) {
    bVar2 = jpeg_fill_bit_buffer(state,get_buffer,bits_left,min_bits);
    if (bVar2 == '\0') {
      return -1;
    }
    get_buffer = state->get_buffer;
    bits_left = state->bits_left;
  }
  bits_left_00 = bits_left - min_bits;
  uVar3 = get_buffer >> (bits_left_00 & 0x1f) & (1 << (ulong)(min_bits & 0x1f)) - 1U;
  lVar4 = (long)min_bits;
  if (htbl->maxcode[min_bits] < (int)uVar3) {
    do {
      if ((int)bits_left_00 < 1) {
        bVar2 = jpeg_fill_bit_buffer(state,get_buffer,bits_left_00,1);
        if (bVar2 == '\0') {
          return -1;
        }
        get_buffer = state->get_buffer;
        bits_left_00 = state->bits_left;
      }
      bits_left_00 = bits_left_00 - 1;
      lVar1 = lVar4 + 1;
      uVar3 = (uint)get_buffer >> (ulong)(bits_left_00 & 0x1f) & 1 | uVar3 << 1;
      lVar4 = lVar4 + 1;
    } while (htbl->maxcode[lVar1] < (int)uVar3);
    min_bits = (int)lVar4;
  }
  state->get_buffer = get_buffer;
  state->bits_left = bits_left_00;
  if (min_bits < 0x11) {
    uVar3 = (uint)htbl->pub->huffval[(long)htbl->valoffset[lVar4] + (long)(int)uVar3];
  }
  else {
    state->cinfo->err->msg_code = 0x76;
    (*state->cinfo->err->emit_message)((j_common_ptr)state->cinfo,-1);
    uVar3 = 0;
  }
  return uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66d134` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4010, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 1 | `0x66d134` | **CBRANCH** | `` | `(ram, 0x66d150, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2 | `0x66d140` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x66cfac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 3 | `0x66d148` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x66d148` | **CBRANCH** | `` | `(ram, 0x66d224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x66d14c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x66d14c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x66d14c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66d14c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x66d150` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x66d150` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x66d154` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x66d154` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x66d154` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66d154` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000059, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x66d158` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (register, 0x4020, 4)` | Integer subtraction |
| 16 | `0x66d15c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4020, 4), (const, 0x1f, 4)` | Bitwise AND |
| 17 | `0x66d15c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x66d15c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 19 | `0x66d160` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 20 | `0x66d160` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(register, 0x4008, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 21 | `0x66d164` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 22 | `0x66d168` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x25d00, 4), (unique, 0x78c00, 4)` | Bitwise AND |
| 23 | `0x66d170` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x66d174` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x49a00, 4), (unique, 0x1000013e, 4)` | Signed integer less-than (<) |
| 25 | `0x66d174` | **CBRANCH** | `` | `(ram, 0x66d1cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x66d174` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x24900, 4)` | Type cast without changing bit representation |
| 27 | `0x66d178` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x66d178` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x66d178` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x24900, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x66d178` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x66d17c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000142, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 32 | `0x66d17c` | **CBRANCH** | `` | `(ram, 0x66d198, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x66d17c` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 34 | `0x66d188` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x66cfac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 35 | `0x66d190` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x66d190` | **CBRANCH** | `` | `(ram, 0x66d224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x66d194` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 38 | `0x66d194` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 39 | `0x66d194` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x66d194` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66d198` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x66d198` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x66d19c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 44 | `0x66d1a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x66d1a0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x66d1a0` | **INT_ADD** | `(unique, 0x10000116, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x66d1a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (unique, 0x10000116, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x66d1a4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 49 | `0x66d1a4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x66d1a4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x10000146, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 51 | `0x66d1a4` | **CAST** | `(unique, 0x10000146, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 52 | `0x66d1a8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Left bit shift |
| 53 | `0x66d1ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 54 | `0x66d1b0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x4fd00, 4)` | Bitwise OR |
| 55 | `0x66d1b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 56 | `0x66d1c0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x1000014a, 4)` | Signed integer less-than (<) |
| 57 | `0x66d1c0` | **CBRANCH** | `` | `(ram, 0x66d178, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 58 | `0x66d1c0` | **CAST** | `(unique, 0x1000014a, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 59 | `0x66d1c4` | **SUBPIECE** | `(unique, 0x1000003f, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x66d1c8` | **BRANCH** | `` | `(ram, 0x66d1d0, 1)` | Unconditional jump to target address |
| 61 | `0x66d1d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x66d1d0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x66d1d0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x5a100, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x66d1d0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000003f, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x66d1d0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x66d1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 67 | `0x66d1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 68 | `0x66d1d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x66d1d4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x66d1d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 71 | `0x66d1d8` | **CBRANCH** | `` | `(ram, 0x66d208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x66d1dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x66d1dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x66d1e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 75 | `0x66d1e8` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x66d1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x76, 4)` | Store value to memory address |
| 77 | `0x66d1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x66d1f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x66d1f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x66d1f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 81 | `0x66d1f4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x66d1f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x66d1f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x66d1fc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000152, 8), (const, 0xffffffff, 4)` | Indirect (virtual/computed) function call |
| 85 | `0x66d1fc` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x66d200` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x66d204` | **BRANCH** | `` | `(ram, 0x66d228, 1)` | Unconditional jump to target address |
| 88 | `0x66d20c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x66d20c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x66d20c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4018, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x66d20c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000d1, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x66d210` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x66d210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x66d214` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000014e, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x66d214` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8)` | Integer addition |
| 96 | `0x66d214` | **CAST** | `(unique, 0x1000014e, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 97 | `0x66d21c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x66d21c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x66d21c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4048, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x66d21c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f9, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x66d220` | **BRANCH** | `` | `(ram, 0x66d228, 1)` | Unconditional jump to target address |
| 102 | `0x66d228` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x66d238` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 104 | `0x66d238` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 105 | `0x66d238` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 106 | `0x66d238` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 107 | `0x66d238` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 108 | `0x66d238` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| state | (register, 0x4000, 8) | ? | — | 45 | 807 | 762 |
| bits_left | (unique, 0x48000, 4) | ? | — | 54 | 686 | 632 |
| bits_left | (register, 0x4010, 4) | ? | — | 65 | 686 | 621 |
| bits_left | (register, 0x4010, 4) | ? | — | 40 | 686 | 646 |
| get_buffer | (unique, 0x47c00, 4) | ? | — | 51 | 677 | 626 |
| get_buffer | (unique, 0x47c00, 4) | ? | — | 114 | 680 | 566 |
| get_buffer | (register, 0x4008, 4) | ? | — | 180 | 679 | 499 |
| get_buffer | (register, 0x4008, 4) | ? | — | 108 | 680 | 572 |
| get_buffer | (register, 0x4008, 4) | ? | — | 72 | 679 | 607 |
| get_buffer | (register, 0x4008, 4) | ? | — | 45 | 677 | 632 |
| get_buffer | (register, 0x4008, 4) | ? | — | 678 | 833 | 155 |
| bits_left_00 | (unique, 0x48000, 4) | ? | — | 117 | 707 | 590 |
| bits_left_00 | (unique, 0x78c00, 4) | ? | — | 129 | 791 | 662 |
| bits_left_00 | (unique, 0x79a00, 4) | ? | — | 65 | 791 | 726 |
| bits_left_00 | (register, 0x4010, 4) | ? | — | 182 | 791 | 609 |
| bits_left_00 | (register, 0x4010, 4) | ? | — | 129 | 707 | 578 |
| bits_left_00 | (register, 0x4010, 4) | ? | — | 108 | 832 | 724 |
| min_bits | (unique, 0x1000003f, 4) | ? | — | 716 | 723 | 7 |
| min_bits | (register, 0x4020, 4) | ? | — | 40 | 716 | 676 |
| min_bits | (register, 0x40a8, 4) | ? | — | 183 | 716 | 533 |
| htbl | (register, 0x4018, 8) | ? | — | 796 | 813 | 17 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 147 | 723 | 576 |
| lVar4 | (register, 0x4040, 8) | ? | — | 609 | 825 | 216 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 147 | 821 | 674 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 87 | 666 | 579 |
| bVar2 | (register, 0x4000, 1) | ? | — | 45 | 48 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 108 | 111 | 3 |
| uVar3 | (unique, 0x24900, 4) | ? | — | 76 | 831 | 755 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 142 | 834 | 692 |
| uVar3 | (register, 0x4000, 4) | ? | — | 523 | 719 | 196 |
| uVar3 | (register, 0x4000, 4) | ? | — | 718 | 719 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 260 | 719 | 459 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 701 | 835 | 134 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 138 | 700 | 562 |
| lVar1 | (unique, 0x10000116, 8) | ? | — | 821 | 822 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| state | bitread_working_state * | 1 |
| bits_left | int | 3 |
| get_buffer | typedef bit_buf_type INT32 | 7 |
| min_bits | int | 3 |
| htbl | d_derived_tbl * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bits_left | (register, 0x4010, 4) | 0x66d150 | INT_SUB@0x66d158 |
| get_buffer | (register, 0x4008, 4) | 0x66d1d0 | STORE@0x66d1d4 |
| get_buffer | (register, 0x4008, 4) | 0x66d178 | CALL@0x66d188, MULTIEQUAL@0x66d198 |
| get_buffer | (register, 0x4008, 4) | 0x66d150 | INT_SRIGHT@0x66d160, MULTIEQUAL@0x66d178, MULTIEQUAL@0x66d1d0 |
| get_buffer | (register, 0x4008, 4) | 0x66d198 | MULTIEQUAL@0x66d178, CAST@0x66d1a4, MULTIEQUAL@0x66d1d0 |
| bits_left_00 | (register, 0x4010, 4) | 0x66d1d0 | STORE@0x66d1d4 |
| bits_left_00 | (register, 0x4010, 4) | 0x66d198 | INT_SUB@0x66d19c |
| bits_left_00 | (register, 0x4010, 4) | 0x66d178 | CAST@0x66d17c, CALL@0x66d188, MULTIEQUAL@0x66d198 |
| min_bits | (register, 0x40a8, 4) | 0x66d1d0 | INT_SLESS@0x66d1d8 |
| lVar4 | (register, 0x4040, 8) | 0x66d1d0 | PTRADD@0x66d20c |
| lVar4 | (register, 0x40b8, 8) | 0x66d178 | INT_ADD@0x66d1a0, INT_ADD@0x66d1b4 |
| uVar3 | (register, 0x4000, 4) | 0x66d228 | COPY@0x66d238 |
| uVar3 | (register, 0x40b0, 4) | 0x66d1d0 | CAST@0x66d214 |
| uVar3 | (register, 0x40b0, 4) | 0x66d178 | INT_LEFT@0x66d1a8 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 105

## Decompiler AST

Nodes: 234 | Edges: 233

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66d110 | — |
| block_1 | BlockNode | B1 | 0x66d138 | — |
| block_2 | BlockNode | B2 | 0x66d224 | — |
| block_3 | BlockNode | B3 | 0x66d14c | — |
| block_4 | BlockNode | B4 | 0x66d150 | — |
| block_5 | BlockNode | B5 | 0x66d178 | — |
| block_6 | BlockNode | B6 | 0x66d180 | — |
| block_7 | BlockNode | B7 | 0x66d224 | — |
| block_8 | BlockNode | B8 | 0x66d194 | — |
| block_9 | BlockNode | B9 | 0x66d198 | — |
| block_10 | BlockNode | B10 | 0x66d1c4 | — |
| block_11 | BlockNode | B11 | 0x66d1d0 | — |
| block_12 | BlockNode | B12 | 0x66d208 | — |
| block_13 | BlockNode | B13 | 0x66d1dc | — |
| block_14 | BlockNode | B14 | 0x66d228 | — |
| stmt_0 | StmtNode | assignment | 0x66d134 | 0 |
| expr_1 | ExprNode | (unique, 0x2200, 1) (register, 0x4010, 4), (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x66d134 | 1 |
| expr_3 | ExprNode | None (ram, 0x66d150, 1), (unique, 0x2200, 1) | — | — |
| stmt_4 | StmtNode | call | 0x66d140 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x66cfac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x66d148 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x66d148 | 4 |
| expr_9 | ExprNode | None (ram, 0x66d224, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x66d14c | 5 |
| expr_11 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x66d14c | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66d14c | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66d14c | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66d150 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x47c00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x66d150 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x48000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x66d154 | 11 |
| expr_23 | ExprNode | (unique, 0xb700, 8) (register, 0x4020, 4) | — | — |
| stmt_24 | StmtNode | load | 0x66d154 | 12 |
| expr_25 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66d154 | 13 |
| expr_27 | ExprNode | (unique, 0x10000059, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66d154 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000059, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_30 | StmtNode | assignment | 0x66d158 | 15 |
| expr_31 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (register, 0x4020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x66d15c | 16 |
| expr_33 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4020, 4), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x66d15c | 17 |
| expr_35 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x66d15c | 18 |
| expr_37 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66d160 | 19 |
| expr_39 | ExprNode | (unique, 0x25b00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x66d160 | 20 |
| expr_41 | ExprNode | (unique, 0x25d00, 4) (register, 0x4008, 4), (unique, 0x25b00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x66d164 | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4f200, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x66d168 | 22 |
| expr_45 | ExprNode | (unique, 0x24900, 4) (unique, 0x25d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66d170 | 23 |
| expr_47 | ExprNode | (register, 0x40b8, 8) (register, 0x4020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x66d174 | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (unique, 0x49a00, 4), (unique, 0x1000013e, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x66d174 | 25 |
| expr_51 | ExprNode | None (ram, 0x66d1cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x66d174 | 26 |
| expr_53 | ExprNode | (unique, 0x1000013e, 4) (unique, 0x24900, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x66d178 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66d178 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x66d178 | 29 |
| expr_59 | ExprNode | (register, 0x40b0, 4) (unique, 0x24900, 4), (unique, 0x5a100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x66d178 | 30 |
| expr_61 | ExprNode | (register, 0x4010, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x66d17c | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000142, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x66d17c | 32 |
| expr_65 | ExprNode | None (ram, 0x66d198, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x66d17c | 33 |
| expr_67 | ExprNode | (unique, 0x10000142, 4) (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | call | 0x66d188 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x66cfac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x66d190 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x66d190 | 36 |
| expr_73 | ExprNode | None (ram, 0x66d224, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | load | 0x66d194 | 37 |
| expr_75 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_76 | StmtNode | load | 0x66d194 | 38 |
| expr_77 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66d194 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66d194 | 40 |
| expr_81 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66d198 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x47c00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x66d198 | 42 |
| expr_85 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x48000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x66d19c | 43 |
| expr_87 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | load | 0x66d1a0 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66d1a0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000081, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66d1a0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000116, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66d1a0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (unique, 0x10000116, 8), (const,... | — | — |
| stmt_96 | StmtNode | assignment | 0x66d1a4 | 48 |
| expr_97 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x66d1a4 | 49 |
| expr_99 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x66d1a4 | 50 |
| expr_101 | ExprNode | (unique, 0x50400, 4) (unique, 0x10000146, 4), (unique, 0x50200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66d1a4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000146, 4) (register, 0x4008, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x66d1a8 | 52 |
| expr_105 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x66d1ac | 53 |
| expr_107 | ExprNode | (unique, 0x24300, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x66d1b0 | 54 |
| expr_109 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x66d1b4 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66d1c0 | 56 |
| expr_113 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x1000014a, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x66d1c0 | 57 |
| expr_115 | ExprNode | None (ram, 0x66d178, 1), (unique, 0x2800, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x66d1c0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000014a, 4) (unique, 0x5a100, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x66d1c4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x66d1c8 | 60 |
| expr_121 | ExprNode | None (ram, 0x66d1d0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x66d1d0 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x40b8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66d1d0 | 62 |
| expr_125 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x66d1d0 | 63 |
| expr_127 | ExprNode | (register, 0x40b0, 4) (unique, 0x5a100, 4), (unique, 0x24900, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x66d1d0 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 4) (unique, 0x1000003f, 4), (register, 0x4020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x66d1d0 | 65 |
| expr_131 | ExprNode | (register, 0x4010, 4) (unique, 0x78c00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_132 | StmtNode | store | 0x66d1d4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_134 | StmtNode | store | 0x66d1d4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x66d1d4 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66d1d4 | 69 |
| expr_139 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66d1d8 | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (register, 0x40a8, 4), (const, 0x11, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x66d1d8 | 71 |
| expr_143 | ExprNode | None (ram, 0x66d208, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | load | 0x66d1dc | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66d1dc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | load | 0x66d1e8 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66d1e8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x66d1ec | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x76, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x66d1ec | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | load | 0x66d1f0 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66d1f0 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | load | 0x66d1f4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x66d1f4 | 81 |
| expr_163 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x66d1f8 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66d1f8 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x66d1fc | 84 |
| expr_169 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000152, 8), (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x66d1fc | 85 |
| expr_171 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66d200 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x66d204 | 87 |
| expr_175 | ExprNode | None (ram, 0x66d228, 1) | — | — |
| stmt_176 | StmtNode | load | 0x66d20c | 88 |
| expr_177 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66d20c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x66d20c | 90 |
| expr_181 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4018, 8), (const, 0x48, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x66d20c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | load | 0x66d210 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x66d210 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x90, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x66d214 | 94 |
| expr_189 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000014e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x66d214 | 95 |
| expr_191 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x66d214 | 96 |
| expr_193 | ExprNode | (unique, 0x1000014e, 4) (register, 0x40b0, 4) | — | — |
| stmt_194 | StmtNode | load | 0x66d21c | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x66d21c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x66d21c | 99 |
| expr_199 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4048, 8), (const, 0x11, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x66d21c | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f9, 8), (unique, 0x22800, 8), (const, 0x... | — | — |
| stmt_202 | StmtNode | branch | 0x66d220 | 101 |
| expr_203 | ExprNode | None (ram, 0x66d228, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x66d228 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | return | 0x66d238 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x66d238 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x66d238 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_212 | StmtNode | return | 0x66d238 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x66d238 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_216 | StmtNode | return | 0x66d238 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66d134 | (unique, 0x2200, 1) = int_sless((register, 0x4010, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (register, 0x4010, 4), (register, 0x4020, 4) | inferred |
| 1 | 0x66d134 | if ((unique, 0x2200, 1)) goto (ram, 0x66d150, 1) |  | (ram, 0x66d150, 1), (unique, 0x2200, 1) | inferred |
| 2 | 0x66d140 | (register, 0x4000, 1) = (ram, 0x66cfac, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4020, 4)) | (register, 0x4000, 1) | (ram, 0x66cfac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 3 | 0x66d148 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 4 | 0x66d148 | if ((unique, 0x31500, 1)) goto (ram, 0x66d224, 1) |  | (ram, 0x66d224, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x66d14c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x66d14c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x66d14c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x66d14c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 9 | 0x66d150 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x47c00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x47c00, 4) | inferred |
| 10 | 0x66d150 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x48000, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x48000, 4) | inferred |
| 11 | 0x66d154 | (unique, 0xb700, 8) = int_sext((register, 0x4020, 4)) | (unique, 0xb700, 8) | (register, 0x4020, 4) | inferred |
| 12 | 0x66d154 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x66d154 | (unique, 0x10000059, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x66d154 | (unique, 0xe300, 8) = ptradd((unique, 0x10000059, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000059, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 15 | 0x66d158 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (register, 0x4020, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (register, 0x4020, 4) | exact |
| 16 | 0x66d15c | (unique, 0x4ee00, 4) = int_and((register, 0x4020, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4020, 4), (const, 0x1f, 4) | inferred |
| 17 | 0x66d15c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 18 | 0x66d15c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 19 | 0x66d160 | (unique, 0x25b00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x25b00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 20 | 0x66d160 | (unique, 0x25d00, 4) = int_sright((register, 0x4008, 4), (unique, 0x25b00, 4)) | (unique, 0x25d00, 4) | (register, 0x4008, 4), (unique, 0x25b00, 4) | inferred |
| 21 | 0x66d164 | (unique, 0x78c00, 4) = (unique, 0x4f200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x4f200, 4), (const, 0x1, 4) | exact |
| 22 | 0x66d168 | (unique, 0x24900, 4) = int_and((unique, 0x25d00, 4), (unique, 0x78c00, 4)) | (unique, 0x24900, 4) | (unique, 0x25d00, 4), (unique, 0x78c00, 4) | inferred |
| 23 | 0x66d170 | (register, 0x40b8, 8) = int_sext((register, 0x4020, 4)) | (register, 0x40b8, 8) | (register, 0x4020, 4) | inferred |
| 24 | 0x66d174 | (unique, 0x2b00, 1) = int_sless((unique, 0x49a00, 4), (unique, 0x1000013e, 4)) | (unique, 0x2b00, 1) | (unique, 0x49a00, 4), (unique, 0x1000013e, 4) | inferred |
| 25 | 0x66d174 | if ((unique, 0x2b00, 1)) goto (ram, 0x66d1cc, 1) |  | (ram, 0x66d1cc, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x66d174 | (unique, 0x1000013e, 4) = cast((unique, 0x24900, 4)) | (unique, 0x1000013e, 4) | (unique, 0x24900, 4) | inferred |
| 27 | 0x66d178 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x66d178 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 29 | 0x66d178 | (register, 0x40b0, 4) = phi((unique, 0x24900, 4), (unique, 0x5a100, 4)) | (register, 0x40b0, 4) | (unique, 0x24900, 4), (unique, 0x5a100, 4) | inferred |
| 30 | 0x66d178 | (register, 0x4010, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4010, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 31 | 0x66d17c | (unique, 0x2800, 1) = int_sless((unique, 0x10000142, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x10000142, 4), (const, 0x1, 4) | inferred |
| 32 | 0x66d17c | if ((unique, 0x2800, 1)) goto (ram, 0x66d198, 1) |  | (ram, 0x66d198, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x66d17c | (unique, 0x10000142, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000142, 4) | (register, 0x4010, 4) | inferred |
| 34 | 0x66d188 | (register, 0x4000, 1) = (ram, 0x66cfac, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x66cfac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 35 | 0x66d190 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 36 | 0x66d190 | if ((unique, 0x31500, 1)) goto (ram, 0x66d224, 1) |  | (ram, 0x66d224, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x66d194 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 38 | 0x66d194 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 39 | 0x66d194 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x66d194 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 41 | 0x66d198 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x47c00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x47c00, 4) | inferred |
| 42 | 0x66d198 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x48000, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x48000, 4) | inferred |
| 43 | 0x66d19c | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 44 | 0x66d1a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x66d1a0 | (unique, 0x10000081, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 46 | 0x66d1a0 | (unique, 0x10000116, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x10000116, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 47 | 0x66d1a0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000081, 8), (unique, 0x10000116, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (unique, 0x10000116, 8), (const, 0x4, 8) | inferred |
| 48 | 0x66d1a4 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 49 | 0x66d1a4 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 50 | 0x66d1a4 | (unique, 0x50400, 4) = int_right((unique, 0x10000146, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x10000146, 4), (unique, 0x50200, 8) | inferred |
| 51 | 0x66d1a4 | (unique, 0x10000146, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000146, 4) | (register, 0x4008, 4) | inferred |
| 52 | 0x66d1a8 | (unique, 0x4fd00, 4) = int_left((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 53 | 0x66d1ac | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 54 | 0x66d1b0 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x4fd00, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x4fd00, 4) | inferred |
| 55 | 0x66d1b4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 56 | 0x66d1c0 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x1000014a, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x1000014a, 4) | inferred |
| 57 | 0x66d1c0 | if ((unique, 0x2800, 1)) goto (ram, 0x66d178, 1) |  | (ram, 0x66d178, 1), (unique, 0x2800, 1) | inferred |
| 58 | 0x66d1c0 | (unique, 0x1000014a, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x1000014a, 4) | (unique, 0x5a100, 4) | inferred |
| 59 | 0x66d1c4 | (unique, 0x1000003f, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000003f, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 60 | 0x66d1c8 | branch((ram, 0x66d1d0, 1)) |  | (ram, 0x66d1d0, 1) | inferred |
| 61 | 0x66d1d0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x40b8, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x40b8, 8) | inferred |
| 62 | 0x66d1d0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 63 | 0x66d1d0 | (register, 0x40b0, 4) = phi((unique, 0x5a100, 4), (unique, 0x24900, 4)) | (register, 0x40b0, 4) | (unique, 0x5a100, 4), (unique, 0x24900, 4) | inferred |
| 64 | 0x66d1d0 | (register, 0x40a8, 4) = phi((unique, 0x1000003f, 4), (register, 0x4020, 4)) | (register, 0x40a8, 4) | (unique, 0x1000003f, 4), (register, 0x4020, 4) | inferred |
| 65 | 0x66d1d0 | (register, 0x4010, 4) = phi((unique, 0x78c00, 4), (unique, 0x79a00, 4)) | (register, 0x4010, 4) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | inferred |
| 66 | 0x66d1d4 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 67 | 0x66d1d4 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 68 | 0x66d1d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 69 | 0x66d1d4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 70 | 0x66d1d8 | (unique, 0x2400, 1) = int_sless((register, 0x40a8, 4), (const, 0x11, 4)) | (unique, 0x2400, 1) | (register, 0x40a8, 4), (const, 0x11, 4) | inferred |
| 71 | 0x66d1d8 | if ((unique, 0x2400, 1)) goto (ram, 0x66d208, 1) |  | (ram, 0x66d208, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x66d1dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x66d1dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 74 | 0x66d1e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 75 | 0x66d1e8 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x66d1ec | *((unique, 0xc000, 8)) = (const, 0x76, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x76, 4) | exact |
| 77 | 0x66d1ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 78 | 0x66d1f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x66d1f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 80 | 0x66d1f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 81 | 0x66d1f4 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x66d1f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x66d1f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 84 | 0x66d1fc | (register, 0x4040, 8)((unique, 0x10000152, 8), (const, 0xffffffff, 4)) |  | (register, 0x4040, 8), (unique, 0x10000152, 8), (const, 0xffffffff, 4) | inferred |
| 85 | 0x66d1fc | (unique, 0x10000152, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x66d200 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x66d204 | branch((ram, 0x66d228, 1)) |  | (ram, 0x66d228, 1) | inferred |
| 88 | 0x66d20c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x66d20c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 90 | 0x66d20c | (unique, 0x100000d1, 8) = ptrsub((register, 0x4018, 8), (const, 0x48, 8)) | (unique, 0x100000d1, 8) | (register, 0x4018, 8), (const, 0x48, 8) | inferred |
| 91 | 0x66d20c | (unique, 0xc000, 8) = ptradd((unique, 0x100000d1, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d1, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 92 | 0x66d210 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x66d210 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x90, 8) | inferred |
| 94 | 0x66d214 | (unique, 0xb700, 8) = int_sext((unique, 0x1000014e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000014e, 4) | inferred |
| 95 | 0x66d214 | (unique, 0x22800, 8) = (register, 0x4040, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb700, 8) | exact |
| 96 | 0x66d214 | (unique, 0x1000014e, 4) = cast((register, 0x40b0, 4)) | (unique, 0x1000014e, 4) | (register, 0x40b0, 4) | inferred |
| 97 | 0x66d21c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x66d21c | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 99 | 0x66d21c | (unique, 0x100000f9, 8) = ptrsub((register, 0x4048, 8), (const, 0x11, 8)) | (unique, 0x100000f9, 8) | (register, 0x4048, 8), (const, 0x11, 8) | inferred |
| 100 | 0x66d21c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f9, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f9, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 101 | 0x66d220 | branch((ram, 0x66d228, 1)) |  | (ram, 0x66d228, 1) | inferred |
| 102 | 0x66d228 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 103 | 0x66d238 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 104 | 0x66d238 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 105 | 0x66d238 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 106 | 0x66d238 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 107 | 0x66d238 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 108 | 0x66d238 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x66d110\n0x66d134"]
    BB1["Block 1\n0x66d138\n0x66d148"]
    BB2["Block 2\n0x66d224\n0x66d238"]
    BB3["Block 3\n0x66d14c\n0x66d14c"]
    BB4["Block 4\n0x66d150\n0x66d174"]
    BB5["Block 5\n0x66d178\n0x66d17c"]
    BB6["Block 6\n0x66d180\n0x66d190"]
    BB7["Block 7\n0x66d224\n0x66d238"]
    BB8["Block 8\n0x66d194\n0x66d194"]
    BB9["Block 9\n0x66d198\n0x66d1c0"]
    BB10["Block 10\n0x66d1c4\n0x66d1c8"]
    BB11["Block 11\n0x66d1d0\n0x66d1d8"]
    BB12["Block 12\n0x66d208\n0x66d220"]
    BB13["Block 13\n0x66d1dc\n0x66d204"]
    BB14["Block 14\n0x66d228\n0x66d238"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66d110 | 0x66d134 | 0 | 2 |
| 1 | 0x66d138 | 0x66d148 | 1 | 2 |
| 2 | 0x66d224 | 0x66d238 | 1 | 0 |
| 3 | 0x66d14c | 0x66d14c | 1 | 1 |
| 4 | 0x66d150 | 0x66d174 | 2 | 2 |
| 5 | 0x66d178 | 0x66d17c | 2 | 2 |
| 6 | 0x66d180 | 0x66d190 | 1 | 2 |
| 7 | 0x66d224 | 0x66d238 | 1 | 0 |
| 8 | 0x66d194 | 0x66d194 | 1 | 1 |
| 9 | 0x66d198 | 0x66d1c0 | 2 | 2 |
| 10 | 0x66d1c4 | 0x66d1c8 | 1 | 1 |
| 11 | 0x66d1d0 | 0x66d1d8 | 2 | 2 |
| 12 | 0x66d208 | 0x66d220 | 1 | 1 |
| 13 | 0x66d1dc | 0x66d204 | 1 | 1 |
| 14 | 0x66d228 | 0x66d238 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x66d110\n0x66d137"]
    BB1["Block 1\n0x66d138\n0x66d14b"]
    BB2["Block 2\n0x66d14c\n0x66d14f"]
    BB3["Block 3\n0x66d150\n0x66d177"]
    BB4["Block 4\n0x66d178\n0x66d17f"]
    BB5["Block 5\n0x66d180\n0x66d193"]
    BB6["Block 6\n0x66d194\n0x66d197"]
    BB7["Block 7\n0x66d198\n0x66d1c3"]
    BB8["Block 8\n0x66d1c4\n0x66d1cb"]
    BB9["Block 9\n0x66d1cc\n0x66d1cf"]
    BB10["Block 10\n0x66d1d0\n0x66d1db"]
    BB11["Block 11\n0x66d1dc\n0x66d207"]
    BB12["Block 12\n0x66d208\n0x66d223"]
    BB13["Block 13\n0x66d224\n0x66d227"]
    BB14["Block 14\n0x66d228\n0x66d23b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66d110 | 0x66d137 | 10 |
| 1 | 0x66d138 | 0x66d14b | 5 |
| 2 | 0x66d14c | 0x66d14f | 1 |
| 3 | 0x66d150 | 0x66d177 | 10 |
| 4 | 0x66d178 | 0x66d17f | 2 |
| 5 | 0x66d180 | 0x66d193 | 5 |
| 6 | 0x66d194 | 0x66d197 | 1 |
| 7 | 0x66d198 | 0x66d1c3 | 11 |
| 8 | 0x66d1c4 | 0x66d1cb | 2 |
| 9 | 0x66d1cc | 0x66d1cf | 1 |
| 10 | 0x66d1d0 | 0x66d1db | 3 |
| 11 | 0x66d1dc | 0x66d207 | 11 |
| 12 | 0x66d208 | 0x66d223 | 7 |
| 13 | 0x66d224 | 0x66d227 | 1 |
| 14 | 0x66d228 | 0x66d23b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 4 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | bitread_working_state * |
| parameter | bits_left | int |
| parameter | get_buffer | typedef bit_buf_type INT32 |
| parameter | min_bits | int |
| parameter | htbl | d_derived_tbl * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66cfac, 8) |
| call_arg | callee: (ram, 0x66cfac, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_huff_decode["jpeg_huff_decode"]
    decode_mcu_caller["decode_mcu"]
    decode_mcu_caller --> jpeg_huff_decode
    jpeg_fill_bit_buffer_callee["jpeg_fill_bit_buffer"]
    jpeg_huff_decode -->|"call"| jpeg_fill_bit_buffer_callee
    jpeg_fill_bit_buffer_callee["jpeg_fill_bit_buffer"]
    jpeg_huff_decode -->|"call"| jpeg_fill_bit_buffer_callee
    None_callee[""]
    jpeg_huff_decode --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `decode_mcu` | `—` | `0x66d418` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_fill_bit_buffer` | `—` | `0x66cfac` | `0x66d140` | No | No |  |
| `jpeg_fill_bit_buffer` | `—` | `0x66cfac` | `0x66d188` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66d1fc` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bb28` | — | — | INDIRECTION | No | Yes |
| `0x8dde10` | — | — | DATA | No | Yes |
| `0x66d5a4` | decode_mcu | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d6ac` | decode_mcu | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d7b4` | decode_mcu | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | jpeg_huff_decode | — | WRITE | Yes | Yes |
