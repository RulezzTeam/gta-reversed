# Function: `png_handle_iCCP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39eed4` |
| **Signature** | `void png_handle_iCCP(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 312 |
| **Body Range** | `0x39eed4` .. `0x39f3b3` |

## Function Metadata

**Comment:**

pngrutil.c:1362
DWARF DIE: 180104
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39eed4
 * Signature: void png_handle_iCCP(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_colorspace_sync @ 0x32ddb0 | (global)
 * CALLEE: png_inflate_claim @ 0x39f3b4 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_inflate_read @ 0x39f4bc | (global)
 * CALLEE: png_icc_check_length @ 0x32c6f0 | (global)
 * CALLEE: png_icc_check_header @ 0x32c740 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_icc_check_tag_table @ 0x31f050 | (global)
 * CALLEE: png_chunk_warning @ 0x328ba0 | (global)
 * CALLEE: png_icc_set_sRGB @ 0x3295c0 | (global)
 * CALLEE: png_free_data @ 0x3203b0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: long | long
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: byte | byte
 * TYPE: uint[32] | uint[32
 * TYPE: png_colorspace * | png_colorspace
 */

/* pngrutil.c:1362
   DWARF DIE: 180104
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_iCCP(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  png_colorspace *colorspace;
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  png_charp __dest;
  int in_w6;
  uint uVar9;
  char *error_message;
  ulong size;
  png_bytep profile;
  ulong size_00;
  long lVar10;
  ulong uVar11;
  ulong local_550;
  uint local_544;
  png_byte apStack_540 [1024];
  uint local_140 [32];
  byte local_c0;
  byte local_bf;
  byte local_be;
  byte local_bd;
  png_byte local_bc [84];
  long local_68;
  
                    /* Unresolved local var: int finished@[???]
                       Unresolved local var: png_const_charp errmsg@[???] */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_544 = length;
  if ((png_ptr->mode & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((png_ptr->mode & 6) == 0) {
    if (length < 0xe) {
LAB_0039ef40:
      local_544 = length;
      png_crc_finish(png_ptr,length);
      error_message = "too short";
    }
    else {
      uVar3 = (png_ptr->colorspace).flags;
      if ((short)uVar3 < 0) {
        png_crc_finish(png_ptr,length);
        goto LAB_0039ef5c;
      }
      if ((uVar3 >> 2 & 1) != 0) {
        error_message = "too many profiles";
        goto LAB_0039f048;
      }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char[81] keyword@[DW_OP_fbreg: -172]
                       Unresolved local var: uInt read_length@[???]
                       Unresolved local var: uInt keyword_length@[???] */
      uVar9 = length;
      if (0x50 < length) {
        uVar9 = 0x51;
      }
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
      png_read_data(png_ptr,local_bc,(ulong)uVar9);
      png_calculate_crc(png_ptr,local_bc,(ulong)uVar9);
      length = length - uVar9;
      if (length < 0xb) goto LAB_0039ef40;
      lVar10 = 0;
      colorspace = &png_ptr->colorspace;
      while (local_bc[lVar10] != '\0') {
        lVar10 = lVar10 + 1;
        if ((0x4f < (uint)lVar10) || (uVar9 <= (uint)lVar10)) break;
      }
      iVar8 = (int)lVar10;
      local_544 = length;
      if (iVar8 - 1U < 0x4f) {
        if ((uVar9 <= iVar8 + 1U) || (size = (ulong)(iVar8 + 1U), local_bc[size] != '\0')) {
          error_message = "bad compression method";
          goto LAB_0039f048;
        }
        iVar7 = png_inflate_claim(png_ptr,0x69434350);
        if (iVar7 != 0) {
          error_message = (png_ptr->zstream).msg;
          goto LAB_0039f048;
        }
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: Byte[132] profile_header@[DW_OP_breg31(sp): +1072]
                       Unresolved local var: Byte[1024] local_buffer@[DW_OP_breg31(sp): +48]
                       Unresolved local var: png_alloc_size_t size@[???] */
        memset(local_140,0,0x84);
        local_550 = 0x84;
        (png_ptr->zstream).next_in = local_bc + (iVar8 + 2U);
        (png_ptr->zstream).avail_in = uVar9 - (iVar8 + 2U);
        png_inflate_read(png_ptr,apStack_540,(uInt)&local_544,local_140,(png_bytep)&local_550,
                         (png_alloc_size_t *)0x0,in_w6);
        if (local_550 == 0) {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: png_uint_32 profile_length@[???] */
          uVar9 = (local_140[0] & 0xff00ff00) >> 8 | (local_140[0] & 0xff00ff) << 8;
          uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
          iVar8 = png_icc_check_length(png_ptr,colorspace,(png_const_charp)local_bc,uVar9);
          if ((iVar8 == 0) ||
             (iVar8 = png_icc_check_header
                                (png_ptr,colorspace,(png_const_charp)local_bc,uVar9,
                                 (png_const_bytep)local_140,(uint)png_ptr->color_type), iVar8 == 0))
          {
            error_message = (char *)0x0;
            goto LAB_0039f350;
          }
                    /* Begin: lexical_block_0_1_0_0
                       Unresolved local var: png_uint_32 tag_count@[???]
                       Unresolved local var: png_bytep profile@[???] */
                    /* Begin: inline png_bytep png_read_buffer(png_structrp png_ptr,
                       png_alloc_size_t new_size, int warn)
                       Unresolved local var: png_bytep buffer@[???] */
          profile = png_ptr->read_buffer;
          size_00 = (ulong)uVar9;
          if (profile == (png_bytep)0x0) {
LAB_0039f184:
            profile = png_malloc_base(png_ptr,size_00);
            if (profile == (png_bytep)0x0) {
              error_message = "out of memory";
              goto LAB_0039f350;
            }
            memset(profile,0,size_00);
            png_ptr->read_buffer = profile;
            png_ptr->read_buffer_size = size_00;
          }
          else if (png_ptr->read_buffer_size < size_00) {
            png_ptr->read_buffer = (png_bytep)0x0;
            png_ptr->read_buffer_size = 0;
            png_free(png_ptr,profile);
            goto LAB_0039f184;
          }
          memcpy(profile,local_140,0x84);
          uVar11 = (ulong)(((uint)local_c0 << 0x18 | (uint)local_bf << 0x10 | (uint)local_be << 8 |
                           (uint)local_bd) * 0xc);
          local_550 = uVar11;
          png_inflate_read(png_ptr,apStack_540,(uInt)&local_544,(png_uint_32p)(profile + 0x84),
                           (png_bytep)&local_550,(png_alloc_size_t *)0x0,in_w6);
          if (local_550 != 0) {
LAB_0039f208:
            error_message = (png_ptr->zstream).msg;
            goto LAB_0039f350;
          }
          iVar8 = png_icc_check_tag_table
                            (png_ptr,colorspace,(png_const_charp)local_bc,uVar9,profile);
          if (iVar8 == 0) {
            error_message = (char *)0x0;
            goto LAB_0039f350;
          }
          local_550 = (size_00 - 0x84) - uVar11;
          png_inflate_read(png_ptr,apStack_540,(uInt)&local_544,
                           (png_uint_32p)((long)(profile + 0x84) + uVar11),(png_bytep)&local_550,
                           (png_alloc_size_t *)0x1,in_w6);
          uVar1 = local_544;
          if ((local_544 != 0) && ((*(byte *)((long)&png_ptr->flags + 2) >> 4 & 1) == 0)) {
            error_message = "extra compressed data";
            goto LAB_0039f350;
          }
          if (local_550 != 0) goto LAB_0039f208;
          if (local_544 != 0) {
            png_chunk_warning(png_ptr,"extra compressed data");
          }
          png_crc_finish(png_ptr,uVar1);
          png_icc_set_sRGB(png_ptr,colorspace,profile,(png_ptr->zstream).adler);
          if (info_ptr == (png_inforp)0x0) {
LAB_0039f338:
            bVar6 = false;
            error_message = (char *)0x0;
          }
          else {
            png_free_data(png_ptr,info_ptr,0x10,0);
            __dest = png_malloc_base(png_ptr,size);
            info_ptr->iccp_name = __dest;
            if (__dest != (png_charp)0x0) {
              memcpy(__dest,local_bc,size);
              uVar1 = info_ptr->free_me;
              uVar2 = info_ptr->valid;
              info_ptr->iccp_proflen = uVar9;
              info_ptr->iccp_profile = profile;
              png_ptr->read_buffer = (png_bytep)0x0;
              info_ptr->free_me = uVar1 | 0x10;
              info_ptr->valid = uVar2 | 0x1000;
              png_colorspace_sync(png_ptr,info_ptr);
              goto LAB_0039f338;
            }
            (png_ptr->colorspace).flags = (png_ptr->colorspace).flags | 0x8000;
            png_colorspace_sync(png_ptr,info_ptr);
            error_message = "out of memory";
            bVar6 = true;
          }
          bVar5 = true;
          png_ptr->zowner = 0;
          if (!bVar6) goto LAB_0039ef5c;
        }
        else {
          error_message = (png_ptr->zstream).msg;
LAB_0039f350:
          bVar5 = false;
          png_ptr->zowner = 0;
        }
        length = local_544;
        if (!bVar5) goto LAB_0039f048;
      }
      else {
        error_message = "bad keyword";
LAB_0039f048:
        png_crc_finish(png_ptr,length);
      }
      (png_ptr->colorspace).flags = (png_ptr->colorspace).flags | 0x8000;
      png_colorspace_sync(png_ptr,info_ptr);
      if (error_message == (char *)0x0) goto LAB_0039ef5c;
    }
  }
  else {
    png_crc_finish(png_ptr,length);
    error_message = "out of place";
  }
  png_chunk_benign_error(png_ptr,error_message);
LAB_0039ef5c:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39eef4` | **CALLOTHER** | `(unique, 0x1000010e, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x39eef8` | **INT_ADD** | `(unique, 0x1000057f, 8)` | `(unique, 0x1000010e, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x39eef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x39eef8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000057f, 8)` | Type cast without changing bit representation |
| 4 | `0x39ef0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x39ef0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x39ef14` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x39ef14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x39ef14` | **CBRANCH** | `` | `(ram, 0x39f3a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x39ef14` | **COPY** | `(unique, 0x1000057b, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 10 | `0x39ef18` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Bitwise AND |
| 11 | `0x39ef1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x39ef1c` | **CBRANCH** | `` | `(ram, 0x39ef38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x39ef28` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 14 | `0x39ef28` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x39ef28` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(unique, 0x1000057b, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x39ef28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x39ef30` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 18 | `0x39ef34` | **BRANCH** | `` | `(ram, 0x39ef54, 1)` | Unconditional jump to target address |
| 19 | `0x39ef3c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4010, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 20 | `0x39ef3c` | **CBRANCH** | `` | `(ram, 0x39ef8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x39ef40` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x4010, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x39ef40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x39ef40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x39ef48` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x40b8, 4)` | Direct function call |
| 25 | `0x39ef48` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x39ef48` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(unique, 0x10000563, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x39ef48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x39ef48` | **COPY** | `(unique, 0x10000563, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 29 | `0x39ef50` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81857a, 8)` | Direct copy/assignment of a value |
| 30 | `0x39ef58` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x39ef58` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x39ef58` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x39ef58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x39ef58` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x39ef58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x39ef58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x39ef58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x39ef5c` | **INT_ADD** | `(unique, 0x100005e9, 8)` | `(unique, 0x1000010e, 8), (const, 0x28, 8)` | Integer addition |
| 39 | `0x39ef5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x39ef5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x39ef5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x39ef5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x39ef5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005e9, 8)` | Type cast without changing bit representation |
| 44 | `0x39ef64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 45 | `0x39ef68` | **CBRANCH** | `` | `(ram, 0x39f3b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x39ef88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x39ef8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x39ef8c` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x39ef8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a5, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x39ef90` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000587, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 51 | `0x39ef90` | **CBRANCH** | `` | `(ram, 0x39f030, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x39ef90` | **CAST** | `(unique, 0x10000587, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 53 | `0x39ef94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000134, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 54 | `0x39ef94` | **CBRANCH** | `` | `(ram, 0x39f040, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x39ef94` | **INT_RIGHT** | `(unique, 0x10000132, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x39ef94` | **INT_AND** | `(unique, 0x10000134, 2)` | `(unique, 0x10000132, 2), (const, 0x1, 2)` | Bitwise AND |
| 57 | `0x39ef98` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x50, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 58 | `0x39efa0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 59 | `0x39efa0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x39efa0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000543, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x39efa0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x51, 4)` | Direct copy/assignment of a value |
| 62 | `0x39efa0` | **COPY** | `(unique, 0x10000543, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 63 | `0x39efa4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x39efb4` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 65 | `0x39efb4` | **INDIRECT** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x39efb4` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x39efb4` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(unique, 0x1000057b, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x39efb4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x39efb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x39efb4` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x39efb4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x39efb4` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x39efb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x39efb8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x39efc4` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 76 | `0x39efc4` | **INDIRECT** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x39efc4` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x39efc4` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x39efc4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x39efc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x39efc4` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x39efc4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x39efc4` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x39efc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x39efc8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 86 | `0x39efcc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 87 | `0x39efd4` | **CBRANCH** | `` | `(ram, 0x39ef40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 88 | `0x39efd8` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x39efdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x39efe0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 91 | `0x39efe0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x39efe0` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x39efe0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002dd, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x39efe4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x39efe4` | **CBRANCH** | `` | `(ram, 0x39effc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x39efe8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 97 | `0x39efec` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x39eff0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4f, 4), (register, 0x40d0, 4)` | Unsigned integer less-than (<) |
| 99 | `0x39eff0` | **CBRANCH** | `` | `(ram, 0x39effc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x39eff4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (register, 0x40d0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 101 | `0x39eff8` | **CBRANCH** | `` | `(ram, 0x39efe0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 102 | `0x39effc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer subtraction |
| 103 | `0x39effc` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x39effc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x39f004` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4f, 4)` | Unsigned integer less-than (<) |
| 106 | `0x39f004` | **CBRANCH** | `` | `(ram, 0x39f07c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x39f004` | **COPY** | `(unique, 0x10000577, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 108 | `0x39f008` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 109 | `0x39f00c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 110 | `0x39f010` | **CBRANCH** | `` | `(ram, 0x39f024, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 111 | `0x39f014` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x39f01c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x39f01c` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x39f01c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002fd, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x39f020` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x39f020` | **CBRANCH** | `` | `(ram, 0x39f088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 117 | `0x39f028` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816e6b, 8)` | Direct copy/assignment of a value |
| 118 | `0x39f02c` | **BRANCH** | `` | `(ram, 0x39f048, 1)` | Unconditional jump to target address |
| 119 | `0x39f038` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 120 | `0x39f038` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x39f038` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(unique, 0x1000057b, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x39f038` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x39f03c` | **BRANCH** | `` | `(ram, 0x39ef5c, 1)` | Unconditional jump to target address |
| 124 | `0x39f044` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x816e43, 8)` | Direct copy/assignment of a value |
| 125 | `0x39f048` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x39f048` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x39f048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x39f048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffabc, 4)` | `(unique, 0x10000577, 4), (stack, 0xfffffffffffffabc, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x39f048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x39f050` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x40b8, 4)` | Direct function call |
| 131 | `0x39f050` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x39f050` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x39f050` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x39f054` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 135 | `0x39f054` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x39f054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x39f054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x39f054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x39f054` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x39f054` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000030d, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x39f060` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8000, 2)` | Bitwise OR |
| 142 | `0x39f064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 143 | `0x39f064` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x39f064` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000031d, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x39f068` | **CALL** | `` | `(ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 146 | `0x39f068` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x39f068` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x39f068` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x39f06c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 150 | `0x39f06c` | **CBRANCH** | `` | `(ram, 0x39ef5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x39f080` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816e82, 8)` | Direct copy/assignment of a value |
| 152 | `0x39f084` | **BRANCH** | `` | `(ram, 0x39f048, 1)` | Unconditional jump to target address |
| 153 | `0x39f094` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39f3b4, 8), (register, 0x4000, 8), (const, 0x69434350, 4)` | Direct function call |
| 154 | `0x39f094` | **INDIRECT** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x39f094` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x39f094` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(unique, 0x10000577, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x39f094` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x39f094` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x39f094` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x39f094` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x39f094` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x39f094` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x39f098` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x39f098` | **CBRANCH** | `` | `(ram, 0x39f0a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 165 | `0x39f09c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x39f09c` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x39f09c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x39f0a0` | **BRANCH** | `` | `(ram, 0x39f048, 1)` | Unconditional jump to target address |
| 169 | `0x39f0a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x2, 4)` | Integer addition |
| 170 | `0x39f0a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x39f0b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (unique, 0x22f00, 4)` | Integer subtraction |
| 172 | `0x39f0bc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 173 | `0x39f0bc` | **INDIRECT** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x39f0bc` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x39f0bc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x39f0bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x39f0bc` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x39f0bc` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x39f0bc` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x39f0bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x39f0c4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x39f0c4` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x39f0c4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000355, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x39f0c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffac0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x39f0cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffabc, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x39f0d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x39f0d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffab0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x39f0e0` | **COPY** | `(stack, 0xfffffffffffffab0, 8)` | `(const, 0x84, 8)` | Direct copy/assignment of a value |
| 189 | `0x39f0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 190 | `0x39f0e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x39f0e4` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x39f0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 193 | `0x39f0e8` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x39f0e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000395, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x39f0ec` | **CALL** | `` | `(ram, 0x39f4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 196 | `0x39f0ec` | **SUBPIECE** | `(register, 0x4010, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x39f0ec` | **INDIRECT** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x39f0ec` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x39f0ec` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x39f0ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x39f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x39f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x39f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x39f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x39f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x39f0ec` | **CAST** | `(unique, 0x10000589, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 207 | `0x39f0f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 208 | `0x39f0f4` | **CBRANCH** | `` | `(ram, 0x39f104, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 209 | `0x39f0f8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x39f0f8` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x39f0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x39f100` | **BRANCH** | `` | `(ram, 0x39f350, 1)` | Unconditional jump to target address |
| 213 | `0x39f108` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x39f114` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 215 | `0x39f114` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 216 | `0x39f114` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 217 | `0x39f114` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 218 | `0x39f114` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 219 | `0x39f114` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 220 | `0x39f114` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 221 | `0x39f114` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 222 | `0x39f11c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 223 | `0x39f11c` | **INDIRECT** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x39f11c` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x39f11c` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x39f11c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x39f11c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x39f11c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x39f11c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x39f11c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x39f11c` | **CAST** | `(unique, 0x10000591, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 232 | `0x39f120` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 233 | `0x39f120` | **CBRANCH** | `` | `(ram, 0x39f214, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 234 | `0x39f124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x39f124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x39f128` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x39f12c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x39f13c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c740, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 239 | `0x39f13c` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 240 | `0x39f13c` | **INDIRECT** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x39f13c` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x39f13c` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x39f13c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x39f13c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x39f13c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x39f13c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x39f13c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x39f13c` | **CAST** | `(unique, 0x10000599, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 249 | `0x39f13c` | **CAST** | `(unique, 0x100005a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 250 | `0x39f140` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 251 | `0x39f140` | **CBRANCH** | `` | `(ram, 0x39f214, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 252 | `0x39f150` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x39f150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x39f15c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5f100, 4)` | Zero-extend integer to a larger bit-width |
| 255 | `0x39f160` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 256 | `0x39f160` | **CBRANCH** | `` | `(ram, 0x39f184, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 257 | `0x39f164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x39f164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x39f168` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Unsigned integer less-than (<) |
| 260 | `0x39f16c` | **CBRANCH** | `` | `(ram, 0x39f1b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 261 | `0x39f170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x39f17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 263 | `0x39f17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 264 | `0x39f17c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x39f180` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40c0, 8)` | Direct function call |
| 266 | `0x39f180` | **INDIRECT** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x39f180` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x39f180` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x39f180` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x39f184` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (register, 0x4030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x39f184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x39f184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x39f184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x39f18c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40c8, 8)` | Direct function call |
| 275 | `0x39f18c` | **INDIRECT** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x39f18c` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x39f18c` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x39f18c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x39f194` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 280 | `0x39f194` | **CBRANCH** | `` | `(ram, 0x39f284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 281 | `0x39f1a4` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 282 | `0x39f1a4` | **INDIRECT** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x39f1a4` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x39f1a4` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x39f1a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x39f1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 287 | `0x39f1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x39f1ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c8, 8)` | Store value to memory address |
| 289 | `0x39f1ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x39f1b0` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (register, 0x4030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x39f1b0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x39f1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x39f1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x39f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x39f1b4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40d0, 4), (const, 0x18, 4)` | Left bit shift |
| 296 | `0x39f1b4` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(stack, 0xffffffffffffff40, 1)` | Zero-extend integer to a larger bit-width |
| 297 | `0x39f1b8` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x40d8, 4), (const, 0x10, 4)` | Left bit shift |
| 298 | `0x39f1b8` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 299 | `0x39f1b8` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(stack, 0xffffffffffffff41, 1)` | Zero-extend integer to a larger bit-width |
| 300 | `0x39f1bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x39f1c0` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x100001e6, 4)` | Bitwise OR |
| 302 | `0x39f1c0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff42, 1)` | Zero-extend integer to a larger bit-width |
| 303 | `0x39f1c0` | **INT_LEFT** | `(unique, 0x100001e6, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Left bit shift |
| 304 | `0x39f1cc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x40e0, 4)` | Bitwise OR |
| 305 | `0x39f1cc` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(stack, 0xffffffffffffff43, 1)` | Zero-extend integer to a larger bit-width |
| 306 | `0x39f1d0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 307 | `0x39f1d0` | **INDIRECT** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x39f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x39f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x39f1d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x39f1d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x84, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x39f1dc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x5a100, 4), (const, 0xc, 4)` | Integer multiplication |
| 313 | `0x39f1dc` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 314 | `0x39f1e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffac0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x39f1e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffabc, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x39f1e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffab0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x39f1fc` | **CALL** | `` | `(ram, 0x39f4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 318 | `0x39f1fc` | **SUBPIECE** | `(register, 0x4010, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 319 | `0x39f1fc` | **INDIRECT** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x39f1fc` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(unique, 0x1000054b, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x39f1fc` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x39f1fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x39f1fc` | **COPY** | `(unique, 0x1000054b, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 324 | `0x39f1fc` | **CAST** | `(unique, 0x100005a9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 325 | `0x39f1fc` | **CAST** | `(unique, 0x100005b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 326 | `0x39f204` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 327 | `0x39f204` | **CBRANCH** | `` | `(ram, 0x39f220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 328 | `0x39f208` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x39f208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x39f208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x39f208` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x39f208` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x39f208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000425, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x39f210` | **BRANCH** | `` | `(ram, 0x39f34c, 1)` | Unconditional jump to target address |
| 335 | `0x39f214` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x39f214` | **MULTIEQUAL** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x39f214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x39f218` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 339 | `0x39f21c` | **BRANCH** | `` | `(ram, 0x39f350, 1)` | Unconditional jump to target address |
| 340 | `0x39f220` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x39f234` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f050, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 342 | `0x39f234` | **INDIRECT** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x39f234` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x39f234` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x39f234` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x39f234` | **CAST** | `(unique, 0x100005b9, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 347 | `0x39f238` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 348 | `0x39f238` | **CBRANCH** | `` | `(ram, 0x39f344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 349 | `0x39f23c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40c8, 8), (const, 0x84, 8)` | Integer subtraction |
| 350 | `0x39f240` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | Integer subtraction |
| 351 | `0x39f244` | **INT_ADD** | `(unique, 0x100005c9, 8)` | `(unique, 0x100005c1, 8), (register, 0x40d8, 8)` | Integer addition |
| 352 | `0x39f244` | **CAST** | `(unique, 0x100005c1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 353 | `0x39f244` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005c9, 8)` | Type cast without changing bit representation |
| 354 | `0x39f248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffac0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x39f24c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffabc, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x39f250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffab0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x39f260` | **CALL** | `` | `(ram, 0x39f4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 358 | `0x39f260` | **SUBPIECE** | `(register, 0x4010, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 359 | `0x39f260` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(register, 0x4040, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x39f260` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x39f260` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x39f260` | **COPY** | `(unique, 0x1000053f, 4)` | `(stack, 0xfffffffffffffabc, 4)` | Direct copy/assignment of a value |
| 363 | `0x39f260` | **CAST** | `(unique, 0x100005d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 364 | `0x39f268` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 365 | `0x39f268` | **CBRANCH** | `` | `(ram, 0x39f294, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 366 | `0x39f26c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 367 | `0x39f26c` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x39f26c` | **INT_ADD** | `(unique, 0x100005e1, 8)` | `(unique, 0x100005d9, 8), (const, 0x2, 8)` | Integer addition |
| 369 | `0x39f26c` | **CAST** | `(unique, 0x100005d9, 8)` | `(unique, 0x10000455, 8)` | Type cast without changing bit representation |
| 370 | `0x39f26c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e1, 8)` | Type cast without changing bit representation |
| 371 | `0x39f270` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000259, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 372 | `0x39f270` | **CBRANCH** | `` | `(ram, 0x39f294, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 373 | `0x39f270` | **INT_RIGHT** | `(unique, 0x10000258, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 374 | `0x39f270` | **INT_AND** | `(unique, 0x10000259, 1)` | `(unique, 0x10000258, 1), (const, 0x1, 1)` | Bitwise AND |
| 375 | `0x39f27c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816e55, 8)` | Direct copy/assignment of a value |
| 376 | `0x39f280` | **BRANCH** | `` | `(ram, 0x39f34c, 1)` | Unconditional jump to target address |
| 377 | `0x39f28c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81823d, 8)` | Direct copy/assignment of a value |
| 378 | `0x39f290` | **BRANCH** | `` | `(ram, 0x39f34c, 1)` | Unconditional jump to target address |
| 379 | `0x39f298` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 380 | `0x39f298` | **CBRANCH** | `` | `(ram, 0x39f208, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 381 | `0x39f29c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 382 | `0x39f29c` | **CBRANCH** | `` | `(ram, 0x39f2b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 383 | `0x39f2ac` | **CALL** | `` | `(ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x1000028d, 8)` | Direct function call |
| 384 | `0x39f2ac` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x39f2ac` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x39f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x39f2ac` | **COPY** | `(unique, 0x1000028d, 8)` | `(const, 0x816e55, 8)` | Direct copy/assignment of a value |
| 388 | `0x39f2b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x39f2b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x39f2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x39f2b8` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (unique, 0x1000053f, 4)` | Direct function call |
| 392 | `0x39f2b8` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x39f2b8` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x39f2b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x39f2bc` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x39f2bc` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x39f2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000465, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x39f2cc` | **CALL** | `` | `(ram, 0x3295c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 399 | `0x39f2cc` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x39f2cc` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x39f2cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x39f2d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 403 | `0x39f2d0` | **CBRANCH** | `` | `(ram, 0x39f338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 404 | `0x39f2e4` | **CALL** | `` | `(ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 405 | `0x39f2e4` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x39f2e4` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x39f2e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x39f2f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 409 | `0x39f2f0` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x39f2f0` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x39f2f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x39f2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 413 | `0x39f2f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x39f2f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 415 | `0x39f2f8` | **CBRANCH** | `` | `(ram, 0x39f368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 416 | `0x39f2fc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x39f304` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 418 | `0x39f304` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x39f304` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x39f304` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x39f308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 422 | `0x39f308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x39f30c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 424 | `0x39f30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x39f318` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Bitwise OR |
| 426 | `0x39f31c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1000, 4)` | Bitwise OR |
| 427 | `0x39f320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4)` | Store value to memory address |
| 428 | `0x39f320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x39f324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 430 | `0x39f324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x39f328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 432 | `0x39f328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x39f32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 434 | `0x39f32c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x39f330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 436 | `0x39f330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x39f334` | **CALL** | `` | `(ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 438 | `0x39f334` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x39f334` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x39f334` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x39f338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x39f338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x39f338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x39f338` | **COPY** | `(unique, 0x10000283, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 445 | `0x39f33c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 446 | `0x39f340` | **BRANCH** | `` | `(ram, 0x39f38c, 1)` | Unconditional jump to target address |
| 447 | `0x39f348` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 448 | `0x39f350` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x39f350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x39f350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x39f350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x39f350` | **COPY** | `(unique, 0x1000027e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 453 | `0x39f354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 454 | `0x39f354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x39f35c` | **CBRANCH** | `` | `(ram, 0x39f054, 1), (unique, 0x1000027f, 1)` | Conditional branch based on boolean condition |
| 456 | `0x39f35c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x39f35c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x39f35c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x39f35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x39f35c` | **MULTIEQUAL** | `(unique, 0x1000027c, 1)` | `(unique, 0x1000027e, 1), (unique, 0x1000027d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x39f35c` | **BOOL_NEGATE** | `(unique, 0x1000027f, 1)` | `(unique, 0x1000027c, 1)` | Boolean NOT (logical negation) |
| 462 | `0x39f35c` | **COPY** | `(unique, 0x10000547, 4)` | `(stack, 0xfffffffffffffabc, 4)` | Direct copy/assignment of a value |
| 463 | `0x39f368` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 464 | `0x39f368` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x39f368` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c5, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x39f374` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8000, 2)` | Bitwise OR |
| 467 | `0x39f378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 468 | `0x39f378` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(register, 0x4000, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x39f378` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004d5, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x39f37c` | **CALL** | `` | `(ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 471 | `0x39f37c` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x39f37c` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x39f37c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x39f384` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81823d, 8)` | Direct copy/assignment of a value |
| 475 | `0x39f388` | **COPY** | `(unique, 0x10000282, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 476 | `0x39f38c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x39f38c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x39f38c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x39f38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x39f38c` | **MULTIEQUAL** | `(unique, 0x10000280, 1)` | `(unique, 0x10000283, 1), (unique, 0x10000282, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x39f390` | **COPY** | `(unique, 0x1000027d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 482 | `0x39f394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 483 | `0x39f394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x39f398` | **CBRANCH** | `` | `(ram, 0x39ef5c, 1), (unique, 0x10000281, 1)` | Conditional branch based on boolean condition |
| 485 | `0x39f398` | **BOOL_NEGATE** | `(unique, 0x10000281, 1)` | `(unique, 0x10000280, 1)` | Boolean NOT (logical negation) |
| 486 | `0x39f3ac` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000285, 8)` | Direct function call |
| 487 | `0x39f3ac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 488 | `0x39f3ac` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(unique, 0x1000057b, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x39f3ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x39f3ac` | **COPY** | `(unique, 0x10000285, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |
| 491 | `0x39f3b0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 492 | `0x39f3b0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 493 | `0x39f3b0` | **INDIRECT** | `(stack, 0xfffffffffffffab0, 8)` | `(stack, 0xfffffffffffffab0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x39f3b0` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x39f3b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar5 | (unique, 0x1000027c, 1) | ? | — | 3854 | 3857 | 3 |
| bVar5 | (unique, 0x1000027d, 1) | ? | — | 3854 | 3855 | 1 |
| bVar5 | (unique, 0x1000027e, 1) | ? | — | 3854 | 3856 | 2 |
| bVar6 | (unique, 0x10000280, 1) | ? | — | 3858 | 3859 | 1 |
| bVar6 | (unique, 0x10000282, 1) | ? | — | 3858 | 3860 | 2 |
| bVar6 | (unique, 0x10000283, 1) | ? | — | 3858 | 3861 | 3 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 174 | 3968 | 3794 |
| lVar4 | (unique, 0x1000010e, 8) | ? | — | 45 | 980 | 935 |
| __dest | (register, 0x4000, 8) | ? | — | 783 | 791 | 8 |
| in_w6 | (register, 0x4030, 4) | ? | — | 718 | 2359 | 1641 |
| in_w6 | (register, 0x4030, 4) | ? | — | 2358 | 2359 | 1 |
| in_w6 | (register, 0x4030, 4) | ? | — | 662 | 2358 | 1696 |
| in_w6 | (register, 0x4030, 4) | ? | — | 2357 | 2382 | 25 |
| in_w6 | (register, 0x4030, 4) | ? | — | 2354 | 2383 | 29 |
| in_w6 | (register, 0x4030, 4) | ? | — | 2353 | 2383 | 30 |
| in_w6 | (register, 0x4030, 4) | ? | — | 2352 | 2353 | 1 |
| in_w6 | (register, 0x4030, 4) | ? | — | 2351 | 2352 | 1 |
| in_w6 | (register, 0x4030, 4) | ? | — | 431 | 2351 | 1920 |
| in_w6 | (register, 0x4030, 4) | ? | — | 2349 | 2350 | 1 |
| in_w6 | (register, 0x4030, 4) | ? | — | 2348 | 2349 | 1 |
| in_w6 | (register, 0x4030, 4) | ? | — | 2347 | 2348 | 1 |
| in_w6 | (register, 0x4030, 4) | ? | — | 2347 | 2347 | 0 |
| in_w6 | (register, 0x4030, 4) | ? | — | 2356 | 2382 | 26 |
| in_w6 | (register, 0x4030, 4) | ? | — | 2355 | 2356 | 1 |
| in_w6 | (register, 0x4030, 4) | ? | — | 2355 | 2383 | 28 |
| iVar7 | (register, 0x4000, 4) | ? | — | 354 | 355 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 474 | 475 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 492 | 493 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 680 | 681 | 1 |
| iVar8 | (register, 0x40d0, 4) | ? | — | 276 | 2602 | 2326 |
| size | (register, 0x40b0, 8) | ? | — | 308 | 3879 | 3571 |
| profile | (register, 0x4000, 8) | ? | — | 552 | 2576 | 2024 |
| profile | (register, 0x40c0, 8) | ? | — | 616 | 2576 | 1960 |
| profile | (register, 0x40c0, 8) | ? | — | 505 | 2576 | 2071 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 201 | 1421 | 1220 |
| uVar9 | (unique, 0x5f100, 4) | ? | — | 467 | 469 | 2 |
| uVar9 | (unique, 0x5f100, 4) | ? | — | 470 | 805 | 335 |
| uVar9 | (unique, 0x10000543, 4) | ? | — | 1421 | 3953 | 2532 |
| uVar9 | (register, 0x4040, 4) | ? | — | 1421 | 2396 | 975 |
| error_message | (unique, 0x23700, 8) | ? | — | 75 | 2147 | 2072 |
| error_message | (unique, 0x23700, 8) | ? | — | 169 | 2147 | 1978 |
| error_message | (unique, 0x23700, 8) | ? | — | 849 | 2519 | 1670 |
| error_message | (unique, 0x23700, 8) | ? | — | 738 | 2523 | 1785 |
| error_message | (unique, 0x23700, 8) | ? | — | 863 | 2523 | 1660 |
| error_message | (unique, 0x23700, 8) | ? | — | 322 | 2525 | 2203 |
| error_message | (unique, 0x23700, 8) | ? | — | 876 | 2525 | 1649 |
| error_message | (register, 0x4008, 8) | ? | — | 82 | 2147 | 2065 |
| error_message | (register, 0x40a8, 8) | ? | — | 343 | 2524 | 2181 |
| error_message | (register, 0x40a8, 8) | ? | — | 2524 | 2525 | 1 |
| error_message | (register, 0x40a8, 8) | ? | — | 2521 | 2525 | 4 |
| error_message | (register, 0x40a8, 8) | ? | — | 2521 | 2523 | 2 |
| error_message | (register, 0x40a8, 8) | ? | — | 2519 | 2521 | 2 |
| error_message | (register, 0x40a8, 8) | ? | — | 819 | 2519 | 1700 |
| error_message | (register, 0x40a8, 8) | ? | — | 437 | 2523 | 2086 |
| error_message | (register, 0x40a8, 8) | ? | — | 870 | 2523 | 1653 |
| error_message | (register, 0x40a8, 8) | ? | — | 668 | 2523 | 1855 |
| error_message | (register, 0x40a8, 8) | ? | — | 856 | 2523 | 1667 |
| error_message | (register, 0x40a8, 8) | ? | — | 358 | 2525 | 2167 |
| error_message | (register, 0x40a8, 8) | ? | — | 888 | 2525 | 1637 |
| uVar11 | (register, 0x40d8, 8) | ? | — | 633 | 3955 | 3322 |
| size_00 | (register, 0x40c8, 8) | ? | — | 515 | 683 | 168 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 248 | 2621 | 2373 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 2602 | 2620 | 18 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 248 | 3875 | 3627 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 229 | 2621 | 2392 |
| png_ptr | (register, 0x4000, 8) | ? | — | 70 | 3939 | 3869 |
| info_ptr | (register, 0x4008, 8) | ? | — | 342 | 3933 | 3591 |
| length | (unique, 0x79a00, 4) | ? | — | 213 | 3965 | 3752 |
| length | (unique, 0x10000547, 4) | ? | — | 2770 | 3954 | 1184 |
| length | (register, 0x4010, 4) | ? | — | 70 | 3966 | 3896 |
| length | (register, 0x40b8, 4) | ? | — | 330 | 2770 | 2440 |
| length | (register, 0x40b8, 4) | ? | — | 164 | 3960 | 3796 |
| local_550 | (unique, 0x1000054b, 8) | ? | — | 2893 | 3955 | 1062 |
| local_550 | (register, 0x4040, 8) | ? | — | 684 | 2895 | 2211 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2881 | 2925 | 44 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2907 | 2926 | 19 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2906 | 2925 | 19 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2906 | 2926 | 20 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2908 | 2914 | 6 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2908 | 2926 | 18 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2909 | 2914 | 5 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2882 | 2883 | 1 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2883 | 2925 | 42 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2881 | 2914 | 33 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2904 | 2924 | 20 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2904 | 2923 | 19 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2905 | 2923 | 18 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2905 | 2926 | 21 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2884 | 2924 | 40 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 425 | 2886 | 2461 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 434 | 2921 | 2487 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2887 | 2922 | 35 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2888 | 2922 | 34 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2889 | 2920 | 31 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2890 | 2920 | 30 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2890 | 2921 | 31 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2891 | 2919 | 28 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2892 | 2919 | 27 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2892 | 2892 | 0 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 665 | 2918 | 2253 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2918 | 2921 | 3 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2921 | 2922 | 1 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2894 | 2921 | 27 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 745 | 2921 | 2176 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2896 | 2916 | 20 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2897 | 2916 | 19 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2897 | 2898 | 1 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2898 | 2912 | 14 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2899 | 2900 | 1 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2900 | 2902 | 2 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2902 | 2903 | 1 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2903 | 2912 | 9 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2912 | 2913 | 1 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2915 | 2921 | 6 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2915 | 2924 | 9 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2901 | 2913 | 12 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2913 | 2915 | 2 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | ? | — | 2909 | 2909 | 0 |
| local_544 | (unique, 0x10000563, 4) | ? | — | 2954 | 3960 | 1006 |
| local_544 | (unique, 0x10000577, 4) | ? | — | 2932 | 3965 | 1033 |
| local_544 | (unique, 0x1000057b, 4) | ? | — | 2928 | 3966 | 1038 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2955 | 2974 | 19 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2954 | 2974 | 20 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2956 | 2962 | 6 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2956 | 2974 | 18 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2957 | 2962 | 5 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2930 | 2931 | 1 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2931 | 2931 | 0 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2929 | 2962 | 33 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2952 | 2972 | 20 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2952 | 2971 | 19 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2953 | 2971 | 18 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2953 | 2974 | 21 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2932 | 2972 | 40 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2933 | 2934 | 1 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2934 | 2969 | 35 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2935 | 2970 | 35 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2936 | 2970 | 34 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2937 | 2968 | 31 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2938 | 2968 | 30 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2938 | 2969 | 31 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2939 | 2967 | 28 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2940 | 2967 | 27 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2940 | 2941 | 1 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2941 | 2966 | 25 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2966 | 2969 | 3 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2969 | 2970 | 1 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2942 | 2969 | 27 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 722 | 3952 | 3230 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2944 | 2964 | 20 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2945 | 2964 | 19 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2945 | 2946 | 1 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2946 | 2960 | 14 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2947 | 2948 | 1 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2948 | 2950 | 2 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2950 | 2951 | 1 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2951 | 2960 | 9 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2960 | 2961 | 1 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2963 | 2969 | 6 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2963 | 3954 | 991 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2949 | 2961 | 12 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2961 | 2963 | 2 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2928 | 2928 | 0 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | ? | — | 2957 | 2957 | 0 |
| local_bf | (stack, 0xffffffffffffff41, 1) | ? | — | 3074 | 3074 | 0 |
| local_bf | (stack, 0xffffffffffffff41, 1) | ? | — | 3074 | 3075 | 1 |
| local_bf | (stack, 0xffffffffffffff41, 1) | ? | — | 3075 | 3076 | 1 |
| local_bf | (stack, 0xffffffffffffff41, 1) | ? | — | 3076 | 3077 | 1 |
| local_bf | (stack, 0xffffffffffffff41, 1) | ? | — | 3077 | 3078 | 1 |
| local_bf | (stack, 0xffffffffffffff41, 1) | ? | — | 3078 | 3079 | 1 |
| local_bf | (stack, 0xffffffffffffff41, 1) | ? | — | 3079 | 3080 | 1 |
| local_bf | (stack, 0xffffffffffffff41, 1) | ? | — | 2623 | 3080 | 457 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 3122 | 3122 | 0 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 3122 | 3123 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 3123 | 3124 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 3124 | 3125 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 3125 | 3126 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 3126 | 3127 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 3127 | 3128 | 1 |
| local_be | (stack, 0xffffffffffffff42, 1) | ? | — | 2469 | 3128 | 659 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 2978 | 2978 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 2978 | 2979 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 2979 | 2980 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 2980 | 2981 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 2981 | 2982 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 463 | 2982 | 2519 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3026 | 3026 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3026 | 3027 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3027 | 3028 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3028 | 3029 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3029 | 3030 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3030 | 3031 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 3031 | 3032 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 1) | ? | — | 2609 | 3032 | 423 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 3261 | 3215 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3243 | 3262 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3242 | 3261 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3242 | 3262 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3244 | 3250 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3244 | 3262 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 91 | 3250 | 3159 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3218 | 3219 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3219 | 3261 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3217 | 3250 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3240 | 3260 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3240 | 3259 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3241 | 3259 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3241 | 3262 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3220 | 3260 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3221 | 3222 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3222 | 3257 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3223 | 3258 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3224 | 3258 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3225 | 3256 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3226 | 3256 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3226 | 3257 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3227 | 3255 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3228 | 3255 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3228 | 3229 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3229 | 3254 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3254 | 3257 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3257 | 3258 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3230 | 3257 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3231 | 3257 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3232 | 3252 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3233 | 3252 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3233 | 3234 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3234 | 3248 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3235 | 3236 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3236 | 3238 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3238 | 3239 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3239 | 3248 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3248 | 3249 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3251 | 3257 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3251 | 3260 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3237 | 3249 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3249 | 3251 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3216 | 3216 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3245 | 3245 | 0 |
| local_bd | (stack, 0xffffffffffffff43, 1) | ? | — | 3170 | 3170 | 0 |
| local_bd | (stack, 0xffffffffffffff43, 1) | ? | — | 3170 | 3171 | 1 |
| local_bd | (stack, 0xffffffffffffff43, 1) | ? | — | 3171 | 3172 | 1 |
| local_bd | (stack, 0xffffffffffffff43, 1) | ? | — | 3172 | 3173 | 1 |
| local_bd | (stack, 0xffffffffffffff43, 1) | ? | — | 3173 | 3174 | 1 |
| local_bd | (stack, 0xffffffffffffff43, 1) | ? | — | 3174 | 3175 | 1 |
| local_bd | (stack, 0xffffffffffffff43, 1) | ? | — | 3175 | 3176 | 1 |
| local_bd | (stack, 0xffffffffffffff43, 1) | ? | — | 2631 | 3176 | 545 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 793 | 800 | 7 |
| uVar1 | (unique, 0x1000053f, 4) | ? | — | 763 | 3952 | 3189 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 796 | 802 | 6 |
| colorspace | (unique, 0x23700, 8) | ? | — | 474 | 3872 | 3398 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (unique, 0x1000027c, 1) | 0x39f35c | BOOL_NEGATE@0x39f35c |
| bVar6 | (unique, 0x10000280, 1) | 0x39f38c | BOOL_NEGATE@0x39f398 |
| in_w6 | (register, 0x4030, 4) | 0x39f1b0 | INDIRECT@0x39f1d0 |
| in_w6 | (register, 0x4030, 4) | 0x39f184 | INDIRECT@0x39f18c |
| profile | (register, 0x40c0, 8) | 0x39f1b0 | CALL@0x39f1d0, PTRADD@0x39f1d8, CALL@0x39f234, CALL@0x39f2cc, STORE@0x39f324 |
| uVar9 | (unique, 0x3b200, 4) | 0x39efa0 | INT_ZEXT@0x39efa0, INT_SUB@0x39efc8, INT_LESSEQUAL@0x39eff4, INT_LESSEQUAL@0x39f00c, IN... |
| error_message | (register, 0x4008, 8) | 0x39ef58 | CALL@0x39ef58 |
| error_message | (register, 0x40a8, 8) | 0x39f054 | INT_EQUAL@0x39f06c, MULTIEQUAL@0x39ef58 |
| error_message | (register, 0x40a8, 8) | 0x39f048 | MULTIEQUAL@0x39f054 |
| error_message | (register, 0x40a8, 8) | 0x39f35c | MULTIEQUAL@0x39f048, MULTIEQUAL@0x39f054 |
| error_message | (register, 0x40a8, 8) | 0x39f350 | MULTIEQUAL@0x39f35c |
| error_message | (register, 0x40a8, 8) | 0x39f38c | MULTIEQUAL@0x39f35c |
| lVar10 | (register, 0x40d0, 8) | 0x39effc | SUBPIECE@0x39effc |
| lVar10 | (register, 0x40d0, 8) | 0x39efe0 | PTRADD@0x39efe0, INT_ADD@0x39efe8, MULTIEQUAL@0x39effc |
| length | (register, 0x40b8, 4) | 0x39f048 | CALL@0x39f050 |
| length | (register, 0x40b8, 4) | 0x39ef40 | COPY@0x39ef48, CALL@0x39ef48 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | 0x39ef40 | INDIRECT@0x39ef48 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | 0x39ef58 | INDIRECT@0x39ef58 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | 0x39ef5c | INDIRECT@0x39f3b0 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | 0x39f048 | INDIRECT@0x39f050 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | 0x39f054 | INDIRECT@0x39f068 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | 0x39f184 | INDIRECT@0x39f18c |
| local_550 | (stack, 0xfffffffffffffab0, 8) | 0x39f1b0 | INDIRECT@0x39f1d0 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | 0x39f208 | MULTIEQUAL@0x39f350 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | 0x39f214 | MULTIEQUAL@0x39f350 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | 0x39f2b0 | INDIRECT@0x39f2b8 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | 0x39f338 | MULTIEQUAL@0x39f38c |
| local_550 | (stack, 0xfffffffffffffab0, 8) | 0x39f350 | MULTIEQUAL@0x39f35c |
| local_550 | (stack, 0xfffffffffffffab0, 8) | 0x39f35c | MULTIEQUAL@0x39f048, MULTIEQUAL@0x39f054 |
| local_550 | (stack, 0xfffffffffffffab0, 8) | 0x39f38c | MULTIEQUAL@0x39f35c, MULTIEQUAL@0x39ef5c |
| local_544 | (stack, 0xfffffffffffffabc, 4) | 0x39ef58 | INDIRECT@0x39ef58 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | 0x39ef5c | INDIRECT@0x39f3b0 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | 0x39f048 | INDIRECT@0x39f050 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | 0x39f054 | INDIRECT@0x39f068 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | 0x39f184 | INDIRECT@0x39f18c |
| local_544 | (stack, 0xfffffffffffffabc, 4) | 0x39f1b0 | INDIRECT@0x39f1d0 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | 0x39f208 | MULTIEQUAL@0x39f350 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | 0x39f214 | MULTIEQUAL@0x39f350 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | 0x39f2b0 | INDIRECT@0x39f2b8 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | 0x39f338 | MULTIEQUAL@0x39f38c |
| local_544 | (stack, 0xfffffffffffffabc, 4) | 0x39f350 | MULTIEQUAL@0x39f35c |
| local_544 | (stack, 0xfffffffffffffabc, 4) | 0x39f35c | COPY@0x39f35c, MULTIEQUAL@0x39f048, MULTIEQUAL@0x39f054 |
| local_544 | (stack, 0xfffffffffffffabc, 4) | 0x39f38c | MULTIEQUAL@0x39f35c, MULTIEQUAL@0x39ef5c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x39ef40 | INDIRECT@0x39ef48 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x39ef58 | INDIRECT@0x39ef58 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x39ef5c | INT_EQUAL@0x39ef64, INDIRECT@0x39f3b0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x39f048 | INDIRECT@0x39f050 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x39f054 | INDIRECT@0x39f068 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x39f184 | INDIRECT@0x39f18c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x39f1b0 | INDIRECT@0x39f1d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x39f208 | MULTIEQUAL@0x39f350 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x39f214 | MULTIEQUAL@0x39f350 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x39f2b0 | INDIRECT@0x39f2b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x39f338 | MULTIEQUAL@0x39f38c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x39f350 | MULTIEQUAL@0x39f35c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x39f35c | MULTIEQUAL@0x39f048, MULTIEQUAL@0x39f054 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x39f38c | MULTIEQUAL@0x39f35c, MULTIEQUAL@0x39ef5c |

### SSA Def-Use Graph

Nodes: 251 | Edges: 683

## Decompiler AST

Nodes: 1052 | Edges: 1051

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39eed4 | — |
| block_1 | BlockNode | B1 | 0x39f3a0 | — |
| block_2 | BlockNode | B2 | 0x39ef18 | — |
| block_3 | BlockNode | B3 | 0x39ef38 | — |
| block_4 | BlockNode | B4 | 0x39ef8c | — |
| block_5 | BlockNode | B5 | 0x39f030 | — |
| block_6 | BlockNode | B6 | 0x39ef94 | — |
| block_7 | BlockNode | B7 | 0x39f040 | — |
| block_8 | BlockNode | B8 | 0x39ef98 | — |
| block_9 | BlockNode | B9 | 0x39efa0 | — |
| block_10 | BlockNode | B10 | 0x39efa0 | — |
| block_11 | BlockNode | B11 | 0x39ef40 | — |
| block_12 | BlockNode | B12 | 0x39efd8 | — |
| block_13 | BlockNode | B13 | 0x39efe0 | — |
| block_14 | BlockNode | B14 | 0x39efe8 | — |
| block_15 | BlockNode | B15 | 0x39eff4 | — |
| block_16 | BlockNode | B16 | 0x39effc | — |
| block_17 | BlockNode | B17 | 0x39f07c | — |
| block_18 | BlockNode | B18 | 0x39f008 | — |
| block_19 | BlockNode | B19 | 0x39f014 | — |
| block_20 | BlockNode | B20 | 0x39f024 | — |
| block_21 | BlockNode | B21 | 0x39f088 | — |
| block_22 | BlockNode | B22 | 0x39f09c | — |
| block_23 | BlockNode | B23 | 0x39f0a4 | — |
| block_24 | BlockNode | B24 | 0x39f104 | — |
| block_25 | BlockNode | B25 | 0x39f124 | — |
| block_26 | BlockNode | B26 | 0x39f214 | — |
| block_27 | BlockNode | B27 | 0x39f144 | — |
| block_28 | BlockNode | B28 | 0x39f164 | — |
| block_29 | BlockNode | B29 | 0x39f170 | — |
| block_30 | BlockNode | B30 | 0x39f184 | — |
| block_31 | BlockNode | B31 | 0x39f198 | — |
| block_32 | BlockNode | B32 | 0x39f284 | — |
| block_33 | BlockNode | B33 | 0x39f1b0 | — |
| block_34 | BlockNode | B34 | 0x39f220 | — |
| block_35 | BlockNode | B35 | 0x39f344 | — |
| block_36 | BlockNode | B36 | 0x39f23c | — |
| block_37 | BlockNode | B37 | 0x39f26c | — |
| block_38 | BlockNode | B38 | 0x39f274 | — |
| block_39 | BlockNode | B39 | 0x39f294 | — |
| block_40 | BlockNode | B40 | 0x39f208 | — |
| block_41 | BlockNode | B41 | 0x39f29c | — |
| block_42 | BlockNode | B42 | 0x39f2a0 | — |
| block_43 | BlockNode | B43 | 0x39f2b0 | — |
| block_44 | BlockNode | B44 | 0x39f2d4 | — |
| block_45 | BlockNode | B45 | 0x39f2fc | — |
| block_46 | BlockNode | B46 | 0x39f338 | — |
| block_47 | BlockNode | B47 | 0x39f368 | — |
| block_48 | BlockNode | B48 | 0x39f38c | — |
| block_49 | BlockNode | B49 | 0x39f0f8 | — |
| block_50 | BlockNode | B50 | 0x39f350 | — |
| block_51 | BlockNode | B51 | 0x39f35c | — |
| block_52 | BlockNode | B52 | 0x39f048 | — |
| block_53 | BlockNode | B53 | 0x39f054 | — |
| block_54 | BlockNode | B54 | 0x39ef20 | — |
| block_55 | BlockNode | B55 | 0x39ef58 | — |
| block_56 | BlockNode | B56 | 0x39ef5c | — |
| block_57 | BlockNode | B57 | 0x39f3b0 | — |
| block_58 | BlockNode | B58 | 0x39ef6c | — |
| stmt_0 | StmtNode | call | 0x39eef4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000010e, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x39eef8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x1000010e, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x39eef8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39eef8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000057f, 8) | — | — |
| stmt_8 | StmtNode | load | 0x39ef0c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39ef0c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39ef14 | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x39ef14 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x39ef14 | 8 |
| expr_17 | ExprNode | None (ram, 0x39f3a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x39ef14 | 9 |
| expr_19 | ExprNode | (unique, 0x1000057b, 4) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39ef18 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39ef1c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x39ef1c | 12 |
| expr_25 | ExprNode | None (ram, 0x39ef38, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x39ef28 | 13 |
| expr_27 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x39ef28 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x39ef28 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffabc, 4) (unique, 0x1000057b, 4), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x39ef28 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x39ef30 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (const, 0x816dc8, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x39ef34 | 18 |
| expr_37 | ExprNode | None (ram, 0x39ef54, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x39ef3c | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (register, 0x4010, 4), (const, 0xe, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x39ef3c | 20 |
| expr_41 | ExprNode | None (ram, 0x39ef8c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x39ef40 | 21 |
| expr_43 | ExprNode | (register, 0x40b8, 4) (register, 0x4010, 4), (unique, 0x79a00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39ef40 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x39ef40 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_48 | StmtNode | call | 0x39ef48 | 24 |
| expr_49 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x40b8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x39ef48 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (const, 0xa4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x39ef48 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffabc, 4) (unique, 0x10000563, 4), (const, 0xa4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x39ef48 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x39ef48 | 28 |
| expr_57 | ExprNode | (unique, 0x10000563, 4) (register, 0x40b8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x39ef50 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (const, 0x81857a, 8) | — | — |
| stmt_60 | StmtNode | call | 0x39ef58 | 30 |
| expr_61 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x39ef58 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x39ef58 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (const, 0x52, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x39ef58 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x39ef58 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffabc, 4) (stack, 0xfffffffffffffabc, 4), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x39ef58 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffabc, 4) (stack, 0xfffffffffffffabc, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x39ef58 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x39ef58 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x39ef5c | 38 |
| expr_77 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x1000010e, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | load | 0x39ef5c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x39ef5c | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x39ef5c | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffabc, 4) (stack, 0xfffffffffffffabc, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x39ef5c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x39ef5c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005e9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x39ef64 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x39ef68 | 45 |
| expr_91 | ExprNode | None (ram, 0x39f3b0, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | return | 0x39ef88 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x39ef8c | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x39ef8c | 48 |
| expr_97 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x39ef8c | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002a5, 8), (const, 0x4a, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x39ef90 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000587, 2), (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x39ef90 | 51 |
| expr_103 | ExprNode | None (ram, 0x39f030, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x39ef90 | 52 |
| expr_105 | ExprNode | (unique, 0x10000587, 2) (unique, 0x4a500, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x39ef94 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000134, 2), (const, 0x0, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x39ef94 | 54 |
| expr_109 | ExprNode | None (ram, 0x39f040, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x39ef94 | 55 |
| expr_111 | ExprNode | (unique, 0x10000132, 2) (unique, 0x4a500, 2), (const, 0x2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x39ef94 | 56 |
| expr_113 | ExprNode | (unique, 0x10000134, 2) (unique, 0x10000132, 2), (const, 0x1, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x39ef98 | 57 |
| expr_115 | ExprNode | (register, 0x105, 1) (const, 0x50, 4), (register, 0x4010, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x39efa0 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x39efa0 | 59 |
| expr_119 | ExprNode | (register, 0x40c0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x39efa0 | 60 |
| expr_121 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000543, 4), (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x39efa0 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (const, 0x51, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x39efa0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000543, 4) (register, 0x4010, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x39efa4 | 63 |
| expr_127 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | — | — |
| stmt_128 | StmtNode | call | 0x39efb4 | 64 |
| expr_129 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_130 | StmtNode | assignment | 0x39efb4 | 65 |
| expr_131 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (const, 0xcf, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x39efb4 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (const, 0xcf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x39efb4 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffabc, 4) (unique, 0x1000057b, 4), (const, 0xcf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x39efb4 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0xcf, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x39efb4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0xcf, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x39efb4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0xcf, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x39efb4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0xcf, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x39efb4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0xcf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x39efb4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0xcf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x39efb8 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | — | — |
| stmt_150 | StmtNode | call | 0x39efc4 | 75 |
| expr_151 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_152 | StmtNode | assignment | 0x39efc4 | 76 |
| expr_153 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (const, 0xd4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x39efc4 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (const, 0xd4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x39efc4 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffabc, 4) (stack, 0xfffffffffffffabc, 4), (const, 0xd4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x39efc4 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0xd4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x39efc4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0xd4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x39efc4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0xd4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x39efc4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0xd4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x39efc4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0xd4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x39efc4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x39efc8 | 85 |
| expr_171 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (unique, 0x3b200, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x39efcc | 86 |
| expr_173 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (const, 0xb, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x39efd4 | 87 |
| expr_175 | ExprNode | None (ram, 0x39ef40, 1), (register, 0x105, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x39efd8 | 88 |
| expr_177 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x39efdc | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x39efe0 | 90 |
| expr_181 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x39efe0 | 91 |
| expr_183 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x39efe0 | 92 |
| expr_185 | ExprNode | (unique, 0x100002dd, 8) (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x39efe0 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002dd, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x39efe4 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x39efe4 | 95 |
| expr_191 | ExprNode | None (ram, 0x39effc, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x39efe8 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x39efec | 97 |
| expr_195 | ExprNode | (register, 0x40d0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x39eff0 | 98 |
| expr_197 | ExprNode | (unique, 0x1d00, 1) (const, 0x4f, 4), (register, 0x40d0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x39eff0 | 99 |
| expr_199 | ExprNode | None (ram, 0x39effc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x39eff4 | 100 |
| expr_201 | ExprNode | (register, 0x105, 1) (unique, 0x3b200, 4), (register, 0x40d0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x39eff8 | 101 |
| expr_203 | ExprNode | None (ram, 0x39efe0, 1), (register, 0x105, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x39effc | 102 |
| expr_205 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x39effc | 103 |
| expr_207 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x39effc | 104 |
| expr_209 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x39f004 | 105 |
| expr_211 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4f, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x39f004 | 106 |
| expr_213 | ExprNode | None (ram, 0x39f07c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x39f004 | 107 |
| expr_215 | ExprNode | (unique, 0x10000577, 4) (unique, 0x79a00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x39f008 | 108 |
| expr_217 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x39f00c | 109 |
| expr_219 | ExprNode | (register, 0x105, 1) (unique, 0x3b200, 4), (unique, 0x22f00, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x39f010 | 110 |
| expr_221 | ExprNode | None (ram, 0x39f024, 1), (register, 0x105, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x39f014 | 111 |
| expr_223 | ExprNode | (register, 0x40b0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_224 | StmtNode | load | 0x39f01c | 112 |
| expr_225 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x39f01c | 113 |
| expr_227 | ExprNode | (unique, 0x100002fd, 8) (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x39f01c | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002fd, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x39f020 | 115 |
| expr_231 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x39f020 | 116 |
| expr_233 | ExprNode | None (ram, 0x39f088, 1), (unique, 0x31500, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x39f028 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (const, 0x816e6b, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x39f02c | 118 |
| expr_237 | ExprNode | None (ram, 0x39f048, 1) | — | — |
| stmt_238 | StmtNode | call | 0x39f038 | 119 |
| expr_239 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x39f038 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (const, 0x37c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x39f038 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffabc, 4) (unique, 0x1000057b, 4), (const, 0x37c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x39f038 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x37c, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x39f03c | 123 |
| expr_247 | ExprNode | None (ram, 0x39ef5c, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x39f044 | 124 |
| expr_249 | ExprNode | (register, 0x40a8, 8) (const, 0x816e43, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x39f048 | 125 |
| expr_251 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (register, 0x40a8, 8), (unique, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x39f048 | 126 |
| expr_253 | ExprNode | (register, 0x40b8, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x... | — | — |
| stmt_254 | StmtNode | assignment | 0x39f048 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x39f048 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffabc, 4) (unique, 0x10000577, 4), (stack, 0xfffffffffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x39f048 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | call | 0x39f050 | 130 |
| expr_261 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x40b8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x39f050 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (const, 0x14a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x39f050 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffabc, 4) (stack, 0xfffffffffffffabc, 4), (const, 0x14a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x39f050 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x14a, 4) | — | — |
| stmt_268 | StmtNode | load | 0x39f054 | 134 |
| expr_269 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x39f054 | 135 |
| expr_271 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x39f054 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x39f054 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffabc, 4) (stack, 0xfffffffffffffabc, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x39f054 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x39f054 | 139 |
| expr_279 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x39f054 | 140 |
| expr_281 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000030d, 8), (const, 0x4a, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x39f060 | 141 |
| expr_283 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8000, 2) | — | — |
| stmt_284 | StmtNode | store | 0x39f064 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x39f064 | 143 |
| expr_287 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x4d0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x39f064 | 144 |
| expr_289 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000031d, 8), (const, 0x4a, 8) | — | — |
| stmt_290 | StmtNode | call | 0x39f068 | 145 |
| expr_291 | ExprNode | None (ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x39f068 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (const, 0x156, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x39f068 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffabc, 4) (stack, 0xfffffffffffffabc, 4), (const, 0x156, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x39f068 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x156, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x39f06c | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x39f06c | 150 |
| expr_301 | ExprNode | None (ram, 0x39ef5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x39f080 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (const, 0x816e82, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x39f084 | 152 |
| expr_305 | ExprNode | None (ram, 0x39f048, 1) | — | — |
| stmt_306 | StmtNode | call | 0x39f094 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (ram, 0x39f3b4, 8), (register, 0x4000, 8), (const, 0x69... | — | — |
| stmt_308 | StmtNode | assignment | 0x39f094 | 154 |
| expr_309 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (const, 0x162, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x39f094 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (const, 0x162, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x39f094 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffabc, 4) (unique, 0x10000577, 4), (const, 0x162, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x39f094 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x162, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x39f094 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x162, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x39f094 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0x162, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x39f094 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x162, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x39f094 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0x162, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x39f094 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x162, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x39f098 | 163 |
| expr_327 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x39f098 | 164 |
| expr_329 | ExprNode | None (ram, 0x39f0a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_330 | StmtNode | load | 0x39f09c | 165 |
| expr_331 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x39f09c | 166 |
| expr_333 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x39f09c | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032d, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x39f0a0 | 168 |
| expr_337 | ExprNode | None (ram, 0x39f048, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x39f0a4 | 169 |
| expr_339 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x39f0a8 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x39f0b4 | 171 |
| expr_343 | ExprNode | (unique, 0x79a00, 4) (unique, 0x3b200, 4), (unique, 0x22f00, 4) | — | — |
| stmt_344 | StmtNode | call | 0x39f0bc | 172 |
| expr_345 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x84, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x39f0bc | 173 |
| expr_347 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (const, 0x17d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x39f0bc | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffabc, 4) (stack, 0xfffffffffffffabc, 4), (const, 0x17d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x39f0bc | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x17d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x39f0bc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x17d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x39f0bc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0x17d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x39f0bc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x17d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x39f0bc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0x17d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x39f0bc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x17d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x39f0c4 | 181 |
| expr_363 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x39f0c4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000355, 8) (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x39f0c4 | 183 |
| expr_367 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000355, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_368 | StmtNode | assignment | 0x39f0c8 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffac0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x39f0cc | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffabc, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x39f0d0 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x39f0d4 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffab0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x39f0e0 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffab0, 8) (const, 0x84, 8) | — | — |
| stmt_378 | StmtNode | store | 0x39f0e4 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038d, 8), (unique, 0x22800, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x39f0e4 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x39f0e4 | 191 |
| expr_383 | ExprNode | (unique, 0x1000038d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | store | 0x39f0e8 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x39f0e8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x39f0e8 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000395, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | call | 0x39f0ec | 195 |
| expr_391 | ExprNode | None (ram, 0x39f4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_392 | StmtNode | assignment | 0x39f0ec | 196 |
| expr_393 | ExprNode | (register, 0x4010, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x39f0ec | 197 |
| expr_395 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (const, 0x1af, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x39f0ec | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffab0, 8) (stack, 0xfffffffffffffab0, 8), (const, 0x1af, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x39f0ec | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffabc, 4) (stack, 0xfffffffffffffabc, 4), (const, 0x1af, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x39f0ec | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x1af, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x39f0ec | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x1af, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x39f0ec | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0x1af, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x39f0ec | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x1af, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x39f0ec | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0x1af, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x39f0ec | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1af, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x39f0ec | 206 |
| expr_413 | ExprNode | (unique, 0x10000589, 8) (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x39f0f4 | 207 |
| expr_415 | ExprNode | (unique, 0x31600, 1) (stack, 0xfffffffffffffab0, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x39f0f4 | 208 |
| expr_417 | ExprNode | None (ram, 0x39f104, 1), (unique, 0x31600, 1) | — | — |
| stmt_418 | StmtNode | load | 0x39f0f8 | 209 |
| expr_419 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x39f0f8 | 210 |
| expr_421 | ExprNode | (unique, 0x100003a5, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x39f0f8 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a5, 8), (const, 0x30, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x39f100 | 212 |
| expr_425 | ExprNode | None (ram, 0x39f350, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x39f108 | 213 |
| expr_427 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x39f114 | 214 |
| expr_429 | ExprNode | (unique, 0x5f200, 4) (stack, 0xfffffffffffffec0, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x39f114 | 215 |
| expr_431 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x39f114 | 216 |
| expr_433 | ExprNode | (unique, 0x5f400, 4) (stack, 0xfffffffffffffec0, 4), (const, 0xff00ff, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x39f114 | 217 |
| expr_435 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x39f114 | 218 |
| expr_437 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x39f114 | 219 |
| expr_439 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39eef4 | (unique, 0x1000010e, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000010e, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x39eef8 | (unique, 0x1000057f, 8) = (unique, 0x1000010e, 8) + (const, 0x28, 8) | (unique, 0x1000057f, 8) | (unique, 0x1000010e, 8), (const, 0x28, 8) | exact |
| 2 | 0x39eef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x39eef8 | (unique, 0xc200, 8) = cast((unique, 0x1000057f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057f, 8) | inferred |
| 4 | 0x39ef0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x39ef0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 6 | 0x39ef14 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x39ef14 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x39ef14 | if ((unique, 0x30c00, 1)) goto (ram, 0x39f3a0, 1) |  | (ram, 0x39f3a0, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x39ef14 | (unique, 0x1000057b, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000057b, 4) | (register, 0x4010, 4) | inferred |
| 10 | 0x39ef18 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 11 | 0x39ef1c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 12 | 0x39ef1c | if ((unique, 0x31500, 1)) goto (ram, 0x39ef38, 1) |  | (ram, 0x39ef38, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x39ef28 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 14 | 0x39ef28 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x46, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x46, 4) | inferred |
| 15 | 0x39ef28 | (stack, 0xfffffffffffffabc, 4) = indirect((unique, 0x1000057b, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffabc, 4) | (unique, 0x1000057b, 4), (const, 0x46, 4) | inferred |
| 16 | 0x39ef28 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x46, 4) | inferred |
| 17 | 0x39ef30 | (unique, 0x23700, 8) = copy((const, 0x816dc8, 8)) | (unique, 0x23700, 8) | (const, 0x816dc8, 8) | inferred |
| 18 | 0x39ef34 | branch((ram, 0x39ef54, 1)) |  | (ram, 0x39ef54, 1) | inferred |
| 19 | 0x39ef3c | (unique, 0x1d00, 1) = int_less((register, 0x4010, 4), (const, 0xe, 4)) | (unique, 0x1d00, 1) | (register, 0x4010, 4), (const, 0xe, 4) | inferred |
| 20 | 0x39ef3c | if ((unique, 0x1d00, 1)) goto (ram, 0x39ef8c, 1) |  | (ram, 0x39ef8c, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x39ef40 | (register, 0x40b8, 4) = phi((register, 0x4010, 4), (unique, 0x79a00, 4)) | (register, 0x40b8, 4) | (register, 0x4010, 4), (unique, 0x79a00, 4) | inferred |
| 22 | 0x39ef40 | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8) | inferred |
| 23 | 0x39ef40 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 24 | 0x39ef48 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x40b8, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x40b8, 4) | inferred |
| 25 | 0x39ef48 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0xa4, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0xa4, 4) | inferred |
| 26 | 0x39ef48 | (stack, 0xfffffffffffffabc, 4) = indirect((unique, 0x10000563, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffabc, 4) | (unique, 0x10000563, 4), (const, 0xa4, 4) | inferred |
| 27 | 0x39ef48 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa4, 4) | inferred |
| 28 | 0x39ef48 | (unique, 0x10000563, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000563, 4) | (register, 0x40b8, 4) | inferred |
| 29 | 0x39ef50 | (unique, 0x23700, 8) = copy((const, 0x81857a, 8)) | (unique, 0x23700, 8) | (const, 0x81857a, 8) | inferred |
| 30 | 0x39ef58 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x39ef58 | (register, 0x4008, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x39ef58 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x52, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x52, 4) | inferred |
| 33 | 0x39ef58 | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (st... | inferred |
| 34 | 0x39ef58 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x52, 4) | inferred |
| 35 | 0x39ef58 | (stack, 0xfffffffffffffabc, 4) = phi((stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4), (st... | inferred |
| 36 | 0x39ef58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x52, 4) | inferred |
| 37 | 0x39ef58 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 38 | 0x39ef5c | (unique, 0x100005e9, 8) = (unique, 0x1000010e, 8) + (const, 0x28, 8) | (unique, 0x100005e9, 8) | (unique, 0x1000010e, 8), (const, 0x28, 8) | exact |
| 39 | 0x39ef5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x39ef5c | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (st... | inferred |
| 41 | 0x39ef5c | (stack, 0xfffffffffffffabc, 4) = phi((stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4), (st... | inferred |
| 42 | 0x39ef5c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 43 | 0x39ef5c | (unique, 0xc200, 8) = cast((unique, 0x100005e9, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e9, 8) | inferred |
| 44 | 0x39ef64 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 45 | 0x39ef68 | if ((register, 0x108, 1)) goto (ram, 0x39f3b0, 1) |  | (ram, 0x39f3b0, 1), (register, 0x108, 1) | inferred |
| 46 | 0x39ef88 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x39ef8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x39ef8c | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 49 | 0x39ef8c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a5, 8), (const, 0x4a, 8) | inferred |
| 50 | 0x39ef90 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000587, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000587, 2), (const, 0x0, 2) | inferred |
| 51 | 0x39ef90 | if ((unique, 0x30c00, 1)) goto (ram, 0x39f030, 1) |  | (ram, 0x39f030, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x39ef90 | (unique, 0x10000587, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000587, 2) | (unique, 0x4a500, 2) | inferred |
| 53 | 0x39ef94 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000134, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000134, 2), (const, 0x0, 2) | inferred |
| 54 | 0x39ef94 | if ((unique, 0x30c00, 1)) goto (ram, 0x39f040, 1) |  | (ram, 0x39f040, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x39ef94 | (unique, 0x10000132, 2) = int_right((unique, 0x4a500, 2), (const, 0x2, 4)) | (unique, 0x10000132, 2) | (unique, 0x4a500, 2), (const, 0x2, 4) | inferred |
| 56 | 0x39ef94 | (unique, 0x10000134, 2) = int_and((unique, 0x10000132, 2), (const, 0x1, 2)) | (unique, 0x10000134, 2) | (unique, 0x10000132, 2), (const, 0x1, 2) | inferred |
| 57 | 0x39ef98 | (register, 0x105, 1) = int_less((const, 0x50, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (const, 0x50, 4), (register, 0x4010, 4) | inferred |
| 58 | 0x39efa0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 59 | 0x39efa0 | (register, 0x40c0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40c0, 8) | (unique, 0x3b200, 4) | inferred |
| 60 | 0x39efa0 | (unique, 0x3b200, 4) = phi((unique, 0x10000543, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000543, 4), (register, 0x4040, 4) | inferred |
| 61 | 0x39efa0 | (register, 0x4040, 4) = copy((const, 0x51, 4)) | (register, 0x4040, 4) | (const, 0x51, 4) | inferred |
| 62 | 0x39efa0 | (unique, 0x10000543, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000543, 4) | (register, 0x4010, 4) | inferred |
| 63 | 0x39efa4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 64 | 0x39efb4 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40c0, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 65 | 0x39efb4 | (register, 0x4030, 4) = indirect((register, 0x4030, 4), (const, 0xcf, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (const, 0xcf, 4) | inferred |
| 66 | 0x39efb4 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0xcf, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0xcf, 4) | inferred |
| 67 | 0x39efb4 | (stack, 0xfffffffffffffabc, 4) = indirect((unique, 0x1000057b, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffabc, 4) | (unique, 0x1000057b, 4), (const, 0xcf, 4) | inferred |
| 68 | 0x39efb4 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xcf, 4) | inferred |
| 69 | 0x39efb4 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xcf, 4) | inferred |
| 70 | 0x39efb4 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0xcf, 4) | inferred |
| 71 | 0x39efb4 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0xcf, 4) | inferred |
| 72 | 0x39efb4 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0xcf, 4) | inferred |
| 73 | 0x39efb4 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0xcf, 4) | inferred |
| 74 | 0x39efb8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 75 | 0x39efc4 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40c0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 76 | 0x39efc4 | (register, 0x4030, 4) = indirect((register, 0x4030, 4), (const, 0xd4, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (const, 0xd4, 4) | inferred |
| 77 | 0x39efc4 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0xd4, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0xd4, 4) | inferred |
| 78 | 0x39efc4 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0xd4, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0xd4, 4) | inferred |
| 79 | 0x39efc4 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xd4, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xd4, 4) | inferred |
| 80 | 0x39efc4 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xd4, 4) | inferred |
| 81 | 0x39efc4 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0xd4, 4) | inferred |
| 82 | 0x39efc4 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0xd4, 4) | inferred |
| 83 | 0x39efc4 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0xd4, 4) | inferred |
| 84 | 0x39efc4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd4, 4) | inferred |
| 85 | 0x39efc8 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x3b200, 4) | exact |
| 86 | 0x39efcc | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0xb, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0xb, 4) | inferred |
| 87 | 0x39efd4 | if ((register, 0x105, 1)) goto (ram, 0x39ef40, 1) |  | (ram, 0x39ef40, 1), (register, 0x105, 1) | inferred |
| 88 | 0x39efd8 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x39efdc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 90 | 0x39efe0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 91 | 0x39efe0 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x39efe0 | (unique, 0x100002dd, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (unique, 0x100002dd, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 93 | 0x39efe0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002dd, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002dd, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 94 | 0x39efe4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 95 | 0x39efe4 | if ((unique, 0x31500, 1)) goto (ram, 0x39effc, 1) |  | (ram, 0x39effc, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x39efe8 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 97 | 0x39efec | (register, 0x40d0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 98 | 0x39eff0 | (unique, 0x1d00, 1) = int_less((const, 0x4f, 4), (register, 0x40d0, 4)) | (unique, 0x1d00, 1) | (const, 0x4f, 4), (register, 0x40d0, 4) | inferred |
| 99 | 0x39eff0 | if ((unique, 0x1d00, 1)) goto (ram, 0x39effc, 1) |  | (ram, 0x39effc, 1), (unique, 0x1d00, 1) | inferred |
| 100 | 0x39eff4 | (register, 0x105, 1) = int_lessequal((unique, 0x3b200, 4), (register, 0x40d0, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (register, 0x40d0, 4) | inferred |
| 101 | 0x39eff8 | if ((register, 0x105, 1)) goto (ram, 0x39efe0, 1) |  | (ram, 0x39efe0, 1), (register, 0x105, 1) | inferred |
| 102 | 0x39effc | (unique, 0x78c00, 4) = (register, 0x40d0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 103 | 0x39effc | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 104 | 0x39effc | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x39f004 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4f, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4f, 4) | inferred |
| 106 | 0x39f004 | if ((unique, 0x1d00, 1)) goto (ram, 0x39f07c, 1) |  | (ram, 0x39f07c, 1), (unique, 0x1d00, 1) | inferred |
| 107 | 0x39f004 | (unique, 0x10000577, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000577, 4) | (unique, 0x79a00, 4) | inferred |
| 108 | 0x39f008 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 109 | 0x39f00c | (register, 0x105, 1) = int_lessequal((unique, 0x3b200, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (unique, 0x22f00, 4) | inferred |
| 110 | 0x39f010 | if ((register, 0x105, 1)) goto (ram, 0x39f024, 1) |  | (ram, 0x39f024, 1), (register, 0x105, 1) | inferred |
| 111 | 0x39f014 | (register, 0x40b0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b0, 8) | (unique, 0x22f00, 4) | inferred |
| 112 | 0x39f01c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x39f01c | (unique, 0x100002fd, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (unique, 0x100002fd, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 114 | 0x39f01c | (unique, 0xe300, 8) = ptradd((unique, 0x100002fd, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002fd, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 115 | 0x39f020 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 116 | 0x39f020 | if ((unique, 0x31500, 1)) goto (ram, 0x39f088, 1) |  | (ram, 0x39f088, 1), (unique, 0x31500, 1) | inferred |
| 117 | 0x39f028 | (unique, 0x23700, 8) = copy((const, 0x816e6b, 8)) | (unique, 0x23700, 8) | (const, 0x816e6b, 8) | inferred |
| 118 | 0x39f02c | branch((ram, 0x39f048, 1)) |  | (ram, 0x39f048, 1) | inferred |
| 119 | 0x39f038 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 120 | 0x39f038 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x37c, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x37c, 4) | inferred |
| 121 | 0x39f038 | (stack, 0xfffffffffffffabc, 4) = indirect((unique, 0x1000057b, 4), (const, 0x37c, 4)) | (stack, 0xfffffffffffffabc, 4) | (unique, 0x1000057b, 4), (const, 0x37c, 4) | inferred |
| 122 | 0x39f038 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x37c, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x37c, 4) | inferred |
| 123 | 0x39f03c | branch((ram, 0x39ef5c, 1)) |  | (ram, 0x39ef5c, 1) | inferred |
| 124 | 0x39f044 | (register, 0x40a8, 8) = copy((const, 0x816e43, 8)) | (register, 0x40a8, 8) | (const, 0x816e43, 8) | inferred |
| 125 | 0x39f048 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), ... | inferred |
| 126 | 0x39f048 | (register, 0x40b8, 4) = phi((unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (register, 0x4010, 4), (unique, 0x10000547, 4)) | (register, 0x40b8, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (... | inferred |
| 127 | 0x39f048 | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (st... | inferred |
| 128 | 0x39f048 | (stack, 0xfffffffffffffabc, 4) = phi((unique, 0x10000577, 4), (stack, 0xfffffffffffffabc, 4), (unique, 0x10000577, 4), (unique, 0x1000057b, 4), (stack, 0xfffffffffffffabc, 4)) | (stack, 0xfffffffffffffabc, 4) | (unique, 0x10000577, 4), (stack, 0xfffffffffffffabc, 4), (unique, 0... | inferred |
| 129 | 0x39f048 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 130 | 0x39f050 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x40b8, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x40b8, 4) | inferred |
| 131 | 0x39f050 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x14a, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x14a, 4) | inferred |
| 132 | 0x39f050 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x14a, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x14a, 4) | inferred |
| 133 | 0x39f050 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14a, 4) | inferred |
| 134 | 0x39f054 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 135 | 0x39f054 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 136 | 0x39f054 | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8) | inferred |
| 137 | 0x39f054 | (stack, 0xfffffffffffffabc, 4) = phi((stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4) | inferred |
| 138 | 0x39f054 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 139 | 0x39f054 | (unique, 0x1000030d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 140 | 0x39f054 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000030d, 8), (const, 0x4a, 8) | inferred |
| 141 | 0x39f060 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8000, 2) | inferred |
| 142 | 0x39f064 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 143 | 0x39f064 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 144 | 0x39f064 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000031d, 8), (const, 0x4a, 8) | inferred |
| 145 | 0x39f068 | (ram, 0x32ddb0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 146 | 0x39f068 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x156, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x156, 4) | inferred |
| 147 | 0x39f068 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x156, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x156, 4) | inferred |
| 148 | 0x39f068 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x156, 4) | inferred |
| 149 | 0x39f06c | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 150 | 0x39f06c | if ((unique, 0x31600, 1)) goto (ram, 0x39ef5c, 1) |  | (ram, 0x39ef5c, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x39f080 | (unique, 0x23700, 8) = copy((const, 0x816e82, 8)) | (unique, 0x23700, 8) | (const, 0x816e82, 8) | inferred |
| 152 | 0x39f084 | branch((ram, 0x39f048, 1)) |  | (ram, 0x39f048, 1) | inferred |
| 153 | 0x39f094 | (register, 0x4000, 4) = (ram, 0x39f3b4, 8)((register, 0x4000, 8), (const, 0x69434350, 4)) | (register, 0x4000, 4) | (ram, 0x39f3b4, 8), (register, 0x4000, 8), (const, 0x69434350, 4) | inferred |
| 154 | 0x39f094 | (register, 0x4030, 4) = indirect((register, 0x4030, 4), (const, 0x162, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (const, 0x162, 4) | inferred |
| 155 | 0x39f094 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x162, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x162, 4) | inferred |
| 156 | 0x39f094 | (stack, 0xfffffffffffffabc, 4) = indirect((unique, 0x10000577, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffabc, 4) | (unique, 0x10000577, 4), (const, 0x162, 4) | inferred |
| 157 | 0x39f094 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x162, 4) | inferred |
| 158 | 0x39f094 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x162, 4) | inferred |
| 159 | 0x39f094 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x162, 4) | inferred |
| 160 | 0x39f094 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x162, 4) | inferred |
| 161 | 0x39f094 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0x162, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0x162, 4) | inferred |
| 162 | 0x39f094 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x162, 4) | inferred |
| 163 | 0x39f098 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 164 | 0x39f098 | if ((unique, 0x31500, 1)) goto (ram, 0x39f0a4, 1) |  | (ram, 0x39f0a4, 1), (unique, 0x31500, 1) | inferred |
| 165 | 0x39f09c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x39f09c | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 167 | 0x39f09c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032d, 8), (const, 0x30, 8) | inferred |
| 168 | 0x39f0a0 | branch((ram, 0x39f048, 1)) |  | (ram, 0x39f048, 1) | inferred |
| 169 | 0x39f0a4 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x2, 4) | exact |
| 170 | 0x39f0a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 171 | 0x39f0b4 | (unique, 0x79a00, 4) = (unique, 0x3b200, 4) - (unique, 0x22f00, 4) | (unique, 0x79a00, 4) | (unique, 0x3b200, 4), (unique, 0x22f00, 4) | exact |
| 172 | 0x39f0bc | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x84, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 173 | 0x39f0bc | (register, 0x4030, 4) = indirect((register, 0x4030, 4), (const, 0x17d, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (const, 0x17d, 4) | inferred |
| 174 | 0x39f0bc | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x17d, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x17d, 4) | inferred |
| 175 | 0x39f0bc | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x17d, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x17d, 4) | inferred |
| 176 | 0x39f0bc | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x17d, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x17d, 4) | inferred |
| 177 | 0x39f0bc | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x17d, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x17d, 4) | inferred |
| 178 | 0x39f0bc | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x17d, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x17d, 4) | inferred |
| 179 | 0x39f0bc | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0x17d, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0x17d, 4) | inferred |
| 180 | 0x39f0bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17d, 4) | inferred |
| 181 | 0x39f0c4 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 182 | 0x39f0c4 | (unique, 0x10000355, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (unique, 0x10000355, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 183 | 0x39f0c4 | (unique, 0x22800, 8) = ptradd((unique, 0x10000355, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x10000355, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 184 | 0x39f0c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffac0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffac0, 8) | inferred |
| 185 | 0x39f0cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffabc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffabc, 8) | inferred |
| 186 | 0x39f0d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 187 | 0x39f0d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffab0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffab0, 8) | inferred |
| 188 | 0x39f0e0 | (stack, 0xfffffffffffffab0, 8) = copy((const, 0x84, 8)) | (stack, 0xfffffffffffffab0, 8) | (const, 0x84, 8) | inferred |
| 189 | 0x39f0e4 | *((unique, 0x1000038d, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x1000038d, 8), (unique, 0x22800, 8) | exact |
| 190 | 0x39f0e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 191 | 0x39f0e4 | (unique, 0x1000038d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 192 | 0x39f0e8 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 193 | 0x39f0e8 | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 194 | 0x39f0e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000395, 8), (const, 0x8, 8) | inferred |
| 195 | 0x39f0ec | (ram, 0x39f4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (unique, 0x23700, 8), (unique, 0x10000589, 8), (const, 0x0, 8), (register, 0x4030, 4)) |  | (ram, 0x39f4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 196 | 0x39f0ec | (register, 0x4010, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 197 | 0x39f0ec | (register, 0x4030, 4) = indirect((register, 0x4030, 4), (const, 0x1af, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (const, 0x1af, 4) | inferred |
| 198 | 0x39f0ec | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x1af, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x1af, 4) | inferred |
| 199 | 0x39f0ec | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x1af, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x1af, 4) | inferred |
| 200 | 0x39f0ec | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1af, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1af, 4) | inferred |
| 201 | 0x39f0ec | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x1af, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x1af, 4) | inferred |
| 202 | 0x39f0ec | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x1af, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x1af, 4) | inferred |
| 203 | 0x39f0ec | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x1af, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x1af, 4) | inferred |
| 204 | 0x39f0ec | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0x1af, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0x1af, 4) | inferred |
| 205 | 0x39f0ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1af, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1af, 4) | inferred |
| 206 | 0x39f0ec | (unique, 0x10000589, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000589, 8) | (unique, 0x23700, 8) | inferred |
| 207 | 0x39f0f4 | (unique, 0x31600, 1) = int_equal((stack, 0xfffffffffffffab0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xfffffffffffffab0, 8), (const, 0x0, 8) | inferred |
| 208 | 0x39f0f4 | if ((unique, 0x31600, 1)) goto (ram, 0x39f104, 1) |  | (ram, 0x39f104, 1), (unique, 0x31600, 1) | inferred |
| 209 | 0x39f0f8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x39f0f8 | (unique, 0x100003a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100003a5, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 211 | 0x39f0f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a5, 8), (const, 0x30, 8) | inferred |
| 212 | 0x39f100 | branch((ram, 0x39f350, 1)) |  | (ram, 0x39f350, 1) | inferred |
| 213 | 0x39f108 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 214 | 0x39f114 | (unique, 0x5f200, 4) = int_and((stack, 0xfffffffffffffec0, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xff00ff00, 4) | inferred |
| 215 | 0x39f114 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 216 | 0x39f114 | (unique, 0x5f400, 4) = int_and((stack, 0xfffffffffffffec0, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xff00ff, 4) | inferred |
| 217 | 0x39f114 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 218 | 0x39f114 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 219 | 0x39f114 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 220 | 0x39f114 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 221 | 0x39f114 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 222 | 0x39f11c | (register, 0x4000, 4) = (ram, 0x32c6f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x10000591, 8), (unique, 0x5f100, 4)) | (register, 0x4000, 4) | (ram, 0x32c6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 223 | 0x39f11c | (register, 0x4030, 4) = indirect((register, 0x4030, 4), (const, 0x1da, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (const, 0x1da, 4) | inferred |
| 224 | 0x39f11c | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x1da, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x1da, 4) | inferred |
| 225 | 0x39f11c | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x1da, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x1da, 4) | inferred |
| 226 | 0x39f11c | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x1da, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x1da, 4) | inferred |
| 227 | 0x39f11c | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x1da, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x1da, 4) | inferred |
| 228 | 0x39f11c | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x1da, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x1da, 4) | inferred |
| 229 | 0x39f11c | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0x1da, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0x1da, 4) | inferred |
| 230 | 0x39f11c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1da, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1da, 4) | inferred |
| 231 | 0x39f11c | (unique, 0x10000591, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000591, 8) | (register, 0x4010, 8) | inferred |
| 232 | 0x39f120 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 233 | 0x39f120 | if ((unique, 0x31500, 1)) goto (ram, 0x39f214, 1) |  | (ram, 0x39f214, 1), (unique, 0x31500, 1) | inferred |
| 234 | 0x39f124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x39f124 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 236 | 0x39f128 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 237 | 0x39f12c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 238 | 0x39f13c | (register, 0x4000, 4) = (ram, 0x32c740, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x10000599, 8), (unique, 0x5f100, 4), (unique, 0x100005a1, 8), (register, 0x4028, 4)) | (register, 0x4000, 4) | (ram, 0x32c740, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 239 | 0x39f13c | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 240 | 0x39f13c | (register, 0x4030, 4) = indirect((register, 0x4030, 4), (const, 0x1ec, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (const, 0x1ec, 4) | inferred |
| 241 | 0x39f13c | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x1ec, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x1ec, 4) | inferred |
| 242 | 0x39f13c | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x1ec, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x1ec, 4) | inferred |
| 243 | 0x39f13c | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x1ec, 4) | inferred |
| 244 | 0x39f13c | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x1ec, 4) | inferred |
| 245 | 0x39f13c | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x1ec, 4) | inferred |
| 246 | 0x39f13c | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0x1ec, 4) | inferred |
| 247 | 0x39f13c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ec, 4) | inferred |
| 248 | 0x39f13c | (unique, 0x10000599, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000599, 8) | (register, 0x4010, 8) | inferred |
| 249 | 0x39f13c | (unique, 0x100005a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a1, 8) | (unique, 0x23700, 8) | inferred |
| 250 | 0x39f140 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 251 | 0x39f140 | if ((unique, 0x31500, 1)) goto (ram, 0x39f214, 1) |  | (ram, 0x39f214, 1), (unique, 0x31500, 1) | inferred |
| 252 | 0x39f150 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x39f150 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 254 | 0x39f15c | (register, 0x40c8, 8) = int_zext((unique, 0x5f100, 4)) | (register, 0x40c8, 8) | (unique, 0x5f100, 4) | inferred |
| 255 | 0x39f160 | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 256 | 0x39f160 | if ((unique, 0x31600, 1)) goto (ram, 0x39f184, 1) |  | (ram, 0x39f184, 1), (unique, 0x31600, 1) | inferred |
| 257 | 0x39f164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x39f164 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 259 | 0x39f168 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x40c8, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x40c8, 8) | inferred |
| 260 | 0x39f16c | if ((register, 0x105, 1)) goto (ram, 0x39f1b0, 1) |  | (ram, 0x39f1b0, 1), (register, 0x105, 1) | inferred |
| 261 | 0x39f170 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 262 | 0x39f17c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 263 | 0x39f17c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 264 | 0x39f17c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 265 | 0x39f180 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40c0, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40c0, 8) | inferred |
| 266 | 0x39f180 | (register, 0x4030, 4) = indirect((register, 0x4030, 4), (const, 0x224, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (const, 0x224, 4) | inferred |
| 267 | 0x39f180 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x224, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x224, 4) | inferred |
| 268 | 0x39f180 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x224, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x224, 4) | inferred |
| 269 | 0x39f180 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x224, 4) | inferred |
| 270 | 0x39f184 | (register, 0x4030, 4) = phi((register, 0x4030, 4), (register, 0x4030, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (register, 0x4030, 4) | inferred |
| 271 | 0x39f184 | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8) | inferred |
| 272 | 0x39f184 | (stack, 0xfffffffffffffabc, 4) = phi((stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4) | inferred |
| 273 | 0x39f184 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 274 | 0x39f18c | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (register, 0x40c8, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40c8, 8) | inferred |
| 275 | 0x39f18c | (register, 0x4030, 4) = indirect((register, 0x4030, 4), (const, 0x228, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (const, 0x228, 4) | inferred |
| 276 | 0x39f18c | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x228, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x228, 4) | inferred |
| 277 | 0x39f18c | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x228, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x228, 4) | inferred |
| 278 | 0x39f18c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x228, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x228, 4) | inferred |
| 279 | 0x39f194 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x39f194 | if ((unique, 0x31600, 1)) goto (ram, 0x39f284, 1) |  | (ram, 0x39f284, 1), (unique, 0x31600, 1) | inferred |
| 281 | 0x39f1a4 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40c8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 282 | 0x39f1a4 | (register, 0x4030, 4) = indirect((register, 0x4030, 4), (const, 0x231, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (const, 0x231, 4) | inferred |
| 283 | 0x39f1a4 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x231, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x231, 4) | inferred |
| 284 | 0x39f1a4 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x231, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x231, 4) | inferred |
| 285 | 0x39f1a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x231, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x231, 4) | inferred |
| 286 | 0x39f1a8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 287 | 0x39f1a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 288 | 0x39f1ac | *((unique, 0xc200, 8)) = (register, 0x40c8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c8, 8) | exact |
| 289 | 0x39f1ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 290 | 0x39f1b0 | (register, 0x4030, 4) = phi((register, 0x4030, 4), (register, 0x4030, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (register, 0x4030, 4) | inferred |
| 291 | 0x39f1b0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x4000, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x4000, 8) | inferred |
| 292 | 0x39f1b0 | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8) | inferred |
| 293 | 0x39f1b0 | (stack, 0xfffffffffffffabc, 4) = phi((stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4) | inferred |
| 294 | 0x39f1b0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 295 | 0x39f1b4 | (unique, 0x4fd00, 4) = int_left((register, 0x40d0, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x40d0, 4), (const, 0x18, 4) | inferred |
| 296 | 0x39f1b4 | (register, 0x40d0, 4) = int_zext((stack, 0xffffffffffffff40, 1)) | (register, 0x40d0, 4) | (stack, 0xffffffffffffff40, 1) | inferred |
| 297 | 0x39f1b8 | (unique, 0x28200, 4) = int_left((register, 0x40d8, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x40d8, 4), (const, 0x10, 4) | inferred |
| 298 | 0x39f1b8 | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 299 | 0x39f1b8 | (register, 0x40d8, 4) = int_zext((stack, 0xffffffffffffff41, 1)) | (register, 0x40d8, 4) | (stack, 0xffffffffffffff41, 1) | inferred |
| 300 | 0x39f1bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 301 | 0x39f1c0 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x100001e6, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x100001e6, 4) | inferred |
| 302 | 0x39f1c0 | (register, 0x4048, 4) = int_zext((stack, 0xffffffffffffff42, 1)) | (register, 0x4048, 4) | (stack, 0xffffffffffffff42, 1) | inferred |
| 303 | 0x39f1c0 | (unique, 0x100001e6, 4) = int_left((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x100001e6, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 304 | 0x39f1cc | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x40e0, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x40e0, 4) | inferred |
| 305 | 0x39f1cc | (register, 0x40e0, 4) = int_zext((stack, 0xffffffffffffff43, 1)) | (register, 0x40e0, 4) | (stack, 0xffffffffffffff43, 1) | inferred |
| 306 | 0x39f1d0 | (ram, 0x31bd80, 8)((register, 0x40c0, 8), (unique, 0x23700, 8), (const, 0x84, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), (c... | inferred |
| 307 | 0x39f1d0 | (register, 0x4030, 4) = indirect((register, 0x4030, 4), (const, 0x268, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (const, 0x268, 4) | inferred |
| 308 | 0x39f1d0 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x268, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x268, 4) | inferred |
| 309 | 0x39f1d0 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x268, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x268, 4) | inferred |
| 310 | 0x39f1d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x268, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x268, 4) | inferred |
| 311 | 0x39f1d8 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x84, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x84, 8), (const, 0x1, 8) | inferred |
| 312 | 0x39f1dc | (unique, 0x4fd00, 4) = int_mult((unique, 0x5a100, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (unique, 0x5a100, 4), (const, 0xc, 4) | inferred |
| 313 | 0x39f1dc | (register, 0x40d8, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x40d8, 8) | (unique, 0x4fd00, 4) | inferred |
| 314 | 0x39f1e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffac0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffac0, 8) | inferred |
| 315 | 0x39f1e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffabc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffabc, 8) | inferred |
| 316 | 0x39f1e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffab0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffab0, 8) | inferred |
| 317 | 0x39f1fc | (ram, 0x39f4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (unique, 0x100005a9, 8), (unique, 0x100005b1, 8), (const, 0x0, 8), (register, 0x4030, 4)) |  | (ram, 0x39f4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 318 | 0x39f1fc | (register, 0x4010, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 319 | 0x39f1fc | (register, 0x4030, 4) = indirect((register, 0x4030, 4), (const, 0x296, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (const, 0x296, 4) | inferred |
| 320 | 0x39f1fc | (stack, 0xfffffffffffffab0, 8) = indirect((unique, 0x1000054b, 8), (const, 0x296, 4)) | (stack, 0xfffffffffffffab0, 8) | (unique, 0x1000054b, 8), (const, 0x296, 4) | inferred |
| 321 | 0x39f1fc | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x296, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x296, 4) | inferred |
| 322 | 0x39f1fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x296, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x296, 4) | inferred |
| 323 | 0x39f1fc | (unique, 0x1000054b, 8) = copy((register, 0x40d8, 8)) | (unique, 0x1000054b, 8) | (register, 0x40d8, 8) | inferred |
| 324 | 0x39f1fc | (unique, 0x100005a9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a9, 8) | (unique, 0x23700, 8) | inferred |
| 325 | 0x39f1fc | (unique, 0x100005b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b1, 8) | (unique, 0x23700, 8) | inferred |
| 326 | 0x39f204 | (unique, 0x31600, 1) = int_notequal((stack, 0xfffffffffffffab0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xfffffffffffffab0, 8), (const, 0x0, 8) | inferred |
| 327 | 0x39f204 | if ((unique, 0x31600, 1)) goto (ram, 0x39f220, 1) |  | (ram, 0x39f220, 1), (unique, 0x31600, 1) | inferred |
| 328 | 0x39f208 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x39f208 | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8) | inferred |
| 330 | 0x39f208 | (stack, 0xfffffffffffffabc, 4) = phi((stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4) | inferred |
| 331 | 0x39f208 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 332 | 0x39f208 | (unique, 0x10000425, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000425, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 333 | 0x39f208 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000425, 8), (const, 0x30, 8) | inferred |
| 334 | 0x39f210 | branch((ram, 0x39f34c, 1)) |  | (ram, 0x39f34c, 1) | inferred |
| 335 | 0x39f214 | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8) | inferred |
| 336 | 0x39f214 | (stack, 0xfffffffffffffabc, 4) = phi((stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4) | inferred |
| 337 | 0x39f214 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 338 | 0x39f218 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 339 | 0x39f21c | branch((ram, 0x39f350, 1)) |  | (ram, 0x39f350, 1) | inferred |
| 340 | 0x39f220 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 341 | 0x39f234 | (register, 0x4000, 4) = (ram, 0x31f050, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x100005b9, 8), (unique, 0x5f100, 4), (register, 0x40c0, 8)) | (register, 0x4000, 4) | (ram, 0x31f050, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 342 | 0x39f234 | (register, 0x4030, 4) = indirect((register, 0x4030, 4), (const, 0x2a8, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (const, 0x2a8, 4) | inferred |
| 343 | 0x39f234 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x2a8, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x2a8, 4) | inferred |
| 344 | 0x39f234 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x2a8, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x2a8, 4) | inferred |
| 345 | 0x39f234 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2a8, 4) | inferred |
| 346 | 0x39f234 | (unique, 0x100005b9, 8) = cast((register, 0x4010, 8)) | (unique, 0x100005b9, 8) | (register, 0x4010, 8) | inferred |
| 347 | 0x39f238 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 348 | 0x39f238 | if ((unique, 0x31500, 1)) goto (ram, 0x39f344, 1) |  | (ram, 0x39f344, 1), (unique, 0x31500, 1) | inferred |
| 349 | 0x39f23c | (register, 0x4040, 8) = (register, 0x40c8, 8) - (const, 0x84, 8) | (register, 0x4040, 8) | (register, 0x40c8, 8), (const, 0x84, 8) | exact |
| 350 | 0x39f240 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x40d8, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40d8, 8) | exact |
| 351 | 0x39f244 | (unique, 0x100005c9, 8) = (unique, 0x100005c1, 8) + (register, 0x40d8, 8) | (unique, 0x100005c9, 8) | (unique, 0x100005c1, 8), (register, 0x40d8, 8) | exact |
| 352 | 0x39f244 | (unique, 0x100005c1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c1, 8) | (unique, 0x23700, 8) | inferred |
| 353 | 0x39f244 | (unique, 0x24100, 8) = cast((unique, 0x100005c9, 8)) | (unique, 0x24100, 8) | (unique, 0x100005c9, 8) | inferred |
| 354 | 0x39f248 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffac0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffac0, 8) | inferred |
| 355 | 0x39f24c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffabc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffabc, 8) | inferred |
| 356 | 0x39f250 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffab0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffab0, 8) | inferred |
| 357 | 0x39f260 | (ram, 0x39f4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (unique, 0x24100, 8), (unique, 0x100005d1, 8), (const, 0x1, 8), (register, 0x4030, 4)) |  | (ram, 0x39f4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 358 | 0x39f260 | (register, 0x4010, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 359 | 0x39f260 | (stack, 0xfffffffffffffab0, 8) = indirect((register, 0x4040, 8), (const, 0x2ce, 4)) | (stack, 0xfffffffffffffab0, 8) | (register, 0x4040, 8), (const, 0x2ce, 4) | inferred |
| 360 | 0x39f260 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x2ce, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x2ce, 4) | inferred |
| 361 | 0x39f260 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2ce, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2ce, 4) | inferred |
| 362 | 0x39f260 | (unique, 0x1000053f, 4) = copy((stack, 0xfffffffffffffabc, 4)) | (unique, 0x1000053f, 4) | (stack, 0xfffffffffffffabc, 4) | inferred |
| 363 | 0x39f260 | (unique, 0x100005d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d1, 8) | (unique, 0x23700, 8) | inferred |
| 364 | 0x39f268 | (unique, 0x31500, 1) = int_notequal((stack, 0xfffffffffffffabc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xfffffffffffffabc, 4), (const, 0x0, 4) | inferred |
| 365 | 0x39f268 | if ((unique, 0x31500, 1)) goto (ram, 0x39f294, 1) |  | (ram, 0x39f294, 1), (unique, 0x31500, 1) | inferred |
| 366 | 0x39f26c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 367 | 0x39f26c | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 368 | 0x39f26c | (unique, 0x100005e1, 8) = (unique, 0x100005d9, 8) + (const, 0x2, 8) | (unique, 0x100005e1, 8) | (unique, 0x100005d9, 8), (const, 0x2, 8) | exact |
| 369 | 0x39f26c | (unique, 0x100005d9, 8) = cast((unique, 0x10000455, 8)) | (unique, 0x100005d9, 8) | (unique, 0x10000455, 8) | inferred |
| 370 | 0x39f26c | (unique, 0xbc00, 8) = cast((unique, 0x100005e1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e1, 8) | inferred |
| 371 | 0x39f270 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000259, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000259, 1), (const, 0x0, 1) | inferred |
| 372 | 0x39f270 | if ((unique, 0x30c00, 1)) goto (ram, 0x39f294, 1) |  | (ram, 0x39f294, 1), (unique, 0x30c00, 1) | inferred |
| 373 | 0x39f270 | (unique, 0x10000258, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000258, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 374 | 0x39f270 | (unique, 0x10000259, 1) = int_and((unique, 0x10000258, 1), (const, 0x1, 1)) | (unique, 0x10000259, 1) | (unique, 0x10000258, 1), (const, 0x1, 1) | inferred |
| 375 | 0x39f27c | (unique, 0x23700, 8) = copy((const, 0x816e55, 8)) | (unique, 0x23700, 8) | (const, 0x816e55, 8) | inferred |
| 376 | 0x39f280 | branch((ram, 0x39f34c, 1)) |  | (ram, 0x39f34c, 1) | inferred |
| 377 | 0x39f28c | (unique, 0x23700, 8) = copy((const, 0x81823d, 8)) | (unique, 0x23700, 8) | (const, 0x81823d, 8) | inferred |
| 378 | 0x39f290 | branch((ram, 0x39f34c, 1)) |  | (ram, 0x39f34c, 1) | inferred |
| 379 | 0x39f298 | (unique, 0x31400, 1) = int_notequal((stack, 0xfffffffffffffab0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (stack, 0xfffffffffffffab0, 8), (const, 0x0, 8) | inferred |
| 380 | 0x39f298 | if ((unique, 0x31400, 1)) goto (ram, 0x39f208, 1) |  | (ram, 0x39f208, 1), (unique, 0x31400, 1) | inferred |
| 381 | 0x39f29c | (unique, 0x31500, 1) = int_notequal((stack, 0xfffffffffffffabc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xfffffffffffffabc, 4), (const, 0x0, 4) | inferred |
| 382 | 0x39f29c | if ((unique, 0x31500, 1)) goto (ram, 0x39f2b0, 1) |  | (ram, 0x39f2b0, 1), (unique, 0x31500, 1) | inferred |
| 383 | 0x39f2ac | (ram, 0x328ba0, 8)((register, 0x4000, 8), (unique, 0x1000028d, 8)) |  | (ram, 0x328ba0, 8), (register, 0x4000, 8), (unique, 0x1000028d, 8) | inferred |
| 384 | 0x39f2ac | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x2f7, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x2f7, 4) | inferred |
| 385 | 0x39f2ac | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x2f7, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x2f7, 4) | inferred |
| 386 | 0x39f2ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2f7, 4) | inferred |
| 387 | 0x39f2ac | (unique, 0x1000028d, 8) = copy((const, 0x816e55, 8)) | (unique, 0x1000028d, 8) | (const, 0x816e55, 8) | inferred |
| 388 | 0x39f2b0 | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8) | inferred |
| 389 | 0x39f2b0 | (stack, 0xfffffffffffffabc, 4) = phi((stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4) | inferred |
| 390 | 0x39f2b0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 391 | 0x39f2b8 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (unique, 0x1000053f, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (unique, 0x1000053f, 4) | inferred |
| 392 | 0x39f2b8 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x2fb, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x2fb, 4) | inferred |
| 393 | 0x39f2b8 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x2fb, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x2fb, 4) | inferred |
| 394 | 0x39f2b8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2fb, 4) | inferred |
| 395 | 0x39f2bc | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x39f2bc | (unique, 0x10000465, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000465, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 397 | 0x39f2bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x10000465, 8), (const, 0x60, 8) | inferred |
| 398 | 0x39f2cc | (ram, 0x3295c0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40c0, 8), (register, 0x4018, 8)) |  | (ram, 0x3295c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 399 | 0x39f2cc | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x302, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x302, 4) | inferred |
| 400 | 0x39f2cc | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x302, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x302, 4) | inferred |
| 401 | 0x39f2cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x302, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x302, 4) | inferred |
| 402 | 0x39f2d0 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 403 | 0x39f2d0 | if ((unique, 0x31600, 1)) goto (ram, 0x39f338, 1) |  | (ram, 0x39f338, 1), (unique, 0x31600, 1) | inferred |
| 404 | 0x39f2e4 | (ram, 0x3203b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x10, 4), (const, 0x0, 4)) |  | (ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 405 | 0x39f2e4 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x30b, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x30b, 4) | inferred |
| 406 | 0x39f2e4 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x30b, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x30b, 4) | inferred |
| 407 | 0x39f2e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x30b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x30b, 4) | inferred |
| 408 | 0x39f2f0 | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 409 | 0x39f2f0 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x30f, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x30f, 4) | inferred |
| 410 | 0x39f2f0 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x30f, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x30f, 4) | inferred |
| 411 | 0x39f2f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x30f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x30f, 4) | inferred |
| 412 | 0x39f2f4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 413 | 0x39f2f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x80, 8) | inferred |
| 414 | 0x39f2f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 415 | 0x39f2f8 | if ((unique, 0x31600, 1)) goto (ram, 0x39f368, 1) |  | (ram, 0x39f368, 1), (unique, 0x31600, 1) | inferred |
| 416 | 0x39f2fc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 417 | 0x39f304 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 418 | 0x39f304 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x317, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x317, 4) | inferred |
| 419 | 0x39f304 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x317, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x317, 4) | inferred |
| 420 | 0x39f304 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x317, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x317, 4) | inferred |
| 421 | 0x39f308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 422 | 0x39f308 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 423 | 0x39f30c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 424 | 0x39f30c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 425 | 0x39f318 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 426 | 0x39f31c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1000, 4) | inferred |
| 427 | 0x39f320 | *((unique, 0xc000, 8)) = (unique, 0x5f100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4) | exact |
| 428 | 0x39f320 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x90, 8) | inferred |
| 429 | 0x39f324 | *((unique, 0xc200, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8) | exact |
| 430 | 0x39f324 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x88, 8) | inferred |
| 431 | 0x39f328 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 432 | 0x39f328 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 433 | 0x39f32c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 434 | 0x39f32c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 435 | 0x39f330 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 436 | 0x39f330 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 437 | 0x39f334 | (ram, 0x32ddb0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 438 | 0x39f334 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x330, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x330, 4) | inferred |
| 439 | 0x39f334 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x330, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x330, 4) | inferred |
| 440 | 0x39f334 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x330, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x330, 4) | inferred |
| 441 | 0x39f338 | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8) | inferred |
| 442 | 0x39f338 | (stack, 0xfffffffffffffabc, 4) = phi((stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4) | inferred |
| 443 | 0x39f338 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 444 | 0x39f338 | (unique, 0x10000283, 1) = copy((const, 0x0, 1)) | (unique, 0x10000283, 1) | (const, 0x0, 1) | inferred |
| 445 | 0x39f33c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 446 | 0x39f340 | branch((ram, 0x39f38c, 1)) |  | (ram, 0x39f38c, 1) | inferred |
| 447 | 0x39f348 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 448 | 0x39f350 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 449 | 0x39f350 | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8), (st... | inferred |
| 450 | 0x39f350 | (stack, 0xfffffffffffffabc, 4) = phi((stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4), (st... | inferred |
| 451 | 0x39f350 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 452 | 0x39f350 | (unique, 0x1000027e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000027e, 1) | (const, 0x0, 1) | inferred |
| 453 | 0x39f354 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 454 | 0x39f354 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 455 | 0x39f35c | if ((unique, 0x1000027f, 1)) goto (ram, 0x39f054, 1) |  | (ram, 0x39f054, 1), (unique, 0x1000027f, 1) | inferred |
| 456 | 0x39f35c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 457 | 0x39f35c | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8) | inferred |
| 458 | 0x39f35c | (stack, 0xfffffffffffffabc, 4) = phi((stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4) | inferred |
| 459 | 0x39f35c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 460 | 0x39f35c | (unique, 0x1000027c, 1) = phi((unique, 0x1000027e, 1), (unique, 0x1000027d, 1)) | (unique, 0x1000027c, 1) | (unique, 0x1000027e, 1), (unique, 0x1000027d, 1) | inferred |
| 461 | 0x39f35c | (unique, 0x1000027f, 1) = bool_negate((unique, 0x1000027c, 1)) | (unique, 0x1000027f, 1) | (unique, 0x1000027c, 1) | inferred |
| 462 | 0x39f35c | (unique, 0x10000547, 4) = copy((stack, 0xfffffffffffffabc, 4)) | (unique, 0x10000547, 4) | (stack, 0xfffffffffffffabc, 4) | inferred |
| 463 | 0x39f368 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 464 | 0x39f368 | (unique, 0x100004c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100004c5, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 465 | 0x39f368 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c5, 8), (const, 0x4a, 8) | inferred |
| 466 | 0x39f374 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8000, 2) | inferred |
| 467 | 0x39f378 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 468 | 0x39f378 | (unique, 0x100004d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d0, 8)) | (unique, 0x100004d5, 8) | (register, 0x4000, 8), (const, 0x4d0, 8) | inferred |
| 469 | 0x39f378 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004d5, 8), (const, 0x4a, 8) | inferred |
| 470 | 0x39f37c | (ram, 0x32ddb0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32ddb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 471 | 0x39f37c | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x34c, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x34c, 4) | inferred |
| 472 | 0x39f37c | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x34c, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x34c, 4) | inferred |
| 473 | 0x39f37c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x34c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x34c, 4) | inferred |
| 474 | 0x39f384 | (unique, 0x23700, 8) = copy((const, 0x81823d, 8)) | (unique, 0x23700, 8) | (const, 0x81823d, 8) | inferred |
| 475 | 0x39f388 | (unique, 0x10000282, 1) = copy((const, 0x1, 1)) | (unique, 0x10000282, 1) | (const, 0x1, 1) | inferred |
| 476 | 0x39f38c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 477 | 0x39f38c | (stack, 0xfffffffffffffab0, 8) = phi((stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (stack, 0xfffffffffffffab0, 8) | inferred |
| 478 | 0x39f38c | (stack, 0xfffffffffffffabc, 4) = phi((stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (stack, 0xfffffffffffffabc, 4) | inferred |
| 479 | 0x39f38c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 480 | 0x39f38c | (unique, 0x10000280, 1) = phi((unique, 0x10000283, 1), (unique, 0x10000282, 1)) | (unique, 0x10000280, 1) | (unique, 0x10000283, 1), (unique, 0x10000282, 1) | inferred |
| 481 | 0x39f390 | (unique, 0x1000027d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000027d, 1) | (const, 0x1, 1) | inferred |
| 482 | 0x39f394 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 483 | 0x39f394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 484 | 0x39f398 | if ((unique, 0x10000281, 1)) goto (ram, 0x39ef5c, 1) |  | (ram, 0x39ef5c, 1), (unique, 0x10000281, 1) | inferred |
| 485 | 0x39f398 | (unique, 0x10000281, 1) = bool_negate((unique, 0x10000280, 1)) | (unique, 0x10000281, 1) | (unique, 0x10000280, 1) | inferred |
| 486 | 0x39f3ac | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x10000285, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000285, 8) | inferred |
| 487 | 0x39f3ac | return  |  | (const, 0x1, 4) | inferred |
| 488 | 0x39f3ac | (stack, 0xfffffffffffffabc, 4) = indirect((unique, 0x1000057b, 4), (const, 0x388, 4)) | (stack, 0xfffffffffffffabc, 4) | (unique, 0x1000057b, 4), (const, 0x388, 4) | inferred |
| 489 | 0x39f3ac | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x388, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x388, 4) | inferred |
| 490 | 0x39f3ac | (unique, 0x10000285, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x10000285, 8) | (const, 0x816dd5, 8) | inferred |
| 491 | 0x39f3b0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 492 | 0x39f3b0 | return  |  | (const, 0x1, 4) | inferred |
| 493 | 0x39f3b0 | (stack, 0xfffffffffffffab0, 8) = indirect((stack, 0xfffffffffffffab0, 8), (const, 0x91, 4)) | (stack, 0xfffffffffffffab0, 8) | (stack, 0xfffffffffffffab0, 8), (const, 0x91, 4) | inferred |
| 494 | 0x39f3b0 | (stack, 0xfffffffffffffabc, 4) = indirect((stack, 0xfffffffffffffabc, 4), (const, 0x91, 4)) | (stack, 0xfffffffffffffabc, 4) | (stack, 0xfffffffffffffabc, 4), (const, 0x91, 4) | inferred |
| 495 | 0x39f3b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x91, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1376 | local_560 | undefined8 | local | 0 | 0 | 0 |
| -1368 | local_558 | undefined8 | local | 0 | 0 | 0 |
| -1360 | local_550 | undefined8 | local | 0 | 0 | 0 |
| -1348 | local_544 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -191 | local_bf | undefined1 | local | 0 | 0 | 0 |
| -190 | local_be | undefined1 | local | 0 | 0 | 0 |
| -189 | local_bd | undefined1 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x39eed4\n0x39ef14"]
    BB1["Block 1\n0x39f3a0\n0x39f3ac"]
    BB2["Block 2\n0x39ef18\n0x39ef1c"]
    BB3["Block 3\n0x39ef38\n0x39ef3c"]
    BB4["Block 4\n0x39ef8c\n0x39ef90"]
    BB5["Block 5\n0x39f030\n0x39f03c"]
    BB6["Block 6\n0x39ef94\n0x39ef94"]
    BB7["Block 7\n0x39f040\n0x39f044"]
    BB8["Block 8\n0x39ef98\n0x39efa0"]
    BB9["Block 9\n0x39efa0\n0x39efa0"]
    BB10["Block 10\n0x39efa0\n0x39efd4"]
    BB11["Block 11\n0x39ef40\n0x39ef50"]
    BB12["Block 12\n0x39efd8\n0x39efdc"]
    BB13["Block 13\n0x39efe0\n0x39efe4"]
    BB14["Block 14\n0x39efe8\n0x39eff0"]
    BB15["Block 15\n0x39eff4\n0x39eff8"]
    BB16["Block 16\n0x39effc\n0x39f004"]
    BB17["Block 17\n0x39f07c\n0x39f084"]
    BB18["Block 18\n0x39f008\n0x39f010"]
    BB19["Block 19\n0x39f014\n0x39f020"]
    BB20["Block 20\n0x39f024\n0x39f02c"]
    BB21["Block 21\n0x39f088\n0x39f098"]
    BB22["Block 22\n0x39f09c\n0x39f0a0"]
    BB23["Block 23\n0x39f0a4\n0x39f0f4"]
    BB24["Block 24\n0x39f104\n0x39f120"]
    BB25["Block 25\n0x39f124\n0x39f140"]
    BB26["Block 26\n0x39f214\n0x39f21c"]
    BB27["Block 27\n0x39f144\n0x39f160"]
    BB28["Block 28\n0x39f164\n0x39f16c"]
    BB29["Block 29\n0x39f170\n0x39f180"]
    BB30["Block 30\n0x39f184\n0x39f194"]
    BB31["Block 31\n0x39f198\n0x39f1ac"]
    BB32["Block 32\n0x39f284\n0x39f290"]
    BB33["Block 33\n0x39f1b0\n0x39f204"]
    BB34["Block 34\n0x39f220\n0x39f238"]
    BB35["Block 35\n0x39f344\n0x39f348"]
    BB36["Block 36\n0x39f23c\n0x39f268"]
    BB37["Block 37\n0x39f26c\n0x39f270"]
    BB38["Block 38\n0x39f274\n0x39f280"]
    BB39["Block 39\n0x39f294\n0x39f298"]
    BB40["Block 40\n0x39f208\n0x39f210"]
    BB41["Block 41\n0x39f29c\n0x39f29c"]
    BB42["Block 42\n0x39f2a0\n0x39f2ac"]
    BB43["Block 43\n0x39f2b0\n0x39f2d0"]
    BB44["Block 44\n0x39f2d4\n0x39f2f8"]
    BB45["Block 45\n0x39f2fc\n0x39f334"]
    BB46["Block 46\n0x39f338\n0x39f340"]
    BB47["Block 47\n0x39f368\n0x39f388"]
    BB48["Block 48\n0x39f38c\n0x39f398"]
    BB49["Block 49\n0x39f0f8\n0x39f100"]
    BB50["Block 50\n0x39f350\n0x39f358"]
    BB51["Block 51\n0x39f35c\n0x39f35c"]
    BB52["Block 52\n0x39f048\n0x39f050"]
    BB53["Block 53\n0x39f054\n0x39f06c"]
    BB54["Block 54\n0x39ef20\n0x39ef34"]
    BB55["Block 55\n0x39ef58\n0x39ef58"]
    BB56["Block 56\n0x39ef5c\n0x39ef68"]
    BB57["Block 57\n0x39f3b0\n0x39f3b0"]
    BB58["Block 58\n0x39ef6c\n0x39ef88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB54
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB56
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB52
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB55
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB13
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB52
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB52
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB52
    BB23 -->|"branch false"| BB49
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB50
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB50
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB40
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB50
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB50
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB50
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB56
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB56
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39eed4 | 0x39ef14 | 0 | 2 |
| 1 | 0x39f3a0 | 0x39f3ac | 1 | 0 |
| 2 | 0x39ef18 | 0x39ef1c | 1 | 2 |
| 3 | 0x39ef38 | 0x39ef3c | 1 | 2 |
| 4 | 0x39ef8c | 0x39ef90 | 1 | 2 |
| 5 | 0x39f030 | 0x39f03c | 1 | 1 |
| 6 | 0x39ef94 | 0x39ef94 | 1 | 2 |
| 7 | 0x39f040 | 0x39f044 | 1 | 1 |
| 8 | 0x39ef98 | 0x39efa0 | 1 | 2 |
| 9 | 0x39efa0 | 0x39efa0 | 1 | 1 |
| 10 | 0x39efa0 | 0x39efd4 | 2 | 2 |
| 11 | 0x39ef40 | 0x39ef50 | 2 | 1 |
| 12 | 0x39efd8 | 0x39efdc | 1 | 1 |
| 13 | 0x39efe0 | 0x39efe4 | 2 | 2 |
| 14 | 0x39efe8 | 0x39eff0 | 1 | 2 |
| 15 | 0x39eff4 | 0x39eff8 | 1 | 2 |
| 16 | 0x39effc | 0x39f004 | 3 | 2 |
| 17 | 0x39f07c | 0x39f084 | 1 | 1 |
| 18 | 0x39f008 | 0x39f010 | 1 | 2 |
| 19 | 0x39f014 | 0x39f020 | 1 | 2 |
| 20 | 0x39f024 | 0x39f02c | 2 | 1 |
| 21 | 0x39f088 | 0x39f098 | 1 | 2 |
| 22 | 0x39f09c | 0x39f0a0 | 1 | 1 |
| 23 | 0x39f0a4 | 0x39f0f4 | 1 | 2 |
| 24 | 0x39f104 | 0x39f120 | 1 | 2 |
| 25 | 0x39f124 | 0x39f140 | 1 | 2 |
| 26 | 0x39f214 | 0x39f21c | 2 | 1 |
| 27 | 0x39f144 | 0x39f160 | 1 | 2 |
| 28 | 0x39f164 | 0x39f16c | 1 | 2 |
| 29 | 0x39f170 | 0x39f180 | 1 | 1 |
| 30 | 0x39f184 | 0x39f194 | 2 | 2 |
| 31 | 0x39f198 | 0x39f1ac | 1 | 1 |
| 32 | 0x39f284 | 0x39f290 | 1 | 1 |
| 33 | 0x39f1b0 | 0x39f204 | 2 | 2 |
| 34 | 0x39f220 | 0x39f238 | 1 | 2 |
| 35 | 0x39f344 | 0x39f348 | 1 | 1 |
| 36 | 0x39f23c | 0x39f268 | 1 | 2 |
| 37 | 0x39f26c | 0x39f270 | 1 | 2 |
| 38 | 0x39f274 | 0x39f280 | 1 | 1 |
| 39 | 0x39f294 | 0x39f298 | 2 | 2 |
| 40 | 0x39f208 | 0x39f210 | 2 | 1 |
| 41 | 0x39f29c | 0x39f29c | 1 | 2 |
| 42 | 0x39f2a0 | 0x39f2ac | 1 | 1 |
| 43 | 0x39f2b0 | 0x39f2d0 | 2 | 2 |
| 44 | 0x39f2d4 | 0x39f2f8 | 1 | 2 |
| 45 | 0x39f2fc | 0x39f334 | 1 | 1 |
| 46 | 0x39f338 | 0x39f340 | 2 | 1 |
| 47 | 0x39f368 | 0x39f388 | 1 | 1 |
| 48 | 0x39f38c | 0x39f398 | 2 | 2 |
| 49 | 0x39f0f8 | 0x39f100 | 1 | 1 |
| 50 | 0x39f350 | 0x39f358 | 6 | 1 |
| 51 | 0x39f35c | 0x39f35c | 2 | 2 |
| 52 | 0x39f048 | 0x39f050 | 5 | 1 |
| 53 | 0x39f054 | 0x39f06c | 2 | 2 |
| 54 | 0x39ef20 | 0x39ef34 | 1 | 1 |
| 55 | 0x39ef58 | 0x39ef58 | 3 | 1 |
| 56 | 0x39ef5c | 0x39ef68 | 4 | 2 |
| 57 | 0x39f3b0 | 0x39f3b0 | 1 | 0 |
| 58 | 0x39ef6c | 0x39ef88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x39eed4\n0x39ef17"]
    BB1["Block 1\n0x39ef18\n0x39ef1f"]
    BB2["Block 2\n0x39ef20\n0x39ef37"]
    BB3["Block 3\n0x39ef38\n0x39ef3f"]
    BB4["Block 4\n0x39ef40\n0x39ef53"]
    BB5["Block 5\n0x39ef54\n0x39ef57"]
    BB6["Block 6\n0x39ef58\n0x39ef5b"]
    BB7["Block 7\n0x39ef5c\n0x39ef6b"]
    BB8["Block 8\n0x39ef6c\n0x39ef8b"]
    BB9["Block 9\n0x39ef8c\n0x39ef93"]
    BB10["Block 10\n0x39ef94\n0x39ef97"]
    BB11["Block 11\n0x39ef98\n0x39efd7"]
    BB12["Block 12\n0x39efd8\n0x39efdf"]
    BB13["Block 13\n0x39efe0\n0x39efe7"]
    BB14["Block 14\n0x39efe8\n0x39eff3"]
    BB15["Block 15\n0x39eff4\n0x39effb"]
    BB16["Block 16\n0x39effc\n0x39f007"]
    BB17["Block 17\n0x39f008\n0x39f013"]
    BB18["Block 18\n0x39f014\n0x39f023"]
    BB19["Block 19\n0x39f024\n0x39f02f"]
    BB20["Block 20\n0x39f030\n0x39f03f"]
    BB21["Block 21\n0x39f040\n0x39f047"]
    BB22["Block 22\n0x39f048\n0x39f053"]
    BB23["Block 23\n0x39f054\n0x39f06f"]
    BB24["Block 24\n0x39f070\n0x39f07b"]
    BB25["Block 25\n0x39f07c\n0x39f087"]
    BB26["Block 26\n0x39f088\n0x39f09b"]
    BB27["Block 27\n0x39f09c\n0x39f0a3"]
    BB28["Block 28\n0x39f0a4\n0x39f0f7"]
    BB29["Block 29\n0x39f0f8\n0x39f103"]
    BB30["Block 30\n0x39f104\n0x39f123"]
    BB31["Block 31\n0x39f124\n0x39f143"]
    BB32["Block 32\n0x39f144\n0x39f163"]
    BB33["Block 33\n0x39f164\n0x39f16f"]
    BB34["Block 34\n0x39f170\n0x39f183"]
    BB35["Block 35\n0x39f184\n0x39f197"]
    BB36["Block 36\n0x39f198\n0x39f1af"]
    BB37["Block 37\n0x39f1b0\n0x39f207"]
    BB38["Block 38\n0x39f208\n0x39f213"]
    BB39["Block 39\n0x39f214\n0x39f21f"]
    BB40["Block 40\n0x39f220\n0x39f23b"]
    BB41["Block 41\n0x39f23c\n0x39f26b"]
    BB42["Block 42\n0x39f26c\n0x39f273"]
    BB43["Block 43\n0x39f274\n0x39f283"]
    BB44["Block 44\n0x39f284\n0x39f293"]
    BB45["Block 45\n0x39f294\n0x39f29b"]
    BB46["Block 46\n0x39f29c\n0x39f29f"]
    BB47["Block 47\n0x39f2a0\n0x39f2af"]
    BB48["Block 48\n0x39f2b0\n0x39f2d3"]
    BB49["Block 49\n0x39f2d4\n0x39f2fb"]
    BB50["Block 50\n0x39f2fc\n0x39f337"]
    BB51["Block 51\n0x39f338\n0x39f343"]
    BB52["Block 52\n0x39f344\n0x39f34b"]
    BB53["Block 53\n0x39f34c\n0x39f34f"]
    BB54["Block 54\n0x39f350\n0x39f35b"]
    BB55["Block 55\n0x39f35c\n0x39f35f"]
    BB56["Block 56\n0x39f360\n0x39f367"]
    BB57["Block 57\n0x39f368\n0x39f38b"]
    BB58["Block 58\n0x39f38c\n0x39f39b"]
    BB59["Block 59\n0x39f39c\n0x39f39f"]
    BB60["Block 60\n0x39f3a0\n0x39f3af"]
    BB61["Block 61\n0x39f3b0\n0x39f3b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB60
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB61
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB7
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB7
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB6
    BB25 -->|"UNCONDITIONAL JUMP"| BB22
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB22
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB54
    BB30 -->|"CONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB44
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB53
    BB39 -->|"UNCONDITIONAL JUMP"| BB54
    BB40 -->|"CONDITIONAL JUMP"| BB52
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB53
    BB44 -->|"UNCONDITIONAL JUMP"| BB53
    BB45 -->|"CONDITIONAL JUMP"| BB38
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB57
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB58
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB7
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB23
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB22
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB7
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39eed4 | 0x39ef17 | 17 |
| 1 | 0x39ef18 | 0x39ef1f | 2 |
| 2 | 0x39ef20 | 0x39ef37 | 6 |
| 3 | 0x39ef38 | 0x39ef3f | 2 |
| 4 | 0x39ef40 | 0x39ef53 | 5 |
| 5 | 0x39ef54 | 0x39ef57 | 1 |
| 6 | 0x39ef58 | 0x39ef5b | 1 |
| 7 | 0x39ef5c | 0x39ef6b | 4 |
| 8 | 0x39ef6c | 0x39ef8b | 8 |
| 9 | 0x39ef8c | 0x39ef93 | 2 |
| 10 | 0x39ef94 | 0x39ef97 | 1 |
| 11 | 0x39ef98 | 0x39efd7 | 16 |
| 12 | 0x39efd8 | 0x39efdf | 2 |
| 13 | 0x39efe0 | 0x39efe7 | 2 |
| 14 | 0x39efe8 | 0x39eff3 | 3 |
| 15 | 0x39eff4 | 0x39effb | 2 |
| 16 | 0x39effc | 0x39f007 | 3 |
| 17 | 0x39f008 | 0x39f013 | 3 |
| 18 | 0x39f014 | 0x39f023 | 4 |
| 19 | 0x39f024 | 0x39f02f | 3 |
| 20 | 0x39f030 | 0x39f03f | 4 |
| 21 | 0x39f040 | 0x39f047 | 2 |
| 22 | 0x39f048 | 0x39f053 | 3 |
| 23 | 0x39f054 | 0x39f06f | 7 |
| 24 | 0x39f070 | 0x39f07b | 3 |
| 25 | 0x39f07c | 0x39f087 | 3 |
| 26 | 0x39f088 | 0x39f09b | 5 |
| 27 | 0x39f09c | 0x39f0a3 | 2 |
| 28 | 0x39f0a4 | 0x39f0f7 | 21 |
| 29 | 0x39f0f8 | 0x39f103 | 3 |
| 30 | 0x39f104 | 0x39f123 | 8 |
| 31 | 0x39f124 | 0x39f143 | 8 |
| 32 | 0x39f144 | 0x39f163 | 8 |
| 33 | 0x39f164 | 0x39f16f | 3 |
| 34 | 0x39f170 | 0x39f183 | 5 |
| 35 | 0x39f184 | 0x39f197 | 5 |
| 36 | 0x39f198 | 0x39f1af | 6 |
| 37 | 0x39f1b0 | 0x39f207 | 22 |
| 38 | 0x39f208 | 0x39f213 | 3 |
| 39 | 0x39f214 | 0x39f21f | 3 |
| 40 | 0x39f220 | 0x39f23b | 7 |
| 41 | 0x39f23c | 0x39f26b | 12 |
| 42 | 0x39f26c | 0x39f273 | 2 |
| 43 | 0x39f274 | 0x39f283 | 4 |
| 44 | 0x39f284 | 0x39f293 | 4 |
| 45 | 0x39f294 | 0x39f29b | 2 |
| 46 | 0x39f29c | 0x39f29f | 1 |
| 47 | 0x39f2a0 | 0x39f2af | 4 |
| 48 | 0x39f2b0 | 0x39f2d3 | 9 |
| 49 | 0x39f2d4 | 0x39f2fb | 10 |
| 50 | 0x39f2fc | 0x39f337 | 15 |
| 51 | 0x39f338 | 0x39f343 | 3 |
| 52 | 0x39f344 | 0x39f34b | 2 |
| 53 | 0x39f34c | 0x39f34f | 1 |
| 54 | 0x39f350 | 0x39f35b | 3 |
| 55 | 0x39f35c | 0x39f35f | 1 |
| 56 | 0x39f360 | 0x39f367 | 2 |
| 57 | 0x39f368 | 0x39f38b | 9 |
| 58 | 0x39f38c | 0x39f39b | 4 |
| 59 | 0x39f39c | 0x39f39f | 1 |
| 60 | 0x39f3a0 | 0x39f3af | 4 |
| 61 | 0x39f3b0 | 0x39f3b3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 30 | 32 |
| 27 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 33 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 44 | 47 |
| 43 | 48 |
| 23 | 49 |
| 23 | 50 |
| 23 | 51 |
| 2 | 54 |
| 56 | 57 |
| 56 | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | length | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32ddb0, 8) |
| call_arg | callee: (ram, 0x39f3b4, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x1000038d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x39f4bc, 8) |
| call_arg | callee: (ram, 0x32c6f0, 8) |
| call_arg | callee: (ram, 0x32c740, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32bd40, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x39f4bc, 8) |
| call_arg | callee: (ram, 0x31f050, 8) |
| call_arg | callee: (ram, 0x39f4bc, 8) |
| call_arg | callee: (ram, 0x328ba0, 8) |

## Call Graph

```mermaid
flowchart LR
    png_handle_iCCP["png_handle_iCCP"]
    png_handle_iCCP_caller["png_handle_iCCP"]
    png_handle_iCCP_caller --> png_handle_iCCP
    None_callee[""]
    png_handle_iCCP -->|"call"| None_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_iCCP -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_iCCP -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_iCCP -->|"call"| png_chunk_benign_error_callee
    png_read_data_callee["png_read_data"]
    png_handle_iCCP -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_iCCP -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_iCCP -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_iCCP -->|"call"| png_crc_finish_callee
    png_colorspace_sync_callee["png_colorspace_sync"]
    png_handle_iCCP -->|"call"| png_colorspace_sync_callee
    png_inflate_claim_callee["png_inflate_claim"]
    png_handle_iCCP -->|"call"| png_inflate_claim_callee
    memset_callee["memset"]
    png_handle_iCCP -->|"call"| memset_callee
    png_inflate_read_callee["png_inflate_read"]
    png_handle_iCCP -->|"call"| png_inflate_read_callee
    png_icc_check_length_callee["png_icc_check_length"]
    png_handle_iCCP -->|"call"| png_icc_check_length_callee
    png_icc_check_header_callee["png_icc_check_header"]
    png_handle_iCCP -->|"call"| png_icc_check_header_callee
    png_free_callee["png_free"]
    png_handle_iCCP -->|"call"| png_free_callee
    png_malloc_base_callee["png_malloc_base"]
    png_handle_iCCP -->|"call"| png_malloc_base_callee
    memset_callee["memset"]
    png_handle_iCCP -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    png_handle_iCCP -->|"call"| memcpy_callee
    png_inflate_read_callee["png_inflate_read"]
    png_handle_iCCP -->|"call"| png_inflate_read_callee
    png_icc_check_tag_table_callee["png_icc_check_tag_table"]
    png_handle_iCCP -->|"call"| png_icc_check_tag_table_callee
    png_inflate_read_callee["png_inflate_read"]
    png_handle_iCCP -->|"call"| png_inflate_read_callee
    png_chunk_warning_callee["png_chunk_warning"]
    png_handle_iCCP -->|"call"| png_chunk_warning_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_iCCP -->|"call"| png_crc_finish_callee
    png_icc_set_sRGB_callee["png_icc_set_sRGB"]
    png_handle_iCCP -->|"call"| png_icc_set_sRGB_callee
    png_free_data_callee["png_free_data"]
    png_handle_iCCP -->|"call"| png_free_data_callee
    png_malloc_base_callee["png_malloc_base"]
    png_handle_iCCP -->|"call"| png_malloc_base_callee
    memcpy_callee["memcpy"]
    png_handle_iCCP -->|"call"| memcpy_callee
    png_colorspace_sync_callee["png_colorspace_sync"]
    png_handle_iCCP -->|"call"| png_colorspace_sync_callee
    png_colorspace_sync_callee["png_colorspace_sync"]
    png_handle_iCCP -->|"call"| png_colorspace_sync_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_iCCP -->|"call"| png_chunk_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_handle_iCCP -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_iCCP` | `—` | `0x328720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x39eef4` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39ef28` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39ef48` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39ef58` | No | Yes | png_chunk_benign_error |
| `png_read_data` | `—` | `0x31cf50` | `0x39efb4` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39efc4` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39f038` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39f050` | No | No |  |
| `png_colorspace_sync` | `—` | `0x32ddb0` | `0x39f068` | No | Yes | png_colorspace_sync |
| `png_inflate_claim` | `—` | `0x39f3b4` | `0x39f094` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x39f0bc` | No | Yes | memset |
| `png_inflate_read` | `—` | `0x39f4bc` | `0x39f0ec` | No | No |  |
| `png_icc_check_length` | `—` | `0x32c6f0` | `0x39f11c` | No | Yes | png_icc_check_length |
| `png_icc_check_header` | `—` | `0x32c740` | `0x39f13c` | No | Yes | png_icc_check_header |
| `png_free` | `—` | `0x32cd20` | `0x39f180` | No | Yes | png_free |
| `png_malloc_base` | `—` | `0x32bd40` | `0x39f18c` | No | Yes | png_malloc_base |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x39f1a4` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x39f1d0` | No | Yes | memcpy |
| `png_inflate_read` | `—` | `0x39f4bc` | `0x39f1fc` | No | No |  |
| `png_icc_check_tag_table` | `—` | `0x31f050` | `0x39f234` | No | Yes | png_icc_check_tag_table |
| `png_inflate_read` | `—` | `0x39f4bc` | `0x39f260` | No | No |  |
| `png_chunk_warning` | `—` | `0x328ba0` | `0x39f2ac` | No | Yes | png_chunk_warning |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39f2b8` | No | No |  |
| `png_icc_set_sRGB` | `—` | `0x3295c0` | `0x39f2cc` | No | Yes | png_icc_set_sRGB |
| `png_free_data` | `—` | `0x3203b0` | `0x39f2e4` | No | Yes | png_free_data |
| `png_malloc_base` | `—` | `0x32bd40` | `0x39f2f0` | No | Yes | png_malloc_base |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x39f304` | No | Yes | memcpy |
| `png_colorspace_sync` | `—` | `0x32ddb0` | `0x39f334` | No | Yes | png_colorspace_sync |
| `png_colorspace_sync` | `—` | `0x32ddb0` | `0x39f37c` | No | Yes | png_colorspace_sync |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39f3ac` | No | Yes | png_chunk_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x39f3b0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945440` | — | — | DATA | No | Yes |
| `0x32872c` | png_handle_iCCP | — | COMPUTED_CALL | Yes | Yes |
| `0x86a388` | — | — | INDIRECTION | No | Yes |
| `0x8956d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_handle_iCCP | — | WRITE | Yes | Yes |
