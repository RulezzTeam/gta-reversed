# Function: `png_write_sPLT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3aa270` |
| **Signature** | `void png_write_sPLT(png_structrp png_ptr, png_const_sPLT_tp spalette)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 169 |
| **Body Range** | `0x3aa270` .. `0x3aa513` |

## Function Metadata

**Comment:**

pngwutil.c:1180
DWARF DIE: 18e79c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3aa270
 * Signature: void png_write_sPLT(png_structrp png_ptr, png_const_sPLT_tp spalette)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_check_keyword @ 0x32c930 | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: typedef png_uint_16 word | typedef png_uint_16 word
 * TYPE: typedef png_sPLT_entryp png_sPLT_entry * | typedef png_sPLT_entryp png_sPLT_entry
 * TYPE: uint | uint
 * TYPE: png_byte[12] | png_byte[12
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_sPLT_tp png_sPLT_t * | typedef png_const_sPLT_tp png_sPLT_t
 * TYPE: png_uint_16 * | png_uint_16
 * TYPE: png_byte * | png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: int | int
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngwutil.c:1180
   DWARF DIE: 18e79c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_sPLT(png_structrp png_ptr,png_const_sPLT_tp spalette)

{
  uint uVar1;
  png_sPLT_entryp ppVar2;
  png_uint_16 pVar3;
  long lVar4;
  undefined4 uVar5;
  png_uint_32 pVar6;
  int iVar7;
  png_size_t length;
  long lVar8;
  png_sPLT_entryp ppVar9;
  long lVar10;
  png_byte *data;
  png_uint_16 *ppVar11;
  png_byte local_c8;
  byte local_c7;
  byte local_c6;
  byte local_c5;
  png_byte local_c4 [12];
  png_byte apStack_b8 [80];
  long local_68;
  
                    /* Unresolved local var: png_byte[80] new_name@[DW_OP_breg31(sp): +24]
                       Unresolved local var: png_byte[10] entrybuf@[DW_OP_breg31(sp): +12]
                       Unresolved local var: png_size_t entry_size@[???]
                       Unresolved local var: png_uint_32 name_len@[???]
                       Unresolved local var: png_sPLT_entryp ep@[???]
                       Unresolved local var: png_size_t palette_size@[???] */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  data = &spalette->depth;
  iVar7 = spalette->nentries;
  length = 6;
  if (*data != '\b') {
    length = 10;
  }
  pVar6 = png_check_keyword(png_ptr,spalette->name,apStack_b8);
  if (pVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"sPLT: invalid keyword");
  }
                    /* Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +12] */
  if (png_ptr != (png_structrp)0x0) {
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    lVar8 = (ulong)(pVar6 + 2) + length * (long)iVar7;
    png_ptr->io_state = 0x22;
    local_c4[0] = (png_byte)((ulong)lVar8 >> 0x18);
    local_c4[1] = (png_byte)((ulong)lVar8 >> 0x10);
    local_c4[2] = (png_byte)((ulong)lVar8 >> 8);
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_c4[3] = (png_byte)lVar8;
    builtin_memcpy(local_c4 + 4,"sPLT",4);
    png_write_data(png_ptr,local_c4,8);
    png_ptr->chunk_name = 0x73504c54;
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr,local_c4 + 4,4);
    png_ptr->io_state = 0x42;
    uVar1 = pVar6 + 1;
    if (uVar1 != 0) {
      png_write_data(png_ptr,apStack_b8,(ulong)uVar1);
      png_calculate_crc(png_ptr,apStack_b8,(ulong)uVar1);
    }
  }
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
  if (png_ptr != (png_structrp)0x0) {
    png_write_data(png_ptr,data,1);
    png_calculate_crc(png_ptr,data,1);
  }
  iVar7 = spalette->nentries;
  if (0 < iVar7) {
    ppVar9 = spalette->entries;
    ppVar11 = &ppVar9->blue;
    do {
      uVar5 = local_c4._4_4_;
      local_c4[1] = (png_byte)((png_sPLT_entry *)(ppVar11 + -2))->red;
      if (*data == '\b') {
        lVar10 = 3;
        lVar8 = 4;
        local_c4[2] = (png_byte)*ppVar11;
        pVar3 = ppVar11[1];
        local_c4[0] = local_c4[1];
        local_c4[1] = (png_byte)ppVar11[-1];
      }
      else {
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
        local_c4[0] = (png_byte)(((png_sPLT_entry *)(ppVar11 + -2))->red >> 8);
        lVar10 = 7;
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
        local_c4[2] = (png_byte)(ppVar11[-1] >> 8);
        local_c4[3] = (png_byte)ppVar11[-1];
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
        local_c4[5] = (char)*ppVar11;
        local_c4[4] = (char)(*ppVar11 >> 8);
        pVar3 = ppVar11[1];
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
        local_c4[7] = SUB41(uVar5,3);
        local_c4[6] = (char)(pVar3 >> 8);
        lVar8 = 8;
      }
      local_c4[lVar10] = (png_byte)pVar3;
      pVar3 = ppVar11[2];
                    /* Begin: inline void png_save_uint_16(png_bytep buf, uint i) */
      local_c4[lVar8] = (png_byte)(pVar3 >> 8);
      local_c4[lVar8 + 1] = (png_byte)pVar3;
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      if (png_ptr != (png_structrp)0x0) {
        png_write_data(png_ptr,local_c4,length);
        png_calculate_crc(png_ptr,local_c4,length);
        ppVar9 = spalette->entries;
        iVar7 = spalette->nentries;
      }
      ppVar2 = (png_sPLT_entryp)(ppVar11 + 3);
      ppVar11 = ppVar11 + 5;
    } while (ppVar2 < ppVar9 + iVar7);
  }
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +8] */
  if (png_ptr != (png_structrp)0x0) {
    pVar6 = png_ptr->crc;
    png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_c8 = (png_byte)(pVar6 >> 0x18);
    local_c7 = (undefined1)(pVar6 >> 0x10);
    local_c6 = (undefined1)(pVar6 >> 8);
    local_c5 = (undefined1)pVar6;
    png_write_data(png_ptr,&local_c8,4);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3aa290` | **CALLOTHER** | `(unique, 0x10000075, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3aa294` | **INT_ADD** | `(unique, 0x100002ee, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3aa294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3aa294` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ee, 8)` | Type cast without changing bit representation |
| 4 | `0x3aa2a8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 5 | `0x3aa2a8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3aa2ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8)` | Load value from memory address |
| 7 | `0x3aa2ac` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3aa2b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x3aa2b0` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x3aa2b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3aa2b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3aa2b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 13 | `0x3aa2bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 14 | `0x3aa2c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3aa2c4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 16 | `0x3aa2c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3aa2c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 18 | `0x3aa2c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3aa2c8` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3aa2c8` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3aa2c8` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3aa2c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3aa2c8` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3aa2c8` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3aa2c8` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3aa2c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3aa2c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3aa2d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x3aa2d0` | **CBRANCH** | `` | `(ram, 0x3aa500, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3aa2d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x3aa2d4` | **CBRANCH** | `` | `(ram, 0x3aa354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3aa2d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer addition |
| 33 | `0x3aa2d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3aa2e8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x3b500, 8), (register, 0x40c0, 8)` | Integer multiplication |
| 35 | `0x3aa2e8` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 36 | `0x3aa2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 37 | `0x3aa2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3aa2f4` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3aa2f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000028e, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3aa304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3aa310` | **SUBPIECE** | `(unique, 0x10000109, 1)` | `(unique, 0x1000029e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x3aa310` | **INT_RIGHT** | `(unique, 0x1000029e, 8)` | `(unique, 0x100002f6, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x3aa310` | **CAST** | `(unique, 0x100002f6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 44 | `0x3aa314` | **SUBPIECE** | `(unique, 0x1000010b, 1)` | `(unique, 0x100002a6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x3aa314` | **INT_RIGHT** | `(unique, 0x100002a6, 8)` | `(unique, 0x100002fe, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x3aa314` | **CAST** | `(unique, 0x100002fe, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 47 | `0x3aa318` | **SUBPIECE** | `(unique, 0x1000010d, 1)` | `(unique, 0x100002ae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x3aa318` | **INT_RIGHT** | `(unique, 0x100002ae, 8)` | `(unique, 0x10000306, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x3aa318` | **CAST** | `(unique, 0x10000306, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 50 | `0x3aa31c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x3aa320` | **CALLOTHER** | `(unique, 0x100002b6, 8)` | `(const, 0x10000000, 4), (const, 0x1d98cb75003aa320, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x3aa320` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x100002c6, 8), (unique, 0x100002b6,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 53 | `0x3aa320` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3aa320` | **PTRADD** | `(unique, 0x100002c6, 8)` | `(unique, 0x100002be, 8), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3aa320` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3aa324` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 57 | `0x3aa324` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3aa324` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3aa324` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3aa324` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3aa324` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(unique, 0x10000109, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3aa324` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(unique, 0x1000010b, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3aa324` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(unique, 0x1000010d, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3aa324` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(unique, 0x74700, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3aa324` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3aa324` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3aa334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x73504c54, 4)` | Store value to memory address |
| 68 | `0x3aa334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3aa338` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x3aa338` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3aa338` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3aa338` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3aa338` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3aa338` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3aa338` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3aa338` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3aa338` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3aa338` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3aa338` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3aa348` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 81 | `0x3aa348` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3aa348` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3aa348` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3aa348` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3aa348` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3aa348` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3aa348` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3aa348` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3aa348` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3aa348` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3aa350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 92 | `0x3aa350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3aa358` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 94 | `0x3aa358` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x3aa35c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x3aa35c` | **CBRANCH** | `` | `(ram, 0x3aa380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3aa360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3aa36c` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 99 | `0x3aa36c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3aa36c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3aa36c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3aa36c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3aa36c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3aa36c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3aa36c` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3aa36c` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3aa36c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3aa36c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3aa370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3aa37c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 111 | `0x3aa37c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3aa37c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3aa37c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3aa37c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3aa37c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3aa37c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3aa37c` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3aa37c` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3aa37c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3aa37c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3aa380` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x3aa380` | **CBRANCH** | `` | `(ram, 0x3aa3a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3aa380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3aa380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3aa380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3aa380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3aa380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3aa380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3aa380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3aa380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3aa380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3aa380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3aa390` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 134 | `0x3aa390` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3aa390` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3aa390` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3aa390` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3aa390` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3aa390` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3aa390` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3aa390` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3aa390` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3aa390` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3aa3a0` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 145 | `0x3aa3a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3aa3a0` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3aa3a0` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3aa3a0` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3aa3a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3aa3a0` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3aa3a0` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3aa3a0` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3aa3a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3aa3a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3aa3a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x3aa3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3aa3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3aa3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3aa3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3aa3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3aa3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3aa3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3aa3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3aa3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3aa3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3aa3a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3aa3ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 168 | `0x3aa3ac` | **CBRANCH** | `` | `(ram, 0x3aa494, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3aa3b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x3aa3b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3aa3bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3aa3c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 173 | `0x3aa3c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3aa3c0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3aa3c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3aa3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3aa3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3aa3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3aa3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3aa3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3aa3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3aa3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3aa3c0` | **COPY** | `(unique, 0x100002e8, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 184 | `0x3aa3c8` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 185 | `0x3aa3c8` | **PTRADD** | `(unique, 0x1000030e, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3aa3c8` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3aa3c8` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x1000030e, 8)` | Type cast without changing bit representation |
| 188 | `0x3aa3cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 189 | `0x3aa3d0` | **CBRANCH** | `` | `(ram, 0x3aa3f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3aa3d0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x3aa3d8` | **LOAD** | `(unique, 0x100002ce, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 192 | `0x3aa3d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3aa3d8` | **SUBPIECE** | `(unique, 0x4d400, 1)` | `(unique, 0x100002ce, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x3aa3dc` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 195 | `0x3aa3e0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 196 | `0x3aa3e8` | **LOAD** | `(unique, 0x100002d0, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 197 | `0x3aa3e8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002d0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x3aa3f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 199 | `0x3aa3f0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3aa3f4` | **BRANCH** | `` | `(ram, 0x3aa438, 1)` | Unconditional jump to target address |
| 201 | `0x3aa3f4` | **COPY** | `(unique, 0x100002ec, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 202 | `0x3aa3f4` | **COPY** | `(unique, 0x100002ed, 1)` | `(unique, 0x4d400, 1)` | Direct copy/assignment of a value |
| 203 | `0x3aa3fc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100002d2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x3aa3fc` | **INT_RIGHT** | `(unique, 0x100002d2, 2)` | `(unique, 0x4a700, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 205 | `0x3aa404` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 206 | `0x3aa404` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x3aa408` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 208 | `0x3aa410` | **SUBPIECE** | `(unique, 0x10000113, 1)` | `(unique, 0x100002d4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x3aa410` | **INT_RIGHT** | `(unique, 0x100002d4, 2)` | `(unique, 0x4d600, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 210 | `0x3aa414` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4d600, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x3aa418` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 212 | `0x3aa420` | **SUBPIECE** | `(unique, 0x10000116, 1)` | `(unique, 0x100002d6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 213 | `0x3aa420` | **INT_RIGHT** | `(unique, 0x100002d6, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 214 | `0x3aa424` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x3aa424` | **PIECE** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff40, 1)` | Concatenate two values into a larger one |
| 216 | `0x3aa424` | **COPY** | `(stack, 0xffffffffffffff41, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 217 | `0x3aa424` | **COPY** | `(stack, 0xffffffffffffff40, 1)` | `(unique, 0x10000116, 1)` | Direct copy/assignment of a value |
| 218 | `0x3aa428` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 219 | `0x3aa428` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3aa430` | **SUBPIECE** | `(unique, 0x10000119, 1)` | `(unique, 0x100002d8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x3aa430` | **SUBPIECE** | `(stack, 0xffffffffffffff43, 1)` | `(unique, 0x100002e8, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x3aa430` | **PIECE** | `(stack, 0xffffffffffffff40, 3)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff40, 2)` | Concatenate two values into a larger one |
| 223 | `0x3aa430` | **PIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff40, 3)` | Concatenate two values into a larger one |
| 224 | `0x3aa430` | **INT_RIGHT** | `(unique, 0x100002d8, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x3aa430` | **COPY** | `(stack, 0xffffffffffffff42, 1)` | `(unique, 0x10000119, 1)` | Direct copy/assignment of a value |
| 226 | `0x3aa434` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 227 | `0x3aa438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 228 | `0x3aa438` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x3aa438` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3aa438` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3aa438` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3aa438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(unique, 0x100002ec, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3aa438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(unique, 0x100002ed, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3aa438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3e, 1)` | `(unique, 0x4a100, 1), (unique, 0x10000113, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3aa438` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3aa438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3aa438` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3aa438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3aa438` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3aa438` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ee, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3aa43c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 242 | `0x3aa43c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x3aa440` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3aa440` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000020e, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3aa448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000011c, 1)` | Store value to memory address |
| 246 | `0x3aa448` | **SUBPIECE** | `(unique, 0x1000011c, 1)` | `(unique, 0x100002da, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x3aa448` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3aa448` | **INT_RIGHT** | `(unique, 0x100002da, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x3aa44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 250 | `0x3aa44c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x3aa44c` | **INT_ADD** | `(unique, 0x10000276, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 252 | `0x3aa44c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3aa44c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027e, 8), (unique, 0x10000276, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x3aa450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 255 | `0x3aa450` | **CBRANCH** | `` | `(ram, 0x3aa480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3aa454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3aa460` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 258 | `0x3aa460` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3aa460` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3aa460` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3aa460` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3aa460` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3aa460` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3aa460` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3aa460` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3aa460` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3aa460` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3aa464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3aa470` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 270 | `0x3aa470` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3aa470` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3aa470` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3aa470` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3aa470` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3aa470` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3aa470` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3aa470` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3aa470` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3aa470` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3aa474` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x3aa474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3aa478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 283 | `0x3aa478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3aa480` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 285 | `0x3aa480` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3aa480` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3aa480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3aa480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3aa480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3aa480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3aa480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3aa480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3aa480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3aa480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3aa480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3aa480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3aa480` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (unique, 0x6db00, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x3aa484` | **PTRADD** | `(unique, 0x10000316, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x3aa484` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000316, 8)` | Type cast without changing bit representation |
| 300 | `0x3aa488` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 301 | `0x3aa48c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3aa490` | **CBRANCH** | `` | `(ram, 0x3aa3c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 303 | `0x3aa494` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 304 | `0x3aa494` | **CBRANCH** | `` | `(ram, 0x3aa4d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 305 | `0x3aa494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3aa494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3aa494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3aa494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3aa494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3aa494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3aa494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3aa494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3aa494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3aa494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3aa498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x3aa498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x3aa4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 318 | `0x3aa4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3aa4a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3aa4bc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100002dc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 321 | `0x3aa4bc` | **INT_RIGHT** | `(unique, 0x100002dc, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 322 | `0x3aa4c0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100002e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 323 | `0x3aa4c0` | **INT_RIGHT** | `(unique, 0x100002e0, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 324 | `0x3aa4c4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100002e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x3aa4c4` | **INT_RIGHT** | `(unique, 0x100002e4, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 326 | `0x3aa4c8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 327 | `0x3aa4cc` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 328 | `0x3aa4cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(unique, 0x74700, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3aa4cc` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(unique, 0x74700, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3aa4cc` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(unique, 0x74700, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3aa4cc` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(unique, 0x74700, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3aa4cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3aa4cc` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3aa4cc` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3aa4cc` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3aa4cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3aa4cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3aa4d0` | **INT_ADD** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 339 | `0x3aa4d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x3aa4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3aa4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3aa4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3aa4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3aa4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3aa4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3aa4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3aa4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3aa4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x3aa4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3aa4d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000031e, 8)` | Type cast without changing bit representation |
| 351 | `0x3aa4d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 352 | `0x3aa4dc` | **CBRANCH** | `` | `(ram, 0x3aa510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 353 | `0x3aa4fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 354 | `0x3aa50c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000012e, 8)` | Direct function call |
| 355 | `0x3aa50c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 356 | `0x3aa50c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3aa50c` | **COPY** | `(unique, 0x1000012e, 8)` | `(const, 0x8185cb, 8)` | Direct copy/assignment of a value |
| 358 | `0x3aa510` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 359 | `0x3aa510` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 360 | `0x3aa510` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3aa510` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3aa510` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3aa510` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3aa510` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3aa510` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3aa510` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3aa510` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3aa510` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3aa510` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_c6 | (unique, 0x74700, 1) | ? | — | 661 | 1224 | 563 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1213 | 1213 | 0 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1213 | 1233 | 20 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1215 | 1216 | 1 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1216 | 1217 | 1 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1217 | 1233 | 16 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1218 | 1219 | 1 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1219 | 1233 | 14 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1220 | 1234 | 14 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1220 | 1221 | 1 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1221 | 1234 | 13 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1230 | 1234 | 4 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1222 | 1231 | 9 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1222 | 1223 | 1 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1223 | 1229 | 6 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1229 | 1231 | 2 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1230 | 1232 | 2 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1224 | 1232 | 8 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1225 | 1232 | 7 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | ? | — | 1225 | 1225 | 0 |
| uVar5 | (unique, 0x100002e8, 4) | ? | — | 1355 | 1729 | 374 |
| lVar4 | (unique, 0x10000075, 8) | ? | — | 41 | 547 | 506 |
| local_c5 | (unique, 0x74700, 1) | ? | — | 662 | 1246 | 584 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1235 | 1235 | 0 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1235 | 1255 | 20 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1237 | 1238 | 1 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1238 | 1239 | 1 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1239 | 1255 | 16 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1240 | 1241 | 1 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1241 | 1255 | 14 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1242 | 1256 | 14 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1242 | 1243 | 1 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1243 | 1256 | 13 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1252 | 1256 | 4 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1244 | 1253 | 9 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1244 | 1245 | 1 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1245 | 1251 | 6 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1251 | 1253 | 2 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1252 | 1254 | 2 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1246 | 1254 | 8 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1247 | 1254 | 7 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | ? | — | 1247 | 1247 | 0 |
| local_c8 | (unique, 0x74700, 1) | ? | — | 659 | 1180 | 521 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1169 | 1169 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1169 | 1189 | 20 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1171 | 1172 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1172 | 1173 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1173 | 1189 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1174 | 1175 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1175 | 1189 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1176 | 1190 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1176 | 1177 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1177 | 1190 | 13 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1186 | 1190 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1178 | 1187 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1178 | 1179 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1179 | 1185 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1185 | 1187 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1186 | 1188 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1180 | 1188 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1181 | 1188 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | ? | — | 1181 | 1181 | 0 |
| pVar3 | (unique, 0x4a500, 2) | ? | — | 675 | 1164 | 489 |
| pVar3 | (unique, 0x4a500, 2) | ? | — | 283 | 1164 | 881 |
| pVar3 | (unique, 0x4a500, 2) | ? | — | 499 | 1721 | 1222 |
| pVar3 | (unique, 0x4a500, 2) | ? | — | 293 | 1725 | 1432 |
| local_c7 | (unique, 0x74700, 1) | ? | — | 660 | 1202 | 542 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1191 | 1191 | 0 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1191 | 1211 | 20 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1193 | 1194 | 1 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1194 | 1195 | 1 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1195 | 1211 | 16 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1196 | 1197 | 1 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1197 | 1211 | 14 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1198 | 1212 | 14 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1198 | 1199 | 1 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1199 | 1212 | 13 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1208 | 1212 | 4 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1200 | 1209 | 9 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1200 | 1201 | 1 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1201 | 1207 | 6 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1207 | 1209 | 2 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1208 | 1210 | 2 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1202 | 1210 | 8 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1203 | 1210 | 7 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | ? | — | 1203 | 1203 | 0 |
| ppVar2 | (unique, 0x23700, 8) | ? | — | 350 | 1737 | 1387 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 172 | 176 | 4 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1359 | 1359 | 0 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1359 | 1380 | 21 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1361 | 1715 | 354 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1361 | 1362 | 1 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1362 | 1363 | 1 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1363 | 1380 | 17 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1364 | 1365 | 1 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1365 | 1380 | 15 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1366 | 1381 | 15 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1366 | 1367 | 1 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1367 | 1381 | 14 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1376 | 1381 | 5 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1377 | 1729 | 352 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1358 | 1378 | 20 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1372 | 1373 | 1 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1372 | 1378 | 6 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1368 | 1375 | 7 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1368 | 1369 | 1 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1369 | 1375 | 6 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1375 | 1377 | 2 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1370 | 1379 | 9 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1370 | 1379 | 9 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1371 | 1379 | 8 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | ? | — | 1371 | 1371 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 83 | 1694 | 1611 |
| spalette | (register, 0x4008, 8) | ? | — | 1656 | 1689 | 33 |
| local_68 | (register, 0x4040, 8) | ? | — | 42 | 1382 | 1340 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1382 | 1402 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1384 | 1385 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1385 | 1386 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1386 | 1402 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1387 | 1388 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1388 | 1402 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1389 | 1403 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1389 | 1390 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1390 | 1403 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1399 | 1403 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1391 | 1400 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1391 | 1392 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1392 | 1398 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1398 | 1400 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1393 | 1401 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1393 | 1401 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 413 | 1401 | 988 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1383 | 1383 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1394 | 1394 | 0 |
| ppVar11 | (unique, 0x23700, 8) | ? | — | 1085 | 1671 | 586 |
| ppVar11 | (unique, 0x23700, 8) | ? | — | 1085 | 1692 | 607 |
| ppVar11 | (register, 0x40c0, 8) | ? | — | 277 | 1692 | 1415 |
| data | (register, 0x40a8, 8) | ? | — | 50 | 1656 | 1606 |
| lVar10 | (register, 0x4060, 8) | ? | — | 1069 | 1680 | 611 |
| lVar10 | (register, 0x4060, 8) | ? | — | 271 | 1069 | 798 |
| lVar10 | (register, 0x4060, 8) | ? | — | 478 | 1069 | 591 |
| ppVar9 | (register, 0x4048, 8) | ? | — | 977 | 1690 | 713 |
| ppVar9 | (register, 0x4048, 8) | ? | — | 977 | 979 | 2 |
| ppVar9 | (register, 0x4048, 8) | ? | — | 335 | 977 | 642 |
| ppVar9 | (register, 0x4048, 8) | ? | — | 228 | 1671 | 1443 |
| lVar8 | (register, 0x4040, 8) | ? | — | 106 | 1735 | 1629 |
| lVar8 | (register, 0x4058, 8) | ? | — | 1046 | 1696 | 650 |
| lVar8 | (register, 0x4058, 8) | ? | — | 272 | 1046 | 774 |
| lVar8 | (register, 0x4058, 8) | ? | — | 506 | 1046 | 540 |
| length | (unique, 0x3b500, 8) | ? | — | 105 | 615 | 510 |
| length | (unique, 0x3b500, 8) | ? | — | 80 | 615 | 535 |
| length | (register, 0x4040, 8) | ? | — | 76 | 615 | 539 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 213 | 1111 | 898 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 337 | 1112 | 775 |
| iVar7 | (unique, 0x4cd00, 4) | ? | — | 55 | 56 | 1 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1111 | 1112 | 1 |
| iVar7 | (register, 0x4040, 4) | ? | — | 339 | 1112 | 773 |
| pVar6 | (unique, 0x48f00, 4) | ? | — | 371 | 1728 | 1357 |
| pVar6 | (register, 0x4000, 4) | ? | — | 83 | 172 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| spalette | typedef png_const_sPLT_tp png_sPLT_t * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | 0x3aa380 | INDIRECT@0x3aa390, MULTIEQUAL@0x3aa3a4 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | 0x3aa3a4 | MULTIEQUAL@0x3aa3c0, MULTIEQUAL@0x3aa494 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | 0x3aa3c0 | INDIRECT@0x3aa460, MULTIEQUAL@0x3aa480 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | 0x3aa480 | MULTIEQUAL@0x3aa3c0, MULTIEQUAL@0x3aa494 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | 0x3aa494 | MULTIEQUAL@0x3aa4d0 |
| local_c6 | (stack, 0xffffffffffffff3a, 1) | 0x3aa4d0 | INDIRECT@0x3aa510 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | 0x3aa380 | INDIRECT@0x3aa390, MULTIEQUAL@0x3aa3a4 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | 0x3aa3a4 | MULTIEQUAL@0x3aa3c0, MULTIEQUAL@0x3aa494 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | 0x3aa3c0 | INDIRECT@0x3aa460, MULTIEQUAL@0x3aa480 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | 0x3aa480 | MULTIEQUAL@0x3aa3c0, MULTIEQUAL@0x3aa494 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | 0x3aa494 | MULTIEQUAL@0x3aa4d0 |
| local_c5 | (stack, 0xffffffffffffff3b, 1) | 0x3aa4d0 | INDIRECT@0x3aa510 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | 0x3aa380 | INDIRECT@0x3aa390, MULTIEQUAL@0x3aa3a4 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | 0x3aa3a4 | MULTIEQUAL@0x3aa3c0, MULTIEQUAL@0x3aa494 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | 0x3aa3c0 | INDIRECT@0x3aa460, MULTIEQUAL@0x3aa480 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | 0x3aa480 | MULTIEQUAL@0x3aa3c0, MULTIEQUAL@0x3aa494 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | 0x3aa494 | MULTIEQUAL@0x3aa4d0 |
| local_c8 | (stack, 0xffffffffffffff38, 1) | 0x3aa4d0 | INDIRECT@0x3aa510 |
| pVar3 | (unique, 0x4a500, 2) | 0x3aa438 | SUBPIECE@0x3aa438 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | 0x3aa380 | INDIRECT@0x3aa390, MULTIEQUAL@0x3aa3a4 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | 0x3aa3a4 | MULTIEQUAL@0x3aa3c0, MULTIEQUAL@0x3aa494 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | 0x3aa3c0 | INDIRECT@0x3aa460, MULTIEQUAL@0x3aa480 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | 0x3aa480 | MULTIEQUAL@0x3aa3c0, MULTIEQUAL@0x3aa494 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | 0x3aa494 | MULTIEQUAL@0x3aa4d0 |
| local_c7 | (stack, 0xffffffffffffff39, 1) | 0x3aa4d0 | INDIRECT@0x3aa510 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | 0x3aa380 | INDIRECT@0x3aa390, MULTIEQUAL@0x3aa3a4 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | 0x3aa3a4 | MULTIEQUAL@0x3aa3c0, MULTIEQUAL@0x3aa494 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | 0x3aa3c0 | COPY@0x3aa3c0, MULTIEQUAL@0x3aa438 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | 0x3aa438 | INDIRECT@0x3aa438 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | 0x3aa480 | MULTIEQUAL@0x3aa3c0, MULTIEQUAL@0x3aa494 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | 0x3aa494 | INDIRECT@0x3aa4cc, MULTIEQUAL@0x3aa4d0 |
| local_c4 | (stack, 0xffffffffffffff40, 4) | 0x3aa4d0 | INDIRECT@0x3aa510 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3aa380 | INDIRECT@0x3aa390, MULTIEQUAL@0x3aa3a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3aa3a4 | MULTIEQUAL@0x3aa3c0, MULTIEQUAL@0x3aa494 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3aa3c0 | INDIRECT@0x3aa460, MULTIEQUAL@0x3aa480 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3aa480 | MULTIEQUAL@0x3aa3c0, MULTIEQUAL@0x3aa494 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3aa494 | INDIRECT@0x3aa4cc, MULTIEQUAL@0x3aa4d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3aa4d0 | INT_NOTEQUAL@0x3aa4d8, INDIRECT@0x3aa510 |
| ppVar11 | (register, 0x40c0, 8) | 0x3aa3c0 | PTRADD@0x3aa3c8, PTRADD@0x3aa404, LOAD@0x3aa418, PTRADD@0x3aa428, PTRADD@0x3aa3d8, LOAD... |
| lVar10 | (register, 0x4060, 8) | 0x3aa438 | PTRADD@0x3aa438 |
| ppVar9 | (register, 0x4048, 8) | 0x3aa480 | MULTIEQUAL@0x3aa3c0, PTRADD@0x3aa480 |
| ppVar9 | (register, 0x4048, 8) | 0x3aa3c0 | MULTIEQUAL@0x3aa480 |
| lVar8 | (register, 0x4058, 8) | 0x3aa438 | PTRADD@0x3aa440, INT_ADD@0x3aa44c |
| length | (unique, 0x3b500, 8) | 0x3aa2c4 | INT_MULT@0x3aa2e8, CALL@0x3aa460, CALL@0x3aa470 |
| iVar7 | (register, 0x4040, 4) | 0x3aa3c0 | MULTIEQUAL@0x3aa480 |
| iVar7 | (register, 0x4040, 4) | 0x3aa480 | MULTIEQUAL@0x3aa3c0, INT_SEXT@0x3aa480 |

### SSA Def-Use Graph

Nodes: 159 | Edges: 401

## Decompiler AST

Nodes: 763 | Edges: 762

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3aa270 | — |
| block_1 | BlockNode | B1 | 0x3aa2c4 | — |
| block_2 | BlockNode | B2 | 0x3aa2c4 | — |
| block_3 | BlockNode | B3 | 0x3aa500 | — |
| block_4 | BlockNode | B4 | 0x3aa2d4 | — |
| block_5 | BlockNode | B5 | 0x3aa2d8 | — |
| block_6 | BlockNode | B6 | 0x3aa360 | — |
| block_7 | BlockNode | B7 | 0x3aa380 | — |
| block_8 | BlockNode | B8 | 0x3aa384 | — |
| block_9 | BlockNode | B9 | 0x3aa3a4 | — |
| block_10 | BlockNode | B10 | 0x3aa3b0 | — |
| block_11 | BlockNode | B11 | 0x3aa3c0 | — |
| block_12 | BlockNode | B12 | 0x3aa3f8 | — |
| block_13 | BlockNode | B13 | 0x3aa3d4 | — |
| block_14 | BlockNode | B14 | 0x3aa438 | — |
| block_15 | BlockNode | B15 | 0x3aa454 | — |
| block_16 | BlockNode | B16 | 0x3aa480 | — |
| block_17 | BlockNode | B17 | 0x3aa494 | — |
| block_18 | BlockNode | B18 | 0x3aa498 | — |
| block_19 | BlockNode | B19 | 0x3aa4d0 | — |
| block_20 | BlockNode | B20 | 0x3aa4e0 | — |
| block_21 | BlockNode | B21 | 0x3aa510 | — |
| stmt_0 | StmtNode | call | 0x3aa290 | 0 |
| expr_1 | ExprNode | (unique, 0x10000075, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3aa294 | 1 |
| expr_3 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x10000075, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3aa294 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3aa294 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ee, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3aa2a8 | 4 |
| expr_9 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3aa2a8 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3aa2ac | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000013e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3aa2ac | 7 |
| expr_15 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3aa2b0 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3aa2b0 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3aa2b0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3aa2b4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3aa2b8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x8, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3aa2bc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3aa2c4 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3aa2c4 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (const, 0xa, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3aa2c4 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3aa2c8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x3aa2c8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x53, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3aa2c8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x53, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3aa2c8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3aa2c8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x53, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3aa2c8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (const, 0x53, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3aa2c8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff3d, 1) (stack, 0xffffffffffffff3d, 1), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3aa2c8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 1), (const, 0x53, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3aa2c8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3aa2c8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3aa2c8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3aa2d0 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3aa2d0 | 29 |
| expr_59 | ExprNode | None (ram, 0x3aa500, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3aa2d4 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3aa2d4 | 31 |
| expr_63 | ExprNode | None (ram, 0x3aa354, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3aa2d8 | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3aa2d8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3aa2e8 | 34 |
| expr_69 | ExprNode | (unique, 0x51700, 8) (unique, 0x3b500, 8), (register, 0x40c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3aa2e8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x51700, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3aa2f0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3aa2f0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3aa2f4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000028e, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3aa2f4 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028e, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3aa304 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3aa310 | 41 |
| expr_83 | ExprNode | (unique, 0x10000109, 1) (unique, 0x1000029e, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3aa310 | 42 |
| expr_85 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x100002f6, 8), (const, 0x18, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3aa310 | 43 |
| expr_87 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3aa314 | 44 |
| expr_89 | ExprNode | (unique, 0x1000010b, 1) (unique, 0x100002a6, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3aa314 | 45 |
| expr_91 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x100002fe, 8), (const, 0x10, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3aa314 | 46 |
| expr_93 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3aa318 | 47 |
| expr_95 | ExprNode | (unique, 0x1000010d, 1) (unique, 0x100002ae, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3aa318 | 48 |
| expr_97 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x10000306, 8), (const, 0x8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3aa318 | 49 |
| expr_99 | ExprNode | (unique, 0x10000306, 8) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3aa31c | 50 |
| expr_101 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | call | 0x3aa320 | 51 |
| expr_103 | ExprNode | (unique, 0x100002b6, 8) (const, 0x10000000, 4), (const, 0x1d98cb75003aa320, 8) | — | — |
| stmt_104 | StmtNode | call | 0x3aa320 | 52 |
| expr_105 | ExprNode | None (const, 0x10000003, 4), (unique, 0x100002c6, 8), (unique, 0x100002b6, 8)... | — | — |
| stmt_106 | StmtNode | assignment | 0x3aa320 | 53 |
| expr_107 | ExprNode | (unique, 0x100002be, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3aa320 | 54 |
| expr_109 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100002be, 8), (const, 0x4, 4), (const, 0x1... | — | — |
| stmt_110 | StmtNode | assignment | 0x3aa320 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff40, 4) (const, 0x0, 4), (const, 0x6b0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3aa324 | 56 |
| expr_113 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x3aa324 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x95, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3aa324 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x95, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3aa324 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x95, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3aa324 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x95, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3aa324 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff3c, 1) (unique, 0x10000109, 1), (const, 0x95, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3aa324 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff3d, 1) (unique, 0x1000010b, 1), (const, 0x95, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3aa324 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff3e, 1) (unique, 0x1000010d, 1), (const, 0x95, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3aa324 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff3f, 1) (unique, 0x74700, 1), (const, 0x95, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3aa324 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x95, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3aa324 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x95, 4) | — | — |
| stmt_134 | StmtNode | store | 0x3aa334 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x73504c54, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3aa334 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3aa338 | 69 |
| expr_139 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3aa338 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x9e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3aa338 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x9e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3aa338 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x9e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3aa338 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x9e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3aa338 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (const, 0x9e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3aa338 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff3d, 1) (stack, 0xffffffffffffff3d, 1), (const, 0x9e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3aa338 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 1), (const, 0x9e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3aa338 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (const, 0x9e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3aa338 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x9e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3aa338 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9e, 4) | — | — |
| stmt_160 | StmtNode | call | 0x3aa348 | 80 |
| expr_161 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_162 | StmtNode | assignment | 0x3aa348 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0xa3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3aa348 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0xa3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3aa348 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0xa3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3aa348 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0xa3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3aa348 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (const, 0xa3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3aa348 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff3d, 1) (stack, 0xffffffffffffff3d, 1), (const, 0xa3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3aa348 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 1), (const, 0xa3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3aa348 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (const, 0xa3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3aa348 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xa3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3aa348 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa3, 4) | — | — |
| stmt_182 | StmtNode | store | 0x3aa350 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3aa350 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3aa358 | 93 |
| expr_187 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3aa358 | 94 |
| expr_189 | ExprNode | (register, 0x40b8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3aa35c | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x3aa35c | 96 |
| expr_193 | ExprNode | None (ram, 0x3aa380, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3aa360 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_196 | StmtNode | call | 0x3aa36c | 98 |
| expr_197 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_198 | StmtNode | assignment | 0x3aa36c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0xbc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3aa36c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0xbc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3aa36c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0xbc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3aa36c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0xbc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3aa36c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (const, 0xbc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3aa36c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff3d, 1) (stack, 0xffffffffffffff3d, 1), (const, 0xbc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3aa36c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 1), (const, 0xbc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3aa36c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (const, 0xbc, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3aa36c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xbc, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3aa36c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3aa370 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_220 | StmtNode | call | 0x3aa37c | 110 |
| expr_221 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_222 | StmtNode | assignment | 0x3aa37c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0xc7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3aa37c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0xc7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3aa37c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0xc7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3aa37c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0xc7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3aa37c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (const, 0xc7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3aa37c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff3d, 1) (stack, 0xffffffffffffff3d, 1), (const, 0xc7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3aa37c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 1), (const, 0xc7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3aa37c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (const, 0xc7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3aa37c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xc7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3aa37c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3aa380 | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x3aa380 | 122 |
| expr_245 | ExprNode | None (ram, 0x3aa3a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3aa380 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x3aa380 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x3aa380 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x3aa380 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x3aa380 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x3aa380 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff3d, 1) (stack, 0xffffffffffffff3d, 1), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x3aa380 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 1), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x3aa380 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x3aa380 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x3aa380 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | call | 0x3aa390 | 133 |
| expr_267 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (const... | — | — |
| stmt_268 | StmtNode | assignment | 0x3aa390 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0xce, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3aa390 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0xce, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3aa390 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0xce, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3aa390 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0xce, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3aa390 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (const, 0xce, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3aa390 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff3d, 1) (stack, 0xffffffffffffff3d, 1), (const, 0xce, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3aa390 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 1), (const, 0xce, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3aa390 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (const, 0xce, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3aa390 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xce, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3aa390 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xce, 4) | — | — |
| stmt_288 | StmtNode | call | 0x3aa3a0 | 144 |
| expr_289 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (const... | — | — |
| stmt_290 | StmtNode | assignment | 0x3aa3a0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0xd3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3aa3a0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0xd3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3aa3a0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0xd3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3aa3a0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0xd3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3aa3a0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (const, 0xd3, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3aa3a0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff3d, 1) (stack, 0xffffffffffffff3d, 1), (const, 0xd3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3aa3a0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 1), (const, 0xd3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3aa3a0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (const, 0xd3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3aa3a0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xd3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3aa3a0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | — | — |
| stmt_310 | StmtNode | load | 0x3aa3a4 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3aa3a4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x3aa3a4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x3aa3a4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x3aa3a4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x3aa3a4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x3aa3a4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff3d, 1) (stack, 0xffffffffffffff3d, 1), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x3aa3a4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 1), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x3aa3a4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x3aa3a4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x3aa3a4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x3aa3a4 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3aa3ac | 167 |
| expr_335 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x3aa3ac | 168 |
| expr_337 | ExprNode | None (ram, 0x3aa494, 1), (unique, 0x2400, 1) | — | — |
| stmt_338 | StmtNode | load | 0x3aa3b0 | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3aa3b0 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3aa3bc | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3aa3c0 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3aa3c0 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3aa3c0 | 174 |
| expr_349 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3aa3c0 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3aa3c0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x3aa3c0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x3aa3c0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x3aa3c0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x3aa3c0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x3aa3c0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x3aa3c0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x3aa3c0 | 183 |
| expr_367 | ExprNode | (unique, 0x100002e8, 4) (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_368 | StmtNode | load | 0x3aa3c8 | 184 |
| expr_369 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x100001be, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3aa3c8 | 185 |
| expr_371 | ExprNode | (unique, 0x1000030e, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_372 | StmtNode | assignment | 0x3aa3c8 | 186 |
| expr_373 | ExprNode | (unique, 0x100001be, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3aa3c8 | 187 |
| expr_375 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000030e, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3aa3cc | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x3aa3d0 | 189 |
| expr_379 | ExprNode | None (ram, 0x3aa3f8, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3aa3d0 | 190 |
| expr_381 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a700, 2), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | load | 0x3aa3d8 | 191 |
| expr_383 | ExprNode | (unique, 0x100002ce, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3aa3d8 | 192 |
| expr_385 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_386 | StmtNode | assignment | 0x3aa3d8 | 193 |
| expr_387 | ExprNode | (unique, 0x4d400, 1) (unique, 0x100002ce, 2), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3aa3dc | 194 |
| expr_389 | ExprNode | (register, 0x4060, 8) (const, 0x3, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3aa3e0 | 195 |
| expr_391 | ExprNode | (register, 0x4058, 8) (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | load | 0x3aa3e8 | 196 |
| expr_393 | ExprNode | (unique, 0x100002d0, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3aa3e8 | 197 |
| expr_395 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002d0, 2), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | load | 0x3aa3f0 | 198 |
| expr_397 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3aa3f0 | 199 |
| expr_399 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x3aa3f4 | 200 |
| expr_401 | ExprNode | None (ram, 0x3aa438, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x3aa3f4 | 201 |
| expr_403 | ExprNode | (unique, 0x100002ec, 1) (unique, 0x74700, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3aa3f4 | 202 |
| expr_405 | ExprNode | (unique, 0x100002ed, 1) (unique, 0x4d400, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x3aa3fc | 203 |
| expr_407 | ExprNode | (unique, 0x74700, 1) (unique, 0x100002d2, 2), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3aa3fc | 204 |
| expr_409 | ExprNode | (unique, 0x100002d2, 2) (unique, 0x4a700, 2), (const, 0x8, 4) | — | — |
| stmt_410 | StmtNode | load | 0x3aa404 | 205 |
| expr_411 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3aa404 | 206 |
| expr_413 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_414 | StmtNode | assignment | 0x3aa408 | 207 |
| expr_415 | ExprNode | (register, 0x4060, 8) (const, 0x7, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3aa410 | 208 |
| expr_417 | ExprNode | (unique, 0x10000113, 1) (unique, 0x100002d4, 2), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3aa410 | 209 |
| expr_419 | ExprNode | (unique, 0x100002d4, 2) (unique, 0x4d600, 2), (const, 0x8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3aa414 | 210 |
| expr_421 | ExprNode | (unique, 0x74700, 1) (unique, 0x4d600, 2), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | load | 0x3aa418 | 211 |
| expr_423 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3aa420 | 212 |
| expr_425 | ExprNode | (unique, 0x10000116, 1) (unique, 0x100002d6, 2), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3aa420 | 213 |
| expr_427 | ExprNode | (unique, 0x100002d6, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3aa424 | 214 |
| expr_429 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a500, 2), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3aa424 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff40, 2) (stack, 0xffffffffffffff41, 1), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x3aa424 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff41, 1) (unique, 0x74700, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x3aa424 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff40, 1) (unique, 0x10000116, 1) | — | — |
| stmt_436 | StmtNode | load | 0x3aa428 | 218 |
| expr_437 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3aa428 | 219 |
| expr_439 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3aa430 | 220 |
| expr_441 | ExprNode | (unique, 0x10000119, 1) (unique, 0x100002d8, 2), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3aa430 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff43, 1) (unique, 0x100002e8, 4), (const, 0x3, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3aa430 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff40, 3) (stack, 0xffffffffffffff42, 1), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x3aa430 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff43, 1), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x3aa430 | 224 |
| expr_449 | ExprNode | (unique, 0x100002d8, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3aa430 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff42, 1) (unique, 0x10000119, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x3aa434 | 226 |
| expr_453 | ExprNode | (register, 0x4058, 8) (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | store | 0x3aa438 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x3aa438 | 228 |
| expr_457 | ExprNode | (unique, 0x74900, 1) (unique, 0x4a500, 2), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3aa438 | 229 |
| expr_459 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3aa438 | 230 |
| expr_461 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3aa438 | 231 |
| expr_463 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x3aa438 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff3c, 1) (unique, 0x100002ec, 1), (unique, 0x74700, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x3aa438 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff3d, 1) (unique, 0x100002ed, 1), (unique, 0x74700, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x3aa438 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff3e, 1) (unique, 0x4a100, 1), (unique, 0x10000113, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x3aa438 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (const, 0x123, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3aa438 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (unique, 0x747... | — | — |
| stmt_474 | StmtNode | assignment | 0x3aa438 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x123, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3aa438 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3aa290 | (unique, 0x10000075, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000075, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3aa294 | (unique, 0x100002ee, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x100002ee, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 2 | 0x3aa294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3aa294 | (unique, 0xc200, 8) = cast((unique, 0x100002ee, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ee, 8) | inferred |
| 4 | 0x3aa2a8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 5 | 0x3aa2a8 | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3aa2ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000013e, 8) | exact |
| 7 | 0x3aa2ac | (unique, 0x1000013e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3aa2b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x3aa2b0 | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x3aa2b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 11 | 0x3aa2b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 12 | 0x3aa2b8 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x8, 1) | inferred |
| 13 | 0x3aa2bc | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 14 | 0x3aa2c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3aa2c4 | (unique, 0x3b500, 8) = copy((const, 0xa, 8)) | (unique, 0x3b500, 8) | (const, 0xa, 8) | inferred |
| 16 | 0x3aa2c4 | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 17 | 0x3aa2c8 | (register, 0x4000, 4) = (ram, 0x32c930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32c930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 18 | 0x3aa2c8 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x53, 4) | inferred |
| 19 | 0x3aa2c8 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x53, 4) | inferred |
| 20 | 0x3aa2c8 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x53, 4) | inferred |
| 21 | 0x3aa2c8 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x53, 4) | inferred |
| 22 | 0x3aa2c8 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x53, 4) | inferred |
| 23 | 0x3aa2c8 | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0x53, 4) | inferred |
| 24 | 0x3aa2c8 | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0x53, 4) | inferred |
| 25 | 0x3aa2c8 | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0x53, 4) | inferred |
| 26 | 0x3aa2c8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x53, 4) | inferred |
| 27 | 0x3aa2c8 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x53, 4) | inferred |
| 28 | 0x3aa2d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3aa2d0 | if ((unique, 0x31500, 1)) goto (ram, 0x3aa500, 1) |  | (ram, 0x3aa500, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x3aa2d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3aa2d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3aa354, 1) |  | (ram, 0x3aa354, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x3aa2d8 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | exact |
| 33 | 0x3aa2d8 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 34 | 0x3aa2e8 | (unique, 0x51700, 8) = int_mult((unique, 0x3b500, 8), (register, 0x40c0, 8)) | (unique, 0x51700, 8) | (unique, 0x3b500, 8), (register, 0x40c0, 8) | inferred |
| 35 | 0x3aa2e8 | (register, 0x4040, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 36 | 0x3aa2f0 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 37 | 0x3aa2f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 38 | 0x3aa2f4 | (unique, 0x1000028e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x1000028e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 39 | 0x3aa2f4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000028e, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028e, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3aa304 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 41 | 0x3aa310 | (unique, 0x10000109, 1) = subpiece((unique, 0x1000029e, 8), (const, 0x0, 4)) | (unique, 0x10000109, 1) | (unique, 0x1000029e, 8), (const, 0x0, 4) | inferred |
| 42 | 0x3aa310 | (unique, 0x1000029e, 8) = int_right((unique, 0x100002f6, 8), (const, 0x18, 4)) | (unique, 0x1000029e, 8) | (unique, 0x100002f6, 8), (const, 0x18, 4) | inferred |
| 43 | 0x3aa310 | (unique, 0x100002f6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002f6, 8) | (register, 0x4040, 8) | inferred |
| 44 | 0x3aa314 | (unique, 0x1000010b, 1) = subpiece((unique, 0x100002a6, 8), (const, 0x0, 4)) | (unique, 0x1000010b, 1) | (unique, 0x100002a6, 8), (const, 0x0, 4) | inferred |
| 45 | 0x3aa314 | (unique, 0x100002a6, 8) = int_right((unique, 0x100002fe, 8), (const, 0x10, 4)) | (unique, 0x100002a6, 8) | (unique, 0x100002fe, 8), (const, 0x10, 4) | inferred |
| 46 | 0x3aa314 | (unique, 0x100002fe, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002fe, 8) | (register, 0x4040, 8) | inferred |
| 47 | 0x3aa318 | (unique, 0x1000010d, 1) = subpiece((unique, 0x100002ae, 8), (const, 0x0, 4)) | (unique, 0x1000010d, 1) | (unique, 0x100002ae, 8), (const, 0x0, 4) | inferred |
| 48 | 0x3aa318 | (unique, 0x100002ae, 8) = int_right((unique, 0x10000306, 8), (const, 0x8, 4)) | (unique, 0x100002ae, 8) | (unique, 0x10000306, 8), (const, 0x8, 4) | inferred |
| 49 | 0x3aa318 | (unique, 0x10000306, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000306, 8) | (register, 0x4040, 8) | inferred |
| 50 | 0x3aa31c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 51 | 0x3aa320 | (unique, 0x100002b6, 8) = (const, 0x10000000, 4)((const, 0x1d98cb75003aa320, 8)) | (unique, 0x100002b6, 8) | (const, 0x10000000, 4), (const, 0x1d98cb75003aa320, 8) | inferred |
| 52 | 0x3aa320 | (const, 0x10000003, 4)((unique, 0x100002c6, 8), (unique, 0x100002b6, 8), (const, 0x4, 4)) |  | (const, 0x10000003, 4), (unique, 0x100002c6, 8), (unique, 0x100002b... | inferred |
| 53 | 0x3aa320 | (unique, 0x100002be, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x100002be, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 54 | 0x3aa320 | (unique, 0x100002c6, 8) = ptradd((unique, 0x100002be, 8), (const, 0x4, 4), (const, 0x1, 4)) | (unique, 0x100002c6, 8) | (unique, 0x100002be, 8), (const, 0x4, 4), (const, 0x1, 4) | inferred |
| 55 | 0x3aa320 | (stack, 0xffffffffffffff40, 4) = indirect((const, 0x0, 4), (const, 0x6b0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4), (const, 0x6b0, 4) | inferred |
| 56 | 0x3aa324 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 57 | 0x3aa324 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x95, 4) | inferred |
| 58 | 0x3aa324 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x95, 4) | inferred |
| 59 | 0x3aa324 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x95, 4) | inferred |
| 60 | 0x3aa324 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x95, 4) | inferred |
| 61 | 0x3aa324 | (stack, 0xffffffffffffff3c, 1) = indirect((unique, 0x10000109, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffff3c, 1) | (unique, 0x10000109, 1), (const, 0x95, 4) | inferred |
| 62 | 0x3aa324 | (stack, 0xffffffffffffff3d, 1) = indirect((unique, 0x1000010b, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffff3d, 1) | (unique, 0x1000010b, 1), (const, 0x95, 4) | inferred |
| 63 | 0x3aa324 | (stack, 0xffffffffffffff3e, 1) = indirect((unique, 0x1000010d, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffff3e, 1) | (unique, 0x1000010d, 1), (const, 0x95, 4) | inferred |
| 64 | 0x3aa324 | (stack, 0xffffffffffffff3f, 1) = indirect((unique, 0x74700, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffff3f, 1) | (unique, 0x74700, 1), (const, 0x95, 4) | inferred |
| 65 | 0x3aa324 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x95, 4) | inferred |
| 66 | 0x3aa324 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x95, 4) | inferred |
| 67 | 0x3aa334 | *((unique, 0xc000, 8)) = (const, 0x73504c54, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x73504c54, 4) | exact |
| 68 | 0x3aa334 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 69 | 0x3aa338 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x3aa338 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x9e, 4) | inferred |
| 71 | 0x3aa338 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x9e, 4) | inferred |
| 72 | 0x3aa338 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x9e, 4) | inferred |
| 73 | 0x3aa338 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x9e, 4) | inferred |
| 74 | 0x3aa338 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x9e, 4) | inferred |
| 75 | 0x3aa338 | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0x9e, 4) | inferred |
| 76 | 0x3aa338 | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0x9e, 4) | inferred |
| 77 | 0x3aa338 | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0x9e, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0x9e, 4) | inferred |
| 78 | 0x3aa338 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x9e, 4) | inferred |
| 79 | 0x3aa338 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9e, 4) | inferred |
| 80 | 0x3aa348 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 81 | 0x3aa348 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0xa3, 4) | inferred |
| 82 | 0x3aa348 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0xa3, 4) | inferred |
| 83 | 0x3aa348 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0xa3, 4) | inferred |
| 84 | 0x3aa348 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0xa3, 4) | inferred |
| 85 | 0x3aa348 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0xa3, 4) | inferred |
| 86 | 0x3aa348 | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0xa3, 4) | inferred |
| 87 | 0x3aa348 | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0xa3, 4) | inferred |
| 88 | 0x3aa348 | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0xa3, 4) | inferred |
| 89 | 0x3aa348 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xa3, 4) | inferred |
| 90 | 0x3aa348 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa3, 4) | inferred |
| 91 | 0x3aa350 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 92 | 0x3aa350 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 93 | 0x3aa358 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 94 | 0x3aa358 | (register, 0x40b8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b8, 8) | (unique, 0x22f00, 4) | inferred |
| 95 | 0x3aa35c | (unique, 0x31500, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 96 | 0x3aa35c | if ((unique, 0x31500, 1)) goto (ram, 0x3aa380, 1) |  | (ram, 0x3aa380, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x3aa360 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 98 | 0x3aa36c | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40b8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 99 | 0x3aa36c | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0xbc, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0xbc, 4) | inferred |
| 100 | 0x3aa36c | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0xbc, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0xbc, 4) | inferred |
| 101 | 0x3aa36c | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0xbc, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0xbc, 4) | inferred |
| 102 | 0x3aa36c | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0xbc, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0xbc, 4) | inferred |
| 103 | 0x3aa36c | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0xbc, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0xbc, 4) | inferred |
| 104 | 0x3aa36c | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0xbc, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0xbc, 4) | inferred |
| 105 | 0x3aa36c | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0xbc, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0xbc, 4) | inferred |
| 106 | 0x3aa36c | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0xbc, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0xbc, 4) | inferred |
| 107 | 0x3aa36c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xbc, 4) | inferred |
| 108 | 0x3aa36c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbc, 4) | inferred |
| 109 | 0x3aa370 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 110 | 0x3aa37c | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40b8, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 111 | 0x3aa37c | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0xc7, 4) | inferred |
| 112 | 0x3aa37c | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0xc7, 4) | inferred |
| 113 | 0x3aa37c | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0xc7, 4) | inferred |
| 114 | 0x3aa37c | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0xc7, 4) | inferred |
| 115 | 0x3aa37c | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0xc7, 4) | inferred |
| 116 | 0x3aa37c | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0xc7, 4) | inferred |
| 117 | 0x3aa37c | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0xc7, 4) | inferred |
| 118 | 0x3aa37c | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0xc7, 4) | inferred |
| 119 | 0x3aa37c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xc7, 4) | inferred |
| 120 | 0x3aa37c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc7, 4) | inferred |
| 121 | 0x3aa380 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3aa380 | if ((unique, 0x31600, 1)) goto (ram, 0x3aa3a4, 1) |  | (ram, 0x3aa3a4, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x3aa380 | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1), (st... | inferred |
| 124 | 0x3aa380 | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1), (st... | inferred |
| 125 | 0x3aa380 | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1), (st... | inferred |
| 126 | 0x3aa380 | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1), (st... | inferred |
| 127 | 0x3aa380 | (stack, 0xffffffffffffff3c, 1) = phi((stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1), (st... | inferred |
| 128 | 0x3aa380 | (stack, 0xffffffffffffff3d, 1) = phi((stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1), (st... | inferred |
| 129 | 0x3aa380 | (stack, 0xffffffffffffff3e, 1) = phi((stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1), (st... | inferred |
| 130 | 0x3aa380 | (stack, 0xffffffffffffff3f, 1) = phi((stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1), (st... | inferred |
| 131 | 0x3aa380 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 132 | 0x3aa380 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 133 | 0x3aa390 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x1, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 134 | 0x3aa390 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0xce, 4) | inferred |
| 135 | 0x3aa390 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0xce, 4) | inferred |
| 136 | 0x3aa390 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0xce, 4) | inferred |
| 137 | 0x3aa390 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0xce, 4) | inferred |
| 138 | 0x3aa390 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0xce, 4) | inferred |
| 139 | 0x3aa390 | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0xce, 4) | inferred |
| 140 | 0x3aa390 | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0xce, 4) | inferred |
| 141 | 0x3aa390 | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0xce, 4) | inferred |
| 142 | 0x3aa390 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xce, 4) | inferred |
| 143 | 0x3aa390 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xce, 4) | inferred |
| 144 | 0x3aa3a0 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x1, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 145 | 0x3aa3a0 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0xd3, 4) | inferred |
| 146 | 0x3aa3a0 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0xd3, 4) | inferred |
| 147 | 0x3aa3a0 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0xd3, 4) | inferred |
| 148 | 0x3aa3a0 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0xd3, 4) | inferred |
| 149 | 0x3aa3a0 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0xd3, 4) | inferred |
| 150 | 0x3aa3a0 | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0xd3, 4) | inferred |
| 151 | 0x3aa3a0 | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0xd3, 4) | inferred |
| 152 | 0x3aa3a0 | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0xd3, 4) | inferred |
| 153 | 0x3aa3a0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xd3, 4) | inferred |
| 154 | 0x3aa3a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | inferred |
| 155 | 0x3aa3a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x3aa3a4 | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1) | inferred |
| 157 | 0x3aa3a4 | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1) | inferred |
| 158 | 0x3aa3a4 | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1) | inferred |
| 159 | 0x3aa3a4 | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1) | inferred |
| 160 | 0x3aa3a4 | (stack, 0xffffffffffffff3c, 1) = phi((stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1) | inferred |
| 161 | 0x3aa3a4 | (stack, 0xffffffffffffff3d, 1) = phi((stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1) | inferred |
| 162 | 0x3aa3a4 | (stack, 0xffffffffffffff3e, 1) = phi((stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1) | inferred |
| 163 | 0x3aa3a4 | (stack, 0xffffffffffffff3f, 1) = phi((stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1) | inferred |
| 164 | 0x3aa3a4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 165 | 0x3aa3a4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 166 | 0x3aa3a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 167 | 0x3aa3ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 168 | 0x3aa3ac | if ((unique, 0x2400, 1)) goto (ram, 0x3aa494, 1) |  | (ram, 0x3aa494, 1), (unique, 0x2400, 1) | inferred |
| 169 | 0x3aa3b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x3aa3b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 171 | 0x3aa3bc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 172 | 0x3aa3c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 173 | 0x3aa3c0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 174 | 0x3aa3c0 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 175 | 0x3aa3c0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 176 | 0x3aa3c0 | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1) | inferred |
| 177 | 0x3aa3c0 | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1) | inferred |
| 178 | 0x3aa3c0 | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1) | inferred |
| 179 | 0x3aa3c0 | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1) | inferred |
| 180 | 0x3aa3c0 | (stack, 0xffffffffffffff3f, 1) = phi((stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1) | inferred |
| 181 | 0x3aa3c0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 182 | 0x3aa3c0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 183 | 0x3aa3c0 | (unique, 0x100002e8, 4) = copy((stack, 0xffffffffffffff40, 4)) | (unique, 0x100002e8, 4) | (stack, 0xffffffffffffff40, 4) | inferred |
| 184 | 0x3aa3c8 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 185 | 0x3aa3c8 | (unique, 0x1000030e, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0x1000030e, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 186 | 0x3aa3c8 | (unique, 0x100001be, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 187 | 0x3aa3c8 | (register, 0x40d8, 8) = cast((unique, 0x1000030e, 8)) | (register, 0x40d8, 8) | (unique, 0x1000030e, 8) | inferred |
| 188 | 0x3aa3cc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 189 | 0x3aa3d0 | if ((register, 0x108, 1)) goto (ram, 0x3aa3f8, 1) |  | (ram, 0x3aa3f8, 1), (register, 0x108, 1) | inferred |
| 190 | 0x3aa3d0 | (unique, 0x74700, 1) = subpiece((unique, 0x4a700, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a700, 2), (const, 0x0, 4) | inferred |
| 191 | 0x3aa3d8 | (unique, 0x100002ce, 2) = *((const, 0x1b1, 4)) | (unique, 0x100002ce, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 192 | 0x3aa3d8 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 193 | 0x3aa3d8 | (unique, 0x4d400, 1) = subpiece((unique, 0x100002ce, 2), (const, 0x0, 4)) | (unique, 0x4d400, 1) | (unique, 0x100002ce, 2), (const, 0x0, 4) | inferred |
| 194 | 0x3aa3dc | (register, 0x4060, 8) = copy((const, 0x3, 8)) | (register, 0x4060, 8) | (const, 0x3, 8) | inferred |
| 195 | 0x3aa3e0 | (register, 0x4058, 8) = copy((const, 0x4, 8)) | (register, 0x4058, 8) | (const, 0x4, 8) | inferred |
| 196 | 0x3aa3e8 | (unique, 0x100002d0, 2) = *((const, 0x1b1, 4)) | (unique, 0x100002d0, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 197 | 0x3aa3e8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002d0, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002d0, 2), (const, 0x0, 4) | inferred |
| 198 | 0x3aa3f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 199 | 0x3aa3f0 | (unique, 0xbe00, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 200 | 0x3aa3f4 | branch((ram, 0x3aa438, 1)) |  | (ram, 0x3aa438, 1) | inferred |
| 201 | 0x3aa3f4 | (unique, 0x100002ec, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100002ec, 1) | (unique, 0x74700, 1) | inferred |
| 202 | 0x3aa3f4 | (unique, 0x100002ed, 1) = copy((unique, 0x4d400, 1)) | (unique, 0x100002ed, 1) | (unique, 0x4d400, 1) | inferred |
| 203 | 0x3aa3fc | (unique, 0x74700, 1) = subpiece((unique, 0x100002d2, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100002d2, 2), (const, 0x0, 4) | inferred |
| 204 | 0x3aa3fc | (unique, 0x100002d2, 2) = int_right((unique, 0x4a700, 2), (const, 0x8, 4)) | (unique, 0x100002d2, 2) | (unique, 0x4a700, 2), (const, 0x8, 4) | inferred |
| 205 | 0x3aa404 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 206 | 0x3aa404 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 207 | 0x3aa408 | (register, 0x4060, 8) = copy((const, 0x7, 8)) | (register, 0x4060, 8) | (const, 0x7, 8) | inferred |
| 208 | 0x3aa410 | (unique, 0x10000113, 1) = subpiece((unique, 0x100002d4, 2), (const, 0x0, 4)) | (unique, 0x10000113, 1) | (unique, 0x100002d4, 2), (const, 0x0, 4) | inferred |
| 209 | 0x3aa410 | (unique, 0x100002d4, 2) = int_right((unique, 0x4d600, 2), (const, 0x8, 4)) | (unique, 0x100002d4, 2) | (unique, 0x4d600, 2), (const, 0x8, 4) | inferred |
| 210 | 0x3aa414 | (unique, 0x74700, 1) = subpiece((unique, 0x4d600, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4d600, 2), (const, 0x0, 4) | inferred |
| 211 | 0x3aa418 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 212 | 0x3aa420 | (unique, 0x10000116, 1) = subpiece((unique, 0x100002d6, 2), (const, 0x0, 4)) | (unique, 0x10000116, 1) | (unique, 0x100002d6, 2), (const, 0x0, 4) | inferred |
| 213 | 0x3aa420 | (unique, 0x100002d6, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x100002d6, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 214 | 0x3aa424 | (unique, 0x74700, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 215 | 0x3aa424 | (stack, 0xffffffffffffff40, 2) = piece((stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff40, 1)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff40, 1) | inferred |
| 216 | 0x3aa424 | (stack, 0xffffffffffffff41, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffff41, 1) | (unique, 0x74700, 1) | inferred |
| 217 | 0x3aa424 | (stack, 0xffffffffffffff40, 1) = copy((unique, 0x10000116, 1)) | (stack, 0xffffffffffffff40, 1) | (unique, 0x10000116, 1) | inferred |
| 218 | 0x3aa428 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 219 | 0x3aa428 | (unique, 0xbe00, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 220 | 0x3aa430 | (unique, 0x10000119, 1) = subpiece((unique, 0x100002d8, 2), (const, 0x0, 4)) | (unique, 0x10000119, 1) | (unique, 0x100002d8, 2), (const, 0x0, 4) | inferred |
| 221 | 0x3aa430 | (stack, 0xffffffffffffff43, 1) = subpiece((unique, 0x100002e8, 4), (const, 0x3, 4)) | (stack, 0xffffffffffffff43, 1) | (unique, 0x100002e8, 4), (const, 0x3, 4) | inferred |
| 222 | 0x3aa430 | (stack, 0xffffffffffffff40, 3) = piece((stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff40, 2)) | (stack, 0xffffffffffffff40, 3) | (stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff40, 2) | inferred |
| 223 | 0x3aa430 | (stack, 0xffffffffffffff40, 4) = piece((stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff40, 3)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff40, 3) | inferred |
| 224 | 0x3aa430 | (unique, 0x100002d8, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x100002d8, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 225 | 0x3aa430 | (stack, 0xffffffffffffff42, 1) = copy((unique, 0x10000119, 1)) | (stack, 0xffffffffffffff42, 1) | (unique, 0x10000119, 1) | inferred |
| 226 | 0x3aa434 | (register, 0x4058, 8) = copy((const, 0x8, 8)) | (register, 0x4058, 8) | (const, 0x8, 8) | inferred |
| 227 | 0x3aa438 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 228 | 0x3aa438 | (unique, 0x74900, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 229 | 0x3aa438 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 230 | 0x3aa438 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 231 | 0x3aa438 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 232 | 0x3aa438 | (stack, 0xffffffffffffff3c, 1) = phi((unique, 0x100002ec, 1), (unique, 0x74700, 1)) | (stack, 0xffffffffffffff3c, 1) | (unique, 0x100002ec, 1), (unique, 0x74700, 1) | inferred |
| 233 | 0x3aa438 | (stack, 0xffffffffffffff3d, 1) = phi((unique, 0x100002ed, 1), (unique, 0x74700, 1)) | (stack, 0xffffffffffffff3d, 1) | (unique, 0x100002ed, 1), (unique, 0x74700, 1) | inferred |
| 234 | 0x3aa438 | (stack, 0xffffffffffffff3e, 1) = phi((unique, 0x4a100, 1), (unique, 0x10000113, 1)) | (stack, 0xffffffffffffff3e, 1) | (unique, 0x4a100, 1), (unique, 0x10000113, 1) | inferred |
| 235 | 0x3aa438 | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0x123, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0x123, 4) | inferred |
| 236 | 0x3aa438 | (stack, 0xffffffffffffff3f, 1) = phi((stack, 0xffffffffffffff3f, 1), (unique, 0x74700, 1)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (unique, 0x74700, 1) | inferred |
| 237 | 0x3aa438 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x123, 4) | inferred |
| 238 | 0x3aa438 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 239 | 0x3aa438 | (unique, 0x100001ee, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x100001ee, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 240 | 0x3aa438 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ee, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ee, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 241 | 0x3aa43c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 242 | 0x3aa43c | (unique, 0xbe00, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 243 | 0x3aa440 | (unique, 0x1000020e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x1000020e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 244 | 0x3aa440 | (unique, 0x24100, 8) = ptradd((unique, 0x1000020e, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000020e, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 245 | 0x3aa448 | *((unique, 0x24100, 8)) = (unique, 0x1000011c, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000011c, 1) | exact |
| 246 | 0x3aa448 | (unique, 0x1000011c, 1) = subpiece((unique, 0x100002da, 2), (const, 0x0, 4)) | (unique, 0x1000011c, 1) | (unique, 0x100002da, 2), (const, 0x0, 4) | inferred |
| 247 | 0x3aa448 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x132, 4) | inferred |
| 248 | 0x3aa448 | (unique, 0x100002da, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x100002da, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 249 | 0x3aa44c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 250 | 0x3aa44c | (unique, 0x74700, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 251 | 0x3aa44c | (unique, 0x10000276, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x10000276, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 252 | 0x3aa44c | (unique, 0x1000027e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x1000027e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 253 | 0x3aa44c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000027e, 8), (unique, 0x10000276, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027e, 8), (unique, 0x10000276, 8), (const, 0x1, 8) | inferred |
| 254 | 0x3aa450 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x3aa450 | if ((unique, 0x31600, 1)) goto (ram, 0x3aa480, 1) |  | (ram, 0x3aa480, 1), (unique, 0x31600, 1) | inferred |
| 256 | 0x3aa454 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 257 | 0x3aa460 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 258 | 0x3aa460 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x142, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x142, 4) | inferred |
| 259 | 0x3aa460 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x142, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x142, 4) | inferred |
| 260 | 0x3aa460 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x142, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x142, 4) | inferred |
| 261 | 0x3aa460 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x142, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x142, 4) | inferred |
| 262 | 0x3aa460 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x142, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x142, 4) | inferred |
| 263 | 0x3aa460 | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0x142, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0x142, 4) | inferred |
| 264 | 0x3aa460 | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0x142, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0x142, 4) | inferred |
| 265 | 0x3aa460 | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0x142, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0x142, 4) | inferred |
| 266 | 0x3aa460 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x142, 4) | inferred |
| 267 | 0x3aa460 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x142, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x142, 4) | inferred |
| 268 | 0x3aa464 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 269 | 0x3aa470 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 270 | 0x3aa470 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x14d, 4) | inferred |
| 271 | 0x3aa470 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x14d, 4) | inferred |
| 272 | 0x3aa470 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x14d, 4) | inferred |
| 273 | 0x3aa470 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x14d, 4) | inferred |
| 274 | 0x3aa470 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x14d, 4) | inferred |
| 275 | 0x3aa470 | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0x14d, 4) | inferred |
| 276 | 0x3aa470 | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0x14d, 4) | inferred |
| 277 | 0x3aa470 | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0x14d, 4) | inferred |
| 278 | 0x3aa470 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x14d, 4) | inferred |
| 279 | 0x3aa470 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14d, 4) | inferred |
| 280 | 0x3aa474 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x3aa474 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 282 | 0x3aa478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 283 | 0x3aa478 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 284 | 0x3aa480 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 285 | 0x3aa480 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 286 | 0x3aa480 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 287 | 0x3aa480 | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1) | inferred |
| 288 | 0x3aa480 | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1) | inferred |
| 289 | 0x3aa480 | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1) | inferred |
| 290 | 0x3aa480 | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1) | inferred |
| 291 | 0x3aa480 | (stack, 0xffffffffffffff3c, 1) = phi((stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1) | inferred |
| 292 | 0x3aa480 | (stack, 0xffffffffffffff3d, 1) = phi((stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1) | inferred |
| 293 | 0x3aa480 | (stack, 0xffffffffffffff3e, 1) = phi((stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1) | inferred |
| 294 | 0x3aa480 | (stack, 0xffffffffffffff3f, 1) = phi((stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1) | inferred |
| 295 | 0x3aa480 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 296 | 0x3aa480 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 297 | 0x3aa480 | (register, 0x4050, 8) = ptradd((register, 0x4048, 8), (unique, 0x6db00, 8), (const, 0xa, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (unique, 0x6db00, 8), (const, 0xa, 8) | inferred |
| 298 | 0x3aa484 | (unique, 0x10000316, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000316, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 299 | 0x3aa484 | (unique, 0x23700, 8) = cast((unique, 0x10000316, 8)) | (unique, 0x23700, 8) | (unique, 0x10000316, 8) | inferred |
| 300 | 0x3aa488 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 301 | 0x3aa48c | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 302 | 0x3aa490 | if ((register, 0x105, 1)) goto (ram, 0x3aa3c0, 1) |  | (ram, 0x3aa3c0, 1), (register, 0x105, 1) | inferred |
| 303 | 0x3aa494 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x3aa494 | if ((unique, 0x31600, 1)) goto (ram, 0x3aa4d0, 1) |  | (ram, 0x3aa4d0, 1), (unique, 0x31600, 1) | inferred |
| 305 | 0x3aa494 | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1) | inferred |
| 306 | 0x3aa494 | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1) | inferred |
| 307 | 0x3aa494 | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1) | inferred |
| 308 | 0x3aa494 | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1) | inferred |
| 309 | 0x3aa494 | (stack, 0xffffffffffffff3c, 1) = phi((stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1) | inferred |
| 310 | 0x3aa494 | (stack, 0xffffffffffffff3d, 1) = phi((stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1) | inferred |
| 311 | 0x3aa494 | (stack, 0xffffffffffffff3e, 1) = phi((stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1) | inferred |
| 312 | 0x3aa494 | (stack, 0xffffffffffffff3f, 1) = phi((stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1) | inferred |
| 313 | 0x3aa494 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 314 | 0x3aa494 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 315 | 0x3aa498 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 316 | 0x3aa498 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 317 | 0x3aa4a0 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 318 | 0x3aa4a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 319 | 0x3aa4a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 320 | 0x3aa4bc | (unique, 0x74700, 1) = subpiece((unique, 0x100002dc, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100002dc, 4), (const, 0x0, 4) | inferred |
| 321 | 0x3aa4bc | (unique, 0x100002dc, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x100002dc, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 322 | 0x3aa4c0 | (unique, 0x74700, 1) = subpiece((unique, 0x100002e0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100002e0, 4), (const, 0x0, 4) | inferred |
| 323 | 0x3aa4c0 | (unique, 0x100002e0, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x100002e0, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 324 | 0x3aa4c4 | (unique, 0x74700, 1) = subpiece((unique, 0x100002e4, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100002e4, 4), (const, 0x0, 4) | inferred |
| 325 | 0x3aa4c4 | (unique, 0x100002e4, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x100002e4, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 326 | 0x3aa4c8 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 327 | 0x3aa4cc | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 328 | 0x3aa4cc | (stack, 0xffffffffffffff38, 1) = indirect((unique, 0x74700, 1), (const, 0x194, 4)) | (stack, 0xffffffffffffff38, 1) | (unique, 0x74700, 1), (const, 0x194, 4) | inferred |
| 329 | 0x3aa4cc | (stack, 0xffffffffffffff39, 1) = indirect((unique, 0x74700, 1), (const, 0x194, 4)) | (stack, 0xffffffffffffff39, 1) | (unique, 0x74700, 1), (const, 0x194, 4) | inferred |
| 330 | 0x3aa4cc | (stack, 0xffffffffffffff3a, 1) = indirect((unique, 0x74700, 1), (const, 0x194, 4)) | (stack, 0xffffffffffffff3a, 1) | (unique, 0x74700, 1), (const, 0x194, 4) | inferred |
| 331 | 0x3aa4cc | (stack, 0xffffffffffffff3b, 1) = indirect((unique, 0x74700, 1), (const, 0x194, 4)) | (stack, 0xffffffffffffff3b, 1) | (unique, 0x74700, 1), (const, 0x194, 4) | inferred |
| 332 | 0x3aa4cc | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x194, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x194, 4) | inferred |
| 333 | 0x3aa4cc | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0x194, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0x194, 4) | inferred |
| 334 | 0x3aa4cc | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0x194, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0x194, 4) | inferred |
| 335 | 0x3aa4cc | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0x194, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0x194, 4) | inferred |
| 336 | 0x3aa4cc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x194, 4) | inferred |
| 337 | 0x3aa4cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x194, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x194, 4) | inferred |
| 338 | 0x3aa4d0 | (unique, 0x1000031e, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x1000031e, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 339 | 0x3aa4d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x3aa4d0 | (stack, 0xffffffffffffff38, 1) = phi((stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1) | inferred |
| 341 | 0x3aa4d0 | (stack, 0xffffffffffffff39, 1) = phi((stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1) | inferred |
| 342 | 0x3aa4d0 | (stack, 0xffffffffffffff3a, 1) = phi((stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1) | inferred |
| 343 | 0x3aa4d0 | (stack, 0xffffffffffffff3b, 1) = phi((stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1) | inferred |
| 344 | 0x3aa4d0 | (stack, 0xffffffffffffff3c, 1) = phi((stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1) | inferred |
| 345 | 0x3aa4d0 | (stack, 0xffffffffffffff3d, 1) = phi((stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1) | inferred |
| 346 | 0x3aa4d0 | (stack, 0xffffffffffffff3e, 1) = phi((stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1) | inferred |
| 347 | 0x3aa4d0 | (stack, 0xffffffffffffff3f, 1) = phi((stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1) | inferred |
| 348 | 0x3aa4d0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 349 | 0x3aa4d0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 350 | 0x3aa4d0 | (unique, 0xc200, 8) = cast((unique, 0x1000031e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031e, 8) | inferred |
| 351 | 0x3aa4d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 352 | 0x3aa4dc | if ((register, 0x108, 1)) goto (ram, 0x3aa510, 1) |  | (ram, 0x3aa510, 1), (register, 0x108, 1) | inferred |
| 353 | 0x3aa4fc | return  |  | (const, 0x0, 8) | inferred |
| 354 | 0x3aa50c | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000012e, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000012e, 8) | inferred |
| 355 | 0x3aa50c | return  |  | (const, 0x1, 4) | inferred |
| 356 | 0x3aa50c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x205, 4) | inferred |
| 357 | 0x3aa50c | (unique, 0x1000012e, 8) = copy((const, 0x8185cb, 8)) | (unique, 0x1000012e, 8) | (const, 0x8185cb, 8) | inferred |
| 358 | 0x3aa510 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 359 | 0x3aa510 | return  |  | (const, 0x1, 4) | inferred |
| 360 | 0x3aa510 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x1ce, 4) | inferred |
| 361 | 0x3aa510 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x1ce, 4) | inferred |
| 362 | 0x3aa510 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x1ce, 4) | inferred |
| 363 | 0x3aa510 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x1ce, 4) | inferred |
| 364 | 0x3aa510 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x1ce, 4) | inferred |
| 365 | 0x3aa510 | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0x1ce, 4) | inferred |
| 366 | 0x3aa510 | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0x1ce, 4) | inferred |
| 367 | 0x3aa510 | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0x1ce, 4) | inferred |
| 368 | 0x3aa510 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1ce, 4) | inferred |
| 369 | 0x3aa510 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ce, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -200 | local_c8 | undefined1 | local | 0 | 0 | 0 |
| -199 | local_c7 | undefined1 | local | 0 | 0 | 0 |
| -198 | local_c6 | undefined1 | local | 0 | 0 | 0 |
| -197 | local_c5 | undefined1 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined1 | local | 0 | 0 | 0 |
| -195 | local_c3 | undefined1 | local | 0 | 0 | 0 |
| -194 | local_c2 | undefined1 | local | 0 | 0 | 0 |
| -193 | local_c1 | undefined1 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3aa270\n0x3aa2c4"]
    BB1["Block 1\n0x3aa2c4\n0x3aa2c4"]
    BB2["Block 2\n0x3aa2c4\n0x3aa2d0"]
    BB3["Block 3\n0x3aa500\n0x3aa50c"]
    BB4["Block 4\n0x3aa2d4\n0x3aa2d4"]
    BB5["Block 5\n0x3aa2d8\n0x3aa35c"]
    BB6["Block 6\n0x3aa360\n0x3aa37c"]
    BB7["Block 7\n0x3aa380\n0x3aa380"]
    BB8["Block 8\n0x3aa384\n0x3aa3a0"]
    BB9["Block 9\n0x3aa3a4\n0x3aa3ac"]
    BB10["Block 10\n0x3aa3b0\n0x3aa3bc"]
    BB11["Block 11\n0x3aa3c0\n0x3aa3d0"]
    BB12["Block 12\n0x3aa3f8\n0x3aa434"]
    BB13["Block 13\n0x3aa3d4\n0x3aa3f4"]
    BB14["Block 14\n0x3aa438\n0x3aa450"]
    BB15["Block 15\n0x3aa454\n0x3aa478"]
    BB16["Block 16\n0x3aa480\n0x3aa490"]
    BB17["Block 17\n0x3aa494\n0x3aa494"]
    BB18["Block 18\n0x3aa498\n0x3aa4cc"]
    BB19["Block 19\n0x3aa4d0\n0x3aa4dc"]
    BB20["Block 20\n0x3aa4e0\n0x3aa4fc"]
    BB21["Block 21\n0x3aa510\n0x3aa510"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3aa270 | 0x3aa2c4 | 0 | 2 |
| 1 | 0x3aa2c4 | 0x3aa2c4 | 1 | 1 |
| 2 | 0x3aa2c4 | 0x3aa2d0 | 2 | 2 |
| 3 | 0x3aa500 | 0x3aa50c | 1 | 0 |
| 4 | 0x3aa2d4 | 0x3aa2d4 | 1 | 2 |
| 5 | 0x3aa2d8 | 0x3aa35c | 1 | 2 |
| 6 | 0x3aa360 | 0x3aa37c | 1 | 1 |
| 7 | 0x3aa380 | 0x3aa380 | 3 | 2 |
| 8 | 0x3aa384 | 0x3aa3a0 | 1 | 1 |
| 9 | 0x3aa3a4 | 0x3aa3ac | 2 | 2 |
| 10 | 0x3aa3b0 | 0x3aa3bc | 1 | 1 |
| 11 | 0x3aa3c0 | 0x3aa3d0 | 2 | 2 |
| 12 | 0x3aa3f8 | 0x3aa434 | 1 | 1 |
| 13 | 0x3aa3d4 | 0x3aa3f4 | 1 | 1 |
| 14 | 0x3aa438 | 0x3aa450 | 2 | 2 |
| 15 | 0x3aa454 | 0x3aa478 | 1 | 1 |
| 16 | 0x3aa480 | 0x3aa490 | 2 | 2 |
| 17 | 0x3aa494 | 0x3aa494 | 2 | 2 |
| 18 | 0x3aa498 | 0x3aa4cc | 1 | 1 |
| 19 | 0x3aa4d0 | 0x3aa4dc | 2 | 2 |
| 20 | 0x3aa4e0 | 0x3aa4fc | 1 | 0 |
| 21 | 0x3aa510 | 0x3aa510 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3aa270\n0x3aa2d3"]
    BB1["Block 1\n0x3aa2d4\n0x3aa2d7"]
    BB2["Block 2\n0x3aa2d8\n0x3aa353"]
    BB3["Block 3\n0x3aa354\n0x3aa357"]
    BB4["Block 4\n0x3aa358\n0x3aa35f"]
    BB5["Block 5\n0x3aa360\n0x3aa37f"]
    BB6["Block 6\n0x3aa380\n0x3aa383"]
    BB7["Block 7\n0x3aa384\n0x3aa3a3"]
    BB8["Block 8\n0x3aa3a4\n0x3aa3af"]
    BB9["Block 9\n0x3aa3b0\n0x3aa3bf"]
    BB10["Block 10\n0x3aa3c0\n0x3aa3d3"]
    BB11["Block 11\n0x3aa3d4\n0x3aa3f7"]
    BB12["Block 12\n0x3aa3f8\n0x3aa437"]
    BB13["Block 13\n0x3aa438\n0x3aa453"]
    BB14["Block 14\n0x3aa454\n0x3aa47f"]
    BB15["Block 15\n0x3aa480\n0x3aa493"]
    BB16["Block 16\n0x3aa494\n0x3aa497"]
    BB17["Block 17\n0x3aa498\n0x3aa4cf"]
    BB18["Block 18\n0x3aa4d0\n0x3aa4df"]
    BB19["Block 19\n0x3aa4e0\n0x3aa4ff"]
    BB20["Block 20\n0x3aa500\n0x3aa50f"]
    BB21["Block 21\n0x3aa510\n0x3aa513"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB10
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3aa270 | 0x3aa2d3 | 25 |
| 1 | 0x3aa2d4 | 0x3aa2d7 | 1 |
| 2 | 0x3aa2d8 | 0x3aa353 | 31 |
| 3 | 0x3aa354 | 0x3aa357 | 1 |
| 4 | 0x3aa358 | 0x3aa35f | 2 |
| 5 | 0x3aa360 | 0x3aa37f | 8 |
| 6 | 0x3aa380 | 0x3aa383 | 1 |
| 7 | 0x3aa384 | 0x3aa3a3 | 8 |
| 8 | 0x3aa3a4 | 0x3aa3af | 3 |
| 9 | 0x3aa3b0 | 0x3aa3bf | 4 |
| 10 | 0x3aa3c0 | 0x3aa3d3 | 5 |
| 11 | 0x3aa3d4 | 0x3aa3f7 | 9 |
| 12 | 0x3aa3f8 | 0x3aa437 | 16 |
| 13 | 0x3aa438 | 0x3aa453 | 7 |
| 14 | 0x3aa454 | 0x3aa47f | 11 |
| 15 | 0x3aa480 | 0x3aa493 | 5 |
| 16 | 0x3aa494 | 0x3aa497 | 1 |
| 17 | 0x3aa498 | 0x3aa4cf | 14 |
| 18 | 0x3aa4d0 | 0x3aa4df | 4 |
| 19 | 0x3aa4e0 | 0x3aa4ff | 8 |
| 20 | 0x3aa500 | 0x3aa50f | 4 |
| 21 | 0x3aa510 | 0x3aa513 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 9 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | spalette | typedef png_const_sPLT_tp png_sPLT_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| call_arg | callee: (ram, 0x32d890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32aa50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_sPLT["png_write_sPLT"]
    png_write_sPLT_caller["png_write_sPLT"]
    png_write_sPLT_caller --> png_write_sPLT
    None_callee[""]
    png_write_sPLT -->|"call"| None_callee
    png_check_keyword_callee["png_check_keyword"]
    png_write_sPLT -->|"call"| png_check_keyword_callee
    None_callee[""]
    png_write_sPLT -->|"call"| None_callee
    None_callee[""]
    png_write_sPLT -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_write_sPLT -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_sPLT -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_sPLT -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_sPLT -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_sPLT -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_sPLT -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_sPLT -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_sPLT -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_sPLT -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_sPLT -->|"call"| png_write_data_callee
    png_error_callee["png_error"]
    png_write_sPLT -->|"call"| png_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_sPLT -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_sPLT` | `—` | `0x31b8f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3aa290` | No | No |  |
| `png_check_keyword` | `—` | `0x32c930` | `0x3aa2c8` | No | Yes | png_check_keyword |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3aa320` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x3aa320` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3aa324` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3aa338` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aa348` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aa36c` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aa37c` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aa390` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aa3a0` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aa460` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aa470` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aa4cc` | No | Yes | png_write_data |
| `png_error` | `—` | `0x32b3a0` | `0x3aa50c` | No | Yes | png_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3aa510` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed28` | — | — | DATA | No | Yes |
| `0x31b8fc` | png_write_sPLT | — | COMPUTED_CALL | Yes | Yes |
| `0x86a878` | — | — | INDIRECTION | No | Yes |
| `0x896b48` | — | — | DATA | No | Yes |
