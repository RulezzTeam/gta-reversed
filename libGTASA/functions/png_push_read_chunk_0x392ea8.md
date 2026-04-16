# Function: `png_push_read_chunk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392ea8` |
| **Signature** | `void png_push_read_chunk(png_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 467 |
| **Body Range** | `0x392ea8` .. `0x3935f3` |

## Function Metadata

**Comment:**

pngpread.c:167
DWARF DIE: 174691
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392ea8
 * Signature: void png_push_read_chunk(png_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_get_uint_31 @ 0x31ca40 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_crc_read @ 0x32d010 | (global)
 * CALLEE: png_check_chunk_name @ 0x3228f0 | (global)
 * CALLEE: png_check_chunk_length @ 0x31f000 | (global)
 * CALLEE: png_benign_error @ 0x327a10 | (global)
 * CALLEE: png_handle_IHDR @ 0x32e220 | (global)
 * CALLEE: png_chunk_unknown_handling @ 0x32d080 | (global)
 * CALLEE: png_handle_unknown @ 0x325a30 | (global)
 * CALLEE: png_handle_PLTE @ 0x31cd60 | (global)
 * CALLEE: png_push_save_buffer @ 0x392b84 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: png_handle_IEND @ 0x32bca0 | (global)
 * CALLEE: png_handle_gAMA @ 0x3192c0 | (global)
 * CALLEE: png_handle_cHRM @ 0x325fb0 | (global)
 * CALLEE: png_handle_sBIT @ 0x31b2e0 | (global)
 * CALLEE: png_handle_sRGB @ 0x32fe00 | (global)
 * CALLEE: png_handle_iCCP @ 0x328720 | (global)
 * CALLEE: png_handle_tEXt @ 0x32c0f0 | (global)
 * CALLEE: png_handle_pHYs @ 0x3260c0 | (global)
 * CALLEE: png_handle_zTXt @ 0x32d490 | (global)
 * CALLEE: png_handle_hIST @ 0x324e40 | (global)
 * CALLEE: png_handle_sCAL @ 0x331030 | (global)
 * CALLEE: png_handle_sPLT @ 0x31fa20 | (global)
 * CALLEE: png_handle_oFFs @ 0x322a00 | (global)
 * CALLEE: png_handle_pCAL @ 0x32c790 | (global)
 * CALLEE: png_handle_tIME @ 0x322c90 | (global)
 * CALLEE: png_handle_tRNS @ 0x328980 | (global)
 * CALLEE: png_handle_bKGD @ 0x327080 | (global)
 * CALLEE: png_handle_iTXt @ 0x31bf60 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: png_byte * | png_byte
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

/* pngpread.c:167
   DWARF DIE: 174691
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_push_read_chunk(png_structrp png_ptr,png_inforp info_ptr)

{
  png_byte *__dest;
  size_t __n;
  png_uint_32 pVar1;
  byte bVar2;
  png_uint_32 pVar3;
  int iVar4;
  uint uVar5;
  size_t __n_00;
  png_bytep ppVar6;
  png_size_t pVar7;
  ulong uVar8;
  uint local_58;
  png_byte apStack_54 [4];
  
                    /* Unresolved local var: png_uint_32 chunk_name@[???]
                       Unresolved local var: int keep@[???] */
  uVar5 = png_ptr->mode;
  if ((uVar5 >> 8 & 1) == 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_byte[4] chunk_length@[DW_OP_breg31(sp): +12]
                       Unresolved local var: png_byte[4] chunk_tag@[DW_OP_breg31(sp): +8] */
    pVar7 = png_ptr->buffer_size;
    if (pVar7 < 8) goto LAB_00393124;
                    /* Begin: inline void png_push_fill_buffer(png_structp png_ptr, png_bytep
                       buffer, png_size_t length)
                       Unresolved local var: png_bytep ptr@[???] */
    uVar8 = png_ptr->save_buffer_size;
    __dest = apStack_54;
    if (uVar8 == 0) {
      __n_00 = 4;
      uVar8 = png_ptr->current_buffer_size;
joined_r0x00393138:
      if (uVar8 != 0) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: png_size_t save_size@[???] */
        ppVar6 = png_ptr->current_buffer_ptr;
        if (uVar8 <= __n_00) {
          __n_00 = uVar8;
        }
        memcpy(__dest,ppVar6,__n_00);
        png_ptr->buffer_size = pVar7 - __n_00;
        png_ptr->current_buffer_size = uVar8 - __n_00;
        png_ptr->current_buffer_ptr = ppVar6 + __n_00;
      }
    }
    else {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: png_size_t save_size@[???] */
      ppVar6 = png_ptr->save_buffer_ptr;
      __n = uVar8;
      if (3 < uVar8) {
        __n = 4;
      }
      memcpy(apStack_54,ppVar6,__n);
      __n_00 = 4 - __n;
      pVar7 = pVar7 - __n;
      png_ptr->buffer_size = pVar7;
      png_ptr->save_buffer_size = uVar8 - __n;
      png_ptr->save_buffer_ptr = ppVar6 + __n;
      if (__n_00 != 0) {
        __dest = __dest + __n;
        uVar8 = png_ptr->current_buffer_size;
        goto joined_r0x00393138;
      }
    }
    pVar3 = png_get_uint_31(png_ptr,apStack_54);
    png_ptr->push_length = pVar3;
    png_reset_crc(png_ptr);
    png_crc_read(png_ptr,(png_bytep)&local_58,4);
    uVar5 = (local_58 & 0xff00ff00) >> 8 | (local_58 & 0xff00ff) << 8;
    uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
    png_ptr->chunk_name = uVar5;
    png_check_chunk_name(png_ptr,uVar5);
    png_check_chunk_length(png_ptr,png_ptr->push_length);
    uVar5 = png_ptr->mode | 0x100;
    png_ptr->mode = uVar5;
  }
  pVar3 = png_ptr->chunk_name;
  if (pVar3 == 0x49444154) {
    if ((uVar5 >> 3 & 1) != 0) {
      uVar5 = uVar5 | 0x2000;
      png_ptr->mode = uVar5;
    }
    if ((uVar5 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Missing IHDR before IDAT");
    }
    if (((uVar5 >> 1 & 1) == 0) && (png_ptr->color_type == '\x03')) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Missing PLTE before IDAT");
    }
    png_ptr->process_mode = 2;
    if (((uVar5 & 0x2004) == 4) && (png_ptr->push_length == 0)) {
      return;
    }
    png_ptr->mode = uVar5 | 4;
    if ((uVar5 >> 3 & 1) != 0) {
      png_benign_error(png_ptr,"Too many IDATs found");
    }
  }
  else {
    if (pVar3 == 0x49454e44) {
      if ((ulong)(png_ptr->push_length + 4) <= png_ptr->buffer_size) {
        png_handle_IEND(png_ptr,info_ptr,png_ptr->push_length);
                    /* Begin: inline void png_push_have_end(png_structrp png_ptr, png_inforp
                       info_ptr) */
        png_ptr->process_mode = 6;
        if (png_ptr->end_fn != (png_progressive_end_ptr)0x0) {
          (*png_ptr->end_fn)(png_ptr,info_ptr);
        }
        goto LAB_003931b8;
      }
      goto LAB_00393124;
    }
    if (pVar3 == 0x49484452) {
      if (png_ptr->push_length != 0xd) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"Invalid IHDR length");
      }
      if (png_ptr->buffer_size < 0x11) goto LAB_00393124;
      png_handle_IHDR(png_ptr,info_ptr,0xd);
      goto LAB_003931b8;
    }
  }
  iVar4 = png_chunk_unknown_handling(png_ptr,pVar3);
  if (iVar4 != 0) {
    if ((ulong)(png_ptr->push_length + 4) <= png_ptr->buffer_size) {
      png_handle_unknown(png_ptr,info_ptr,png_ptr->push_length,iVar4);
      if (pVar3 == 0x504c5445) {
        png_ptr->mode = png_ptr->mode | 2;
      }
      goto LAB_003931b8;
    }
    goto LAB_00393124;
  }
  if (pVar3 == 0x504c5445) {
    if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
    png_handle_PLTE(png_ptr,info_ptr,png_ptr->push_length);
  }
  else {
    if (pVar3 == 0x49444154) {
                    /* Begin: inline void png_push_have_info(png_structrp png_ptr, png_inforp
                       info_ptr) */
      png_ptr->process_mode = 2;
      png_ptr->idat_size = png_ptr->push_length;
      if (png_ptr->info_fn != (png_progressive_info_ptr)0x0) {
        (*png_ptr->info_fn)(png_ptr,info_ptr);
      }
      bVar2 = png_ptr->pixel_depth;
      if ((ulong)bVar2 < 8) {
        iVar4 = (int)((ulong)png_ptr->iwidth * (ulong)bVar2 + 7 >> 3);
      }
      else {
        iVar4 = (uint)(bVar2 >> 3) * png_ptr->iwidth;
      }
      ppVar6 = png_ptr->row_buf;
      (png_ptr->zstream).avail_out = iVar4 + 1;
      (png_ptr->zstream).next_out = ppVar6;
      return;
    }
    pVar1 = png_ptr->chunk_name;
    if (pVar1 == 0x6348524d) {
      if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
      png_handle_cHRM(png_ptr,info_ptr,png_ptr->push_length);
    }
    else if (pVar1 == 0x73424954) {
      if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
      png_handle_sBIT(png_ptr,info_ptr,png_ptr->push_length);
    }
    else if (pVar1 == 0x67414d41) {
      if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
      png_handle_gAMA(png_ptr,info_ptr,png_ptr->push_length);
    }
    else if (pVar3 == 0x73524742) {
      if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
      png_handle_sRGB(png_ptr,info_ptr,png_ptr->push_length);
    }
    else if (pVar1 == 0x69434350) {
      if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
      png_handle_iCCP(png_ptr,info_ptr,png_ptr->push_length);
    }
    else {
      if ((int)pVar3 < 0x7343414c) {
        if ((int)pVar3 < 0x6f464673) {
          if (pVar3 == 0x624b4744) {
            if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
            png_handle_bKGD(png_ptr,info_ptr,png_ptr->push_length);
            goto LAB_003931b8;
          }
          if (pVar3 == 0x68495354) {
            if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
            png_handle_hIST(png_ptr,info_ptr,png_ptr->push_length);
            goto LAB_003931b8;
          }
        }
        else {
          if (pVar3 == 0x6f464673) {
            if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
            png_handle_oFFs(png_ptr,info_ptr,png_ptr->push_length);
            goto LAB_003931b8;
          }
          if (pVar3 == 0x7043414c) {
            if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
            png_handle_pCAL(png_ptr,info_ptr,png_ptr->push_length);
            goto LAB_003931b8;
          }
          if (pVar3 == 0x70485973) {
            if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
            png_handle_pHYs(png_ptr,info_ptr,png_ptr->push_length);
            goto LAB_003931b8;
          }
        }
      }
      else if ((int)pVar3 < 0x74494d45) {
        if (pVar3 == 0x7343414c) {
          if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
          png_handle_sCAL(png_ptr,info_ptr,png_ptr->push_length);
          goto LAB_003931b8;
        }
        if (pVar3 == 0x73504c54) {
          if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
          png_handle_sPLT(png_ptr,info_ptr,png_ptr->push_length);
          goto LAB_003931b8;
        }
        if (pVar3 == 0x74455874) {
          if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
          png_handle_tEXt(png_ptr,info_ptr,png_ptr->push_length);
          goto LAB_003931b8;
        }
      }
      else {
        if (pVar3 == 0x74494d45) {
          if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
          png_handle_tIME(png_ptr,info_ptr,png_ptr->push_length);
          goto LAB_003931b8;
        }
        if (pVar3 == 0x74524e53) {
          if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
          png_handle_tRNS(png_ptr,info_ptr,png_ptr->push_length);
          goto LAB_003931b8;
        }
        if (pVar3 == 0x7a545874) {
          if (png_ptr->buffer_size < (ulong)(png_ptr->push_length + 4)) goto LAB_00393124;
          png_handle_zTXt(png_ptr,info_ptr,png_ptr->push_length);
          goto LAB_003931b8;
        }
      }
      pVar1 = png_ptr->push_length;
      if (pVar3 == 0x69545874) {
        if (png_ptr->buffer_size < (ulong)(pVar1 + 4)) {
LAB_00393124:
          png_push_save_buffer(png_ptr);
          return;
        }
        png_handle_iTXt(png_ptr,info_ptr,pVar1);
      }
      else {
        if (png_ptr->buffer_size < (ulong)(pVar1 + 4)) goto LAB_00393124;
        png_handle_unknown(png_ptr,info_ptr,pVar1,0);
      }
    }
  }
LAB_003931b8:
  png_ptr->mode = png_ptr->mode & 0xfffffeff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392ec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x392ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x392ed0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x392ed0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x392ed0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x392ed0` | **CBRANCH** | `` | `(ram, 0x392fc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x392ed4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x392ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x392edc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 9 | `0x392edc` | **CBRANCH** | `` | `(ram, 0x393124, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x392ee0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x392ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x392ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x392ee8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x392ee8` | **CBRANCH** | `` | `(ram, 0x393130, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x392eec` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x392eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x392ef0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 8), (register, 0x40c8, 8)` | Unsigned integer less-than (<) |
| 18 | `0x392ef8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x392ef8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 20 | `0x392ef8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000543, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x392ef8` | **COPY** | `(unique, 0x10000543, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 22 | `0x392efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x392f08` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40b8, 8), (uni...` | Direct function call |
| 24 | `0x392f08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x392f0c` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x4, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 26 | `0x392f10` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 27 | `0x392f14` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40c8, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 28 | `0x392f18` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x392f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 30 | `0x392f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x392f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 32 | `0x392f20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x392f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 34 | `0x392f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x392f28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x392f28` | **CBRANCH** | `` | `(ram, 0x392f6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x392f2c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x392f30` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x392f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x392f38` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x392f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x392f3c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x1000050d, 8), (unique, 0x10000505, 8)` | Unsigned integer less-than-or-equal (<=) |
| 43 | `0x392f40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x392f40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000533, 8), (unique, 0x1000053b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x392f40` | **COPY** | `(unique, 0x10000533, 8)` | `(unique, 0x10000505, 8)` | Direct copy/assignment of a value |
| 46 | `0x392f40` | **COPY** | `(unique, 0x1000053b, 8)` | `(unique, 0x1000050d, 8)` | Direct copy/assignment of a value |
| 47 | `0x392f50` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100004fd, 8), (register, 0x40b0, 8), (...` | Direct function call |
| 48 | `0x392f50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000516, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x392f54` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100004f5, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 50 | `0x392f58` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000050d, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 51 | `0x392f5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x392f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 53 | `0x392f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x392f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 55 | `0x392f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x392f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 57 | `0x392f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x392f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x10000516, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x392f6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x392f74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ca40, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 61 | `0x392f74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x392f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 63 | `0x392f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x392f80` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x392f80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x392f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x392f90` | **CALL** | `` | `(ram, 0x32d010, 8), (register, 0x4000, 8), (unique, 0x1000054b, 8), (...` | Direct function call |
| 68 | `0x392f90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x392f90` | **CAST** | `(unique, 0x1000054b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x392f9c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x392fa0` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 72 | `0x392fa0` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x392fa0` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 74 | `0x392fa0` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 75 | `0x392fa0` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 76 | `0x392fa0` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x392fa0` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 78 | `0x392fa0` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 79 | `0x392fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4)` | Store value to memory address |
| 80 | `0x392fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x392fa8` | **CALL** | `` | `(ram, 0x3228f0, 8), (register, 0x4000, 8), (unique, 0x5f100, 4)` | Direct function call |
| 82 | `0x392fac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x392fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x392fb4` | **CALL** | `` | `(ram, 0x31f000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 85 | `0x392fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x392fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x392fbc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x100, 4)` | Bitwise OR |
| 88 | `0x392fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 89 | `0x392fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x392fc4` | **BRANCH** | `` | `(ram, 0x392fcc, 1)` | Unconditional jump to target address |
| 91 | `0x392fcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 92 | `0x392fcc` | **MULTIEQUAL** | `(unique, 0x10000185, 4)` | `(unique, 0x59b00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x392fd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49444154, 4)` | Integer equality comparison (==) |
| 94 | `0x392fdc` | **CBRANCH** | `` | `(ram, 0x393040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x392fe0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000185, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x392fe0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 97 | `0x392fe0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x392fe0` | **CBRANCH** | `` | `(ram, 0x392fec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x392fe4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000185, 4), (const, 0x2000, 4)` | Bitwise OR |
| 100 | `0x392fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 101 | `0x392fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x392fec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 103 | `0x392fec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x392fec` | **CBRANCH** | `` | `(ram, 0x3935c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x392fec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000185, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x392ff0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x392ff0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 108 | `0x392ff0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 109 | `0x392ff0` | **CBRANCH** | `` | `(ram, 0x393000, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x392ff4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x392ff4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x392ff8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 113 | `0x392ffc` | **CBRANCH** | `` | `(ram, 0x3935d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x393004` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4040, 4), (const, 0x2004, 4)` | Bitwise AND |
| 115 | `0x39300c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 116 | `0x393010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 117 | `0x393010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3a8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x393014` | **CBRANCH** | `` | `(ram, 0x393020, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x393018` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x393018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x39301c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x39301c` | **CBRANCH** | `` | `(ram, 0x3931c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x393020` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Bitwise OR |
| 124 | `0x393024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 125 | `0x393024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x393028` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x393028` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 128 | `0x393028` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x393028` | **CBRANCH** | `` | `(ram, 0x39308c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x393038` | **CALL** | `` | `(ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x10000235, 8)` | Direct function call |
| 131 | `0x393038` | **COPY** | `(unique, 0x10000235, 8)` | `(const, 0x816236, 8)` | Direct copy/assignment of a value |
| 132 | `0x39303c` | **BRANCH** | `` | `(ram, 0x39308c, 1)` | Unconditional jump to target address |
| 133 | `0x393048` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49454e44, 4)` | Integer equality comparison (==) |
| 134 | `0x39304c` | **CBRANCH** | `` | `(ram, 0x393110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x393058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49484452, 4)` | Integer equality comparison (==) |
| 136 | `0x39305c` | **CBRANCH** | `` | `(ram, 0x39308c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x393060` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x393060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x393064` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 140 | `0x393068` | **CBRANCH** | `` | `(ram, 0x3935e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x39306c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x39306c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x393074` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 8), (const, 0x11, 8)` | Unsigned integer less-than (<) |
| 144 | `0x393074` | **CBRANCH** | `` | `(ram, 0x393124, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 145 | `0x393084` | **CALL** | `` | `(ram, 0x32e220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 146 | `0x393088` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 147 | `0x39309c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d080, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 148 | `0x3930a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x3930a4` | **CBRANCH** | `` | `(ram, 0x3930e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3930a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x3930a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3930ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x3930ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3930b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 155 | `0x3930b0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x3930b4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 157 | `0x3930b8` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3930c8` | **CALL** | `` | `(ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 159 | `0x3930cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x504c5445, 4)` | Integer equality comparison (==) |
| 160 | `0x3930d0` | **CBRANCH** | `` | `(ram, 0x3931b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x3930d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x3930d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3930d8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 164 | `0x3930dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 165 | `0x3930dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3930e0` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 167 | `0x3930e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x504c5445, 4)` | Integer equality comparison (==) |
| 168 | `0x3930e8` | **CBRANCH** | `` | `(ram, 0x393140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3930ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x3930ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3930f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x3930f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3930f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 174 | `0x3930f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 175 | `0x3930f8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 176 | `0x3930fc` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 177 | `0x393108` | **CALL** | `` | `(ram, 0x31cd60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 178 | `0x39310c` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 179 | `0x393110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x393110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x393114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x393114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x393118` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 184 | `0x393118` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 185 | `0x39311c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 186 | `0x393120` | **CBRANCH** | `` | `(ram, 0x393190, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 187 | `0x393128` | **CALL** | `` | `(ram, 0x392b84, 8), (register, 0x4000, 8)` | Direct function call |
| 188 | `0x393130` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 189 | `0x393134` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x393134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x393138` | **INT_NOTEQUAL** | `(unique, 0x10000515, 1)` | `(unique, 0x1000050d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x393138` | **CBRANCH** | `` | `(ram, 0x392f38, 1), (unique, 0x10000515, 1)` | Conditional branch based on boolean condition |
| 193 | `0x393138` | **MULTIEQUAL** | `(unique, 0x100004f5, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x393138` | **MULTIEQUAL** | `(unique, 0x100004fd, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x393138` | **MULTIEQUAL** | `(unique, 0x10000505, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x393138` | **MULTIEQUAL** | `(unique, 0x1000050d, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x393138` | **MULTIEQUAL** | `(unique, 0x10000516, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x393148` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49444154, 4)` | Integer equality comparison (==) |
| 199 | `0x39314c` | **CBRANCH** | `` | `(ram, 0x3931e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x393150` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x393150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x393154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x393154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x348, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x39315c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 205 | `0x39315c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3a8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x393160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 207 | `0x393160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x393164` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x393164` | **CBRANCH** | `` | `(ram, 0x393174, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 210 | `0x393170` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 211 | `0x393174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 212 | `0x393174` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x393174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a2, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x393178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x393178` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 216 | `0x393178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x39317c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 218 | `0x393180` | **CBRANCH** | `` | `(ram, 0x393238, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 219 | `0x393184` | **INT_RIGHT** | `(unique, 0x100001b5, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 220 | `0x393188` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x10000206, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 221 | `0x393188` | **INT_ZEXT** | `(unique, 0x10000206, 4)` | `(unique, 0x100001b5, 1)` | Zero-extend integer to a larger bit-width |
| 222 | `0x39318c` | **BRANCH** | `` | `(ram, 0x393244, 1)` | Unconditional jump to target address |
| 223 | `0x393198` | **CALL** | `` | `(ram, 0x32bca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 224 | `0x39319c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x39319c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3931a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 227 | `0x3931a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3a8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3931a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x3931a8` | **CBRANCH** | `` | `(ram, 0x3931b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 230 | `0x3931b4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 231 | `0x3931b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x3931b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3931bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 234 | `0x3931c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 235 | `0x3931c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3931dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 237 | `0x3931dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 238 | `0x3931dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 239 | `0x3931dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 240 | `0x3931e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 241 | `0x3931ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6348524d, 4)` | Integer equality comparison (==) |
| 242 | `0x3931f0` | **CBRANCH** | `` | `(ram, 0x393258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x3931fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x73424954, 4)` | Integer equality comparison (==) |
| 244 | `0x393200` | **CBRANCH** | `` | `(ram, 0x39327c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x39320c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x67414d41, 4)` | Integer equality comparison (==) |
| 246 | `0x393210` | **CBRANCH** | `` | `(ram, 0x3932a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x393214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x393214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x393218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x393218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x39321c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 252 | `0x39321c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 253 | `0x393220` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 254 | `0x393224` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 255 | `0x393230` | **CALL** | `` | `(ram, 0x3192c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 256 | `0x393234` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 257 | `0x39323c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 258 | `0x39323c` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 259 | `0x393240` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 260 | `0x393240` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x393244` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x393244` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x393244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x393248` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 265 | `0x39324c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 266 | `0x39324c` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x39324c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x393250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 269 | `0x393250` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x393250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x393258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x393258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x39325c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x39325c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x393260` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 276 | `0x393260` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 277 | `0x393264` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 278 | `0x393268` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 279 | `0x393274` | **CALL** | `` | `(ram, 0x325fb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 280 | `0x393278` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 281 | `0x39327c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 282 | `0x39327c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x393280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x393280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x393284` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 286 | `0x393284` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 287 | `0x393288` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 288 | `0x39328c` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 289 | `0x393298` | **CALL** | `` | `(ram, 0x31b2e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 290 | `0x39329c` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 291 | `0x3932a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x73524742, 4)` | Integer equality comparison (==) |
| 292 | `0x3932ac` | **CBRANCH** | `` | `(ram, 0x3932d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x3932b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x3932b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3932b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x3932b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3932b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 298 | `0x3932b8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 299 | `0x3932bc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 300 | `0x3932c0` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 301 | `0x3932cc` | **CALL** | `` | `(ram, 0x32fe00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 302 | `0x3932d0` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 303 | `0x3932dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x69434350, 4)` | Integer equality comparison (==) |
| 304 | `0x3932e0` | **CBRANCH** | `` | `(ram, 0x393308, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 305 | `0x3932e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x3932e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3932e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x3932e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3932ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 310 | `0x3932ec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 311 | `0x3932f0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 312 | `0x3932f4` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 313 | `0x393300` | **CALL** | `` | `(ram, 0x328720, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 314 | `0x393304` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 315 | `0x393314` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000553, 4), (const, 0x7343414c, 4)` | Signed integer less-than (<) |
| 316 | `0x393314` | **CBRANCH** | `` | `(ram, 0x39337c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 317 | `0x393314` | **CAST** | `(unique, 0x10000553, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 318 | `0x393324` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000055b, 4), (const, 0x74494d45, 4)` | Signed integer less-than (<) |
| 319 | `0x393324` | **CBRANCH** | `` | `(ram, 0x3933e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 320 | `0x393324` | **CAST** | `(unique, 0x1000055b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 321 | `0x393330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7343414c, 4)` | Integer equality comparison (==) |
| 322 | `0x393334` | **CBRANCH** | `` | `(ram, 0x393478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 323 | `0x393340` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x73504c54, 4)` | Integer equality comparison (==) |
| 324 | `0x393344` | **CBRANCH** | `` | `(ram, 0x39349c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 325 | `0x393350` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x74455874, 4)` | Integer equality comparison (==) |
| 326 | `0x393354` | **CBRANCH** | `` | `(ram, 0x393574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x393358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 328 | `0x393358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x39335c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 330 | `0x39335c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x393360` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 332 | `0x393360` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 333 | `0x393364` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 334 | `0x393368` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 335 | `0x393374` | **CALL** | `` | `(ram, 0x32c0f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 336 | `0x393378` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 337 | `0x393388` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000557, 4), (const, 0x6f464673, 4)` | Signed integer less-than (<) |
| 338 | `0x393388` | **CBRANCH** | `` | `(ram, 0x393434, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 339 | `0x393388` | **CAST** | `(unique, 0x10000557, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 340 | `0x393394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6f464673, 4)` | Integer equality comparison (==) |
| 341 | `0x393398` | **CBRANCH** | `` | `(ram, 0x3934c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x3933a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7043414c, 4)` | Integer equality comparison (==) |
| 343 | `0x3933a8` | **CBRANCH** | `` | `(ram, 0x3934e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x3933b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x70485973, 4)` | Integer equality comparison (==) |
| 345 | `0x3933b8` | **CBRANCH** | `` | `(ram, 0x393574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 346 | `0x3933bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x3933bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3933c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x3933c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3933c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 351 | `0x3933c4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 352 | `0x3933c8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 353 | `0x3933cc` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 354 | `0x3933d8` | **CALL** | `` | `(ram, 0x3260c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 355 | `0x3933dc` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 356 | `0x3933e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x74494d45, 4)` | Integer equality comparison (==) |
| 357 | `0x3933ec` | **CBRANCH** | `` | `(ram, 0x393508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 358 | `0x3933f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x74524e53, 4)` | Integer equality comparison (==) |
| 359 | `0x3933fc` | **CBRANCH** | `` | `(ram, 0x39352c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 360 | `0x393408` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7a545874, 4)` | Integer equality comparison (==) |
| 361 | `0x39340c` | **CBRANCH** | `` | `(ram, 0x393574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 362 | `0x393410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x393410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x393414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x393414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x393418` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 367 | `0x393418` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 368 | `0x39341c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 369 | `0x393420` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 370 | `0x39342c` | **CALL** | `` | `(ram, 0x32d490, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 371 | `0x393430` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 372 | `0x39343c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x624b4744, 4)` | Integer equality comparison (==) |
| 373 | `0x393440` | **CBRANCH** | `` | `(ram, 0x393550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 374 | `0x39344c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x68495354, 4)` | Integer equality comparison (==) |
| 375 | `0x393450` | **CBRANCH** | `` | `(ram, 0x393574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x393454` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x393454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x393458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x393458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x39345c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 381 | `0x39345c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 382 | `0x393460` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 383 | `0x393464` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 384 | `0x393470` | **CALL** | `` | `(ram, 0x324e40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 385 | `0x393474` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 386 | `0x393478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 387 | `0x393478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x39347c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x39347c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x393480` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 391 | `0x393480` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 392 | `0x393484` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 393 | `0x393488` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 394 | `0x393494` | **CALL** | `` | `(ram, 0x331030, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 395 | `0x393498` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 396 | `0x39349c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 397 | `0x39349c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x3934a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 399 | `0x3934a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3934a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 401 | `0x3934a4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 402 | `0x3934a8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 403 | `0x3934ac` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 404 | `0x3934b8` | **CALL** | `` | `(ram, 0x31fa20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 405 | `0x3934bc` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 406 | `0x3934c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 407 | `0x3934c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x3934c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x3934c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x3934c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 411 | `0x3934c8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 412 | `0x3934cc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 413 | `0x3934d0` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 414 | `0x3934dc` | **CALL** | `` | `(ram, 0x322a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 415 | `0x3934e0` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 416 | `0x3934e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 417 | `0x3934e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x3934e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 419 | `0x3934e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3934ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 421 | `0x3934ec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 422 | `0x3934f0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 423 | `0x3934f4` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 424 | `0x393500` | **CALL** | `` | `(ram, 0x32c790, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 425 | `0x393504` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 426 | `0x393508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 427 | `0x393508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x39350c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x39350c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x393510` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 431 | `0x393510` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 432 | `0x393514` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 433 | `0x393518` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 434 | `0x393524` | **CALL** | `` | `(ram, 0x322c90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 435 | `0x393528` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 436 | `0x39352c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 437 | `0x39352c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x393530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x393530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x393534` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 441 | `0x393534` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 442 | `0x393538` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 443 | `0x39353c` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 444 | `0x393548` | **CALL** | `` | `(ram, 0x328980, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 445 | `0x39354c` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 446 | `0x393550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 447 | `0x393550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x393554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x393554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x393558` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 451 | `0x393558` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 452 | `0x39355c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 453 | `0x393560` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 454 | `0x39356c` | **CALL** | `` | `(ram, 0x327080, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 455 | `0x393570` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 456 | `0x393574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 457 | `0x393574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x393578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x393578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x393584` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x69545874, 4)` | Integer equality comparison (==) |
| 461 | `0x393588` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 462 | `0x393588` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 463 | `0x39358c` | **CBRANCH** | `` | `(ram, 0x3935a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 464 | `0x393590` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 465 | `0x393594` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 466 | `0x3935a0` | **CALL** | `` | `(ram, 0x31bf60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 467 | `0x3935a4` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 468 | `0x3935a8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 469 | `0x3935ac` | **CBRANCH** | `` | `(ram, 0x393124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 470 | `0x3935bc` | **CALL** | `` | `(ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 471 | `0x3935c0` | **BRANCH** | `` | `(ram, 0x3931b8, 1)` | Unconditional jump to target address |
| 472 | `0x3935d0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000021d, 8)` | Direct function call |
| 473 | `0x3935d0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 474 | `0x3935d0` | **COPY** | `(unique, 0x1000021d, 8)` | `(const, 0x815e6c, 8)` | Direct copy/assignment of a value |
| 475 | `0x3935e0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000225, 8)` | Direct function call |
| 476 | `0x3935e0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 477 | `0x3935e0` | **COPY** | `(unique, 0x10000225, 8)` | `(const, 0x815e85, 8)` | Direct copy/assignment of a value |
| 478 | `0x3935f0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000022d, 8)` | Direct function call |
| 479 | `0x3935f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 480 | `0x3935f0` | **COPY** | `(unique, 0x1000022d, 8)` | `(const, 0x815e9e, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppVar6 | (register, 0x4048, 8) | ? | — | 529 | 540 | 11 |
| ppVar6 | (register, 0x40b0, 8) | ? | — | 133 | 158 | 25 |
| ppVar6 | (register, 0x40b8, 8) | ? | — | 75 | 109 | 34 |
| __n_00 | (unique, 0x3b500, 8) | ? | — | 152 | 1735 | 1583 |
| __n_00 | (unique, 0x10000505, 8) | ? | — | 134 | 3626 | 3492 |
| __n_00 | (unique, 0x10000533, 8) | ? | — | 1735 | 3626 | 1891 |
| __n_00 | (unique, 0x1000053b, 8) | ? | — | 1735 | 3627 | 1892 |
| __n_00 | (register, 0x4040, 8) | ? | — | 1483 | 3608 | 2125 |
| __n_00 | (register, 0x4040, 8) | ? | — | 103 | 3608 | 3505 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 40 | 2907 | 2867 |
| uVar5 | (unique, 0x59b00, 4) | ? | — | 256 | 2891 | 2635 |
| uVar5 | (unique, 0x59b00, 4) | ? | — | 228 | 2907 | 2679 |
| uVar5 | (unique, 0x5f100, 4) | ? | — | 210 | 212 | 2 |
| uVar5 | (unique, 0x5f100, 4) | ? | — | 213 | 218 | 5 |
| uVar5 | (unique, 0x10000185, 4) | ? | — | 251 | 2907 | 2656 |
| uVar5 | (register, 0x4040, 4) | ? | — | 261 | 2891 | 2630 |
| iVar4 | (register, 0x4000, 4) | ? | — | 335 | 366 | 31 |
| iVar4 | (register, 0x4040, 4) | ? | — | 533 | 2951 | 2418 |
| iVar4 | (register, 0x4040, 4) | ? | — | 526 | 2951 | 2425 |
| iVar4 | (register, 0x4040, 4) | ? | — | 2950 | 2951 | 1 |
| local_58 | (unique, 0x10000516, 4) | ? | — | 3006 | 3611 | 605 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3005 | 3611 | 606 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3005 | 3611 | 606 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3006 | 3046 | 40 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3007 | 3046 | 39 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3007 | 3008 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3008 | 3009 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 206 | 3009 | 2803 |
| pVar3 | (unique, 0x48f00, 4) | ? | — | 234 | 3632 | 3398 |
| pVar3 | (register, 0x4000, 4) | ? | — | 177 | 179 | 2 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 508 | 2936 | 2428 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 548 | 672 | 124 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 812 | 870 | 58 |
| __n | (unique, 0x3b500, 8) | ? | — | 102 | 1737 | 1635 |
| __n | (unique, 0x3b500, 8) | ? | — | 90 | 1737 | 1647 |
| __n | (unique, 0x10000543, 8) | ? | — | 1737 | 3628 | 1891 |
| uVar8 | (unique, 0x1000050d, 8) | ? | — | 134 | 3627 | 3493 |
| uVar8 | (register, 0x40c8, 8) | ? | — | 64 | 3628 | 3564 |
| uVar8 | (register, 0x40c8, 8) | ? | — | 1485 | 3609 | 2124 |
| uVar8 | (register, 0x40c8, 8) | ? | — | 129 | 3609 | 3480 |
| pVar7 | (unique, 0x100004f5, 8) | ? | — | 153 | 3606 | 3453 |
| pVar7 | (register, 0x40c0, 8) | ? | — | 49 | 3606 | 3557 |
| pVar7 | (register, 0x40c0, 8) | ? | — | 104 | 3606 | 3502 |
| __dest | (unique, 0x23700, 8) | ? | — | 124 | 3607 | 3483 |
| __dest | (unique, 0x24100, 8) | ? | — | 124 | 3607 | 3483 |
| __dest | (unique, 0x100004fd, 8) | ? | — | 152 | 3607 | 3455 |
| png_ptr | (register, 0x4000, 8) | ? | — | 177 | 3605 | 3428 |
| info_ptr | (register, 0x4008, 8) | ? | — | 366 | 1482 | 1116 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __n_00 | (unique, 0x3b500, 8) | 0x392f40 | CALL@0x392f50, INT_SUB@0x392f54, INT_SUB@0x392f58, PTRADD@0x392f5c |
| __n_00 | (unique, 0x10000505, 8) | 0x393138 | INT_LESSEQUAL@0x392f3c, COPY@0x392f40 |
| uVar5 | (unique, 0x10000185, 4) | 0x392fcc | INT_RIGHT@0x392fe0, INT_OR@0x392fe4, MULTIEQUAL@0x392fec |
| uVar5 | (register, 0x4040, 4) | 0x392fec | INT_AND@0x392fec, INT_RIGHT@0x392ff0, INT_AND@0x393004, INT_OR@0x393020, INT_RIGHT@0x39... |
| iVar4 | (register, 0x4040, 4) | 0x393244 | INT_ADD@0x393248 |
| local_58 | (unique, 0x10000516, 4) | 0x393138 | INDIRECT@0x392f50, MULTIEQUAL@0x392f6c |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x392f6c | INDIRECT@0x392f74 |
| __n | (unique, 0x3b500, 8) | 0x392ef8 | CALL@0x392f08, INT_SUB@0x392f0c, INT_SUB@0x392f10, INT_SUB@0x392f14, PTRADD@0x392f18, P... |
| uVar8 | (unique, 0x1000050d, 8) | 0x393138 | INT_NOTEQUAL@0x393138, INT_LESSEQUAL@0x392f3c, COPY@0x392f40, INT_SUB@0x392f58 |
| pVar7 | (unique, 0x100004f5, 8) | 0x393138 | INT_SUB@0x392f54 |
| __dest | (unique, 0x100004fd, 8) | 0x393138 | CALL@0x392f50 |

### SSA Def-Use Graph

Nodes: 48 | Edges: 297

## Decompiler AST

Nodes: 1070 | Edges: 1069

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392ea8 | — |
| block_1 | BlockNode | B1 | 0x392ed4 | — |
| block_2 | BlockNode | B2 | 0x392ee0 | — |
| block_3 | BlockNode | B3 | 0x393130 | — |
| block_4 | BlockNode | B4 | 0x392eec | — |
| block_5 | BlockNode | B5 | 0x392ef8 | — |
| block_6 | BlockNode | B6 | 0x392ef8 | — |
| block_7 | BlockNode | B7 | 0x392f2c | — |
| block_8 | BlockNode | B8 | 0x393138 | — |
| block_9 | BlockNode | B9 | 0x392f38 | — |
| block_10 | BlockNode | B10 | 0x392f40 | — |
| block_11 | BlockNode | B11 | 0x392f40 | — |
| block_12 | BlockNode | B12 | 0x392f6c | — |
| block_13 | BlockNode | B13 | 0x392fcc | — |
| block_14 | BlockNode | B14 | 0x393040 | — |
| block_15 | BlockNode | B15 | 0x393110 | — |
| block_16 | BlockNode | B16 | 0x393190 | — |
| block_17 | BlockNode | B17 | 0x3931ac | — |
| block_18 | BlockNode | B18 | 0x393050 | — |
| block_19 | BlockNode | B19 | 0x393060 | — |
| block_20 | BlockNode | B20 | 0x3935e4 | — |
| block_21 | BlockNode | B21 | 0x39306c | — |
| block_22 | BlockNode | B22 | 0x393078 | — |
| block_23 | BlockNode | B23 | 0x392fe0 | — |
| block_24 | BlockNode | B24 | 0x392fe4 | — |
| block_25 | BlockNode | B25 | 0x392fec | — |
| block_26 | BlockNode | B26 | 0x3935c4 | — |
| block_27 | BlockNode | B27 | 0x392ff0 | — |
| block_28 | BlockNode | B28 | 0x392ff4 | — |
| block_29 | BlockNode | B29 | 0x3935d4 | — |
| block_30 | BlockNode | B30 | 0x393000 | — |
| block_31 | BlockNode | B31 | 0x393018 | — |
| block_32 | BlockNode | B32 | 0x3931c4 | — |
| block_33 | BlockNode | B33 | 0x393020 | — |
| block_34 | BlockNode | B34 | 0x39302c | — |
| block_35 | BlockNode | B35 | 0x39308c | — |
| block_36 | BlockNode | B36 | 0x3930e4 | — |
| block_37 | BlockNode | B37 | 0x393140 | — |
| block_38 | BlockNode | B38 | 0x393150 | — |
| block_39 | BlockNode | B39 | 0x393168 | — |
| block_40 | BlockNode | B40 | 0x393174 | — |
| block_41 | BlockNode | B41 | 0x393238 | — |
| block_42 | BlockNode | B42 | 0x393184 | — |
| block_43 | BlockNode | B43 | 0x3931c4 | — |
| block_44 | BlockNode | B44 | 0x3931e0 | — |
| block_45 | BlockNode | B45 | 0x393258 | — |
| block_46 | BlockNode | B46 | 0x39326c | — |
| block_47 | BlockNode | B47 | 0x3931f4 | — |
| block_48 | BlockNode | B48 | 0x39327c | — |
| block_49 | BlockNode | B49 | 0x393290 | — |
| block_50 | BlockNode | B50 | 0x393204 | — |
| block_51 | BlockNode | B51 | 0x3932a0 | — |
| block_52 | BlockNode | B52 | 0x3932d4 | — |
| block_53 | BlockNode | B53 | 0x393308 | — |
| block_54 | BlockNode | B54 | 0x39337c | — |
| block_55 | BlockNode | B55 | 0x393434 | — |
| block_56 | BlockNode | B56 | 0x393550 | — |
| block_57 | BlockNode | B57 | 0x393564 | — |
| block_58 | BlockNode | B58 | 0x393444 | — |
| block_59 | BlockNode | B59 | 0x393454 | — |
| block_60 | BlockNode | B60 | 0x393468 | — |
| block_61 | BlockNode | B61 | 0x39338c | — |
| block_62 | BlockNode | B62 | 0x3934c0 | — |
| block_63 | BlockNode | B63 | 0x3934d4 | — |
| block_64 | BlockNode | B64 | 0x39339c | — |
| block_65 | BlockNode | B65 | 0x3934e4 | — |
| block_66 | BlockNode | B66 | 0x3934f8 | — |
| block_67 | BlockNode | B67 | 0x3933ac | — |
| block_68 | BlockNode | B68 | 0x3933bc | — |
| block_69 | BlockNode | B69 | 0x3933d0 | — |
| block_70 | BlockNode | B70 | 0x393318 | — |
| block_71 | BlockNode | B71 | 0x3933e0 | — |
| block_72 | BlockNode | B72 | 0x393508 | — |
| block_73 | BlockNode | B73 | 0x39351c | — |
| block_74 | BlockNode | B74 | 0x3933f0 | — |
| block_75 | BlockNode | B75 | 0x39352c | — |
| block_76 | BlockNode | B76 | 0x393540 | — |
| block_77 | BlockNode | B77 | 0x393400 | — |
| block_78 | BlockNode | B78 | 0x393410 | — |
| block_79 | BlockNode | B79 | 0x393424 | — |
| block_80 | BlockNode | B80 | 0x393328 | — |
| block_81 | BlockNode | B81 | 0x393478 | — |
| block_82 | BlockNode | B82 | 0x39348c | — |
| block_83 | BlockNode | B83 | 0x393338 | — |
| block_84 | BlockNode | B84 | 0x39349c | — |
| block_85 | BlockNode | B85 | 0x3934b0 | — |
| block_86 | BlockNode | B86 | 0x393348 | — |
| block_87 | BlockNode | B87 | 0x393574 | — |
| block_88 | BlockNode | B88 | 0x3935a8 | — |
| block_89 | BlockNode | B89 | 0x3935b0 | — |
| block_90 | BlockNode | B90 | 0x393590 | — |
| block_91 | BlockNode | B91 | 0x393598 | — |
| block_92 | BlockNode | B92 | 0x393358 | — |
| block_93 | BlockNode | B93 | 0x39336c | — |
| block_94 | BlockNode | B94 | 0x3932e4 | — |
| block_95 | BlockNode | B95 | 0x3932f8 | — |
| block_96 | BlockNode | B96 | 0x3932b0 | — |
| block_97 | BlockNode | B97 | 0x3932c4 | — |
| block_98 | BlockNode | B98 | 0x393214 | — |
| block_99 | BlockNode | B99 | 0x393228 | — |
| block_100 | BlockNode | B100 | 0x3930ec | — |
| block_101 | BlockNode | B101 | 0x393100 | — |
| block_102 | BlockNode | B102 | 0x3930a8 | — |
| block_103 | BlockNode | B103 | 0x393124 | — |
| block_104 | BlockNode | B104 | 0x3930bc | — |
| block_105 | BlockNode | B105 | 0x3930d4 | — |
| block_106 | BlockNode | B106 | 0x3931b8 | — |
| stmt_0 | StmtNode | load | 0x392ec8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x392ec8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x392ed0 | 2 |
| expr_5 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x392ed0 | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x392ed0 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x392ed0 | 5 |
| expr_11 | ExprNode | None (ram, 0x392fc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x392ed4 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x392ed4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x392edc | 8 |
| expr_17 | ExprNode | (unique, 0x2000, 1) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x392edc | 9 |
| expr_19 | ExprNode | None (ram, 0x393124, 1), (unique, 0x2000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x392ee0 | 10 |
| expr_21 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x392ee0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x392ee4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x392ee8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x392ee8 | 14 |
| expr_29 | ExprNode | None (ram, 0x393130, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x392eec | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x392eec | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x392ef0 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (const, 0x3, 8), (register, 0x40c8, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x392ef8 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x392ef8 | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x392ef8 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000543, 8), (unique, 0x3b500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x392ef8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000543, 8) (register, 0x40c8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x392efc | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_46 | StmtNode | call | 0x392f08 | 23 |
| expr_47 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40b8, 8), (unique... | — | — |
| stmt_48 | StmtNode | assignment | 0x392f08 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x66, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x392f0c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8), (unique, 0x3b500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x392f10 | 26 |
| expr_53 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x392f14 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x40c8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x392f18 | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | store | 0x392f1c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x392f1c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_62 | StmtNode | store | 0x392f20 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x392f20 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_66 | StmtNode | store | 0x392f24 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x392f24 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x392f28 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x392f28 | 36 |
| expr_73 | ExprNode | None (ram, 0x392f6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x392f2c | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x392f30 | 38 |
| expr_77 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x392f30 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x392f38 | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x392f38 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x392f3c | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (unique, 0x1000050d, 8), (unique, 0x10000505, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x392f40 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x392f40 | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000533, 8), (unique, 0x1000053b, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x392f40 | 45 |
| expr_91 | ExprNode | (unique, 0x10000533, 8) (unique, 0x10000505, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x392f40 | 46 |
| expr_93 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x1000050d, 8) | — | — |
| stmt_94 | StmtNode | call | 0x392f50 | 47 |
| expr_95 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100004fd, 8), (register, 0x40b0, 8), (uni... | — | — |
| stmt_96 | StmtNode | assignment | 0x392f50 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000516, 4), (const, 0x98, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x392f54 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x100004f5, 8), (unique, 0x3b500, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x392f58 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (unique, 0x1000050d, 8), (unique, 0x3b500, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x392f5c | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_104 | StmtNode | store | 0x392f60 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x392f60 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_108 | StmtNode | store | 0x392f64 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x392f64 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x392f68 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x392f68 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x392f6c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (unique, 0x100... | — | — |
| stmt_118 | StmtNode | assignment | 0x392f6c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_120 | StmtNode | call | 0x392f74 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (ram, 0x31ca40, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_122 | StmtNode | assignment | 0x392f74 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4) | — | — |
| stmt_124 | StmtNode | store | 0x392f78 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x392f78 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x380, 8) | — | — |
| stmt_128 | StmtNode | call | 0x392f80 | 64 |
| expr_129 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x392f80 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x392f84 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x392f90 | 67 |
| expr_135 | ExprNode | None (ram, 0x32d010, 8), (register, 0x4000, 8), (unique, 0x1000054b, 8), (con... | — | — |
| stmt_136 | StmtNode | assignment | 0x392f90 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x392f90 | 69 |
| expr_139 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x392f9c | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x392fa0 | 71 |
| expr_143 | ExprNode | (unique, 0x5f200, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x392fa0 | 72 |
| expr_145 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x392fa0 | 73 |
| expr_147 | ExprNode | (unique, 0x5f400, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xff00ff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x392fa0 | 74 |
| expr_149 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x392fa0 | 75 |
| expr_151 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x392fa0 | 76 |
| expr_153 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x392fa0 | 77 |
| expr_155 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x392fa0 | 78 |
| expr_157 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_158 | StmtNode | store | 0x392fa4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x392fa4 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_162 | StmtNode | call | 0x392fa8 | 81 |
| expr_163 | ExprNode | None (ram, 0x3228f0, 8), (register, 0x4000, 8), (unique, 0x5f100, 4) | — | — |
| stmt_164 | StmtNode | load | 0x392fac | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x392fac | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x380, 8) | — | — |
| stmt_168 | StmtNode | call | 0x392fb4 | 84 |
| expr_169 | ExprNode | None (ram, 0x31f000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | load | 0x392fb8 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x392fb8 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x392fbc | 87 |
| expr_175 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x100, 4) | — | — |
| stmt_176 | StmtNode | store | 0x392fc0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x392fc0 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x392fc4 | 90 |
| expr_181 | ExprNode | None (ram, 0x392fcc, 1) | — | — |
| stmt_182 | StmtNode | load | 0x392fcc | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x392fcc | 92 |
| expr_185 | ExprNode | (unique, 0x10000185, 4) (unique, 0x59b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x392fd8 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49444154, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x392fdc | 94 |
| expr_189 | ExprNode | None (ram, 0x393040, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x392fe0 | 95 |
| expr_191 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000185, 4), (const, 0x3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x392fe0 | 96 |
| expr_193 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x392fe0 | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x392fe0 | 98 |
| expr_197 | ExprNode | None (ram, 0x392fec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x392fe4 | 99 |
| expr_199 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000185, 4), (const, 0x2000, 4) | — | — |
| stmt_200 | StmtNode | store | 0x392fe8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x392fe8 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x392fec | 102 |
| expr_205 | ExprNode | (unique, 0x30a00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x392fec | 103 |
| expr_207 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x392fec | 104 |
| expr_209 | ExprNode | None (ram, 0x3935c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x392fec | 105 |
| expr_211 | ExprNode | (register, 0x4040, 4) (unique, 0x10000185, 4), (unique, 0x59b00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x392ff0 | 106 |
| expr_213 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x392ff0 | 107 |
| expr_215 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x392ff0 | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x392ff0 | 109 |
| expr_219 | ExprNode | None (ram, 0x393000, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | load | 0x392ff4 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x392ff4 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x392ff8 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x392ffc | 113 |
| expr_227 | ExprNode | None (ram, 0x3935d4, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x393004 | 114 |
| expr_229 | ExprNode | (unique, 0x24900, 4) (register, 0x4040, 4), (const, 0x2004, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x39300c | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x4, 4) | — | — |
| stmt_232 | StmtNode | store | 0x393010 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x393010 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3a8, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x393014 | 118 |
| expr_237 | ExprNode | None (ram, 0x393020, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | load | 0x393018 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x393018 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x380, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x39301c | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x39301c | 122 |
| expr_245 | ExprNode | None (ram, 0x3931c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x393020 | 123 |
| expr_247 | ExprNode | (unique, 0x59b00, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_248 | StmtNode | store | 0x393024 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x393024 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x393028 | 126 |
| expr_253 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x393028 | 127 |
| expr_255 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x393028 | 128 |
| expr_257 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x393028 | 129 |
| expr_259 | ExprNode | None (ram, 0x39308c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_260 | StmtNode | call | 0x393038 | 130 |
| expr_261 | ExprNode | None (ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x10000235, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x393038 | 131 |
| expr_263 | ExprNode | (unique, 0x10000235, 8) (const, 0x816236, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x39303c | 132 |
| expr_265 | ExprNode | None (ram, 0x39308c, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x393048 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49454e44, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x39304c | 134 |
| expr_269 | ExprNode | None (ram, 0x393110, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x393058 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49484452, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x39305c | 136 |
| expr_273 | ExprNode | None (ram, 0x39308c, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | load | 0x393060 | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x393060 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x380, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x393064 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xd, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x393068 | 140 |
| expr_281 | ExprNode | None (ram, 0x3935e4, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | load | 0x39306c | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x39306c | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x393074 | 143 |
| expr_287 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 8), (const, 0x11, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x393074 | 144 |
| expr_289 | ExprNode | None (ram, 0x393124, 1), (unique, 0x2000, 1) | — | — |
| stmt_290 | StmtNode | call | 0x393084 | 145 |
| expr_291 | ExprNode | None (ram, 0x32e220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_292 | StmtNode | branch | 0x393088 | 146 |
| expr_293 | ExprNode | None (ram, 0x3931b8, 1) | — | — |
| stmt_294 | StmtNode | call | 0x39309c | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (ram, 0x32d080, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_296 | StmtNode | assignment | 0x3930a4 | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x3930a4 | 149 |
| expr_299 | ExprNode | None (ram, 0x3930e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | load | 0x3930a8 | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3930a8 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x380, 8) | — | — |
| stmt_304 | StmtNode | load | 0x3930ac | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3930ac | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3930b0 | 154 |
| expr_309 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3930b0 | 155 |
| expr_311 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3930b4 | 156 |
| expr_313 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x3930b8 | 157 |
| expr_315 | ExprNode | None (ram, 0x393124, 1), (register, 0x105, 1) | — | — |
| stmt_316 | StmtNode | call | 0x3930c8 | 158 |
| expr_317 | ExprNode | None (ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_318 | StmtNode | assignment | 0x3930cc | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x504c5445, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x3930d0 | 160 |
| expr_321 | ExprNode | None (ram, 0x3931b8, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | load | 0x3930d4 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3930d4 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3930d8 | 163 |
| expr_327 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_328 | StmtNode | store | 0x3930dc | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3930dc | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x3930e0 | 166 |
| expr_333 | ExprNode | None (ram, 0x3931b8, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3930e4 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x504c5445, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x3930e8 | 168 |
| expr_337 | ExprNode | None (ram, 0x393140, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | load | 0x3930ec | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3930ec | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x380, 8) | — | — |
| stmt_342 | StmtNode | load | 0x3930f0 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3930f0 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3930f4 | 173 |
| expr_347 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3930f4 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3930f8 | 175 |
| expr_351 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x3930fc | 176 |
| expr_353 | ExprNode | None (ram, 0x393124, 1), (register, 0x105, 1) | — | — |
| stmt_354 | StmtNode | call | 0x393108 | 177 |
| expr_355 | ExprNode | None (ram, 0x31cd60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_356 | StmtNode | branch | 0x39310c | 178 |
| expr_357 | ExprNode | None (ram, 0x3931b8, 1) | — | — |
| stmt_358 | StmtNode | load | 0x393110 | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x393110 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x380, 8) | — | — |
| stmt_362 | StmtNode | load | 0x393114 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x393114 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x393118 | 183 |
| expr_367 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x393118 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x39311c | 185 |
| expr_371 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x393120 | 186 |
| expr_373 | ExprNode | None (ram, 0x393190, 1), (register, 0x105, 1) | — | — |
| stmt_374 | StmtNode | call | 0x393128 | 187 |
| expr_375 | ExprNode | None (ram, 0x392b84, 8), (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x393130 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | load | 0x393134 | 189 |
| expr_379 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x393134 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x393138 | 191 |
| expr_383 | ExprNode | (unique, 0x10000515, 1) (unique, 0x1000050d, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x393138 | 192 |
| expr_385 | ExprNode | None (ram, 0x392f38, 1), (unique, 0x10000515, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x393138 | 193 |
| expr_387 | ExprNode | (unique, 0x100004f5, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x393138 | 194 |
| expr_389 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x393138 | 195 |
| expr_391 | ExprNode | (unique, 0x10000505, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392ec8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x392ec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 2 | 0x392ed0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 3 | 0x392ed0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 4 | 0x392ed0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x392ed0 | if ((unique, 0x30c00, 1)) goto (ram, 0x392fc8, 1) |  | (ram, 0x392fc8, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x392ed4 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x392ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 8 | 0x392edc | (unique, 0x2000, 1) = int_less((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x2000, 1) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 9 | 0x392edc | if ((unique, 0x2000, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (unique, 0x2000, 1) | inferred |
| 10 | 0x392ee0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x392ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 12 | 0x392ee4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 13 | 0x392ee8 | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x392ee8 | if ((unique, 0x31600, 1)) goto (ram, 0x393130, 1) |  | (ram, 0x393130, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x392eec | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x392eec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 17 | 0x392ef0 | (register, 0x105, 1) = int_less((const, 0x3, 8), (register, 0x40c8, 8)) | (register, 0x105, 1) | (const, 0x3, 8), (register, 0x40c8, 8) | inferred |
| 18 | 0x392ef8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 19 | 0x392ef8 | (unique, 0x3b500, 8) = copy((const, 0x4, 8)) | (unique, 0x3b500, 8) | (const, 0x4, 8) | inferred |
| 20 | 0x392ef8 | (unique, 0x3b500, 8) = phi((unique, 0x10000543, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000543, 8), (unique, 0x3b500, 8) | inferred |
| 21 | 0x392ef8 | (unique, 0x10000543, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000543, 8) | (register, 0x40c8, 8) | inferred |
| 22 | 0x392efc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 23 | 0x392f08 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x40b8, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40b8, 8), (u... | inferred |
| 24 | 0x392f08 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x66, 4) | inferred |
| 25 | 0x392f0c | (register, 0x4040, 8) = (const, 0x4, 8) - (unique, 0x3b500, 8) | (register, 0x4040, 8) | (const, 0x4, 8), (unique, 0x3b500, 8) | exact |
| 26 | 0x392f10 | (register, 0x40c0, 8) = (register, 0x40c0, 8) - (unique, 0x3b500, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x3b500, 8) | exact |
| 27 | 0x392f14 | (register, 0x4048, 8) = (register, 0x40c8, 8) - (unique, 0x3b500, 8) | (register, 0x4048, 8) | (register, 0x40c8, 8), (unique, 0x3b500, 8) | exact |
| 28 | 0x392f18 | (unique, 0x24100, 8) = ptradd((register, 0x40b8, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 29 | 0x392f1c | *((unique, 0xc200, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8) | exact |
| 30 | 0x392f1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 31 | 0x392f20 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 32 | 0x392f20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 33 | 0x392f24 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 34 | 0x392f24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 35 | 0x392f28 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x392f28 | if ((unique, 0x31600, 1)) goto (ram, 0x392f6c, 1) |  | (ram, 0x392f6c, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x392f2c | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 38 | 0x392f30 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x392f30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 40 | 0x392f38 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x392f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 42 | 0x392f3c | (register, 0x105, 1) = int_lessequal((unique, 0x1000050d, 8), (unique, 0x10000505, 8)) | (register, 0x105, 1) | (unique, 0x1000050d, 8), (unique, 0x10000505, 8) | inferred |
| 43 | 0x392f40 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 44 | 0x392f40 | (unique, 0x3b500, 8) = phi((unique, 0x10000533, 8), (unique, 0x1000053b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000533, 8), (unique, 0x1000053b, 8) | inferred |
| 45 | 0x392f40 | (unique, 0x10000533, 8) = copy((unique, 0x10000505, 8)) | (unique, 0x10000533, 8) | (unique, 0x10000505, 8) | inferred |
| 46 | 0x392f40 | (unique, 0x1000053b, 8) = copy((unique, 0x1000050d, 8)) | (unique, 0x1000053b, 8) | (unique, 0x1000050d, 8) | inferred |
| 47 | 0x392f50 | (ram, 0x31bd80, 8)((unique, 0x100004fd, 8), (register, 0x40b0, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100004fd, 8), (register, 0x40b0, 8),... | inferred |
| 48 | 0x392f50 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000516, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000516, 4), (const, 0x98, 4) | inferred |
| 49 | 0x392f54 | (register, 0x4040, 8) = (unique, 0x100004f5, 8) - (unique, 0x3b500, 8) | (register, 0x4040, 8) | (unique, 0x100004f5, 8), (unique, 0x3b500, 8) | exact |
| 50 | 0x392f58 | (register, 0x4048, 8) = (unique, 0x1000050d, 8) - (unique, 0x3b500, 8) | (register, 0x4048, 8) | (unique, 0x1000050d, 8), (unique, 0x3b500, 8) | exact |
| 51 | 0x392f5c | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 52 | 0x392f60 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 53 | 0x392f60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 54 | 0x392f64 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 55 | 0x392f64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 56 | 0x392f68 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 57 | 0x392f68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 58 | 0x392f6c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (unique, 0x10000516, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (unique, 0x10000516, 4), (stack, 0x... | inferred |
| 59 | 0x392f6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 60 | 0x392f74 | (register, 0x4000, 4) = (ram, 0x31ca40, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31ca40, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x392f74 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4) | inferred |
| 62 | 0x392f78 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 63 | 0x392f78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 64 | 0x392f80 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x392f80 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4) | inferred |
| 66 | 0x392f84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 67 | 0x392f90 | (ram, 0x32d010, 8)((register, 0x4000, 8), (unique, 0x1000054b, 8), (const, 0x4, 4)) |  | (ram, 0x32d010, 8), (register, 0x4000, 8), (unique, 0x1000054b, 8),... | inferred |
| 68 | 0x392f90 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4) | inferred |
| 69 | 0x392f90 | (unique, 0x1000054b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000054b, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x392f9c | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 71 | 0x392fa0 | (unique, 0x5f200, 4) = int_and((stack, 0xffffffffffffffa8, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xff00ff00, 4) | inferred |
| 72 | 0x392fa0 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 73 | 0x392fa0 | (unique, 0x5f400, 4) = int_and((stack, 0xffffffffffffffa8, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xff00ff, 4) | inferred |
| 74 | 0x392fa0 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 75 | 0x392fa0 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 76 | 0x392fa0 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 77 | 0x392fa0 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 78 | 0x392fa0 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 79 | 0x392fa4 | *((unique, 0xc000, 8)) = (unique, 0x5f100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4) | exact |
| 80 | 0x392fa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 81 | 0x392fa8 | (ram, 0x3228f0, 8)((register, 0x4000, 8), (unique, 0x5f100, 4)) |  | (ram, 0x3228f0, 8), (register, 0x4000, 8), (unique, 0x5f100, 4) | inferred |
| 82 | 0x392fac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x392fac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 84 | 0x392fb4 | (ram, 0x31f000, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31f000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 85 | 0x392fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x392fb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 87 | 0x392fbc | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x100, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x100, 4) | inferred |
| 88 | 0x392fc0 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 89 | 0x392fc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 90 | 0x392fc4 | branch((ram, 0x392fcc, 1)) |  | (ram, 0x392fcc, 1) | inferred |
| 91 | 0x392fcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 92 | 0x392fcc | (unique, 0x10000185, 4) = phi((unique, 0x59b00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000185, 4) | (unique, 0x59b00, 4), (unique, 0x48f00, 4) | inferred |
| 93 | 0x392fd8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49444154, 4) | inferred |
| 94 | 0x392fdc | if ((register, 0x108, 1)) goto (ram, 0x393040, 1) |  | (ram, 0x393040, 1), (register, 0x108, 1) | inferred |
| 95 | 0x392fe0 | (unique, 0x30900, 4) = int_right((unique, 0x10000185, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x10000185, 4), (const, 0x3, 4) | inferred |
| 96 | 0x392fe0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 97 | 0x392fe0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 98 | 0x392fe0 | if ((unique, 0x30c00, 1)) goto (ram, 0x392fec, 1) |  | (ram, 0x392fec, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x392fe4 | (unique, 0x59b00, 4) = int_or((unique, 0x10000185, 4), (const, 0x2000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000185, 4), (const, 0x2000, 4) | inferred |
| 100 | 0x392fe8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 101 | 0x392fe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 102 | 0x392fec | (unique, 0x30a00, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 103 | 0x392fec | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x392fec | if ((unique, 0x30c00, 1)) goto (ram, 0x3935c4, 1) |  | (ram, 0x3935c4, 1), (unique, 0x30c00, 1) | inferred |
| 105 | 0x392fec | (register, 0x4040, 4) = phi((unique, 0x10000185, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (unique, 0x10000185, 4), (unique, 0x59b00, 4) | inferred |
| 106 | 0x392ff0 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 107 | 0x392ff0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 108 | 0x392ff0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 109 | 0x392ff0 | if ((unique, 0x30c00, 1)) goto (ram, 0x393000, 1) |  | (ram, 0x393000, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x392ff4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x392ff4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 112 | 0x392ff8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 113 | 0x392ffc | if ((register, 0x108, 1)) goto (ram, 0x3935d4, 1) |  | (ram, 0x3935d4, 1), (register, 0x108, 1) | inferred |
| 114 | 0x393004 | (unique, 0x24900, 4) = int_and((register, 0x4040, 4), (const, 0x2004, 4)) | (unique, 0x24900, 4) | (register, 0x4040, 4), (const, 0x2004, 4) | inferred |
| 115 | 0x39300c | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x4, 4) | inferred |
| 116 | 0x393010 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 117 | 0x393010 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3a8, 8) | inferred |
| 118 | 0x393014 | if ((register, 0x108, 1)) goto (ram, 0x393020, 1) |  | (ram, 0x393020, 1), (register, 0x108, 1) | inferred |
| 119 | 0x393018 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x393018 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 121 | 0x39301c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 122 | 0x39301c | if ((unique, 0x31500, 1)) goto (ram, 0x3931c4, 1) |  | (ram, 0x3931c4, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x393020 | (unique, 0x59b00, 4) = int_or((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 124 | 0x393024 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 125 | 0x393024 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 126 | 0x393028 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 127 | 0x393028 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 128 | 0x393028 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 129 | 0x393028 | if ((unique, 0x30c00, 1)) goto (ram, 0x39308c, 1) |  | (ram, 0x39308c, 1), (unique, 0x30c00, 1) | inferred |
| 130 | 0x393038 | (ram, 0x327a10, 8)((register, 0x4000, 8), (unique, 0x10000235, 8)) |  | (ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x10000235, 8) | inferred |
| 131 | 0x393038 | (unique, 0x10000235, 8) = copy((const, 0x816236, 8)) | (unique, 0x10000235, 8) | (const, 0x816236, 8) | inferred |
| 132 | 0x39303c | branch((ram, 0x39308c, 1)) |  | (ram, 0x39308c, 1) | inferred |
| 133 | 0x393048 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49454e44, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49454e44, 4) | inferred |
| 134 | 0x39304c | if ((register, 0x108, 1)) goto (ram, 0x393110, 1) |  | (ram, 0x393110, 1), (register, 0x108, 1) | inferred |
| 135 | 0x393058 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49484452, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49484452, 4) | inferred |
| 136 | 0x39305c | if ((register, 0x108, 1)) goto (ram, 0x39308c, 1) |  | (ram, 0x39308c, 1), (register, 0x108, 1) | inferred |
| 137 | 0x393060 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x393060 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 139 | 0x393064 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xd, 4) | inferred |
| 140 | 0x393068 | if ((register, 0x108, 1)) goto (ram, 0x3935e4, 1) |  | (ram, 0x3935e4, 1), (register, 0x108, 1) | inferred |
| 141 | 0x39306c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x39306c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 143 | 0x393074 | (unique, 0x2000, 1) = int_less((register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x2000, 1) | (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 144 | 0x393074 | if ((unique, 0x2000, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (unique, 0x2000, 1) | inferred |
| 145 | 0x393084 | (ram, 0x32e220, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xd, 4)) |  | (ram, 0x32e220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 146 | 0x393088 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 147 | 0x39309c | (register, 0x4000, 4) = (ram, 0x32d080, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x32d080, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 148 | 0x3930a4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 149 | 0x3930a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3930e4, 1) |  | (ram, 0x3930e4, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x3930a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x3930a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 152 | 0x3930ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x3930ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 154 | 0x3930b0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 155 | 0x3930b0 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 156 | 0x3930b4 | (register, 0x105, 1) = int_lessequal((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 157 | 0x3930b8 | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 158 | 0x3930c8 | (ram, 0x325a30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4000, 4)) |  | (ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 159 | 0x3930cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x504c5445, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x504c5445, 4) | inferred |
| 160 | 0x3930d0 | if ((register, 0x108, 1)) goto (ram, 0x3931b8, 1) |  | (ram, 0x3931b8, 1), (register, 0x108, 1) | inferred |
| 161 | 0x3930d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x3930d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 163 | 0x3930d8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 164 | 0x3930dc | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 165 | 0x3930dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 166 | 0x3930e0 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 167 | 0x3930e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x504c5445, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x504c5445, 4) | inferred |
| 168 | 0x3930e8 | if ((register, 0x108, 1)) goto (ram, 0x393140, 1) |  | (ram, 0x393140, 1), (register, 0x108, 1) | inferred |
| 169 | 0x3930ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x3930ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 171 | 0x3930f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x3930f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 173 | 0x3930f4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 174 | 0x3930f4 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 175 | 0x3930f8 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 176 | 0x3930fc | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 177 | 0x393108 | (ram, 0x31cd60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31cd60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 178 | 0x39310c | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 179 | 0x393110 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x393110 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 181 | 0x393114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x393114 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 183 | 0x393118 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 184 | 0x393118 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 185 | 0x39311c | (register, 0x105, 1) = int_lessequal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 186 | 0x393120 | if ((register, 0x105, 1)) goto (ram, 0x393190, 1) |  | (ram, 0x393190, 1), (register, 0x105, 1) | inferred |
| 187 | 0x393128 | (ram, 0x392b84, 8)((register, 0x4000, 8)) |  | (ram, 0x392b84, 8), (register, 0x4000, 8) | inferred |
| 188 | 0x393130 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 189 | 0x393134 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x393134 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 191 | 0x393138 | (unique, 0x10000515, 1) = int_notequal((unique, 0x1000050d, 8), (const, 0x0, 8)) | (unique, 0x10000515, 1) | (unique, 0x1000050d, 8), (const, 0x0, 8) | inferred |
| 192 | 0x393138 | if ((unique, 0x10000515, 1)) goto (ram, 0x392f38, 1) |  | (ram, 0x392f38, 1), (unique, 0x10000515, 1) | inferred |
| 193 | 0x393138 | (unique, 0x100004f5, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x100004f5, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 194 | 0x393138 | (unique, 0x100004fd, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (unique, 0x100004fd, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 195 | 0x393138 | (unique, 0x10000505, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000505, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 196 | 0x393138 | (unique, 0x1000050d, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (unique, 0x1000050d, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 197 | 0x393138 | (unique, 0x10000516, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000516, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 198 | 0x393148 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49444154, 4) | inferred |
| 199 | 0x39314c | if ((register, 0x108, 1)) goto (ram, 0x3931e0, 1) |  | (ram, 0x3931e0, 1), (register, 0x108, 1) | inferred |
| 200 | 0x393150 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x393150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 202 | 0x393154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x393154 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x348, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x348, 8) | inferred |
| 204 | 0x39315c | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 205 | 0x39315c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3a8, 8) | inferred |
| 206 | 0x393160 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 207 | 0x393160 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 208 | 0x393164 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 209 | 0x393164 | if ((unique, 0x31600, 1)) goto (ram, 0x393174, 1) |  | (ram, 0x393174, 1), (unique, 0x31600, 1) | inferred |
| 210 | 0x393170 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 211 | 0x393174 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 212 | 0x393174 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 213 | 0x393174 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a2, 8) | inferred |
| 214 | 0x393178 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x393178 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 216 | 0x393178 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 217 | 0x39317c | (register, 0x105, 1) = int_less((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 218 | 0x393180 | if ((register, 0x105, 1)) goto (ram, 0x393238, 1) |  | (ram, 0x393238, 1), (register, 0x105, 1) | inferred |
| 219 | 0x393184 | (unique, 0x100001b5, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x100001b5, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 220 | 0x393188 | (register, 0x4040, 4) = int_mult((unique, 0x10000206, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x10000206, 4), (unique, 0x48f00, 4) | inferred |
| 221 | 0x393188 | (unique, 0x10000206, 4) = int_zext((unique, 0x100001b5, 1)) | (unique, 0x10000206, 4) | (unique, 0x100001b5, 1) | inferred |
| 222 | 0x39318c | branch((ram, 0x393244, 1)) |  | (ram, 0x393244, 1) | inferred |
| 223 | 0x393198 | (ram, 0x32bca0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32bca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 224 | 0x39319c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x39319c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x358, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x358, 8) | inferred |
| 226 | 0x3931a4 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 227 | 0x3931a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3a8, 8) | inferred |
| 228 | 0x3931a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 229 | 0x3931a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3931b8, 1) |  | (ram, 0x3931b8, 1), (unique, 0x31600, 1) | inferred |
| 230 | 0x3931b4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 231 | 0x3931b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x3931b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 233 | 0x3931bc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffeff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffeff, 4) | inferred |
| 234 | 0x3931c0 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 235 | 0x3931c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 236 | 0x3931dc | return  |  | (const, 0x0, 8) | inferred |
| 237 | 0x3931dc | return  |  | (const, 0x0, 8) | inferred |
| 238 | 0x3931dc | return  |  | (const, 0x0, 8) | inferred |
| 239 | 0x3931dc | return  |  | (const, 0x0, 8) | inferred |
| 240 | 0x3931e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 241 | 0x3931ec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6348524d, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6348524d, 4) | inferred |
| 242 | 0x3931f0 | if ((register, 0x108, 1)) goto (ram, 0x393258, 1) |  | (ram, 0x393258, 1), (register, 0x108, 1) | inferred |
| 243 | 0x3931fc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x73424954, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x73424954, 4) | inferred |
| 244 | 0x393200 | if ((register, 0x108, 1)) goto (ram, 0x39327c, 1) |  | (ram, 0x39327c, 1), (register, 0x108, 1) | inferred |
| 245 | 0x39320c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x67414d41, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x67414d41, 4) | inferred |
| 246 | 0x393210 | if ((register, 0x108, 1)) goto (ram, 0x3932a0, 1) |  | (ram, 0x3932a0, 1), (register, 0x108, 1) | inferred |
| 247 | 0x393214 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x393214 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 249 | 0x393218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x393218 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 251 | 0x39321c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 252 | 0x39321c | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 253 | 0x393220 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 254 | 0x393224 | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 255 | 0x393230 | (ram, 0x3192c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x3192c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 256 | 0x393234 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 257 | 0x39323c | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 258 | 0x39323c | (register, 0x4040, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 259 | 0x393240 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 260 | 0x393240 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 261 | 0x393244 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x393244 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 263 | 0x393244 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 264 | 0x393248 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 265 | 0x39324c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 266 | 0x39324c | (unique, 0x100003d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 267 | 0x39324c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d5, 8), (const, 0x20, 8) | inferred |
| 268 | 0x393250 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 269 | 0x393250 | (unique, 0x100003e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 270 | 0x393250 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e5, 8), (const, 0x18, 8) | inferred |
| 271 | 0x393258 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x393258 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 273 | 0x39325c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x39325c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 275 | 0x393260 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 276 | 0x393260 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 277 | 0x393264 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 278 | 0x393268 | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 279 | 0x393274 | (ram, 0x325fb0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x325fb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 280 | 0x393278 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 281 | 0x39327c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 282 | 0x39327c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 283 | 0x393280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x393280 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 285 | 0x393284 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 286 | 0x393284 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 287 | 0x393288 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 288 | 0x39328c | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 289 | 0x393298 | (ram, 0x31b2e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31b2e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 290 | 0x39329c | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 291 | 0x3932a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x73524742, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x73524742, 4) | inferred |
| 292 | 0x3932ac | if ((register, 0x108, 1)) goto (ram, 0x3932d4, 1) |  | (ram, 0x3932d4, 1), (register, 0x108, 1) | inferred |
| 293 | 0x3932b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x3932b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 295 | 0x3932b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x3932b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 297 | 0x3932b8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 298 | 0x3932b8 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 299 | 0x3932bc | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 300 | 0x3932c0 | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 301 | 0x3932cc | (ram, 0x32fe00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32fe00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 302 | 0x3932d0 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 303 | 0x3932dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x69434350, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x69434350, 4) | inferred |
| 304 | 0x3932e0 | if ((register, 0x108, 1)) goto (ram, 0x393308, 1) |  | (ram, 0x393308, 1), (register, 0x108, 1) | inferred |
| 305 | 0x3932e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x3932e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 307 | 0x3932e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x3932e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 309 | 0x3932ec | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 310 | 0x3932ec | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 311 | 0x3932f0 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 312 | 0x3932f4 | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 313 | 0x393300 | (ram, 0x328720, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x328720, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 314 | 0x393304 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 315 | 0x393314 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000553, 4), (const, 0x7343414c, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000553, 4), (const, 0x7343414c, 4) | inferred |
| 316 | 0x393314 | if ((unique, 0x2b00, 1)) goto (ram, 0x39337c, 1) |  | (ram, 0x39337c, 1), (unique, 0x2b00, 1) | inferred |
| 317 | 0x393314 | (unique, 0x10000553, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000553, 4) | (unique, 0x48f00, 4) | inferred |
| 318 | 0x393324 | (unique, 0x2800, 1) = int_sless((unique, 0x1000055b, 4), (const, 0x74494d45, 4)) | (unique, 0x2800, 1) | (unique, 0x1000055b, 4), (const, 0x74494d45, 4) | inferred |
| 319 | 0x393324 | if ((unique, 0x2800, 1)) goto (ram, 0x3933e0, 1) |  | (ram, 0x3933e0, 1), (unique, 0x2800, 1) | inferred |
| 320 | 0x393324 | (unique, 0x1000055b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000055b, 4) | (unique, 0x48f00, 4) | inferred |
| 321 | 0x393330 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7343414c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7343414c, 4) | inferred |
| 322 | 0x393334 | if ((register, 0x108, 1)) goto (ram, 0x393478, 1) |  | (ram, 0x393478, 1), (register, 0x108, 1) | inferred |
| 323 | 0x393340 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x73504c54, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x73504c54, 4) | inferred |
| 324 | 0x393344 | if ((register, 0x108, 1)) goto (ram, 0x39349c, 1) |  | (ram, 0x39349c, 1), (register, 0x108, 1) | inferred |
| 325 | 0x393350 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x74455874, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x74455874, 4) | inferred |
| 326 | 0x393354 | if ((register, 0x108, 1)) goto (ram, 0x393574, 1) |  | (ram, 0x393574, 1), (register, 0x108, 1) | inferred |
| 327 | 0x393358 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 328 | 0x393358 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 329 | 0x39335c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 330 | 0x39335c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 331 | 0x393360 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 332 | 0x393360 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 333 | 0x393364 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 334 | 0x393368 | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 335 | 0x393374 | (ram, 0x32c0f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32c0f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 336 | 0x393378 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 337 | 0x393388 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000557, 4), (const, 0x6f464673, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000557, 4), (const, 0x6f464673, 4) | inferred |
| 338 | 0x393388 | if ((unique, 0x2b00, 1)) goto (ram, 0x393434, 1) |  | (ram, 0x393434, 1), (unique, 0x2b00, 1) | inferred |
| 339 | 0x393388 | (unique, 0x10000557, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000557, 4) | (unique, 0x48f00, 4) | inferred |
| 340 | 0x393394 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6f464673, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6f464673, 4) | inferred |
| 341 | 0x393398 | if ((register, 0x108, 1)) goto (ram, 0x3934c0, 1) |  | (ram, 0x3934c0, 1), (register, 0x108, 1) | inferred |
| 342 | 0x3933a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7043414c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7043414c, 4) | inferred |
| 343 | 0x3933a8 | if ((register, 0x108, 1)) goto (ram, 0x3934e4, 1) |  | (ram, 0x3934e4, 1), (register, 0x108, 1) | inferred |
| 344 | 0x3933b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x70485973, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x70485973, 4) | inferred |
| 345 | 0x3933b8 | if ((register, 0x108, 1)) goto (ram, 0x393574, 1) |  | (ram, 0x393574, 1), (register, 0x108, 1) | inferred |
| 346 | 0x3933bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x3933bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 348 | 0x3933c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x3933c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 350 | 0x3933c4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 351 | 0x3933c4 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 352 | 0x3933c8 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 353 | 0x3933cc | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 354 | 0x3933d8 | (ram, 0x3260c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x3260c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 355 | 0x3933dc | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 356 | 0x3933e8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x74494d45, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x74494d45, 4) | inferred |
| 357 | 0x3933ec | if ((register, 0x108, 1)) goto (ram, 0x393508, 1) |  | (ram, 0x393508, 1), (register, 0x108, 1) | inferred |
| 358 | 0x3933f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x74524e53, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x74524e53, 4) | inferred |
| 359 | 0x3933fc | if ((register, 0x108, 1)) goto (ram, 0x39352c, 1) |  | (ram, 0x39352c, 1), (register, 0x108, 1) | inferred |
| 360 | 0x393408 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7a545874, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7a545874, 4) | inferred |
| 361 | 0x39340c | if ((register, 0x108, 1)) goto (ram, 0x393574, 1) |  | (ram, 0x393574, 1), (register, 0x108, 1) | inferred |
| 362 | 0x393410 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x393410 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 364 | 0x393414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x393414 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 366 | 0x393418 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 367 | 0x393418 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 368 | 0x39341c | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 369 | 0x393420 | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 370 | 0x39342c | (ram, 0x32d490, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32d490, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 371 | 0x393430 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 372 | 0x39343c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x624b4744, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x624b4744, 4) | inferred |
| 373 | 0x393440 | if ((register, 0x108, 1)) goto (ram, 0x393550, 1) |  | (ram, 0x393550, 1), (register, 0x108, 1) | inferred |
| 374 | 0x39344c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x68495354, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x68495354, 4) | inferred |
| 375 | 0x393450 | if ((register, 0x108, 1)) goto (ram, 0x393574, 1) |  | (ram, 0x393574, 1), (register, 0x108, 1) | inferred |
| 376 | 0x393454 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x393454 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 378 | 0x393458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x393458 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 380 | 0x39345c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 381 | 0x39345c | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 382 | 0x393460 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 383 | 0x393464 | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 384 | 0x393470 | (ram, 0x324e40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x324e40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 385 | 0x393474 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 386 | 0x393478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 387 | 0x393478 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 388 | 0x39347c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x39347c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 390 | 0x393480 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 391 | 0x393480 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 392 | 0x393484 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 393 | 0x393488 | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 394 | 0x393494 | (ram, 0x331030, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x331030, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 395 | 0x393498 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 396 | 0x39349c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 397 | 0x39349c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 398 | 0x3934a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 399 | 0x3934a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 400 | 0x3934a4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 401 | 0x3934a4 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 402 | 0x3934a8 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 403 | 0x3934ac | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 404 | 0x3934b8 | (ram, 0x31fa20, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31fa20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 405 | 0x3934bc | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 406 | 0x3934c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 407 | 0x3934c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 408 | 0x3934c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x3934c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 410 | 0x3934c8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 411 | 0x3934c8 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 412 | 0x3934cc | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 413 | 0x3934d0 | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 414 | 0x3934dc | (ram, 0x322a00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x322a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 415 | 0x3934e0 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 416 | 0x3934e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 417 | 0x3934e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 418 | 0x3934e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 419 | 0x3934e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 420 | 0x3934ec | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 421 | 0x3934ec | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 422 | 0x3934f0 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 423 | 0x3934f4 | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 424 | 0x393500 | (ram, 0x32c790, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32c790, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 425 | 0x393504 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 426 | 0x393508 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 427 | 0x393508 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 428 | 0x39350c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x39350c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 430 | 0x393510 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 431 | 0x393510 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 432 | 0x393514 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 433 | 0x393518 | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 434 | 0x393524 | (ram, 0x322c90, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x322c90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 435 | 0x393528 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 436 | 0x39352c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 437 | 0x39352c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 438 | 0x393530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x393530 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 440 | 0x393534 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 441 | 0x393534 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 442 | 0x393538 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 443 | 0x39353c | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 444 | 0x393548 | (ram, 0x328980, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x328980, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 445 | 0x39354c | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 446 | 0x393550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 447 | 0x393550 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 448 | 0x393554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x393554 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 450 | 0x393558 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 451 | 0x393558 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 452 | 0x39355c | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 453 | 0x393560 | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 454 | 0x39356c | (ram, 0x327080, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327080, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 455 | 0x393570 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 456 | 0x393574 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 457 | 0x393574 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 458 | 0x393578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x393578 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 460 | 0x393584 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x69545874, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x69545874, 4) | inferred |
| 461 | 0x393588 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 462 | 0x393588 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 463 | 0x39358c | if ((register, 0x108, 1)) goto (ram, 0x3935a8, 1) |  | (ram, 0x3935a8, 1), (register, 0x108, 1) | inferred |
| 464 | 0x393590 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 465 | 0x393594 | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 466 | 0x3935a0 | (ram, 0x31bf60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31bf60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 467 | 0x3935a4 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 468 | 0x3935a8 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 469 | 0x3935ac | if ((register, 0x105, 1)) goto (ram, 0x393124, 1) |  | (ram, 0x393124, 1), (register, 0x105, 1) | inferred |
| 470 | 0x3935bc | (ram, 0x325a30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (const, 0x0, 4)) |  | (ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 471 | 0x3935c0 | branch((ram, 0x3931b8, 1)) |  | (ram, 0x3931b8, 1) | inferred |
| 472 | 0x3935d0 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000021d, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000021d, 8) | inferred |
| 473 | 0x3935d0 | return  |  | (const, 0x1, 4) | inferred |
| 474 | 0x3935d0 | (unique, 0x1000021d, 8) = copy((const, 0x815e6c, 8)) | (unique, 0x1000021d, 8) | (const, 0x815e6c, 8) | inferred |
| 475 | 0x3935e0 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000225, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000225, 8) | inferred |
| 476 | 0x3935e0 | return  |  | (const, 0x1, 4) | inferred |
| 477 | 0x3935e0 | (unique, 0x10000225, 8) = copy((const, 0x815e85, 8)) | (unique, 0x10000225, 8) | (const, 0x815e85, 8) | inferred |
| 478 | 0x3935f0 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000022d, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000022d, 8) | inferred |
| 479 | 0x3935f0 | return  |  | (const, 0x1, 4) | inferred |
| 480 | 0x3935f0 | (unique, 0x1000022d, 8) = copy((const, 0x815e9e, 8)) | (unique, 0x1000022d, 8) | (const, 0x815e9e, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 107 | **Edges:** 167

```mermaid
flowchart TD
    BB0["Block 0\n0x392ea8\n0x392ed0"]
    BB1["Block 1\n0x392ed4\n0x392edc"]
    BB2["Block 2\n0x392ee0\n0x392ee8"]
    BB3["Block 3\n0x393130\n0x393138"]
    BB4["Block 4\n0x392eec\n0x392ef8"]
    BB5["Block 5\n0x392ef8\n0x392ef8"]
    BB6["Block 6\n0x392ef8\n0x392f28"]
    BB7["Block 7\n0x392f2c\n0x392f34"]
    BB8["Block 8\n0x393138\n0x393138"]
    BB9["Block 9\n0x392f38\n0x392f40"]
    BB10["Block 10\n0x392f40\n0x392f40"]
    BB11["Block 11\n0x392f40\n0x392f68"]
    BB12["Block 12\n0x392f6c\n0x392fc4"]
    BB13["Block 13\n0x392fcc\n0x392fdc"]
    BB14["Block 14\n0x393040\n0x39304c"]
    BB15["Block 15\n0x393110\n0x393120"]
    BB16["Block 16\n0x393190\n0x3931a8"]
    BB17["Block 17\n0x3931ac\n0x3931b4"]
    BB18["Block 18\n0x393050\n0x39305c"]
    BB19["Block 19\n0x393060\n0x393068"]
    BB20["Block 20\n0x3935e4\n0x3935f0"]
    BB21["Block 21\n0x39306c\n0x393074"]
    BB22["Block 22\n0x393078\n0x393088"]
    BB23["Block 23\n0x392fe0\n0x392fe0"]
    BB24["Block 24\n0x392fe4\n0x392fe8"]
    BB25["Block 25\n0x392fec\n0x392fec"]
    BB26["Block 26\n0x3935c4\n0x3935d0"]
    BB27["Block 27\n0x392ff0\n0x392ff0"]
    BB28["Block 28\n0x392ff4\n0x392ffc"]
    BB29["Block 29\n0x3935d4\n0x3935e0"]
    BB30["Block 30\n0x393000\n0x393014"]
    BB31["Block 31\n0x393018\n0x39301c"]
    BB32["Block 32\n0x3931c4\n0x3931dc"]
    BB33["Block 33\n0x393020\n0x393028"]
    BB34["Block 34\n0x39302c\n0x39303c"]
    BB35["Block 35\n0x39308c\n0x3930a4"]
    BB36["Block 36\n0x3930e4\n0x3930e8"]
    BB37["Block 37\n0x393140\n0x39314c"]
    BB38["Block 38\n0x393150\n0x393164"]
    BB39["Block 39\n0x393168\n0x393170"]
    BB40["Block 40\n0x393174\n0x393180"]
    BB41["Block 41\n0x393238\n0x393240"]
    BB42["Block 42\n0x393184\n0x39318c"]
    BB43["Block 43\n0x3931c4\n0x393254"]
    BB44["Block 44\n0x3931e0\n0x3931f0"]
    BB45["Block 45\n0x393258\n0x393268"]
    BB46["Block 46\n0x39326c\n0x393278"]
    BB47["Block 47\n0x3931f4\n0x393200"]
    BB48["Block 48\n0x39327c\n0x39328c"]
    BB49["Block 49\n0x393290\n0x39329c"]
    BB50["Block 50\n0x393204\n0x393210"]
    BB51["Block 51\n0x3932a0\n0x3932ac"]
    BB52["Block 52\n0x3932d4\n0x3932e0"]
    BB53["Block 53\n0x393308\n0x393314"]
    BB54["Block 54\n0x39337c\n0x393388"]
    BB55["Block 55\n0x393434\n0x393440"]
    BB56["Block 56\n0x393550\n0x393560"]
    BB57["Block 57\n0x393564\n0x393570"]
    BB58["Block 58\n0x393444\n0x393450"]
    BB59["Block 59\n0x393454\n0x393464"]
    BB60["Block 60\n0x393468\n0x393474"]
    BB61["Block 61\n0x39338c\n0x393398"]
    BB62["Block 62\n0x3934c0\n0x3934d0"]
    BB63["Block 63\n0x3934d4\n0x3934e0"]
    BB64["Block 64\n0x39339c\n0x3933a8"]
    BB65["Block 65\n0x3934e4\n0x3934f4"]
    BB66["Block 66\n0x3934f8\n0x393504"]
    BB67["Block 67\n0x3933ac\n0x3933b8"]
    BB68["Block 68\n0x3933bc\n0x3933cc"]
    BB69["Block 69\n0x3933d0\n0x3933dc"]
    BB70["Block 70\n0x393318\n0x393324"]
    BB71["Block 71\n0x3933e0\n0x3933ec"]
    BB72["Block 72\n0x393508\n0x393518"]
    BB73["Block 73\n0x39351c\n0x393528"]
    BB74["Block 74\n0x3933f0\n0x3933fc"]
    BB75["Block 75\n0x39352c\n0x39353c"]
    BB76["Block 76\n0x393540\n0x39354c"]
    BB77["Block 77\n0x393400\n0x39340c"]
    BB78["Block 78\n0x393410\n0x393420"]
    BB79["Block 79\n0x393424\n0x393430"]
    BB80["Block 80\n0x393328\n0x393334"]
    BB81["Block 81\n0x393478\n0x393488"]
    BB82["Block 82\n0x39348c\n0x393498"]
    BB83["Block 83\n0x393338\n0x393344"]
    BB84["Block 84\n0x39349c\n0x3934ac"]
    BB85["Block 85\n0x3934b0\n0x3934bc"]
    BB86["Block 86\n0x393348\n0x393354"]
    BB87["Block 87\n0x393574\n0x39358c"]
    BB88["Block 88\n0x3935a8\n0x3935ac"]
    BB89["Block 89\n0x3935b0\n0x3935c0"]
    BB90["Block 90\n0x393590\n0x393594"]
    BB91["Block 91\n0x393598\n0x3935a4"]
    BB92["Block 92\n0x393358\n0x393368"]
    BB93["Block 93\n0x39336c\n0x393378"]
    BB94["Block 94\n0x3932e4\n0x3932f4"]
    BB95["Block 95\n0x3932f8\n0x393304"]
    BB96["Block 96\n0x3932b0\n0x3932c0"]
    BB97["Block 97\n0x3932c4\n0x3932d0"]
    BB98["Block 98\n0x393214\n0x393224"]
    BB99["Block 99\n0x393228\n0x393234"]
    BB100["Block 100\n0x3930ec\n0x3930fc"]
    BB101["Block 101\n0x393100\n0x39310c"]
    BB102["Block 102\n0x3930a8\n0x3930b8"]
    BB103["Block 103\n0x393124\n0x3931dc"]
    BB104["Block 104\n0x3930bc\n0x3930d0"]
    BB105["Block 105\n0x3930d4\n0x3930e0"]
    BB106["Block 106\n0x3931b8\n0x3931dc"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB103
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB103
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB106
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB106
    BB18 -->|"branch false"| BB35
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB103
    BB22 -->|"fallthrough"| BB106
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB43
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB102
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB100
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB103
    BB46 -->|"fallthrough"| BB106
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB103
    BB49 -->|"fallthrough"| BB106
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB98
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB96
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB94
    BB53 -->|"branch false"| BB70
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB61
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB103
    BB57 -->|"fallthrough"| BB106
    BB58 -->|"branch false"| BB87
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB103
    BB60 -->|"fallthrough"| BB106
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB103
    BB63 -->|"fallthrough"| BB106
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB103
    BB66 -->|"fallthrough"| BB106
    BB67 -->|"branch false"| BB87
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB103
    BB69 -->|"fallthrough"| BB106
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB80
    BB71 -->|"branch false"| BB74
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB103
    BB73 -->|"fallthrough"| BB106
    BB74 -->|"branch false"| BB77
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB103
    BB76 -->|"fallthrough"| BB106
    BB77 -->|"branch false"| BB87
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB103
    BB79 -->|"fallthrough"| BB106
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB103
    BB82 -->|"fallthrough"| BB106
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB103
    BB85 -->|"fallthrough"| BB106
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB92
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB90
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB103
    BB89 -->|"fallthrough"| BB106
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB103
    BB91 -->|"fallthrough"| BB106
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB103
    BB93 -->|"fallthrough"| BB106
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB103
    BB95 -->|"fallthrough"| BB106
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB103
    BB97 -->|"fallthrough"| BB106
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB103
    BB99 -->|"fallthrough"| BB106
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB103
    BB101 -->|"fallthrough"| BB106
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392ea8 | 0x392ed0 | 0 | 2 |
| 1 | 0x392ed4 | 0x392edc | 1 | 2 |
| 2 | 0x392ee0 | 0x392ee8 | 1 | 2 |
| 3 | 0x393130 | 0x393138 | 1 | 1 |
| 4 | 0x392eec | 0x392ef8 | 1 | 2 |
| 5 | 0x392ef8 | 0x392ef8 | 1 | 1 |
| 6 | 0x392ef8 | 0x392f28 | 2 | 2 |
| 7 | 0x392f2c | 0x392f34 | 1 | 1 |
| 8 | 0x393138 | 0x393138 | 2 | 2 |
| 9 | 0x392f38 | 0x392f40 | 1 | 2 |
| 10 | 0x392f40 | 0x392f40 | 1 | 1 |
| 11 | 0x392f40 | 0x392f68 | 2 | 1 |
| 12 | 0x392f6c | 0x392fc4 | 3 | 1 |
| 13 | 0x392fcc | 0x392fdc | 2 | 2 |
| 14 | 0x393040 | 0x39304c | 1 | 2 |
| 15 | 0x393110 | 0x393120 | 1 | 2 |
| 16 | 0x393190 | 0x3931a8 | 1 | 2 |
| 17 | 0x3931ac | 0x3931b4 | 1 | 1 |
| 18 | 0x393050 | 0x39305c | 1 | 2 |
| 19 | 0x393060 | 0x393068 | 1 | 2 |
| 20 | 0x3935e4 | 0x3935f0 | 1 | 0 |
| 21 | 0x39306c | 0x393074 | 1 | 2 |
| 22 | 0x393078 | 0x393088 | 1 | 1 |
| 23 | 0x392fe0 | 0x392fe0 | 1 | 2 |
| 24 | 0x392fe4 | 0x392fe8 | 1 | 1 |
| 25 | 0x392fec | 0x392fec | 2 | 2 |
| 26 | 0x3935c4 | 0x3935d0 | 1 | 0 |
| 27 | 0x392ff0 | 0x392ff0 | 1 | 2 |
| 28 | 0x392ff4 | 0x392ffc | 1 | 2 |
| 29 | 0x3935d4 | 0x3935e0 | 1 | 0 |
| 30 | 0x393000 | 0x393014 | 2 | 2 |
| 31 | 0x393018 | 0x39301c | 1 | 2 |
| 32 | 0x3931c4 | 0x3931dc | 1 | 0 |
| 33 | 0x393020 | 0x393028 | 2 | 2 |
| 34 | 0x39302c | 0x39303c | 1 | 1 |
| 35 | 0x39308c | 0x3930a4 | 3 | 2 |
| 36 | 0x3930e4 | 0x3930e8 | 1 | 2 |
| 37 | 0x393140 | 0x39314c | 1 | 2 |
| 38 | 0x393150 | 0x393164 | 1 | 2 |
| 39 | 0x393168 | 0x393170 | 1 | 1 |
| 40 | 0x393174 | 0x393180 | 2 | 2 |
| 41 | 0x393238 | 0x393240 | 1 | 1 |
| 42 | 0x393184 | 0x39318c | 1 | 1 |
| 43 | 0x3931c4 | 0x393254 | 2 | 0 |
| 44 | 0x3931e0 | 0x3931f0 | 1 | 2 |
| 45 | 0x393258 | 0x393268 | 1 | 2 |
| 46 | 0x39326c | 0x393278 | 1 | 1 |
| 47 | 0x3931f4 | 0x393200 | 1 | 2 |
| 48 | 0x39327c | 0x39328c | 1 | 2 |
| 49 | 0x393290 | 0x39329c | 1 | 1 |
| 50 | 0x393204 | 0x393210 | 1 | 2 |
| 51 | 0x3932a0 | 0x3932ac | 1 | 2 |
| 52 | 0x3932d4 | 0x3932e0 | 1 | 2 |
| 53 | 0x393308 | 0x393314 | 1 | 2 |
| 54 | 0x39337c | 0x393388 | 1 | 2 |
| 55 | 0x393434 | 0x393440 | 1 | 2 |
| 56 | 0x393550 | 0x393560 | 1 | 2 |
| 57 | 0x393564 | 0x393570 | 1 | 1 |
| 58 | 0x393444 | 0x393450 | 1 | 2 |
| 59 | 0x393454 | 0x393464 | 1 | 2 |
| 60 | 0x393468 | 0x393474 | 1 | 1 |
| 61 | 0x39338c | 0x393398 | 1 | 2 |
| 62 | 0x3934c0 | 0x3934d0 | 1 | 2 |
| 63 | 0x3934d4 | 0x3934e0 | 1 | 1 |
| 64 | 0x39339c | 0x3933a8 | 1 | 2 |
| 65 | 0x3934e4 | 0x3934f4 | 1 | 2 |
| 66 | 0x3934f8 | 0x393504 | 1 | 1 |
| 67 | 0x3933ac | 0x3933b8 | 1 | 2 |
| 68 | 0x3933bc | 0x3933cc | 1 | 2 |
| 69 | 0x3933d0 | 0x3933dc | 1 | 1 |
| 70 | 0x393318 | 0x393324 | 1 | 2 |
| 71 | 0x3933e0 | 0x3933ec | 1 | 2 |
| 72 | 0x393508 | 0x393518 | 1 | 2 |
| 73 | 0x39351c | 0x393528 | 1 | 1 |
| 74 | 0x3933f0 | 0x3933fc | 1 | 2 |
| 75 | 0x39352c | 0x39353c | 1 | 2 |
| 76 | 0x393540 | 0x39354c | 1 | 1 |
| 77 | 0x393400 | 0x39340c | 1 | 2 |
| 78 | 0x393410 | 0x393420 | 1 | 2 |
| 79 | 0x393424 | 0x393430 | 1 | 1 |
| 80 | 0x393328 | 0x393334 | 1 | 2 |
| 81 | 0x393478 | 0x393488 | 1 | 2 |
| 82 | 0x39348c | 0x393498 | 1 | 1 |
| 83 | 0x393338 | 0x393344 | 1 | 2 |
| 84 | 0x39349c | 0x3934ac | 1 | 2 |
| 85 | 0x3934b0 | 0x3934bc | 1 | 1 |
| 86 | 0x393348 | 0x393354 | 1 | 2 |
| 87 | 0x393574 | 0x39358c | 4 | 2 |
| 88 | 0x3935a8 | 0x3935ac | 1 | 2 |
| 89 | 0x3935b0 | 0x3935c0 | 1 | 1 |
| 90 | 0x393590 | 0x393594 | 1 | 2 |
| 91 | 0x393598 | 0x3935a4 | 1 | 1 |
| 92 | 0x393358 | 0x393368 | 1 | 2 |
| 93 | 0x39336c | 0x393378 | 1 | 1 |
| 94 | 0x3932e4 | 0x3932f4 | 1 | 2 |
| 95 | 0x3932f8 | 0x393304 | 1 | 1 |
| 96 | 0x3932b0 | 0x3932c0 | 1 | 2 |
| 97 | 0x3932c4 | 0x3932d0 | 1 | 1 |
| 98 | 0x393214 | 0x393224 | 1 | 2 |
| 99 | 0x393228 | 0x393234 | 1 | 1 |
| 100 | 0x3930ec | 0x3930fc | 1 | 2 |
| 101 | 0x393100 | 0x39310c | 1 | 1 |
| 102 | 0x3930a8 | 0x3930b8 | 1 | 2 |
| 103 | 0x393124 | 0x3931dc | 23 | 0 |
| 104 | 0x3930bc | 0x3930d0 | 1 | 2 |
| 105 | 0x3930d4 | 0x3930e0 | 1 | 1 |
| 106 | 0x3931b8 | 0x3931dc | 24 | 0 |

## Assembly CFG

**Basic Blocks:** 104 | **Edges:** 166

```mermaid
flowchart TD
    BB0["Block 0\n0x392ea8\n0x392ed3"]
    BB1["Block 1\n0x392ed4\n0x392edf"]
    BB2["Block 2\n0x392ee0\n0x392eeb"]
    BB3["Block 3\n0x392eec\n0x392f2b"]
    BB4["Block 4\n0x392f2c\n0x392f37"]
    BB5["Block 5\n0x392f38\n0x392f6b"]
    BB6["Block 6\n0x392f6c\n0x392fc7"]
    BB7["Block 7\n0x392fc8\n0x392fcb"]
    BB8["Block 8\n0x392fcc\n0x392fdf"]
    BB9["Block 9\n0x392fe0\n0x392fe3"]
    BB10["Block 10\n0x392fe4\n0x392feb"]
    BB11["Block 11\n0x392fec\n0x392fef"]
    BB12["Block 12\n0x392ff0\n0x392ff3"]
    BB13["Block 13\n0x392ff4\n0x392fff"]
    BB14["Block 14\n0x393000\n0x393017"]
    BB15["Block 15\n0x393018\n0x39301f"]
    BB16["Block 16\n0x393020\n0x39302b"]
    BB17["Block 17\n0x39302c\n0x39303f"]
    BB18["Block 18\n0x393040\n0x39304f"]
    BB19["Block 19\n0x393050\n0x39305f"]
    BB20["Block 20\n0x393060\n0x39306b"]
    BB21["Block 21\n0x39306c\n0x393077"]
    BB22["Block 22\n0x393078\n0x39308b"]
    BB23["Block 23\n0x39308c\n0x3930a7"]
    BB24["Block 24\n0x3930a8\n0x3930bb"]
    BB25["Block 25\n0x3930bc\n0x3930d3"]
    BB26["Block 26\n0x3930d4\n0x3930e3"]
    BB27["Block 27\n0x3930e4\n0x3930eb"]
    BB28["Block 28\n0x3930ec\n0x3930ff"]
    BB29["Block 29\n0x393100\n0x39310f"]
    BB30["Block 30\n0x393110\n0x393123"]
    BB31["Block 31\n0x393124\n0x39312f"]
    BB32["Block 32\n0x393130\n0x39313b"]
    BB33["Block 33\n0x39313c\n0x39313f"]
    BB34["Block 34\n0x393140\n0x39314f"]
    BB35["Block 35\n0x393150\n0x393167"]
    BB36["Block 36\n0x393168\n0x393173"]
    BB37["Block 37\n0x393174\n0x393183"]
    BB38["Block 38\n0x393184\n0x39318f"]
    BB39["Block 39\n0x393190\n0x3931ab"]
    BB40["Block 40\n0x3931ac\n0x3931b7"]
    BB41["Block 41\n0x3931b8\n0x3931c3"]
    BB42["Block 42\n0x3931c4\n0x3931df"]
    BB43["Block 43\n0x3931e0\n0x3931f3"]
    BB44["Block 44\n0x3931f4\n0x393203"]
    BB45["Block 45\n0x393204\n0x393213"]
    BB46["Block 46\n0x393214\n0x393227"]
    BB47["Block 47\n0x393228\n0x393237"]
    BB48["Block 48\n0x393238\n0x393243"]
    BB49["Block 49\n0x393244\n0x393257"]
    BB50["Block 50\n0x393258\n0x39326b"]
    BB51["Block 51\n0x39326c\n0x39327b"]
    BB52["Block 52\n0x39327c\n0x39328f"]
    BB53["Block 53\n0x393290\n0x39329f"]
    BB54["Block 54\n0x3932a0\n0x3932af"]
    BB55["Block 55\n0x3932b0\n0x3932c3"]
    BB56["Block 56\n0x3932c4\n0x3932d3"]
    BB57["Block 57\n0x3932d4\n0x3932e3"]
    BB58["Block 58\n0x3932e4\n0x3932f7"]
    BB59["Block 59\n0x3932f8\n0x393307"]
    BB60["Block 60\n0x393308\n0x393317"]
    BB61["Block 61\n0x393318\n0x393327"]
    BB62["Block 62\n0x393328\n0x393337"]
    BB63["Block 63\n0x393338\n0x393347"]
    BB64["Block 64\n0x393348\n0x393357"]
    BB65["Block 65\n0x393358\n0x39336b"]
    BB66["Block 66\n0x39336c\n0x39337b"]
    BB67["Block 67\n0x39337c\n0x39338b"]
    BB68["Block 68\n0x39338c\n0x39339b"]
    BB69["Block 69\n0x39339c\n0x3933ab"]
    BB70["Block 70\n0x3933ac\n0x3933bb"]
    BB71["Block 71\n0x3933bc\n0x3933cf"]
    BB72["Block 72\n0x3933d0\n0x3933df"]
    BB73["Block 73\n0x3933e0\n0x3933ef"]
    BB74["Block 74\n0x3933f0\n0x3933ff"]
    BB75["Block 75\n0x393400\n0x39340f"]
    BB76["Block 76\n0x393410\n0x393423"]
    BB77["Block 77\n0x393424\n0x393433"]
    BB78["Block 78\n0x393434\n0x393443"]
    BB79["Block 79\n0x393444\n0x393453"]
    BB80["Block 80\n0x393454\n0x393467"]
    BB81["Block 81\n0x393468\n0x393477"]
    BB82["Block 82\n0x393478\n0x39348b"]
    BB83["Block 83\n0x39348c\n0x39349b"]
    BB84["Block 84\n0x39349c\n0x3934af"]
    BB85["Block 85\n0x3934b0\n0x3934bf"]
    BB86["Block 86\n0x3934c0\n0x3934d3"]
    BB87["Block 87\n0x3934d4\n0x3934e3"]
    BB88["Block 88\n0x3934e4\n0x3934f7"]
    BB89["Block 89\n0x3934f8\n0x393507"]
    BB90["Block 90\n0x393508\n0x39351b"]
    BB91["Block 91\n0x39351c\n0x39352b"]
    BB92["Block 92\n0x39352c\n0x39353f"]
    BB93["Block 93\n0x393540\n0x39354f"]
    BB94["Block 94\n0x393550\n0x393563"]
    BB95["Block 95\n0x393564\n0x393573"]
    BB96["Block 96\n0x393574\n0x39358f"]
    BB97["Block 97\n0x393590\n0x393597"]
    BB98["Block 98\n0x393598\n0x3935a7"]
    BB99["Block 99\n0x3935a8\n0x3935af"]
    BB100["Block 100\n0x3935b0\n0x3935c3"]
    BB101["Block 101\n0x3935c4\n0x3935d3"]
    BB102["Block 102\n0x3935d4\n0x3935e3"]
    BB103["Block 103\n0x3935e4\n0x3935f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB31
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB32
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB101
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB102
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB42
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB103
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB41
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB41
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB41
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB41
    BB30 -->|"CONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB42
    BB32 -->|"CONDITIONAL JUMP"| BB5
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB6
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB48
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB49
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB43 -->|"CONDITIONAL JUMP"| BB50
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB52
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB54
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB31
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB41
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB42
    BB50 -->|"CONDITIONAL JUMP"| BB31
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB41
    BB52 -->|"CONDITIONAL JUMP"| BB31
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB41
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB31
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB41
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB31
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB41
    BB60 -->|"CONDITIONAL JUMP"| BB67
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB73
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB82
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB84
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB96
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB31
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB41
    BB67 -->|"CONDITIONAL JUMP"| BB78
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB86
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB88
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB96
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB31
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB41
    BB73 -->|"CONDITIONAL JUMP"| BB90
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB92
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB96
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB31
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB41
    BB78 -->|"CONDITIONAL JUMP"| BB94
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB96
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB31
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB41
    BB82 -->|"CONDITIONAL JUMP"| BB31
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB41
    BB84 -->|"CONDITIONAL JUMP"| BB31
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB41
    BB86 -->|"CONDITIONAL JUMP"| BB31
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB41
    BB88 -->|"CONDITIONAL JUMP"| BB31
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB41
    BB90 -->|"CONDITIONAL JUMP"| BB31
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB41
    BB92 -->|"CONDITIONAL JUMP"| BB31
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB41
    BB94 -->|"CONDITIONAL JUMP"| BB31
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB41
    BB96 -->|"CONDITIONAL JUMP"| BB99
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB31
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB41
    BB99 -->|"CONDITIONAL JUMP"| BB31
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392ea8 | 0x392ed3 | 11 |
| 1 | 0x392ed4 | 0x392edf | 3 |
| 2 | 0x392ee0 | 0x392eeb | 3 |
| 3 | 0x392eec | 0x392f2b | 16 |
| 4 | 0x392f2c | 0x392f37 | 3 |
| 5 | 0x392f38 | 0x392f6b | 13 |
| 6 | 0x392f6c | 0x392fc7 | 23 |
| 7 | 0x392fc8 | 0x392fcb | 1 |
| 8 | 0x392fcc | 0x392fdf | 5 |
| 9 | 0x392fe0 | 0x392fe3 | 1 |
| 10 | 0x392fe4 | 0x392feb | 2 |
| 11 | 0x392fec | 0x392fef | 1 |
| 12 | 0x392ff0 | 0x392ff3 | 1 |
| 13 | 0x392ff4 | 0x392fff | 3 |
| 14 | 0x393000 | 0x393017 | 6 |
| 15 | 0x393018 | 0x39301f | 2 |
| 16 | 0x393020 | 0x39302b | 3 |
| 17 | 0x39302c | 0x39303f | 5 |
| 18 | 0x393040 | 0x39304f | 4 |
| 19 | 0x393050 | 0x39305f | 4 |
| 20 | 0x393060 | 0x39306b | 3 |
| 21 | 0x39306c | 0x393077 | 3 |
| 22 | 0x393078 | 0x39308b | 5 |
| 23 | 0x39308c | 0x3930a7 | 7 |
| 24 | 0x3930a8 | 0x3930bb | 5 |
| 25 | 0x3930bc | 0x3930d3 | 6 |
| 26 | 0x3930d4 | 0x3930e3 | 4 |
| 27 | 0x3930e4 | 0x3930eb | 2 |
| 28 | 0x3930ec | 0x3930ff | 5 |
| 29 | 0x393100 | 0x39310f | 4 |
| 30 | 0x393110 | 0x393123 | 5 |
| 31 | 0x393124 | 0x39312f | 3 |
| 32 | 0x393130 | 0x39313b | 3 |
| 33 | 0x39313c | 0x39313f | 1 |
| 34 | 0x393140 | 0x39314f | 4 |
| 35 | 0x393150 | 0x393167 | 6 |
| 36 | 0x393168 | 0x393173 | 3 |
| 37 | 0x393174 | 0x393183 | 4 |
| 38 | 0x393184 | 0x39318f | 3 |
| 39 | 0x393190 | 0x3931ab | 7 |
| 40 | 0x3931ac | 0x3931b7 | 3 |
| 41 | 0x3931b8 | 0x3931c3 | 3 |
| 42 | 0x3931c4 | 0x3931df | 7 |
| 43 | 0x3931e0 | 0x3931f3 | 5 |
| 44 | 0x3931f4 | 0x393203 | 4 |
| 45 | 0x393204 | 0x393213 | 4 |
| 46 | 0x393214 | 0x393227 | 5 |
| 47 | 0x393228 | 0x393237 | 4 |
| 48 | 0x393238 | 0x393243 | 3 |
| 49 | 0x393244 | 0x393257 | 5 |
| 50 | 0x393258 | 0x39326b | 5 |
| 51 | 0x39326c | 0x39327b | 4 |
| 52 | 0x39327c | 0x39328f | 5 |
| 53 | 0x393290 | 0x39329f | 4 |
| 54 | 0x3932a0 | 0x3932af | 4 |
| 55 | 0x3932b0 | 0x3932c3 | 5 |
| 56 | 0x3932c4 | 0x3932d3 | 4 |
| 57 | 0x3932d4 | 0x3932e3 | 4 |
| 58 | 0x3932e4 | 0x3932f7 | 5 |
| 59 | 0x3932f8 | 0x393307 | 4 |
| 60 | 0x393308 | 0x393317 | 4 |
| 61 | 0x393318 | 0x393327 | 4 |
| 62 | 0x393328 | 0x393337 | 4 |
| 63 | 0x393338 | 0x393347 | 4 |
| 64 | 0x393348 | 0x393357 | 4 |
| 65 | 0x393358 | 0x39336b | 5 |
| 66 | 0x39336c | 0x39337b | 4 |
| 67 | 0x39337c | 0x39338b | 4 |
| 68 | 0x39338c | 0x39339b | 4 |
| 69 | 0x39339c | 0x3933ab | 4 |
| 70 | 0x3933ac | 0x3933bb | 4 |
| 71 | 0x3933bc | 0x3933cf | 5 |
| 72 | 0x3933d0 | 0x3933df | 4 |
| 73 | 0x3933e0 | 0x3933ef | 4 |
| 74 | 0x3933f0 | 0x3933ff | 4 |
| 75 | 0x393400 | 0x39340f | 4 |
| 76 | 0x393410 | 0x393423 | 5 |
| 77 | 0x393424 | 0x393433 | 4 |
| 78 | 0x393434 | 0x393443 | 4 |
| 79 | 0x393444 | 0x393453 | 4 |
| 80 | 0x393454 | 0x393467 | 5 |
| 81 | 0x393468 | 0x393477 | 4 |
| 82 | 0x393478 | 0x39348b | 5 |
| 83 | 0x39348c | 0x39349b | 4 |
| 84 | 0x39349c | 0x3934af | 5 |
| 85 | 0x3934b0 | 0x3934bf | 4 |
| 86 | 0x3934c0 | 0x3934d3 | 5 |
| 87 | 0x3934d4 | 0x3934e3 | 4 |
| 88 | 0x3934e4 | 0x3934f7 | 5 |
| 89 | 0x3934f8 | 0x393507 | 4 |
| 90 | 0x393508 | 0x39351b | 5 |
| 91 | 0x39351c | 0x39352b | 4 |
| 92 | 0x39352c | 0x39353f | 5 |
| 93 | 0x393540 | 0x39354f | 4 |
| 94 | 0x393550 | 0x393563 | 5 |
| 95 | 0x393564 | 0x393573 | 4 |
| 96 | 0x393574 | 0x39358f | 7 |
| 97 | 0x393590 | 0x393597 | 2 |
| 98 | 0x393598 | 0x3935a7 | 4 |
| 99 | 0x3935a8 | 0x3935af | 2 |
| 100 | 0x3935b0 | 0x3935c3 | 5 |
| 101 | 0x3935c4 | 0x3935d3 | 4 |
| 102 | 0x3935d4 | 0x3935e3 | 4 |
| 103 | 0x3935e4 | 0x3935f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 6 | 7 |
| 8 | 9 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 13 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 30 | 33 |
| 33 | 34 |
| 13 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 13 | 43 |
| 37 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 58 | 59 |
| 59 | 60 |
| 54 | 61 |
| 61 | 62 |
| 62 | 63 |
| 61 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 67 | 68 |
| 68 | 69 |
| 53 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 71 | 74 |
| 74 | 75 |
| 75 | 76 |
| 74 | 77 |
| 77 | 78 |
| 78 | 79 |
| 70 | 80 |
| 80 | 81 |
| 81 | 82 |
| 80 | 83 |
| 83 | 84 |
| 84 | 85 |
| 83 | 86 |
| 53 | 87 |
| 87 | 88 |
| 88 | 89 |
| 87 | 90 |
| 90 | 91 |
| 86 | 92 |
| 92 | 93 |
| 52 | 94 |
| 94 | 95 |
| 51 | 96 |
| 96 | 97 |
| 50 | 98 |
| 98 | 99 |
| 36 | 100 |
| 100 | 101 |
| 35 | 102 |
| 102 | 104 |
| 104 | 105 |
| 13 | 106 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ca40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32aa50, 8) |
| call_arg | callee: (ram, 0x32d010, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3228f0, 8) |
| call_arg | callee: (ram, 0x31f000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a10, 8) |
| call_arg | callee: (ram, 0x32e220, 8) |
| call_arg | callee: (ram, 0x32d080, 8) |
| call_arg | callee: (ram, 0x325a30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cd60, 8) |
| call_arg | callee: (ram, 0x392b84, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bca0, 8) |

## Call Graph

```mermaid
flowchart LR
    png_push_read_chunk["png_push_read_chunk"]
    png_process_some_data_caller["png_process_some_data"]
    png_process_some_data_caller --> png_push_read_chunk
    png_process_data_caller["png_process_data"]
    png_process_data_caller --> png_push_read_chunk
    memcpy_callee["memcpy"]
    png_push_read_chunk -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    png_push_read_chunk -->|"call"| memcpy_callee
    png_get_uint_31_callee["png_get_uint_31"]
    png_push_read_chunk -->|"call"| png_get_uint_31_callee
    png_reset_crc_callee["png_reset_crc"]
    png_push_read_chunk -->|"call"| png_reset_crc_callee
    png_crc_read_callee["png_crc_read"]
    png_push_read_chunk -->|"call"| png_crc_read_callee
    png_check_chunk_name_callee["png_check_chunk_name"]
    png_push_read_chunk -->|"call"| png_check_chunk_name_callee
    png_check_chunk_length_callee["png_check_chunk_length"]
    png_push_read_chunk -->|"call"| png_check_chunk_length_callee
    png_benign_error_callee["png_benign_error"]
    png_push_read_chunk -->|"call"| png_benign_error_callee
    png_handle_IHDR_callee["png_handle_IHDR"]
    png_push_read_chunk -->|"call"| png_handle_IHDR_callee
    png_chunk_unknown_handling_callee["png_chunk_unknown_handling"]
    png_push_read_chunk -->|"call"| png_chunk_unknown_handling_callee
    png_handle_unknown_callee["png_handle_unknown"]
    png_push_read_chunk -->|"call"| png_handle_unknown_callee
    png_handle_PLTE_callee["png_handle_PLTE"]
    png_push_read_chunk -->|"call"| png_handle_PLTE_callee
    png_push_save_buffer_callee["png_push_save_buffer"]
    png_push_read_chunk -->|"call"| png_push_save_buffer_callee
    None_callee[""]
    png_push_read_chunk --->|"indirect"| None_callee
    png_handle_IEND_callee["png_handle_IEND"]
    png_push_read_chunk -->|"call"| png_handle_IEND_callee
    None_callee[""]
    png_push_read_chunk --->|"indirect"| None_callee
    png_handle_gAMA_callee["png_handle_gAMA"]
    png_push_read_chunk -->|"call"| png_handle_gAMA_callee
    png_handle_cHRM_callee["png_handle_cHRM"]
    png_push_read_chunk -->|"call"| png_handle_cHRM_callee
    png_handle_sBIT_callee["png_handle_sBIT"]
    png_push_read_chunk -->|"call"| png_handle_sBIT_callee
    png_handle_sRGB_callee["png_handle_sRGB"]
    png_push_read_chunk -->|"call"| png_handle_sRGB_callee
    png_handle_iCCP_callee["png_handle_iCCP"]
    png_push_read_chunk -->|"call"| png_handle_iCCP_callee
    png_handle_tEXt_callee["png_handle_tEXt"]
    png_push_read_chunk -->|"call"| png_handle_tEXt_callee
    png_handle_pHYs_callee["png_handle_pHYs"]
    png_push_read_chunk -->|"call"| png_handle_pHYs_callee
    png_handle_zTXt_callee["png_handle_zTXt"]
    png_push_read_chunk -->|"call"| png_handle_zTXt_callee
    png_handle_hIST_callee["png_handle_hIST"]
    png_push_read_chunk -->|"call"| png_handle_hIST_callee
    png_handle_sCAL_callee["png_handle_sCAL"]
    png_push_read_chunk -->|"call"| png_handle_sCAL_callee
    png_handle_sPLT_callee["png_handle_sPLT"]
    png_push_read_chunk -->|"call"| png_handle_sPLT_callee
    png_handle_oFFs_callee["png_handle_oFFs"]
    png_push_read_chunk -->|"call"| png_handle_oFFs_callee
    png_handle_pCAL_callee["png_handle_pCAL"]
    png_push_read_chunk -->|"call"| png_handle_pCAL_callee
    png_handle_tIME_callee["png_handle_tIME"]
    png_push_read_chunk -->|"call"| png_handle_tIME_callee
    png_handle_tRNS_callee["png_handle_tRNS"]
    png_push_read_chunk -->|"call"| png_handle_tRNS_callee
    png_handle_bKGD_callee["png_handle_bKGD"]
    png_push_read_chunk -->|"call"| png_handle_bKGD_callee
    png_handle_iTXt_callee["png_handle_iTXt"]
    png_push_read_chunk -->|"call"| png_handle_iTXt_callee
    png_handle_unknown_callee["png_handle_unknown"]
    png_push_read_chunk -->|"call"| png_handle_unknown_callee
    png_error_callee["png_error"]
    png_push_read_chunk -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_push_read_chunk -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_push_read_chunk -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_process_some_data` | `—` | `0x392b18` |
| `png_process_data` | `—` | `0x392a58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x392f08` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x392f50` | No | Yes | memcpy |
| `png_get_uint_31` | `—` | `0x31ca40` | `0x392f74` | No | Yes | png_get_uint_31 |
| `png_reset_crc` | `—` | `0x32aa50` | `0x392f80` | No | Yes | png_reset_crc |
| `png_crc_read` | `—` | `0x32d010` | `0x392f90` | No | Yes | png_crc_read |
| `png_check_chunk_name` | `—` | `0x3228f0` | `0x392fa8` | No | Yes | png_check_chunk_name |
| `png_check_chunk_length` | `—` | `0x31f000` | `0x392fb4` | No | Yes | png_check_chunk_length |
| `png_benign_error` | `—` | `0x327a10` | `0x393038` | No | Yes | png_benign_error |
| `png_handle_IHDR` | `—` | `0x32e220` | `0x393084` | No | Yes | png_handle_IHDR |
| `png_chunk_unknown_handling` | `—` | `0x32d080` | `0x39309c` | No | Yes | png_chunk_unknown_handling |
| `png_handle_unknown` | `—` | `0x325a30` | `0x3930c8` | No | Yes | png_handle_unknown |
| `png_handle_PLTE` | `—` | `0x31cd60` | `0x393108` | No | Yes | png_handle_PLTE |
| `png_push_save_buffer` | `—` | `0x392b84` | `0x393128` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x393170` | Yes | No |  |
| `png_handle_IEND` | `—` | `0x32bca0` | `0x393198` | No | Yes | png_handle_IEND |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3931b4` | Yes | No |  |
| `png_handle_gAMA` | `—` | `0x3192c0` | `0x393230` | No | Yes | png_handle_gAMA |
| `png_handle_cHRM` | `—` | `0x325fb0` | `0x393274` | No | Yes | png_handle_cHRM |
| `png_handle_sBIT` | `—` | `0x31b2e0` | `0x393298` | No | Yes | png_handle_sBIT |
| `png_handle_sRGB` | `—` | `0x32fe00` | `0x3932cc` | No | Yes | png_handle_sRGB |
| `png_handle_iCCP` | `—` | `0x328720` | `0x393300` | No | Yes | png_handle_iCCP |
| `png_handle_tEXt` | `—` | `0x32c0f0` | `0x393374` | No | Yes | png_handle_tEXt |
| `png_handle_pHYs` | `—` | `0x3260c0` | `0x3933d8` | No | Yes | png_handle_pHYs |
| `png_handle_zTXt` | `—` | `0x32d490` | `0x39342c` | No | Yes | png_handle_zTXt |
| `png_handle_hIST` | `—` | `0x324e40` | `0x393470` | No | Yes | png_handle_hIST |
| `png_handle_sCAL` | `—` | `0x331030` | `0x393494` | No | Yes | png_handle_sCAL |
| `png_handle_sPLT` | `—` | `0x31fa20` | `0x3934b8` | No | Yes | png_handle_sPLT |
| `png_handle_oFFs` | `—` | `0x322a00` | `0x3934dc` | No | Yes | png_handle_oFFs |
| `png_handle_pCAL` | `—` | `0x32c790` | `0x393500` | No | Yes | png_handle_pCAL |
| `png_handle_tIME` | `—` | `0x322c90` | `0x393524` | No | Yes | png_handle_tIME |
| `png_handle_tRNS` | `—` | `0x328980` | `0x393548` | No | Yes | png_handle_tRNS |
| `png_handle_bKGD` | `—` | `0x327080` | `0x39356c` | No | Yes | png_handle_bKGD |
| `png_handle_iTXt` | `—` | `0x31bf60` | `0x3935a0` | No | Yes | png_handle_iTXt |
| `png_handle_unknown` | `—` | `0x325a30` | `0x3935bc` | No | Yes | png_handle_unknown |
| `png_error` | `—` | `0x32b3a0` | `0x3935d0` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3935e0` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3935f0` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a0d0` | — | — | INDIRECTION | No | Yes |
| `0x894b70` | — | — | DATA | No | Yes |
| `0x392adc` | png_process_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392b3c` | png_process_some_data | — | UNCONDITIONAL_CALL | Yes | Yes |
