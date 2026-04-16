# Function: `finish_pass_huff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x665cd4` |
| **Signature** | `void finish_pass_huff(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x665cd4` .. `0x665e0b` |

## Function Metadata

**Comment:**

JCHUFF.C:533
DWARF DIE: c5173f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x665cd4
 * Signature: void finish_pass_huff(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: JOCTET * | JOCTET
 * TYPE: jpeg_entropy_encoder * | jpeg_entropy_encoder
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: _func_void_j_compress_ptr * | _func_void_j_compress_ptr
 * TYPE: _func_boolean_j_compress_ptr_JBLOCKROW_ptr * | _func_boolean_j_compress_ptr_JBLOCKROW_ptr
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 */

/* JCHUFF.C:533
   DWARF DIE: c5173f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void finish_pass_huff(j_compress_ptr cinfo)

{
  boolean bVar1;
  size_t sVar2;
  jpeg_entropy_encoder *pjVar3;
  uint uVar4;
  int iVar5;
  JOCTET *pJVar6;
  JOCTET *pJVar7;
  uint uVar8;
  int iVar9;
  jpeg_destination_mgr *pjVar10;
  _func_boolean_j_compress_ptr_JBLOCKROW_ptr *p_Var11;
  _func_void_j_compress_ptr *p_Var12;
  
                    /* Unresolved local var: huff_entropy_ptr entropy@[???]
                       Unresolved local var: working_state state@[???] */
  pjVar3 = cinfo->entropy;
  uVar4 = *(uint *)&pjVar3[1].start_pass;
  iVar5 = *(int *)((long)&pjVar3[1].start_pass + 4);
  p_Var12 = pjVar3[1].finish_pass;
  p_Var11 = pjVar3[1].encode_mcu;
  pJVar7 = cinfo->dest->next_output_byte;
  sVar2 = cinfo->dest->free_in_buffer;
                    /* Begin: inline boolean flush_bits(working_state * state)
                       Begin: inline boolean emit_bits(working_state * state, uint code, int size)
                       Unresolved local var: int put_bits@[???]
                       Unresolved local var: INT32 put_buffer@[???] */
  if (0 < iVar5) {
    uVar8 = 0x7f << (ulong)(0x11U - iVar5 & 0x1f) | uVar4;
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: int c@[???] */
    iVar9 = iVar5 + 0xf;
    do {
      sVar2 = sVar2 - 1;
      pJVar6 = pJVar7 + 1;
      *pJVar7 = (JOCTET)(uVar8 >> 0x10);
      if (sVar2 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
        pjVar10 = cinfo->dest;
        bVar1 = (*pjVar10->empty_output_buffer)(cinfo);
        pJVar7 = pJVar6;
        if (bVar1 != '\0') {
          pJVar6 = pjVar10->next_output_byte;
          sVar2 = pjVar10->free_in_buffer;
          goto LAB_00665d60;
        }
LAB_00665db0:
        cinfo->err->msg_code = 0x18;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        sVar2 = 0;
        goto LAB_00665dd0;
      }
LAB_00665d60:
      pJVar7 = pJVar6;
      if ((uVar8 >> 0x10 & 0xff) == 0xff) {
        sVar2 = sVar2 - 1;
        pJVar7 = pJVar6 + 1;
        *pJVar6 = '\0';
        if (sVar2 == 0) {
                    /* Begin: inline boolean dump_buffer(working_state * state)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
          pjVar10 = cinfo->dest;
          bVar1 = (*pjVar10->empty_output_buffer)(cinfo);
          if (bVar1 == '\0') goto LAB_00665db0;
          pJVar7 = pjVar10->next_output_byte;
          sVar2 = pjVar10->free_in_buffer;
        }
      }
      iVar9 = iVar9 + -8;
      uVar8 = uVar8 << 8;
    } while (0xf < iVar9);
  }
  uVar4 = 0;
  iVar5 = 0;
LAB_00665dd0:
  cinfo->dest->next_output_byte = pJVar7;
  cinfo->dest->free_in_buffer = sVar2;
  *(uint *)&pjVar3[1].start_pass = uVar4;
  *(int *)((long)&pjVar3[1].start_pass + 4) = iVar5;
  pjVar3[1].finish_pass = p_Var12;
  pjVar3[1].encode_mcu = p_Var11;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x665cf8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x665cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x665cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x665cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x665d00` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 5 | `0x665d00` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 6 | `0x665d00` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x665d00` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x665d00` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x665d00` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x665d00` | **INT_ADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x4, 8)` | Integer addition |
| 11 | `0x665d00` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 12 | `0x665d00` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 13 | `0x665d00` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 14 | `0x665d04` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 15 | `0x665d04` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16 | `0x665d04` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x665d04` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x665d04` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x665d04` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x100000b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x665d08` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 21 | `0x665d08` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 22 | `0x665d08` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x665d08` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x665d0c` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x665d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x665d18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 27 | `0x665d18` | **CBRANCH** | `` | `(ram, 0x665da4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x665d24` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x11, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 29 | `0x665d28` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 30 | `0x665d28` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x665d28` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x7f, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 32 | `0x665d2c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 33 | `0x665d30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0xf, 4)` | Integer addition |
| 34 | `0x665d34` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x665d34` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48400, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x665d34` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x665d34` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x665d38` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 39 | `0x665d3c` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x665d3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 41 | `0x665d3c` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x100001a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x665d3c` | **INT_RIGHT** | `(unique, 0x100001a0, 4)` | `(register, 0x40c8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x665d40` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x665d40` | **CBRANCH** | `` | `(ram, 0x665d60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x665d44` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x665d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x665d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x665d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x665d50` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x665d58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x665d58` | **CBRANCH** | `` | `(ram, 0x665db0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x665d58` | **COPY** | `(unique, 0x100001ac, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 53 | `0x665d5c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 54 | `0x665d5c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 55 | `0x665d5c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x665d5c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x665d60` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40c8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x665d60` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 59 | `0x665d60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x665d60` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x665d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 62 | `0x665d68` | **CBRANCH** | `` | `(ram, 0x665d94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x665d68` | **COPY** | `(unique, 0x100001a4, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 64 | `0x665d6c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 65 | `0x665d70` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x665d70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x665d74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x665d74` | **CBRANCH** | `` | `(ram, 0x665d94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x665d78` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x665d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x665d80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x665d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x665d84` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 74 | `0x665d8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x665d8c` | **CBRANCH** | `` | `(ram, 0x665db0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x665d90` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 77 | `0x665d90` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 78 | `0x665d90` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x665d90` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x665d94` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 81 | `0x665d94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x665d94` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100001a4, 8), (register, 0x40c0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x665d9c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c8, 4), (const, 0x8, 4)` | Left bit shift |
| 84 | `0x665da0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 85 | `0x665da0` | **CBRANCH** | `` | `(ram, 0x665d34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 86 | `0x665da4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x665da4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48400, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x665da4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x665da8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x665dac` | **BRANCH** | `` | `(ram, 0x665dd0, 1)` | Unconditional jump to target address |
| 91 | `0x665db0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 92 | `0x665db0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100001ac, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x665db0` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x665dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 95 | `0x665dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x665dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 97 | `0x665dc0` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x665dc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 99 | `0x665dc4` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x665dc8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001cc, 8)` | Indirect (virtual/computed) function call |
| 101 | `0x665dc8` | **CAST** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x665dcc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x665dd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x665dd0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x665dd0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x665dd0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x665dd0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x665dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x665dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 110 | `0x665dd4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x665dd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x665dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x665ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 114 | `0x665ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x665de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 116 | `0x665de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 117 | `0x665de0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x665de0` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x665de0` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x665de0` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x665de0` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Integer addition |
| 122 | `0x665de0` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 123 | `0x665de0` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 124 | `0x665de0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 125 | `0x665de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8)` | Store value to memory address |
| 126 | `0x665de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8)` | Store value to memory address |
| 127 | `0x665de8` | **PTRADD** | `(unique, 0x10000180, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x665de8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000180, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x665e08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 119 | 849 | 730 |
| bVar1 | (register, 0x4000, 1) | ? | — | 119 | 122 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 165 | 168 | 3 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 99 | 664 | 565 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 176 | 664 | 488 |
| iVar9 | (register, 0x40d0, 4) | ? | — | 176 | 664 | 488 |
| uVar8 | (unique, 0x4fd00, 4) | ? | — | 188 | 661 | 473 |
| uVar8 | (unique, 0x5a100, 4) | ? | — | 94 | 661 | 567 |
| uVar8 | (register, 0x40c8, 4) | ? | — | 131 | 843 | 712 |
| pJVar7 | (unique, 0x48400, 8) | ? | — | 58 | 581 | 523 |
| pJVar7 | (unique, 0x48400, 8) | ? | — | 171 | 579 | 408 |
| pJVar7 | (unique, 0x100001a4, 8) | ? | — | 579 | 844 | 265 |
| pJVar7 | (unique, 0x100001ac, 8) | ? | — | 582 | 845 | 263 |
| pJVar7 | (register, 0x40c0, 8) | ? | — | 202 | 584 | 382 |
| pJVar7 | (register, 0x40c0, 8) | ? | — | 582 | 584 | 2 |
| pJVar7 | (register, 0x40c0, 8) | ? | — | 108 | 581 | 473 |
| pJVar7 | (register, 0x40c0, 8) | ? | — | 580 | 584 | 4 |
| pJVar7 | (register, 0x40c0, 8) | ? | — | 579 | 581 | 2 |
| pJVar7 | (register, 0x40c0, 8) | ? | — | 154 | 582 | 428 |
| pJVar6 | (unique, 0x48400, 8) | ? | — | 125 | 583 | 458 |
| pJVar6 | (register, 0x40c0, 8) | ? | — | 154 | 844 | 690 |
| pJVar6 | (register, 0x40c0, 8) | ? | — | 108 | 845 | 737 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 49 | 653 | 604 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 212 | 653 | 441 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 653 | 654 | 1 |
| uVar4 | (unique, 0x47c00, 4) | ? | — | 46 | 649 | 603 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 210 | 649 | 439 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 649 | 650 | 1 |
| pjVar3 | (register, 0x40a0, 8) | ? | — | 42 | 839 | 797 |
| sVar2 | (unique, 0x48700, 8) | ? | — | 60 | 537 | 477 |
| sVar2 | (unique, 0x48700, 8) | ? | — | 173 | 534 | 361 |
| sVar2 | (unique, 0x48700, 8) | ? | — | 127 | 538 | 411 |
| sVar2 | (register, 0x4040, 8) | ? | — | 206 | 539 | 333 |
| sVar2 | (register, 0x4040, 8) | ? | — | 105 | 537 | 432 |
| sVar2 | (register, 0x4040, 8) | ? | — | 536 | 539 | 3 |
| sVar2 | (register, 0x4040, 8) | ? | — | 534 | 537 | 3 |
| sVar2 | (register, 0x4040, 8) | ? | — | 150 | 538 | 388 |
| sVar2 | (register, 0x4040, 8) | ? | — | 150 | 534 | 384 |
| sVar2 | (register, 0x4040, 8) | ? | — | 105 | 538 | 433 |
| sVar2 | (register, 0x4040, 8) | ? | — | 275 | 539 | 264 |
| p_Var12 | (register, 0x5008, 8) | ? | — | 282 | 291 | 9 |
| p_Var11 | (register, 0x5000, 8) | ? | — | 283 | 292 | 9 |
| pjVar10 | (register, 0x40d8, 8) | ? | — | 113 | 823 | 710 |
| pjVar10 | (register, 0x40d8, 8) | ? | — | 159 | 827 | 668 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar9 | (register, 0x40d0, 4) | 0x665d34 | INT_ADD@0x665d94 |
| uVar8 | (register, 0x40c8, 4) | 0x665d34 | INT_RIGHT@0x665d3c, INT_RIGHT@0x665d60, INT_LEFT@0x665d9c |
| pJVar7 | (register, 0x40c0, 8) | 0x665dd0 | STORE@0x665dd4 |
| pJVar7 | (register, 0x40c0, 8) | 0x665db0 | MULTIEQUAL@0x665dd0 |
| pJVar7 | (register, 0x40c0, 8) | 0x665d34 | PTRADD@0x665d3c, STORE@0x665d3c |
| pJVar7 | (register, 0x40c0, 8) | 0x665da4 | MULTIEQUAL@0x665dd0 |
| pJVar7 | (register, 0x40c0, 8) | 0x665d94 | MULTIEQUAL@0x665d34, MULTIEQUAL@0x665da4 |
| pJVar6 | (register, 0x40c0, 8) | 0x665d60 | COPY@0x665d68, PTRADD@0x665d70, STORE@0x665d70 |
| iVar5 | (register, 0x40b8, 4) | 0x665dd0 | STORE@0x665de0 |
| uVar4 | (register, 0x40b0, 4) | 0x665dd0 | STORE@0x665de0 |
| sVar2 | (register, 0x4040, 8) | 0x665dd0 | STORE@0x665ddc |
| sVar2 | (register, 0x4040, 8) | 0x665d34 | INT_SUB@0x665d38 |
| sVar2 | (register, 0x4040, 8) | 0x665da4 | MULTIEQUAL@0x665dd0 |
| sVar2 | (register, 0x4040, 8) | 0x665d94 | MULTIEQUAL@0x665d34, MULTIEQUAL@0x665da4 |
| sVar2 | (register, 0x4040, 8) | 0x665d60 | INT_SUB@0x665d6c, MULTIEQUAL@0x665d94 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 127

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x665cd4 | — |
| block_1 | BlockNode | B1 | 0x665d1c | — |
| block_2 | BlockNode | B2 | 0x665d34 | — |
| block_3 | BlockNode | B3 | 0x665d44 | — |
| block_4 | BlockNode | B4 | 0x665d5c | — |
| block_5 | BlockNode | B5 | 0x665d60 | — |
| block_6 | BlockNode | B6 | 0x665d6c | — |
| block_7 | BlockNode | B7 | 0x665d78 | — |
| block_8 | BlockNode | B8 | 0x665db0 | — |
| block_9 | BlockNode | B9 | 0x665d90 | — |
| block_10 | BlockNode | B10 | 0x665d94 | — |
| block_11 | BlockNode | B11 | 0x665da4 | — |
| block_12 | BlockNode | B12 | 0x665dd0 | — |
| stmt_0 | StmtNode | load | 0x665cf8 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x665cf8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x665cfc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x665cfc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x665d00 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_10 | StmtNode | load | 0x665d00 | 5 |
| expr_11 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x665d00 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x665d00 | 7 |
| expr_15 | ExprNode | (unique, 0x10000088, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x665d00 | 8 |
| expr_17 | ExprNode | (unique, 0x10000090, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x665d00 | 9 |
| expr_19 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x665d00 | 10 |
| expr_21 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x665d00 | 11 |
| expr_23 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x10000088, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x665d00 | 12 |
| expr_25 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x665d00 | 13 |
| expr_27 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x665d04 | 14 |
| expr_29 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_30 | StmtNode | load | 0x665d04 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x665d04 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a8, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x665d04 | 17 |
| expr_35 | ExprNode | (unique, 0xc400, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x665d04 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b8, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x665d04 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x100000b8, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x665d08 | 20 |
| expr_41 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x665d08 | 21 |
| expr_43 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x665d08 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x665d08 | 23 |
| expr_47 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x665d0c | 24 |
| expr_49 | ExprNode | (unique, 0x100000d8, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x665d0c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x665d18 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x665d18 | 27 |
| expr_55 | ExprNode | None (ram, 0x665da4, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x665d24 | 28 |
| expr_57 | ExprNode | (unique, 0x79a00, 4) (const, 0x11, 4), (unique, 0x48000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x665d28 | 29 |
| expr_59 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x665d28 | 30 |
| expr_61 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x665d28 | 31 |
| expr_63 | ExprNode | (unique, 0x4f200, 4) (const, 0x7f, 4), (unique, 0x4f000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x665d2c | 32 |
| expr_65 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4f200, 4), (unique, 0x47c00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x665d30 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0xf, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x665d34 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x48700, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x665d34 | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 8) (unique, 0x48400, 8), (register, 0x40c0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x665d34 | 36 |
| expr_73 | ExprNode | (register, 0x40c8, 4) (unique, 0x5a100, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x665d34 | 37 |
| expr_75 | ExprNode | (register, 0x40d0, 4) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x665d38 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x665d3c | 39 |
| expr_79 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | store | 0x665d3c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x665d3c | 41 |
| expr_83 | ExprNode | (unique, 0x74800, 1) (unique, 0x100001a0, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x665d3c | 42 |
| expr_85 | ExprNode | (unique, 0x100001a0, 4) (register, 0x40c8, 4), (const, 0x10, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x665d40 | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x665d40 | 44 |
| expr_89 | ExprNode | None (ram, 0x665d60, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | load | 0x665d44 | 45 |
| expr_91 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x665d44 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | load | 0x665d4c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x665d4c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | call | 0x665d50 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x665d58 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x665d58 | 51 |
| expr_103 | ExprNode | None (ram, 0x665db0, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x665d58 | 52 |
| expr_105 | ExprNode | (unique, 0x100001ac, 8) (register, 0x40c0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x665d5c | 53 |
| expr_107 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x665d5c | 54 |
| expr_109 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x665d5c | 55 |
| expr_111 | ExprNode | (unique, 0x100000f8, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x665d5c | 56 |
| expr_113 | ExprNode | (unique, 0x48500, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x665d60 | 57 |
| expr_115 | ExprNode | (unique, 0x81900, 4) (register, 0x40c8, 4), (const, 0x10, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x665d60 | 58 |
| expr_117 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x665d60 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x48700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x665d60 | 60 |
| expr_121 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x48400, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x665d64 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0xff, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x665d68 | 62 |
| expr_125 | ExprNode | None (ram, 0x665d94, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x665d68 | 63 |
| expr_127 | ExprNode | (unique, 0x100001a4, 8) (register, 0x40c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x665d6c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x665d70 | 65 |
| expr_131 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | store | 0x665d70 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x665d74 | 67 |
| expr_135 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x665d74 | 68 |
| expr_137 | ExprNode | None (ram, 0x665d94, 1), (unique, 0x31400, 1) | — | — |
| stmt_138 | StmtNode | load | 0x665d78 | 69 |
| expr_139 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x665d78 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | load | 0x665d80 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x665d80 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | call | 0x665d84 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x665d8c | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x665d8c | 75 |
| expr_151 | ExprNode | None (ram, 0x665db0, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | load | 0x665d90 | 76 |
| expr_153 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_154 | StmtNode | load | 0x665d90 | 77 |
| expr_155 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x665d90 | 78 |
| expr_157 | ExprNode | (unique, 0x10000118, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x665d90 | 79 |
| expr_159 | ExprNode | (unique, 0x48500, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x665d94 | 80 |
| expr_161 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d0, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x665d94 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (unique, ... | — | — |
| stmt_164 | StmtNode | assignment | 0x665d94 | 82 |
| expr_165 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001a4, 8), (register, 0x40c0, 8), (unique... | — | — |
| stmt_166 | StmtNode | assignment | 0x665d9c | 83 |
| expr_167 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40c8, 4), (const, 0x8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x665da0 | 84 |
| expr_169 | ExprNode | (unique, 0x2800, 1) (const, 0xf, 4), (unique, 0x78c00, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x665da0 | 85 |
| expr_171 | ExprNode | None (ram, 0x665d34, 1), (unique, 0x2800, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x665da4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x48700, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x665da4 | 87 |
| expr_175 | ExprNode | (register, 0x40c0, 8) (unique, 0x48400, 8), (register, 0x40c0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x665da4 | 88 |
| expr_177 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x665da8 | 89 |
| expr_179 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x665dac | 90 |
| expr_181 | ExprNode | None (ram, 0x665dd0, 1) | — | — |
| stmt_182 | StmtNode | load | 0x665db0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x665db0 | 92 |
| expr_185 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001ac, 8), (register, 0x40c0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x665db0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | store | 0x665dbc | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x665dbc | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | load | 0x665dc0 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x665dc0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x665dc4 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x665dc4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | call | 0x665dc8 | 100 |
| expr_201 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001cc, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x665dc8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x665dcc | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x665dd0 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x665dd0 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x665dd0 | 105 |
| expr_211 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x665dd0 | 106 |
| expr_213 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x47c00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x665dd0 | 107 |
| expr_215 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x48000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x665dd0 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | store | 0x665dd4 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x40c0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x665dd4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000140, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x665dd8 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x665dd8 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_226 | StmtNode | store | 0x665ddc | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x665ddc | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | store | 0x665de0 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (register, 0x40b0, 4) | — | — |
| stmt_232 | StmtNode | store | 0x665de0 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x665de0 | 117 |
| expr_235 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x665de0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000160, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x665de0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000168, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x665de0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x665de0 | 121 |
| expr_243 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x665de0 | 122 |
| expr_245 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000160, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x665de0 | 123 |
| expr_247 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000170, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x665de0 | 124 |
| expr_249 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_250 | StmtNode | store | 0x665de8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | — | — |
| stmt_252 | StmtNode | store | 0x665de8 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x665de8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000180, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x665de8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000180, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | return | 0x665e08 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x665cf8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x665cf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 2 | 0x665cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x665cfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x665d00 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 5 | 0x665d00 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 6 | 0x665d00 | (unique, 0xef00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 7 | 0x665d00 | (unique, 0x10000088, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x665d00 | (unique, 0x10000090, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000090, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 9 | 0x665d00 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 10 | 0x665d00 | (unique, 0x100001c4, 8) = (unique, 0x100001bc, 8) + (const, 0x4, 8) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x4, 8) | exact |
| 11 | 0x665d00 | (unique, 0x100001b4, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x100001b4, 8) | (unique, 0x10000088, 8) | inferred |
| 12 | 0x665d00 | (unique, 0x100001bc, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000098, 8) | inferred |
| 13 | 0x665d00 | (unique, 0x47f00, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001c4, 8) | inferred |
| 14 | 0x665d04 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 15 | 0x665d04 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 16 | 0x665d04 | (unique, 0x100000a8, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a8, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x665d04 | (unique, 0xc400, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 18 | 0x665d04 | (unique, 0x100000b8, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b8, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x665d04 | (unique, 0x1000001b, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x10, 8)) | (unique, 0x1000001b, 8) | (unique, 0x100000b8, 8), (const, 0x10, 8) | inferred |
| 20 | 0x665d08 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 21 | 0x665d08 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 22 | 0x665d08 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x665d08 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 24 | 0x665d0c | (unique, 0x100000d8, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000d8, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x665d0c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 26 | 0x665d18 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48000, 4) | inferred |
| 27 | 0x665d18 | if ((unique, 0x2400, 1)) goto (ram, 0x665da4, 1) |  | (ram, 0x665da4, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x665d24 | (unique, 0x79a00, 4) = (const, 0x11, 4) - (unique, 0x48000, 4) | (unique, 0x79a00, 4) | (const, 0x11, 4), (unique, 0x48000, 4) | exact |
| 29 | 0x665d28 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 30 | 0x665d28 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 31 | 0x665d28 | (unique, 0x4f200, 4) = int_left((const, 0x7f, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x7f, 4), (unique, 0x4f000, 8) | inferred |
| 32 | 0x665d2c | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (unique, 0x47c00, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (unique, 0x47c00, 4) | inferred |
| 33 | 0x665d30 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0xf, 4) | exact |
| 34 | 0x665d34 | (register, 0x4040, 8) = phi((unique, 0x48700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (register, 0x4040, 8) | inferred |
| 35 | 0x665d34 | (register, 0x40c0, 8) = phi((unique, 0x48400, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48400, 8), (register, 0x40c0, 8) | inferred |
| 36 | 0x665d34 | (register, 0x40c8, 4) = phi((unique, 0x5a100, 4), (unique, 0x4fd00, 4)) | (register, 0x40c8, 4) | (unique, 0x5a100, 4), (unique, 0x4fd00, 4) | inferred |
| 37 | 0x665d34 | (register, 0x40d0, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x40d0, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 38 | 0x665d38 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 39 | 0x665d3c | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 40 | 0x665d3c | *((register, 0x40c0, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1) | exact |
| 41 | 0x665d3c | (unique, 0x74800, 1) = subpiece((unique, 0x100001a0, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x100001a0, 4), (const, 0x0, 4) | inferred |
| 42 | 0x665d3c | (unique, 0x100001a0, 4) = int_right((register, 0x40c8, 4), (const, 0x10, 4)) | (unique, 0x100001a0, 4) | (register, 0x40c8, 4), (const, 0x10, 4) | inferred |
| 43 | 0x665d40 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x665d40 | if ((unique, 0x31400, 1)) goto (ram, 0x665d60, 1) |  | (ram, 0x665d60, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x665d44 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x665d44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 47 | 0x665d4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x665d4c | (unique, 0xc200, 8) = ptrsub((register, 0x40d8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x18, 8) | inferred |
| 49 | 0x665d50 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x665d58 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 51 | 0x665d58 | if ((unique, 0x31500, 1)) goto (ram, 0x665db0, 1) |  | (ram, 0x665db0, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x665d58 | (unique, 0x100001ac, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100001ac, 8) | (register, 0x40c0, 8) | inferred |
| 53 | 0x665d5c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 54 | 0x665d5c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 55 | 0x665d5c | (unique, 0x100000f8, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 56 | 0x665d5c | (unique, 0x48500, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 57 | 0x665d60 | (unique, 0x81900, 4) = int_right((register, 0x40c8, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (register, 0x40c8, 4), (const, 0x10, 4) | inferred |
| 58 | 0x665d60 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 59 | 0x665d60 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x48700, 8) | inferred |
| 60 | 0x665d60 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x48400, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x48400, 8) | inferred |
| 61 | 0x665d64 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0xff, 4) | inferred |
| 62 | 0x665d68 | if ((register, 0x108, 1)) goto (ram, 0x665d94, 1) |  | (ram, 0x665d94, 1), (register, 0x108, 1) | inferred |
| 63 | 0x665d68 | (unique, 0x100001a4, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100001a4, 8) | (register, 0x40c0, 8) | inferred |
| 64 | 0x665d6c | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 65 | 0x665d70 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 66 | 0x665d70 | *((register, 0x40c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 1) | exact |
| 67 | 0x665d74 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x665d74 | if ((unique, 0x31400, 1)) goto (ram, 0x665d94, 1) |  | (ram, 0x665d94, 1), (unique, 0x31400, 1) | inferred |
| 69 | 0x665d78 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x665d78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 71 | 0x665d80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x665d80 | (unique, 0xc200, 8) = ptrsub((register, 0x40d8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x18, 8) | inferred |
| 73 | 0x665d84 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x665d8c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 75 | 0x665d8c | if ((unique, 0x31500, 1)) goto (ram, 0x665db0, 1) |  | (ram, 0x665db0, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x665d90 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 77 | 0x665d90 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 78 | 0x665d90 | (unique, 0x10000118, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 79 | 0x665d90 | (unique, 0x48500, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 80 | 0x665d94 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) + (const, 0xfffffff8, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0xfffffff8, 4) | exact |
| 81 | 0x665d94 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x48700, 8) | inferred |
| 82 | 0x665d94 | (register, 0x40c0, 8) = phi((unique, 0x100001a4, 8), (register, 0x40c0, 8), (unique, 0x48400, 8)) | (register, 0x40c0, 8) | (unique, 0x100001a4, 8), (register, 0x40c0, 8), (unique, 0x48400, 8) | inferred |
| 83 | 0x665d9c | (unique, 0x4fd00, 4) = int_left((register, 0x40c8, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x40c8, 4), (const, 0x8, 4) | inferred |
| 84 | 0x665da0 | (unique, 0x2800, 1) = int_sless((const, 0xf, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0xf, 4), (unique, 0x78c00, 4) | inferred |
| 85 | 0x665da0 | if ((unique, 0x2800, 1)) goto (ram, 0x665d34, 1) |  | (ram, 0x665d34, 1), (unique, 0x2800, 1) | inferred |
| 86 | 0x665da4 | (register, 0x4040, 8) = phi((unique, 0x48700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (register, 0x4040, 8) | inferred |
| 87 | 0x665da4 | (register, 0x40c0, 8) = phi((unique, 0x48400, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48400, 8), (register, 0x40c0, 8) | inferred |
| 88 | 0x665da4 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x665da8 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x665dac | branch((ram, 0x665dd0, 1)) |  | (ram, 0x665dd0, 1) | inferred |
| 91 | 0x665db0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 92 | 0x665db0 | (register, 0x40c0, 8) = phi((unique, 0x100001ac, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x100001ac, 8), (register, 0x40c0, 8) | inferred |
| 93 | 0x665db0 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x665dbc | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 95 | 0x665dbc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 96 | 0x665dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 97 | 0x665dc0 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x665dc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 99 | 0x665dc4 | (unique, 0x10000198, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x665dc8 | (register, 0x4040, 8)((unique, 0x100001cc, 8)) |  | (register, 0x4040, 8), (unique, 0x100001cc, 8) | inferred |
| 101 | 0x665dc8 | (unique, 0x100001cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x665dcc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x665dd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x665dd0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 105 | 0x665dd0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 106 | 0x665dd0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x47c00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x47c00, 4) | inferred |
| 107 | 0x665dd0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x48000, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x48000, 4) | inferred |
| 108 | 0x665dd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 109 | 0x665dd4 | *((unique, 0x10000140, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x40c0, 8) | exact |
| 110 | 0x665dd4 | (unique, 0x10000140, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 111 | 0x665dd8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x665dd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 113 | 0x665ddc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 114 | 0x665ddc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 115 | 0x665de0 | *((unique, 0x100001d4, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (register, 0x40b0, 4) | exact |
| 116 | 0x665de0 | *((unique, 0x73e00, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b8, 4) | exact |
| 117 | 0x665de0 | (unique, 0xef00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 118 | 0x665de0 | (unique, 0x10000160, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 119 | 0x665de0 | (unique, 0x10000168, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000168, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 120 | 0x665de0 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 121 | 0x665de0 | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (const, 0x4, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | exact |
| 122 | 0x665de0 | (unique, 0x100001d4, 8) = cast((unique, 0x10000160, 8)) | (unique, 0x100001d4, 8) | (unique, 0x10000160, 8) | inferred |
| 123 | 0x665de0 | (unique, 0x100001dc, 8) = cast((unique, 0x10000170, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000170, 8) | inferred |
| 124 | 0x665de0 | (unique, 0x73e00, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001e4, 8) | inferred |
| 125 | 0x665de8 | *((unique, 0x10000033, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | exact |
| 126 | 0x665de8 | *((unique, 0x23700, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8) | exact |
| 127 | 0x665de8 | (unique, 0x10000180, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000180, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 128 | 0x665de8 | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x10, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000180, 8), (const, 0x10, 8) | inferred |
| 129 | 0x665e08 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x665cd4\n0x665d18"]
    BB1["Block 1\n0x665d1c\n0x665d30"]
    BB2["Block 2\n0x665d34\n0x665d40"]
    BB3["Block 3\n0x665d44\n0x665d58"]
    BB4["Block 4\n0x665d5c\n0x665d5c"]
    BB5["Block 5\n0x665d60\n0x665d68"]
    BB6["Block 6\n0x665d6c\n0x665d74"]
    BB7["Block 7\n0x665d78\n0x665d8c"]
    BB8["Block 8\n0x665db0\n0x665dcc"]
    BB9["Block 9\n0x665d90\n0x665d90"]
    BB10["Block 10\n0x665d94\n0x665da0"]
    BB11["Block 11\n0x665da4\n0x665dac"]
    BB12["Block 12\n0x665dd0\n0x665e08"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x665cd4 | 0x665d18 | 0 | 2 |
| 1 | 0x665d1c | 0x665d30 | 1 | 1 |
| 2 | 0x665d34 | 0x665d40 | 2 | 2 |
| 3 | 0x665d44 | 0x665d58 | 1 | 2 |
| 4 | 0x665d5c | 0x665d5c | 1 | 1 |
| 5 | 0x665d60 | 0x665d68 | 2 | 2 |
| 6 | 0x665d6c | 0x665d74 | 1 | 2 |
| 7 | 0x665d78 | 0x665d8c | 1 | 2 |
| 8 | 0x665db0 | 0x665dcc | 2 | 1 |
| 9 | 0x665d90 | 0x665d90 | 1 | 1 |
| 10 | 0x665d94 | 0x665da0 | 3 | 2 |
| 11 | 0x665da4 | 0x665dac | 2 | 1 |
| 12 | 0x665dd0 | 0x665e08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x665cd4\n0x665d1b"]
    BB1["Block 1\n0x665d1c\n0x665d33"]
    BB2["Block 2\n0x665d34\n0x665d43"]
    BB3["Block 3\n0x665d44\n0x665d5b"]
    BB4["Block 4\n0x665d5c\n0x665d5f"]
    BB5["Block 5\n0x665d60\n0x665d6b"]
    BB6["Block 6\n0x665d6c\n0x665d77"]
    BB7["Block 7\n0x665d78\n0x665d8f"]
    BB8["Block 8\n0x665d90\n0x665d93"]
    BB9["Block 9\n0x665d94\n0x665da3"]
    BB10["Block 10\n0x665da4\n0x665daf"]
    BB11["Block 11\n0x665db0\n0x665dcf"]
    BB12["Block 12\n0x665dd0\n0x665e0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x665cd4 | 0x665d1b | 18 |
| 1 | 0x665d1c | 0x665d33 | 6 |
| 2 | 0x665d34 | 0x665d43 | 4 |
| 3 | 0x665d44 | 0x665d5b | 6 |
| 4 | 0x665d5c | 0x665d5f | 1 |
| 5 | 0x665d60 | 0x665d6b | 3 |
| 6 | 0x665d6c | 0x665d77 | 3 |
| 7 | 0x665d78 | 0x665d8f | 6 |
| 8 | 0x665d90 | 0x665d93 | 1 |
| 9 | 0x665d94 | 0x665da3 | 4 |
| 10 | 0x665da4 | 0x665daf | 3 |
| 11 | 0x665db0 | 0x665dcf | 8 |
| 12 | 0x665dd0 | 0x665e0b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 7 | 9 |
| 5 | 10 |
| 0 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    finish_pass_huff["finish_pass_huff"]
    None_callee[""]
    finish_pass_huff --->|"indirect"| None_callee
    None_callee[""]
    finish_pass_huff --->|"indirect"| None_callee
    None_callee[""]
    finish_pass_huff --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665d50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665d84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x665dc8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b890` | — | — | INDIRECTION | No | Yes |
| `0x8dd2c8` | — | — | DATA | No | Yes |
| `0x664e44` | start_pass_huff | — | DATA | No | Yes |
