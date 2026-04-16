# Function: `jpeg_fill_bit_buffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66cfac` |
| **Signature** | `boolean jpeg_fill_bit_buffer(bitread_working_state * state, bit_buf_type get_buffer, int bits_left, int nbits)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x66cfac` .. `0x66d10f` |

## Function Metadata

**Comment:**

JDHUFF.C:292
DWARF DIE: c835a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66cfac
 * Signature: boolean jpeg_fill_bit_buffer(bitread_working_state * state, bit_buf_type get_buffer, int bits_left, int nbits)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: byte * | byte
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: bitread_working_state * | bitread_working_state
 * TYPE: bool | bool
 * TYPE: typedef bit_buf_type INT32 | typedef bit_buf_type INT32
 * TYPE: typedef boolean uchar | typedef boolean uchar
 */

/* JDHUFF.C:292
   DWARF DIE: c835a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean jpeg_fill_bit_buffer
                  (bitread_working_state *state,bit_buf_type get_buffer,int bits_left,int nbits)

{
  bool bVar1;
  byte bVar2;
  boolean bVar3;
  uint uVar4;
  int iVar5;
  j_decompress_ptr pjVar6;
  byte *pbVar7;
  byte *pbVar8;
  size_t sVar9;
  
                    /* Unresolved local var: j_decompress_ptr cinfo@[???]
                       Unresolved local var: JOCTET * next_input_byte@[???]
                       Unresolved local var: size_t bytes_in_buffer@[???] */
  pjVar6 = state->cinfo;
  pbVar7 = state->next_input_byte;
  sVar9 = state->bytes_in_buffer;
  if (pjVar6->unread_marker == 0) {
    iVar5 = bits_left;
    if (bits_left < 0x19) {
      do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int c@[???] */
        pbVar8 = pbVar7;
        if (sVar9 == 0) {
          bVar3 = (*pjVar6->src->fill_input_buffer)(pjVar6);
          if (bVar3 == '\0') {
            return '\0';
          }
          pbVar8 = pjVar6->src->next_input_byte;
          sVar9 = pjVar6->src->bytes_in_buffer;
        }
        pbVar7 = pbVar8 + 1;
        uVar4 = (uint)*pbVar8;
        sVar9 = sVar9 - 1;
        pbVar8 = pbVar7;
        if (uVar4 == 0xff) {
          do {
            if (sVar9 == 0) {
              bVar3 = (*pjVar6->src->fill_input_buffer)(pjVar6);
              if (bVar3 == '\0') {
                return '\0';
              }
              pbVar8 = pjVar6->src->next_input_byte;
              sVar9 = pjVar6->src->bytes_in_buffer;
            }
            pbVar7 = pbVar8 + 1;
            bVar2 = *pbVar8;
            sVar9 = sVar9 - 1;
            pbVar8 = pbVar7;
          } while (bVar2 == 0xff);
          if (bVar2 != 0) {
            pjVar6->unread_marker = (uint)bVar2;
            bits_left = iVar5;
            goto joined_r0x0066d100;
          }
          uVar4 = 0xff;
        }
        get_buffer = uVar4 | get_buffer << 8;
        bits_left = iVar5 + 8;
        bVar1 = iVar5 < 0x11;
        iVar5 = bits_left;
      } while (bVar1);
    }
  }
  else {
joined_r0x0066d100:
    if (bits_left < nbits) {
      if (pjVar6->entropy->insufficient_data == '\0') {
        pjVar6->err->msg_code = 0x75;
        (*pjVar6->err->emit_message)((j_common_ptr)pjVar6,-1);
        pjVar6->entropy->insufficient_data = '\x01';
      }
      get_buffer = get_buffer << (ulong)(0x19U - bits_left & 0x1f);
      bits_left = 0x19;
    }
  }
  state->next_input_byte = pbVar7;
  state->bytes_in_buffer = sVar9;
  state->get_buffer = get_buffer;
  state->bits_left = bits_left;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66cfc8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66cfc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66cfcc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 3 | `0x66cfcc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 4 | `0x66cfcc` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x66cfcc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66cfd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x66cfd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66cfe0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x66cfe0` | **CBRANCH** | `` | `(ram, 0x66d034, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x66cfec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x66cfec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66cff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x66cff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66cff4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x66cff4` | **CBRANCH** | `` | `(ram, 0x66d024, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x66cff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 17 | `0x66cff8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66d008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x75, 4)` | Store value to memory address |
| 19 | `0x66d008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x66d00c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 21 | `0x66d00c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66d010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x66d010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66d014` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000017d, 8), (const, 0xffffffff, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x66d014` | **CAST** | `(unique, 0x1000017d, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 26 | `0x66d018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x66d018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x66d020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x66d020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x66d024` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 31 | `0x66d028` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x19, 4), (unique, 0x10000139, 4)` | Integer subtraction |
| 32 | `0x66d02c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 33 | `0x66d02c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x66d02c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x1000013d, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 35 | `0x66d030` | **BRANCH** | `` | `(ram, 0x66d044, 1)` | Unconditional jump to target address |
| 36 | `0x66d030` | **COPY** | `(unique, 0x1000016d, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 37 | `0x66d038` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4010, 4), (const, 0x19, 4)` | Signed integer less-than (<) |
| 38 | `0x66d038` | **CBRANCH** | `` | `(ram, 0x66d070, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x66d038` | **COPY** | `(unique, 0x10000171, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 40 | `0x66d044` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000128, 8), (register, 0x40c0, 8), (unique, 0x10000128, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x66d044` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000130, 8), (register, 0x40c8, 8), (unique, 0x10000130, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x66d044` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4f200, 4), (unique, 0x28400, 4), (unique, 0x1000013d, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x66d044` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000016d, 4), (unique, 0x22f00, 4), (unique, 0x10000139, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x66d048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 45 | `0x66d048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c8, 8)` | Store value to memory address |
| 46 | `0x66d048` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66d048` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x66d04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 49 | `0x66d04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 50 | `0x66d04c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x66d04c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x66d064` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x66d064` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x66d064` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x66d064` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x66d064` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x66d064` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x66d068` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 59 | `0x66d06c` | **BRANCH** | `` | `(ram, 0x66d0a4, 1)` | Unconditional jump to target address |
| 60 | `0x66d070` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x66d070` | **CBRANCH** | `` | `(ram, 0x66d094, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x66d070` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48400, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x66d070` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x48700, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x66d070` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000171, 4), (unique, 0x10000175, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x66d070` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4008, 4), (unique, 0x28400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x66d070` | **COPY** | `(unique, 0x10000165, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 67 | `0x66d074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x66d074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x66d07c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x66d07c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x66d080` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x66d088` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 73 | `0x66d088` | **CBRANCH** | `` | `(ram, 0x66d108, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x66d08c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x66d08c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x66d090` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 77 | `0x66d090` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 78 | `0x66d090` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x66d090` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x66d094` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x66d094` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 82 | `0x66d094` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x66d094` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000165, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x66d094` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x66d098` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 86 | `0x66d09c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 87 | `0x66d0a0` | **CBRANCH** | `` | `(ram, 0x66d0c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x66d0a0` | **COPY** | `(unique, 0x10000155, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 89 | `0x66d0a4` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4040, 4), (unique, 0x1000003b, 4)` | Bitwise OR |
| 90 | `0x66d0a4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x66d0a4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x66d0a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x66d0a4` | **INT_LEFT** | `(unique, 0x1000003b, 4)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Left bit shift |
| 94 | `0x66d0a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x8, 4)` | Integer addition |
| 95 | `0x66d0b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 96 | `0x66d0b8` | **CBRANCH** | `` | `(ram, 0x66d070, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 97 | `0x66d0b8` | **COPY** | `(unique, 0x10000175, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 98 | `0x66d0c0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x66d0c0` | **CBRANCH** | `` | `(ram, 0x66d0e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x66d0c0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000155, 8), (unique, 0x1000015d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x66d0c0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x66d0c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x66d0c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x66d0cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x66d0cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x66d0d0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 107 | `0x66d0d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 108 | `0x66d0d8` | **CBRANCH** | `` | `(ram, 0x66d108, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x66d0dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x66d0dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x66d0e0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 112 | `0x66d0e0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 113 | `0x66d0e0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x66d0e0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x66d0e4` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x66d0e4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 117 | `0x66d0e4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x66d0e4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x66d0e8` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 120 | `0x66d0ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 121 | `0x66d0f0` | **CBRANCH** | `` | `(ram, 0x66d0c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x66d0f0` | **COPY** | `(unique, 0x1000015d, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 123 | `0x66d0f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x66d0f4` | **CBRANCH** | `` | `(ram, 0x66d068, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x66d0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 126 | `0x66d0f8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x66d0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x66d100` | **INT_SLESS** | `(unique, 0x10000138, 1)` | `(unique, 0x10000139, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 129 | `0x66d100` | **CBRANCH** | `` | `(ram, 0x66cfec, 1), (unique, 0x10000138, 1)` | Conditional branch based on boolean condition |
| 130 | `0x66d100` | **MULTIEQUAL** | `(unique, 0x10000128, 8)` | `(register, 0x40c0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x66d100` | **MULTIEQUAL** | `(unique, 0x10000130, 8)` | `(register, 0x40c8, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x66d100` | **MULTIEQUAL** | `(unique, 0x10000139, 4)` | `(unique, 0x10000179, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x66d100` | **MULTIEQUAL** | `(unique, 0x1000013d, 4)` | `(register, 0x40b0, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x66d100` | **COPY** | `(unique, 0x10000179, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar8 | (unique, 0x48400, 8) | ? | — | 171 | 854 | 683 |
| pbVar8 | (unique, 0x48400, 8) | ? | — | 248 | 846 | 598 |
| pbVar8 | (unique, 0x10000155, 8) | ? | — | 847 | 1113 | 266 |
| pbVar8 | (unique, 0x1000015d, 8) | ? | — | 847 | 1114 | 267 |
| pbVar8 | (unique, 0x10000165, 8) | ? | — | 854 | 1115 | 261 |
| pbVar8 | (register, 0x40c0, 8) | ? | — | 177 | 854 | 677 |
| pbVar8 | (register, 0x40c0, 8) | ? | — | 254 | 846 | 592 |
| pbVar8 | (register, 0x40c0, 8) | ? | — | 846 | 847 | 1 |
| sVar9 | (unique, 0x48700, 8) | ? | — | 40 | 1101 | 1061 |
| sVar9 | (unique, 0x48700, 8) | ? | — | 250 | 856 | 606 |
| sVar9 | (unique, 0x48700, 8) | ? | — | 173 | 864 | 691 |
| sVar9 | (unique, 0x10000130, 8) | ? | — | 862 | 1101 | 239 |
| sVar9 | (register, 0x40c8, 8) | ? | — | 180 | 864 | 684 |
| sVar9 | (register, 0x40c8, 8) | ? | — | 103 | 862 | 759 |
| sVar9 | (register, 0x40c8, 8) | ? | — | 154 | 864 | 710 |
| sVar9 | (register, 0x40c8, 8) | ? | — | 858 | 862 | 4 |
| sVar9 | (register, 0x40c8, 8) | ? | — | 257 | 856 | 599 |
| sVar9 | (register, 0x40c8, 8) | ? | — | 231 | 857 | 626 |
| sVar9 | (register, 0x40c8, 8) | ? | — | 180 | 858 | 678 |
| sVar9 | (register, 0x40c8, 8) | ? | — | 257 | 1101 | 844 |
| uVar4 | (register, 0x4040, 4) | ? | — | 203 | 905 | 702 |
| uVar4 | (register, 0x4040, 4) | ? | — | 179 | 905 | 726 |
| uVar4 | (register, 0x4040, 4) | ? | — | 904 | 905 | 1 |
| iVar5 | (unique, 0x10000171, 4) | ? | — | 925 | 1117 | 192 |
| iVar5 | (unique, 0x10000175, 4) | ? | — | 925 | 1118 | 193 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 212 | 1119 | 907 |
| pjVar6 | (register, 0x40a8, 8) | ? | — | 36 | 1120 | 1084 |
| state | (register, 0x4000, 8) | ? | — | 1075 | 1088 | 13 |
| pbVar7 | (unique, 0x48400, 8) | ? | — | 38 | 1100 | 1062 |
| pbVar7 | (unique, 0x10000128, 8) | ? | — | 852 | 1100 | 248 |
| pbVar7 | (register, 0x40c0, 8) | ? | — | 101 | 852 | 751 |
| pbVar7 | (register, 0x40c0, 8) | ? | — | 851 | 1115 | 264 |
| pbVar7 | (register, 0x40c0, 8) | ? | — | 848 | 852 | 4 |
| pbVar7 | (register, 0x40c0, 8) | ? | — | 177 | 1113 | 936 |
| pbVar7 | (register, 0x40c0, 8) | ? | — | 254 | 1114 | 860 |
| bits_left | (unique, 0x22f00, 4) | ? | — | 212 | 1118 | 906 |
| bits_left | (unique, 0x10000139, 4) | ? | — | 90 | 1103 | 1013 |
| bits_left | (unique, 0x1000016d, 4) | ? | — | 899 | 1116 | 217 |
| bits_left | (unique, 0x10000179, 4) | ? | — | 1103 | 1119 | 16 |
| bits_left | (register, 0x4010, 4) | ? | — | 152 | 1117 | 965 |
| bits_left | (register, 0x4048, 4) | ? | — | 109 | 899 | 790 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 228 | 229 | 1 |
| get_buffer | (unique, 0x28400, 4) | ? | — | 203 | 1063 | 860 |
| get_buffer | (unique, 0x4f200, 4) | ? | — | 94 | 890 | 796 |
| get_buffer | (unique, 0x1000013d, 4) | ? | — | 94 | 1104 | 1010 |
| get_buffer | (register, 0x4008, 4) | ? | — | 890 | 1104 | 214 |
| get_buffer | (register, 0x4040, 4) | ? | — | 107 | 890 | 783 |
| get_buffer | (register, 0x40b0, 4) | ? | — | 912 | 1104 | 192 |
| bVar2 | (unique, 0x49f00, 1) | ? | — | 255 | 776 | 521 |
| bVar3 | (register, 0x4000, 1) | ? | — | 163 | 166 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 240 | 243 | 3 |
| nbits | (register, 0x4018, 4) | ? | — | 282 | 282 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| state | bitread_working_state * | 1 |
| bits_left | int | 6 |
| get_buffer | typedef bit_buf_type INT32 | 6 |
| nbits | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar3 | typedef boolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar8 | (register, 0x40c0, 8) | 0x66d094 | PTRADD@0x66d094, LOAD@0x66d094 |
| pbVar8 | (register, 0x40c0, 8) | 0x66d0e4 | PTRADD@0x66d0e4, LOAD@0x66d0e4 |
| pbVar8 | (register, 0x40c0, 8) | 0x66d0c0 | MULTIEQUAL@0x66d0e4 |
| sVar9 | (unique, 0x10000130, 8) | 0x66d100 | MULTIEQUAL@0x66d044, MULTIEQUAL@0x66d044 |
| sVar9 | (register, 0x40c8, 8) | 0x66d094 | INT_SUB@0x66d098 |
| sVar9 | (register, 0x40c8, 8) | 0x66d044 | STORE@0x66d048 |
| sVar9 | (register, 0x40c8, 8) | 0x66d070 | INT_EQUAL@0x66d070, MULTIEQUAL@0x66d094 |
| sVar9 | (register, 0x40c8, 8) | 0x66d0a4 | MULTIEQUAL@0x66d070, MULTIEQUAL@0x66d044 |
| sVar9 | (register, 0x40c8, 8) | 0x66d0e4 | INT_SUB@0x66d0e8 |
| sVar9 | (register, 0x40c8, 8) | 0x66d0c0 | INT_EQUAL@0x66d0c0, MULTIEQUAL@0x66d0e4 |
| uVar4 | (register, 0x4040, 4) | 0x66d0a4 | INT_OR@0x66d0a4 |
| iVar5 | (register, 0x40a0, 4) | 0x66d070 | COPY@0x66d100, INT_ADD@0x66d0a8, INT_SLESS@0x66d0b8 |
| pbVar7 | (unique, 0x10000128, 8) | 0x66d100 | MULTIEQUAL@0x66d044, MULTIEQUAL@0x66d044 |
| pbVar7 | (register, 0x40c0, 8) | 0x66d044 | STORE@0x66d048 |
| pbVar7 | (register, 0x40c0, 8) | 0x66d070 | COPY@0x66d070 |
| pbVar7 | (register, 0x40c0, 8) | 0x66d0a4 | MULTIEQUAL@0x66d070, MULTIEQUAL@0x66d044 |
| bits_left | (unique, 0x10000139, 4) | 0x66d100 | INT_SLESS@0x66d100, INT_SUB@0x66d028, MULTIEQUAL@0x66d044 |
| bits_left | (register, 0x4048, 4) | 0x66d044 | STORE@0x66d04c |
| get_buffer | (unique, 0x1000013d, 4) | 0x66d100 | INT_LEFT@0x66d02c, MULTIEQUAL@0x66d044 |
| get_buffer | (register, 0x4040, 4) | 0x66d044 | STORE@0x66d04c |
| get_buffer | (register, 0x40b0, 4) | 0x66d070 | INT_LEFT@0x66d0a4, MULTIEQUAL@0x66d100 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 152

## Decompiler AST

Nodes: 292 | Edges: 291

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66cfac | — |
| block_1 | BlockNode | B1 | 0x66d034 | — |
| block_2 | BlockNode | B2 | 0x66d070 | — |
| block_3 | BlockNode | B3 | 0x66d074 | — |
| block_4 | BlockNode | B4 | 0x66d050 | — |
| block_5 | BlockNode | B5 | 0x66d08c | — |
| block_6 | BlockNode | B6 | 0x66d094 | — |
| block_7 | BlockNode | B7 | 0x66d0c0 | — |
| block_8 | BlockNode | B8 | 0x66d0c4 | — |
| block_9 | BlockNode | B9 | 0x66d050 | — |
| block_10 | BlockNode | B10 | 0x66d0dc | — |
| block_11 | BlockNode | B11 | 0x66d0e4 | — |
| block_12 | BlockNode | B12 | 0x66d0f4 | — |
| block_13 | BlockNode | B13 | 0x66d0f8 | — |
| block_14 | BlockNode | B14 | 0x66d068 | — |
| block_15 | BlockNode | B15 | 0x66d0a4 | — |
| block_16 | BlockNode | B16 | 0x66d100 | — |
| block_17 | BlockNode | B17 | 0x66cfec | — |
| block_18 | BlockNode | B18 | 0x66cff8 | — |
| block_19 | BlockNode | B19 | 0x66d024 | — |
| block_20 | BlockNode | B20 | 0x66d044 | — |
| stmt_0 | StmtNode | load | 0x66cfc8 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66cfc8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66cfcc | 2 |
| expr_5 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_6 | StmtNode | load | 0x66cfcc | 3 |
| expr_7 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66cfcc | 4 |
| expr_9 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66cfcc | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x66cfd8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66cfd8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x1fc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x66cfe0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x66cfe0 | 9 |
| expr_19 | ExprNode | None (ram, 0x66d034, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x66cfec | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66cfec | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x230, 8) | — | — |
| stmt_24 | StmtNode | load | 0x66cff0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66cff0 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66cff4 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x66cff4 | 15 |
| expr_31 | ExprNode | None (ram, 0x66d024, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | load | 0x66cff8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66cff8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000090, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x66d008 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x75, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x66d008 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | load | 0x66d00c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66d00c | 21 |
| expr_43 | ExprNode | (unique, 0x10000098, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x66d010 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66d010 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x66d014 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000017d, 8), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x66d014 | 25 |
| expr_51 | ExprNode | (unique, 0x1000017d, 8) (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x66d018 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66d018 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x230, 8) | — | — |
| stmt_56 | StmtNode | store | 0x66d020 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x66d020 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66d024 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (const, 0x19, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x66d028 | 31 |
| expr_63 | ExprNode | (unique, 0x79a00, 4) (const, 0x19, 4), (unique, 0x10000139, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x66d02c | 32 |
| expr_65 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x66d02c | 33 |
| expr_67 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x66d02c | 34 |
| expr_69 | ExprNode | (unique, 0x4f200, 4) (unique, 0x1000013d, 4), (unique, 0x4f000, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x66d030 | 35 |
| expr_71 | ExprNode | None (ram, 0x66d044, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x66d030 | 36 |
| expr_73 | ExprNode | (unique, 0x1000016d, 4) (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x66d038 | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (register, 0x4010, 4), (const, 0x19, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x66d038 | 38 |
| expr_77 | ExprNode | None (ram, 0x66d070, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x66d038 | 39 |
| expr_79 | ExprNode | (unique, 0x10000171, 4) (register, 0x4010, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x66d044 | 40 |
| expr_81 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000128, 8), (register, 0x40c0, 8), (unique... | — | — |
| stmt_82 | StmtNode | assignment | 0x66d044 | 41 |
| expr_83 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000130, 8), (register, 0x40c8, 8), (unique... | — | — |
| stmt_84 | StmtNode | assignment | 0x66d044 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x4f200, 4), (unique, 0x28400, 4), (unique, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x66d044 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (unique, 0x1000016d, 4), (unique, 0x22f00, 4), (unique,... | — | — |
| stmt_88 | StmtNode | store | 0x66d048 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x40c0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x66d048 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66d048 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66d048 | 47 |
| expr_95 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x66d04c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | store | 0x66d04c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x66d04c | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66d04c | 51 |
| expr_103 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_104 | StmtNode | return | 0x66d064 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x66d064 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x66d064 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | return | 0x66d064 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x66d064 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | return | 0x66d064 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x66d068 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (const, 0xff, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x66d06c | 59 |
| expr_119 | ExprNode | None (ram, 0x66d0a4, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x66d070 | 60 |
| expr_121 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x66d070 | 61 |
| expr_123 | ExprNode | None (ram, 0x66d094, 1), (unique, 0x31400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x66d070 | 62 |
| expr_125 | ExprNode | (register, 0x40c0, 8) (unique, 0x48400, 8), (register, 0x40c0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66d070 | 63 |
| expr_127 | ExprNode | (register, 0x40c8, 8) (unique, 0x48700, 8), (register, 0x40c8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66d070 | 64 |
| expr_129 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000171, 4), (unique, 0x10000175, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x66d070 | 65 |
| expr_131 | ExprNode | (register, 0x40b0, 4) (register, 0x4008, 4), (unique, 0x28400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x66d070 | 66 |
| expr_133 | ExprNode | (unique, 0x10000165, 8) (register, 0x40c0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x66d074 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x66d074 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | load | 0x66d07c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66d07c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | call | 0x66d080 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66d088 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x66d088 | 73 |
| expr_147 | ExprNode | None (ram, 0x66d108, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | load | 0x66d08c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66d08c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | load | 0x66d090 | 76 |
| expr_153 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x66d090 | 77 |
| expr_155 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66d090 | 78 |
| expr_157 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66d090 | 79 |
| expr_159 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66d094 | 80 |
| expr_161 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | load | 0x66d094 | 81 |
| expr_163 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66d094 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (unique, 0x49f00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x66d094 | 83 |
| expr_167 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000165, 8), (unique, 0x48400, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66d094 | 84 |
| expr_169 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x48700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66d098 | 85 |
| expr_171 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66d09c | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x66d0a0 | 87 |
| expr_175 | ExprNode | None (ram, 0x66d0c0, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x66d0a0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000155, 8) (register, 0x40c0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66d0a4 | 89 |
| expr_179 | ExprNode | (unique, 0x28400, 4) (register, 0x4040, 4), (unique, 0x1000003b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x66d0a4 | 90 |
| expr_181 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x66d0a4 | 91 |
| expr_183 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x66d0a4 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x66d0a4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000003b, 4) (register, 0x40b0, 4), (const, 0x8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x66d0a8 | 94 |
| expr_189 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x66d0b8 | 95 |
| expr_191 | ExprNode | (unique, 0x2400, 1) (register, 0x40a0, 4), (const, 0x11, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x66d0b8 | 96 |
| expr_193 | ExprNode | None (ram, 0x66d070, 1), (unique, 0x2400, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x66d0b8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000175, 4) (unique, 0x22f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x66d0c0 | 98 |
| expr_197 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x66d0c0 | 99 |
| expr_199 | ExprNode | None (ram, 0x66d0e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x66d0c0 | 100 |
| expr_201 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000155, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x66d0c0 | 101 |
| expr_203 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x66d0c4 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x66d0c4 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | load | 0x66d0cc | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x66d0cc | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | call | 0x66d0d0 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x66d0d8 | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x66d0d8 | 108 |
| expr_217 | ExprNode | None (ram, 0x66d108, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | load | 0x66d0dc | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66d0dc | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_222 | StmtNode | load | 0x66d0e0 | 111 |
| expr_223 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_224 | StmtNode | load | 0x66d0e0 | 112 |
| expr_225 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x66d0e0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000110, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x66d0e0 | 114 |
| expr_229 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x66d0e4 | 115 |
| expr_231 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | load | 0x66d0e4 | 116 |
| expr_233 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x66d0e4 | 117 |
| expr_235 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x48400, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66d0e4 | 118 |
| expr_237 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x48700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x66d0e8 | 119 |
| expr_239 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66d0ec | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0xff, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x66d0f0 | 121 |
| expr_243 | ExprNode | None (ram, 0x66d0c0, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x66d0f0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000015d, 8) (register, 0x40c0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x66d0f4 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x66d0f4 | 124 |
| expr_249 | ExprNode | None (ram, 0x66d068, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | store | 0x66d0f8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x66d0f8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 4) (unique, 0x49f00, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x66d0f8 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x1fc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x66d100 | 128 |
| expr_257 | ExprNode | (unique, 0x10000138, 1) (unique, 0x10000139, 4), (register, 0x4018, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x66d100 | 129 |
| expr_259 | ExprNode | None (ram, 0x66cfec, 1), (unique, 0x10000138, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x66d100 | 130 |
| expr_261 | ExprNode | (unique, 0x10000128, 8) (register, 0x40c0, 8), (unique, 0x48400, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x66d100 | 131 |
| expr_263 | ExprNode | (unique, 0x10000130, 8) (register, 0x40c8, 8), (unique, 0x48700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x66d100 | 132 |
| expr_265 | ExprNode | (unique, 0x10000139, 4) (unique, 0x10000179, 4), (register, 0x4010, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x66d100 | 133 |
| expr_267 | ExprNode | (unique, 0x1000013d, 4) (register, 0x40b0, 4), (register, 0x4008, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x66d100 | 134 |
| expr_269 | ExprNode | (unique, 0x10000179, 4) (register, 0x40a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66cfc8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66cfc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x66cfcc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 3 | 0x66cfcc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 4 | 0x66cfcc | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x66cfcc | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x66cfd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x66cfd8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1fc, 8) | inferred |
| 8 | 0x66cfe0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x66cfe0 | if ((unique, 0x31500, 1)) goto (ram, 0x66d034, 1) |  | (ram, 0x66d034, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x66cfec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x66cfec | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x230, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x230, 8) | inferred |
| 12 | 0x66cff0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x66cff0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 14 | 0x66cff4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x66cff4 | if ((unique, 0x31300, 1)) goto (ram, 0x66d024, 1) |  | (ram, 0x66d024, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x66cff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 17 | 0x66cff8 | (unique, 0x10000090, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x66d008 | *((unique, 0xc000, 8)) = (const, 0x75, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x75, 4) | exact |
| 19 | 0x66d008 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 20 | 0x66d00c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 21 | 0x66d00c | (unique, 0x10000098, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x66d010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x66d010 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 24 | 0x66d014 | (register, 0x4040, 8)((unique, 0x1000017d, 8), (const, 0xffffffff, 4)) |  | (register, 0x4040, 8), (unique, 0x1000017d, 8), (const, 0xffffffff, 4) | inferred |
| 25 | 0x66d014 | (unique, 0x1000017d, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000017d, 8) | (register, 0x40a8, 8) | inferred |
| 26 | 0x66d018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x66d018 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x230, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x230, 8) | inferred |
| 28 | 0x66d020 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 29 | 0x66d020 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 30 | 0x66d024 | (register, 0x4048, 4) = copy((const, 0x19, 4)) | (register, 0x4048, 4) | (const, 0x19, 4) | inferred |
| 31 | 0x66d028 | (unique, 0x79a00, 4) = (const, 0x19, 4) - (unique, 0x10000139, 4) | (unique, 0x79a00, 4) | (const, 0x19, 4), (unique, 0x10000139, 4) | exact |
| 32 | 0x66d02c | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 33 | 0x66d02c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 34 | 0x66d02c | (unique, 0x4f200, 4) = int_left((unique, 0x1000013d, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x1000013d, 4), (unique, 0x4f000, 8) | inferred |
| 35 | 0x66d030 | branch((ram, 0x66d044, 1)) |  | (ram, 0x66d044, 1) | inferred |
| 36 | 0x66d030 | (unique, 0x1000016d, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000016d, 4) | (register, 0x4048, 4) | inferred |
| 37 | 0x66d038 | (unique, 0x2b00, 1) = int_sless((register, 0x4010, 4), (const, 0x19, 4)) | (unique, 0x2b00, 1) | (register, 0x4010, 4), (const, 0x19, 4) | inferred |
| 38 | 0x66d038 | if ((unique, 0x2b00, 1)) goto (ram, 0x66d070, 1) |  | (ram, 0x66d070, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x66d038 | (unique, 0x10000171, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000171, 4) | (register, 0x4010, 4) | inferred |
| 40 | 0x66d044 | (register, 0x40c0, 8) = phi((unique, 0x10000128, 8), (register, 0x40c0, 8), (unique, 0x10000128, 8), (unique, 0x48400, 8)) | (register, 0x40c0, 8) | (unique, 0x10000128, 8), (register, 0x40c0, 8), (unique, 0x10000128... | inferred |
| 41 | 0x66d044 | (register, 0x40c8, 8) = phi((unique, 0x10000130, 8), (register, 0x40c8, 8), (unique, 0x10000130, 8), (unique, 0x48700, 8)) | (register, 0x40c8, 8) | (unique, 0x10000130, 8), (register, 0x40c8, 8), (unique, 0x10000130... | inferred |
| 42 | 0x66d044 | (register, 0x4040, 4) = phi((unique, 0x4f200, 4), (unique, 0x28400, 4), (unique, 0x1000013d, 4), (register, 0x4008, 4)) | (register, 0x4040, 4) | (unique, 0x4f200, 4), (unique, 0x28400, 4), (unique, 0x1000013d, 4)... | inferred |
| 43 | 0x66d044 | (register, 0x4048, 4) = phi((unique, 0x1000016d, 4), (unique, 0x22f00, 4), (unique, 0x10000139, 4), (register, 0x4010, 4)) | (register, 0x4048, 4) | (unique, 0x1000016d, 4), (unique, 0x22f00, 4), (unique, 0x10000139,... | inferred |
| 44 | 0x66d048 | *((unique, 0x100000b0, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x40c0, 8) | exact |
| 45 | 0x66d048 | *((unique, 0x74100, 8)) = (register, 0x40c8, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c8, 8) | exact |
| 46 | 0x66d048 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x66d048 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 48 | 0x66d04c | *((unique, 0xef00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | exact |
| 49 | 0x66d04c | *((unique, 0x73e00, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | exact |
| 50 | 0x66d04c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 51 | 0x66d04c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 52 | 0x66d064 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x66d064 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x66d064 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x66d064 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x66d064 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x66d064 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x66d068 | (register, 0x4040, 4) = copy((const, 0xff, 4)) | (register, 0x4040, 4) | (const, 0xff, 4) | inferred |
| 59 | 0x66d06c | branch((ram, 0x66d0a4, 1)) |  | (ram, 0x66d0a4, 1) | inferred |
| 60 | 0x66d070 | (unique, 0x31400, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 61 | 0x66d070 | if ((unique, 0x31400, 1)) goto (ram, 0x66d094, 1) |  | (ram, 0x66d094, 1), (unique, 0x31400, 1) | inferred |
| 62 | 0x66d070 | (register, 0x40c0, 8) = phi((unique, 0x48400, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48400, 8), (register, 0x40c0, 8) | inferred |
| 63 | 0x66d070 | (register, 0x40c8, 8) = phi((unique, 0x48700, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x48700, 8), (register, 0x40c8, 8) | inferred |
| 64 | 0x66d070 | (register, 0x40a0, 4) = phi((unique, 0x10000171, 4), (unique, 0x10000175, 4)) | (register, 0x40a0, 4) | (unique, 0x10000171, 4), (unique, 0x10000175, 4) | inferred |
| 65 | 0x66d070 | (register, 0x40b0, 4) = phi((register, 0x4008, 4), (unique, 0x28400, 4)) | (register, 0x40b0, 4) | (register, 0x4008, 4), (unique, 0x28400, 4) | inferred |
| 66 | 0x66d070 | (unique, 0x10000165, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000165, 8) | (register, 0x40c0, 8) | inferred |
| 67 | 0x66d074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x66d074 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 69 | 0x66d07c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x66d07c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 71 | 0x66d080 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 72 | 0x66d088 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 73 | 0x66d088 | if ((unique, 0x31500, 1)) goto (ram, 0x66d108, 1) |  | (ram, 0x66d108, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x66d08c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x66d08c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 76 | 0x66d090 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 77 | 0x66d090 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 78 | 0x66d090 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x66d090 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 80 | 0x66d094 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 81 | 0x66d094 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 82 | 0x66d094 | (register, 0x4040, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4040, 4) | (unique, 0x49f00, 1) | inferred |
| 83 | 0x66d094 | (register, 0x40c0, 8) = phi((unique, 0x10000165, 8), (unique, 0x48400, 8)) | (register, 0x40c0, 8) | (unique, 0x10000165, 8), (unique, 0x48400, 8) | inferred |
| 84 | 0x66d094 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x48700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x48700, 8) | inferred |
| 85 | 0x66d098 | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 86 | 0x66d09c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 87 | 0x66d0a0 | if ((register, 0x108, 1)) goto (ram, 0x66d0c0, 1) |  | (ram, 0x66d0c0, 1), (register, 0x108, 1) | inferred |
| 88 | 0x66d0a0 | (unique, 0x10000155, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000155, 8) | (register, 0x40c0, 8) | inferred |
| 89 | 0x66d0a4 | (unique, 0x28400, 4) = int_or((register, 0x4040, 4), (unique, 0x1000003b, 4)) | (unique, 0x28400, 4) | (register, 0x4040, 4), (unique, 0x1000003b, 4) | inferred |
| 90 | 0x66d0a4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 91 | 0x66d0a4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 92 | 0x66d0a4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 93 | 0x66d0a4 | (unique, 0x1000003b, 4) = int_left((register, 0x40b0, 4), (const, 0x8, 4)) | (unique, 0x1000003b, 4) | (register, 0x40b0, 4), (const, 0x8, 4) | inferred |
| 94 | 0x66d0a8 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x8, 4) | exact |
| 95 | 0x66d0b8 | (unique, 0x2400, 1) = int_sless((register, 0x40a0, 4), (const, 0x11, 4)) | (unique, 0x2400, 1) | (register, 0x40a0, 4), (const, 0x11, 4) | inferred |
| 96 | 0x66d0b8 | if ((unique, 0x2400, 1)) goto (ram, 0x66d070, 1) |  | (ram, 0x66d070, 1), (unique, 0x2400, 1) | inferred |
| 97 | 0x66d0b8 | (unique, 0x10000175, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000175, 4) | (unique, 0x22f00, 4) | inferred |
| 98 | 0x66d0c0 | (unique, 0x31400, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x66d0c0 | if ((unique, 0x31400, 1)) goto (ram, 0x66d0e4, 1) |  | (ram, 0x66d0e4, 1), (unique, 0x31400, 1) | inferred |
| 100 | 0x66d0c0 | (register, 0x40c0, 8) = phi((unique, 0x10000155, 8), (unique, 0x1000015d, 8)) | (register, 0x40c0, 8) | (unique, 0x10000155, 8), (unique, 0x1000015d, 8) | inferred |
| 101 | 0x66d0c0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 102 | 0x66d0c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x66d0c4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 104 | 0x66d0cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x66d0cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 106 | 0x66d0d0 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 107 | 0x66d0d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 108 | 0x66d0d8 | if ((unique, 0x31500, 1)) goto (ram, 0x66d108, 1) |  | (ram, 0x66d108, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x66d0dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x66d0dc | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 111 | 0x66d0e0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 112 | 0x66d0e0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 113 | 0x66d0e0 | (unique, 0x10000110, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x66d0e0 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 115 | 0x66d0e4 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 116 | 0x66d0e4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 117 | 0x66d0e4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x48400, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x48400, 8) | inferred |
| 118 | 0x66d0e4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x48700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x48700, 8) | inferred |
| 119 | 0x66d0e8 | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 120 | 0x66d0ec | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0xff, 1) | inferred |
| 121 | 0x66d0f0 | if ((register, 0x108, 1)) goto (ram, 0x66d0c0, 1) |  | (ram, 0x66d0c0, 1), (register, 0x108, 1) | inferred |
| 122 | 0x66d0f0 | (unique, 0x1000015d, 8) = copy((register, 0x40c0, 8)) | (unique, 0x1000015d, 8) | (register, 0x40c0, 8) | inferred |
| 123 | 0x66d0f4 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 124 | 0x66d0f4 | if ((unique, 0x31500, 1)) goto (ram, 0x66d068, 1) |  | (ram, 0x66d068, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x66d0f8 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 126 | 0x66d0f8 | (register, 0x4040, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4040, 4) | (unique, 0x49f00, 1) | inferred |
| 127 | 0x66d0f8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1fc, 8) | inferred |
| 128 | 0x66d100 | (unique, 0x10000138, 1) = int_sless((unique, 0x10000139, 4), (register, 0x4018, 4)) | (unique, 0x10000138, 1) | (unique, 0x10000139, 4), (register, 0x4018, 4) | inferred |
| 129 | 0x66d100 | if ((unique, 0x10000138, 1)) goto (ram, 0x66cfec, 1) |  | (ram, 0x66cfec, 1), (unique, 0x10000138, 1) | inferred |
| 130 | 0x66d100 | (unique, 0x10000128, 8) = phi((register, 0x40c0, 8), (unique, 0x48400, 8)) | (unique, 0x10000128, 8) | (register, 0x40c0, 8), (unique, 0x48400, 8) | inferred |
| 131 | 0x66d100 | (unique, 0x10000130, 8) = phi((register, 0x40c8, 8), (unique, 0x48700, 8)) | (unique, 0x10000130, 8) | (register, 0x40c8, 8), (unique, 0x48700, 8) | inferred |
| 132 | 0x66d100 | (unique, 0x10000139, 4) = phi((unique, 0x10000179, 4), (register, 0x4010, 4)) | (unique, 0x10000139, 4) | (unique, 0x10000179, 4), (register, 0x4010, 4) | inferred |
| 133 | 0x66d100 | (unique, 0x1000013d, 4) = phi((register, 0x40b0, 4), (register, 0x4008, 4)) | (unique, 0x1000013d, 4) | (register, 0x40b0, 4), (register, 0x4008, 4) | inferred |
| 134 | 0x66d100 | (unique, 0x10000179, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000179, 4) | (register, 0x40a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x66cfac\n0x66cfe0"]
    BB1["Block 1\n0x66d034\n0x66d038"]
    BB2["Block 2\n0x66d070\n0x66d070"]
    BB3["Block 3\n0x66d074\n0x66d088"]
    BB4["Block 4\n0x66d050\n0x66d10c"]
    BB5["Block 5\n0x66d08c\n0x66d090"]
    BB6["Block 6\n0x66d094\n0x66d0a0"]
    BB7["Block 7\n0x66d0c0\n0x66d0c0"]
    BB8["Block 8\n0x66d0c4\n0x66d0d8"]
    BB9["Block 9\n0x66d050\n0x66d10c"]
    BB10["Block 10\n0x66d0dc\n0x66d0e0"]
    BB11["Block 11\n0x66d0e4\n0x66d0f0"]
    BB12["Block 12\n0x66d0f4\n0x66d0f4"]
    BB13["Block 13\n0x66d0f8\n0x66d100"]
    BB14["Block 14\n0x66d068\n0x66d06c"]
    BB15["Block 15\n0x66d0a4\n0x66d0b8"]
    BB16["Block 16\n0x66d100\n0x66d100"]
    BB17["Block 17\n0x66cfec\n0x66cff4"]
    BB18["Block 18\n0x66cff8\n0x66d020"]
    BB19["Block 19\n0x66d024\n0x66d030"]
    BB20["Block 20\n0x66d044\n0x66d064"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB2
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66cfac | 0x66cfe0 | 0 | 2 |
| 1 | 0x66d034 | 0x66d038 | 1 | 2 |
| 2 | 0x66d070 | 0x66d070 | 2 | 2 |
| 3 | 0x66d074 | 0x66d088 | 1 | 2 |
| 4 | 0x66d050 | 0x66d10c | 1 | 0 |
| 5 | 0x66d08c | 0x66d090 | 1 | 1 |
| 6 | 0x66d094 | 0x66d0a0 | 2 | 2 |
| 7 | 0x66d0c0 | 0x66d0c0 | 2 | 2 |
| 8 | 0x66d0c4 | 0x66d0d8 | 1 | 2 |
| 9 | 0x66d050 | 0x66d10c | 1 | 0 |
| 10 | 0x66d0dc | 0x66d0e0 | 1 | 1 |
| 11 | 0x66d0e4 | 0x66d0f0 | 2 | 2 |
| 12 | 0x66d0f4 | 0x66d0f4 | 1 | 2 |
| 13 | 0x66d0f8 | 0x66d100 | 1 | 1 |
| 14 | 0x66d068 | 0x66d06c | 1 | 1 |
| 15 | 0x66d0a4 | 0x66d0b8 | 2 | 2 |
| 16 | 0x66d100 | 0x66d100 | 2 | 2 |
| 17 | 0x66cfec | 0x66cff4 | 1 | 2 |
| 18 | 0x66cff8 | 0x66d020 | 1 | 1 |
| 19 | 0x66d024 | 0x66d030 | 2 | 1 |
| 20 | 0x66d044 | 0x66d064 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x66cfac\n0x66cfe3"]
    BB1["Block 1\n0x66cfe4\n0x66cfeb"]
    BB2["Block 2\n0x66cfec\n0x66cff7"]
    BB3["Block 3\n0x66cff8\n0x66d023"]
    BB4["Block 4\n0x66d024\n0x66d033"]
    BB5["Block 5\n0x66d034\n0x66d03b"]
    BB6["Block 6\n0x66d03c\n0x66d043"]
    BB7["Block 7\n0x66d044\n0x66d04f"]
    BB8["Block 8\n0x66d050\n0x66d067"]
    BB9["Block 9\n0x66d068\n0x66d06f"]
    BB10["Block 10\n0x66d070\n0x66d073"]
    BB11["Block 11\n0x66d074\n0x66d08b"]
    BB12["Block 12\n0x66d08c\n0x66d093"]
    BB13["Block 13\n0x66d094\n0x66d0a3"]
    BB14["Block 14\n0x66d0a4\n0x66d0bb"]
    BB15["Block 15\n0x66d0bc\n0x66d0bf"]
    BB16["Block 16\n0x66d0c0\n0x66d0c3"]
    BB17["Block 17\n0x66d0c4\n0x66d0db"]
    BB18["Block 18\n0x66d0dc\n0x66d0e3"]
    BB19["Block 19\n0x66d0e4\n0x66d0f3"]
    BB20["Block 20\n0x66d0f4\n0x66d0f7"]
    BB21["Block 21\n0x66d0f8\n0x66d103"]
    BB22["Block 22\n0x66d104\n0x66d107"]
    BB23["Block 23\n0x66d108\n0x66d10f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB7
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB16
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB9
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB6
    BB23 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66cfac | 0x66cfe3 | 14 |
| 1 | 0x66cfe4 | 0x66cfeb | 2 |
| 2 | 0x66cfec | 0x66cff7 | 3 |
| 3 | 0x66cff8 | 0x66d023 | 11 |
| 4 | 0x66d024 | 0x66d033 | 4 |
| 5 | 0x66d034 | 0x66d03b | 2 |
| 6 | 0x66d03c | 0x66d043 | 2 |
| 7 | 0x66d044 | 0x66d04f | 3 |
| 8 | 0x66d050 | 0x66d067 | 6 |
| 9 | 0x66d068 | 0x66d06f | 2 |
| 10 | 0x66d070 | 0x66d073 | 1 |
| 11 | 0x66d074 | 0x66d08b | 6 |
| 12 | 0x66d08c | 0x66d093 | 2 |
| 13 | 0x66d094 | 0x66d0a3 | 4 |
| 14 | 0x66d0a4 | 0x66d0bb | 6 |
| 15 | 0x66d0bc | 0x66d0bf | 1 |
| 16 | 0x66d0c0 | 0x66d0c3 | 1 |
| 17 | 0x66d0c4 | 0x66d0db | 6 |
| 18 | 0x66d0dc | 0x66d0e3 | 2 |
| 19 | 0x66d0e4 | 0x66d0f3 | 4 |
| 20 | 0x66d0f4 | 0x66d0f7 | 1 |
| 21 | 0x66d0f8 | 0x66d103 | 3 |
| 22 | 0x66d104 | 0x66d107 | 1 |
| 23 | 0x66d108 | 0x66d10f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 6 | 15 |
| 0 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | bitread_working_state * |
| parameter | bits_left | int |
| parameter | get_buffer | typedef bit_buf_type INT32 |
| parameter | nbits | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    jpeg_fill_bit_buffer["jpeg_fill_bit_buffer"]
    jpeg_huff_decode_caller["jpeg_huff_decode"]
    jpeg_huff_decode_caller --> jpeg_fill_bit_buffer
    decode_mcu_caller["decode_mcu"]
    decode_mcu_caller --> jpeg_fill_bit_buffer
    None_callee[""]
    jpeg_fill_bit_buffer --->|"indirect"| None_callee
    None_callee[""]
    jpeg_fill_bit_buffer --->|"indirect"| None_callee
    None_callee[""]
    jpeg_fill_bit_buffer --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_huff_decode` | `—` | `0x66d110` |
| `decode_mcu` | `—` | `0x66d418` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66d014` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66d080` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66d0d0` | Yes | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bb20` | — | — | INDIRECTION | No | Yes |
| `0x8ddde8` | — | — | DATA | No | Yes |
| `0x66d140` | jpeg_huff_decode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d188` | jpeg_huff_decode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d548` | decode_mcu | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d5c8` | decode_mcu | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d658` | decode_mcu | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d6d4` | decode_mcu | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d760` | decode_mcu | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d7dc` | decode_mcu | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | jpeg_fill_bit_buffer | — | WRITE | Yes | Yes |
