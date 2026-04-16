# Function: `png_read_end`

| Property | Value |
| -------- | ----- |
| **Address** | `0x394f38` |
| **Signature** | `void png_read_end(png_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 365 |
| **Body Range** | `0x394f38` .. `0x3954eb` |

## Function Metadata

**Comment:**

pngread.c:766
DWARF DIE: 1766d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x394f38
 * Signature: void png_read_end(png_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_chunk_unknown_handling @ 0x32d080 | (global)
 * CALLEE: png_read_finish_IDAT @ 0x32faa0 | (global)
 * CALLEE: png_benign_error @ 0x327a10 | (global)
 * CALLEE: png_handle_unknown @ 0x325a30 | (global)
 * CALLEE: png_handle_sPLT @ 0x31fa20 | (global)
 * CALLEE: png_handle_oFFs @ 0x322a00 | (global)
 * CALLEE: png_handle_zTXt @ 0x32d490 | (global)
 * CALLEE: png_handle_bKGD @ 0x327080 | (global)
 * CALLEE: png_handle_pHYs @ 0x3260c0 | (global)
 * CALLEE: png_handle_hIST @ 0x324e40 | (global)
 * CALLEE: png_handle_tEXt @ 0x32c0f0 | (global)
 * CALLEE: png_handle_eXIf @ 0x326a00 | (global)
 * CALLEE: png_handle_sBIT @ 0x31b2e0 | (global)
 * CALLEE: png_handle_sCAL @ 0x331030 | (global)
 * CALLEE: png_handle_iCCP @ 0x328720 | (global)
 * CALLEE: png_handle_iTXt @ 0x31bf60 | (global)
 * CALLEE: png_handle_tIME @ 0x322c90 | (global)
 * CALLEE: png_handle_tRNS @ 0x328980 | (global)
 * CALLEE: png_handle_PLTE @ 0x31cd60 | (global)
 * CALLEE: png_handle_pCAL @ 0x32c790 | (global)
 * CALLEE: png_handle_gAMA @ 0x3192c0 | (global)
 * CALLEE: png_handle_sRGB @ 0x32fe00 | (global)
 * CALLEE: png_handle_cHRM @ 0x325fb0 | (global)
 * CALLEE: png_read_chunk_header @ 0x32d570 | (global)
 * CALLEE: png_handle_IEND @ 0x32bca0 | (global)
 * CALLEE: png_handle_IHDR @ 0x32e220 | (global)
 * CALLEE: png_crc_finish @ 0x31b4f0 | (global)
 * TYPE: byte | byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

/* WARNING: Type propagation algorithm not settling */
/* pngread.c:766
   DWARF DIE: 1766d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_end(png_structrp png_ptr,png_inforp info_ptr)

{
  png_uint_32 chunk_name;
  byte bVar1;
  int iVar2;
  png_uint_32 length;
  
                    /* Unresolved local var: int keep@[???] */
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
  iVar2 = png_chunk_unknown_handling(png_ptr,0x49444154);
  if (iVar2 == 0) {
    png_read_finish_IDAT(png_ptr);
  }
  if ((png_ptr->color_type == '\x03') &&
     ((int)(uint)png_ptr->num_palette < png_ptr->num_palette_max)) {
    png_benign_error(png_ptr,"Read palette index exceeding num_palette");
  }
LAB_003953c8:
  do {
    length = png_read_chunk_header(png_ptr);
    chunk_name = png_ptr->chunk_name;
    if (chunk_name != 0x49444154) {
      png_ptr->mode = png_ptr->mode | 0x2000;
      if (chunk_name == 0x49484452) {
        png_handle_IHDR(png_ptr,info_ptr,length);
        bVar1 = (byte)png_ptr->mode;
      }
      else {
        if (chunk_name != 0x49454e44) goto LAB_00395418;
        png_handle_IEND(png_ptr,info_ptr,length);
        bVar1 = (byte)png_ptr->mode;
      }
      goto joined_r0x00395144;
    }
LAB_00395418:
    if (info_ptr == (png_inforp)0x0) {
LAB_003954bc:
      png_crc_finish(png_ptr,length);
LAB_003954c8:
      bVar1 = (byte)png_ptr->mode;
joined_r0x00395144:
      if ((bVar1 >> 4 & 1) != 0) {
        return;
      }
      goto LAB_003953c8;
    }
    iVar2 = png_chunk_unknown_handling(png_ptr,chunk_name);
    if (iVar2 != 0) {
      if (chunk_name == 0x49444154) {
        if (((length != 0) && (((byte)png_ptr->flags >> 3 & 1) == 0)) ||
           ((*(byte *)((long)&png_ptr->mode + 1) >> 5 & 1) != 0)) {
          png_benign_error(png_ptr,".Too many IDATs found");
        }
LAB_00395468:
        png_handle_unknown(png_ptr,info_ptr,length,iVar2);
        bVar1 = (byte)png_ptr->mode;
      }
      else {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_uint_32 chunk_name@[???]
                       Unresolved local var: png_uint_32 length@[???] */
        png_handle_unknown(png_ptr,info_ptr,length,iVar2);
        if (chunk_name != 0x504c5445) goto LAB_003954c8;
        png_ptr->mode = png_ptr->mode | 2;
        bVar1 = (byte)png_ptr->mode;
      }
      goto joined_r0x00395144;
    }
    if (chunk_name == 0x49444154) {
      if (((length != 0) && (((byte)png_ptr->flags >> 3 & 1) == 0)) ||
         ((*(byte *)((long)&png_ptr->mode + 1) >> 5 & 1) != 0)) {
        png_benign_error(png_ptr,"..Too many IDATs found");
      }
      goto LAB_003954bc;
    }
    if ((int)chunk_name < 0x7043414c) {
      if ((int)chunk_name < 0x67414d41) {
        if ((int)chunk_name < 0x6348524d) {
          if (chunk_name == 0x504c5445) {
            png_handle_PLTE(png_ptr,info_ptr,length);
            bVar1 = (byte)png_ptr->mode;
          }
          else {
            if (chunk_name != 0x624b4744) goto LAB_003953b4;
            png_handle_bKGD(png_ptr,info_ptr,length);
            bVar1 = (byte)png_ptr->mode;
          }
        }
        else {
          if (chunk_name == 0x6348524d) {
            png_handle_cHRM(png_ptr,info_ptr,length);
            bVar1 = (byte)png_ptr->mode;
            goto joined_r0x00395144;
          }
          if (chunk_name != 0x65584966) {
LAB_003953b4:
            iVar2 = 0;
            goto LAB_00395468;
          }
          png_handle_eXIf(png_ptr,info_ptr,length);
          bVar1 = (byte)png_ptr->mode;
        }
        goto joined_r0x003951c4;
      }
      if ((int)chunk_name < 0x69434350) {
        if (chunk_name == 0x67414d41) {
          png_handle_gAMA(png_ptr,info_ptr,length);
          bVar1 = (byte)png_ptr->mode;
          goto joined_r0x003951c4;
        }
        if (chunk_name != 0x68495354) goto LAB_003953b4;
        png_handle_hIST(png_ptr,info_ptr,length);
        bVar1 = (byte)png_ptr->mode;
      }
      else if (chunk_name == 0x69434350) {
        png_handle_iCCP(png_ptr,info_ptr,length);
        bVar1 = (byte)png_ptr->mode;
      }
      else if (chunk_name == 0x69545874) {
        png_handle_iTXt(png_ptr,info_ptr,length);
        bVar1 = (byte)png_ptr->mode;
      }
      else {
        if (chunk_name != 0x6f464673) goto LAB_003953b4;
        png_handle_oFFs(png_ptr,info_ptr,length);
        bVar1 = (byte)png_ptr->mode;
      }
      goto joined_r0x00395144;
    }
    if (0x73524741 < (int)chunk_name) {
      if ((int)chunk_name < 0x74494d45) {
        if (chunk_name == 0x73524742) {
          png_handle_sRGB(png_ptr,info_ptr,length);
          bVar1 = (byte)png_ptr->mode;
        }
        else {
          if (chunk_name != 0x74455874) goto LAB_003953b4;
          png_handle_tEXt(png_ptr,info_ptr,length);
          bVar1 = (byte)png_ptr->mode;
        }
      }
      else if (chunk_name == 0x74494d45) {
        png_handle_tIME(png_ptr,info_ptr,length);
        bVar1 = (byte)png_ptr->mode;
      }
      else if (chunk_name == 0x74524e53) {
        png_handle_tRNS(png_ptr,info_ptr,length);
        bVar1 = (byte)png_ptr->mode;
      }
      else {
        if (chunk_name != 0x7a545874) goto LAB_003953b4;
        png_handle_zTXt(png_ptr,info_ptr,length);
        bVar1 = (byte)png_ptr->mode;
      }
      goto joined_r0x00395144;
    }
    if ((int)chunk_name < 0x73424954) {
      if (chunk_name == 0x7043414c) {
        png_handle_pCAL(png_ptr,info_ptr,length);
        bVar1 = (byte)png_ptr->mode;
        goto joined_r0x00395144;
      }
      if (chunk_name != 0x70485973) goto LAB_003953b4;
      png_handle_pHYs(png_ptr,info_ptr,length);
      bVar1 = (byte)png_ptr->mode;
    }
    else if (chunk_name == 0x73424954) {
      png_handle_sBIT(png_ptr,info_ptr,length);
      bVar1 = (byte)png_ptr->mode;
    }
    else if (chunk_name == 0x7343414c) {
      png_handle_sCAL(png_ptr,info_ptr,length);
      bVar1 = (byte)png_ptr->mode;
    }
    else {
      if (chunk_name != 0x73504c54) goto LAB_003953b4;
      png_handle_sPLT(png_ptr,info_ptr,length);
      bVar1 = (byte)png_ptr->mode;
    }
joined_r0x003951c4:
    if ((bVar1 >> 4 & 1) != 0) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x394f5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x394f5c` | **CBRANCH** | `` | `(ram, 0x3954d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x394f74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d080, 8), (register, 0x4000, 8), (const, 0x49444154, 4)` | Direct function call |
| 3 | `0x394f78` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x394f78` | **CBRANCH** | `` | `(ram, 0x394f84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x394f80` | **CALL** | `` | `(ram, 0x32faa0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x394f84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x394f84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x394f88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 9 | `0x394f8c` | **CBRANCH** | `` | `(ram, 0x394fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x394f90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x394f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x394f94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x394f94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x394f98` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x394f9c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000434, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 16 | `0x394f9c` | **CBRANCH** | `` | `(ram, 0x394fb0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x394f9c` | **CAST** | `(unique, 0x10000434, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 18 | `0x394fac` | **CALL** | `` | `(ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x100001fc, 8)` | Direct function call |
| 19 | `0x394fac` | **COPY** | `(unique, 0x100001fc, 8)` | `(const, 0x81620b, 8)` | Direct copy/assignment of a value |
| 20 | `0x394fe4` | **CALL** | `` | `(ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 21 | `0x394fe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x504c5445, 4)` | Integer inequality comparison (!=) |
| 22 | `0x394fec` | **CBRANCH** | `` | `(ram, 0x3954c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x394ff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x394ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x394ff4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 26 | `0x394ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 27 | `0x394ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x394ffc` | **LOAD** | `(unique, 0x100003cc, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x394ffc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x394ffc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x395014` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000448, 4), (const, 0x7043414c, 4)` | Signed integer less-than (<) |
| 32 | `0x395014` | **CBRANCH** | `` | `(ram, 0x395084, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x395014` | **CAST** | `(unique, 0x10000448, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 34 | `0x395024` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x73524741, 4), (unique, 0x10000458, 4)` | Signed integer less-than (<) |
| 35 | `0x395024` | **CBRANCH** | `` | `(ram, 0x3950f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x395024` | **CAST** | `(unique, 0x10000458, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 37 | `0x395034` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000460, 4), (const, 0x73424954, 4)` | Signed integer less-than (<) |
| 38 | `0x395034` | **CBRANCH** | `` | `(ram, 0x395190, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x395034` | **CAST** | `(unique, 0x10000460, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 40 | `0x395040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x73424954, 4)` | Integer equality comparison (==) |
| 41 | `0x395044` | **CBRANCH** | `` | `(ram, 0x395280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x395050` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7343414c, 4)` | Integer equality comparison (==) |
| 43 | `0x395054` | **CBRANCH** | `` | `(ram, 0x39529c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x395060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x73504c54, 4)` | Integer inequality comparison (!=) |
| 45 | `0x395064` | **CBRANCH** | `` | `(ram, 0x3953b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x395074` | **CALL** | `` | `(ram, 0x31fa20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 47 | `0x395078` | **LOAD** | `(unique, 0x100003d0, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x395078` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x395078` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x395090` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000044c, 4), (const, 0x67414d41, 4)` | Signed integer less-than (<) |
| 51 | `0x395090` | **CBRANCH** | `` | `(ram, 0x39514c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x395090` | **CAST** | `(unique, 0x1000044c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 53 | `0x3950a0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000450, 4), (const, 0x69434350, 4)` | Signed integer less-than (<) |
| 54 | `0x3950a0` | **CBRANCH** | `` | `(ram, 0x3951cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3950a0` | **CAST** | `(unique, 0x10000450, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 56 | `0x3950ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x69434350, 4)` | Integer equality comparison (==) |
| 57 | `0x3950b0` | **CBRANCH** | `` | `(ram, 0x3952b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3950bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x69545874, 4)` | Integer equality comparison (==) |
| 59 | `0x3950c0` | **CBRANCH** | `` | `(ram, 0x3952d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3950cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6f464673, 4)` | Integer inequality comparison (!=) |
| 61 | `0x3950d0` | **CBRANCH** | `` | `(ram, 0x3953b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3950e0` | **CALL** | `` | `(ram, 0x322a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 63 | `0x3950e4` | **LOAD** | `(unique, 0x100003d4, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x3950e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3950e4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x3950fc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000045c, 4), (const, 0x74494d45, 4)` | Signed integer less-than (<) |
| 67 | `0x3950fc` | **CBRANCH** | `` | `(ram, 0x395208, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3950fc` | **CAST** | `(unique, 0x1000045c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 69 | `0x395108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x74494d45, 4)` | Integer equality comparison (==) |
| 70 | `0x39510c` | **CBRANCH** | `` | `(ram, 0x3952f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x395118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x74524e53, 4)` | Integer equality comparison (==) |
| 72 | `0x39511c` | **CBRANCH** | `` | `(ram, 0x39530c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x395128` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7a545874, 4)` | Integer inequality comparison (!=) |
| 74 | `0x39512c` | **CBRANCH** | `` | `(ram, 0x3953b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x39513c` | **CALL** | `` | `(ram, 0x32d490, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 76 | `0x395140` | **LOAD** | `(unique, 0x100003d8, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x395140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x395140` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x395144` | **INT_NOTEQUAL** | `(unique, 0x100003b9, 1)` | `(unique, 0x100003ba, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x395144` | **CBRANCH** | `` | `(ram, 0x3953c8, 1), (unique, 0x100003b9, 1)` | Conditional branch based on boolean condition |
| 81 | `0x395144` | **INT_RIGHT** | `(unique, 0x100003bb, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x395144` | **INT_AND** | `(unique, 0x100003ba, 1)` | `(unique, 0x100003bb, 1), (const, 0x1, 1)` | Bitwise AND |
| 83 | `0x395144` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x395158` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000454, 4), (const, 0x6348524d, 4)` | Signed integer less-than (<) |
| 85 | `0x395158` | **CBRANCH** | `` | `(ram, 0x395244, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 86 | `0x395158` | **CAST** | `(unique, 0x10000454, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 87 | `0x39515c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x504c5445, 4)` | Integer equality comparison (==) |
| 88 | `0x395160` | **CBRANCH** | `` | `(ram, 0x395328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x39516c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x624b4744, 4)` | Integer inequality comparison (!=) |
| 90 | `0x395170` | **CBRANCH** | `` | `(ram, 0x3953b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x395180` | **CALL** | `` | `(ram, 0x327080, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 92 | `0x395184` | **LOAD** | `(unique, 0x100003dc, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x395184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x395184` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003dc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x395198` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7043414c, 4)` | Integer equality comparison (==) |
| 96 | `0x39519c` | **CBRANCH** | `` | `(ram, 0x395344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3951a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x70485973, 4)` | Integer inequality comparison (!=) |
| 98 | `0x3951ac` | **CBRANCH** | `` | `(ram, 0x3953b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3951bc` | **CALL** | `` | `(ram, 0x3260c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 100 | `0x3951c0` | **LOAD** | `(unique, 0x100003e0, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x3951c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3951c0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x3951c4` | **INT_NOTEQUAL** | `(unique, 0x10000397, 1)` | `(unique, 0x1000039d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x3951c4` | **CBRANCH** | `` | `(ram, 0x3953c8, 1), (unique, 0x10000397, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3951c4` | **INT_RIGHT** | `(unique, 0x1000039e, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x3951c4` | **INT_AND** | `(unique, 0x1000039d, 1)` | `(unique, 0x1000039e, 1), (const, 0x1, 1)` | Bitwise AND |
| 107 | `0x3951c4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3951d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x67414d41, 4)` | Integer equality comparison (==) |
| 109 | `0x3951d8` | **CBRANCH** | `` | `(ram, 0x395360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3951e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x68495354, 4)` | Integer inequality comparison (!=) |
| 111 | `0x3951e8` | **CBRANCH** | `` | `(ram, 0x3953b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3951f8` | **CALL** | `` | `(ram, 0x324e40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 113 | `0x3951fc` | **LOAD** | `(unique, 0x100003e4, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x3951fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3951fc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x395210` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x73524742, 4)` | Integer equality comparison (==) |
| 117 | `0x395214` | **CBRANCH** | `` | `(ram, 0x39537c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x395220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x74455874, 4)` | Integer inequality comparison (!=) |
| 119 | `0x395224` | **CBRANCH** | `` | `(ram, 0x3953b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x395234` | **CALL** | `` | `(ram, 0x32c0f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 121 | `0x395238` | **LOAD** | `(unique, 0x100003e8, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x395238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x395238` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003e8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x39524c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6348524d, 4)` | Integer equality comparison (==) |
| 125 | `0x395250` | **CBRANCH** | `` | `(ram, 0x395398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x39525c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x65584966, 4)` | Integer inequality comparison (!=) |
| 127 | `0x395260` | **CBRANCH** | `` | `(ram, 0x3953b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x395270` | **CALL** | `` | `(ram, 0x326a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 129 | `0x395274` | **LOAD** | `(unique, 0x100003ec, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x395274` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x395274` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003ec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x39528c` | **CALL** | `` | `(ram, 0x31b2e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 133 | `0x395290` | **LOAD** | `(unique, 0x100003f0, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x395290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x395290` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003f0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x3952a8` | **CALL** | `` | `(ram, 0x331030, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 137 | `0x3952ac` | **LOAD** | `(unique, 0x100003f4, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x3952ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3952ac` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003f4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x3952c4` | **CALL** | `` | `(ram, 0x328720, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 141 | `0x3952c8` | **LOAD** | `(unique, 0x100003f8, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 142 | `0x3952c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3952c8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003f8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x3952e0` | **CALL** | `` | `(ram, 0x31bf60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 145 | `0x3952e4` | **LOAD** | `(unique, 0x100003fc, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x3952e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3952e4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x3952fc` | **CALL** | `` | `(ram, 0x322c90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 149 | `0x395300` | **LOAD** | `(unique, 0x10000400, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x395300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x395300` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x395318` | **CALL** | `` | `(ram, 0x328980, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 153 | `0x39531c` | **LOAD** | `(unique, 0x10000404, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x39531c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x39531c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000404, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x395334` | **CALL** | `` | `(ram, 0x31cd60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 157 | `0x395338` | **LOAD** | `(unique, 0x10000408, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 158 | `0x395338` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x395338` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000408, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x395350` | **CALL** | `` | `(ram, 0x32c790, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 161 | `0x395354` | **LOAD** | `(unique, 0x1000040c, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x395354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x395354` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000040c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x39536c` | **CALL** | `` | `(ram, 0x3192c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 165 | `0x395370` | **LOAD** | `(unique, 0x10000410, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x395370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x395370` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000410, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x395388` | **CALL** | `` | `(ram, 0x32fe00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 169 | `0x39538c` | **LOAD** | `(unique, 0x10000414, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x39538c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x39538c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000414, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x3953a4` | **CALL** | `` | `(ram, 0x325fb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 173 | `0x3953a8` | **LOAD** | `(unique, 0x10000418, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x3953a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3953a8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000418, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x3953c0` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x3953c4` | **BRANCH** | `` | `(ram, 0x395468, 1)` | Unconditional jump to target address |
| 178 | `0x3953cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d570, 8), (register, 0x4000, 8)` | Direct function call |
| 179 | `0x3953d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x3953d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3953d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49444154, 4)` | Integer inequality comparison (!=) |
| 182 | `0x3953dc` | **CBRANCH** | `` | `(ram, 0x395418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x3953e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x3953e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3953e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49484452, 4)` | Integer equality comparison (==) |
| 186 | `0x3953e8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2000, 4)` | Bitwise OR |
| 187 | `0x3953ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 188 | `0x3953ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3953f0` | **CBRANCH** | `` | `(ram, 0x395478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3953f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49454e44, 4)` | Integer inequality comparison (!=) |
| 191 | `0x3953f8` | **CBRANCH** | `` | `(ram, 0x395418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x395408` | **CALL** | `` | `(ram, 0x32bca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 193 | `0x39540c` | **LOAD** | `(unique, 0x1000041c, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x39540c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x39540c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000041c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x395418` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 197 | `0x395418` | **CBRANCH** | `` | `(ram, 0x3954bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 198 | `0x395424` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d080, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 199 | `0x395428` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49444154, 4)` | Integer equality comparison (==) |
| 200 | `0x395430` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 201 | `0x395430` | **CBRANCH** | `` | `(ram, 0x395494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 202 | `0x395434` | **CBRANCH** | `` | `(ram, 0x394fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x395438` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x395438` | **CBRANCH** | `` | `(ram, 0x395444, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 205 | `0x39543c` | **LOAD** | `(unique, 0x10000420, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x39543c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x39543c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000420, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x395440` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 209 | `0x395440` | **CBRANCH** | `` | `(ram, 0x39544c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x395440` | **INT_RIGHT** | `(unique, 0x100001c5, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 211 | `0x395440` | **INT_AND** | `(unique, 0x100001c6, 1)` | `(unique, 0x100001c5, 1), (const, 0x1, 1)` | Bitwise AND |
| 212 | `0x395444` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 213 | `0x395444` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x395444` | **INT_ADD** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000464, 8), (const, 0x1, 8)` | Integer addition |
| 215 | `0x395444` | **CAST** | `(unique, 0x10000464, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 216 | `0x395444` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046c, 8)` | Type cast without changing bit representation |
| 217 | `0x395448` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 218 | `0x395448` | **CBRANCH** | `` | `(ram, 0x395458, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x395448` | **INT_RIGHT** | `(unique, 0x100001c7, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 220 | `0x395448` | **INT_AND** | `(unique, 0x100001c8, 1)` | `(unique, 0x100001c7, 1), (const, 0x1, 1)` | Bitwise AND |
| 221 | `0x395454` | **CALL** | `` | `(ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x1000020c, 8)` | Direct function call |
| 222 | `0x395454` | **COPY** | `(unique, 0x1000020c, 8)` | `(const, 0x816235, 8)` | Direct copy/assignment of a value |
| 223 | `0x395468` | **CALL** | `` | `(ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 224 | `0x395468` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x39546c` | **LOAD** | `(unique, 0x10000424, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 226 | `0x39546c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x39546c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000424, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x395484` | **CALL** | `` | `(ram, 0x32e220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 229 | `0x395488` | **LOAD** | `(unique, 0x10000428, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 230 | `0x395488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x395488` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000428, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x395494` | **CBRANCH** | `` | `(ram, 0x395008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x395498` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 234 | `0x395498` | **CBRANCH** | `` | `(ram, 0x3954a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 235 | `0x39549c` | **LOAD** | `(unique, 0x1000042c, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 236 | `0x39549c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x39549c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000042c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x3954a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ce, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 239 | `0x3954a0` | **CBRANCH** | `` | `(ram, 0x3954ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 240 | `0x3954a0` | **INT_RIGHT** | `(unique, 0x100001cd, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 241 | `0x3954a0` | **INT_AND** | `(unique, 0x100001ce, 1)` | `(unique, 0x100001cd, 1), (const, 0x1, 1)` | Bitwise AND |
| 242 | `0x3954a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 243 | `0x3954a4` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3954a4` | **INT_ADD** | `(unique, 0x10000440, 8)` | `(unique, 0x10000438, 8), (const, 0x1, 8)` | Integer addition |
| 245 | `0x3954a4` | **CAST** | `(unique, 0x10000438, 8)` | `(unique, 0x1000032c, 8)` | Type cast without changing bit representation |
| 246 | `0x3954a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000440, 8)` | Type cast without changing bit representation |
| 247 | `0x3954a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 248 | `0x3954a8` | **CBRANCH** | `` | `(ram, 0x3954bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 249 | `0x3954a8` | **INT_RIGHT** | `(unique, 0x100001cf, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 250 | `0x3954a8` | **INT_AND** | `(unique, 0x100001d0, 1)` | `(unique, 0x100001cf, 1), (const, 0x1, 1)` | Bitwise AND |
| 251 | `0x3954b8` | **CALL** | `` | `(ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x10000204, 8)` | Direct function call |
| 252 | `0x3954b8` | **COPY** | `(unique, 0x10000204, 8)` | `(const, 0x816234, 8)` | Direct copy/assignment of a value |
| 253 | `0x3954c4` | **CALL** | `` | `(ram, 0x31b4f0, 8), (register, 0x4000, 8), (register, 0x4000, 4)` | Direct function call |
| 254 | `0x3954c8` | **LOAD** | `(unique, 0x10000430, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 255 | `0x3954c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3954c8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000430, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x3954e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 258 | `0x3954e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 259 | `0x3954e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2292 | 3039 | 747 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3070 | 31 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3060 | 21 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3061 | 22 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3074 | 35 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3081 | 42 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3071 | 32 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3072 | 33 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3080 | 41 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3058 | 19 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3069 | 30 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3064 | 25 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3076 | 37 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3065 | 26 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3078 | 39 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3077 | 38 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3039 | 3083 | 44 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2296 | 3006 | 710 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3006 | 3062 | 56 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3006 | 3075 | 69 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3006 | 3063 | 57 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3006 | 3067 | 61 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3006 | 3073 | 67 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3006 | 3066 | 60 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3006 | 3068 | 62 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3006 | 3059 | 53 |
| chunk_name | (unique, 0x48f00, 4) | ? | — | 132 | 3093 | 2961 |
| length | (register, 0x4000, 4) | ? | — | 130 | 1019 | 889 |
| iVar2 | (register, 0x4000, 4) | ? | — | 57 | 58 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 231 | 2268 | 2037 |
| iVar2 | (register, 0x4018, 4) | ? | — | 273 | 2268 | 1995 |
| iVar2 | (register, 0x4018, 4) | ? | — | 2267 | 2268 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 45 | 2897 | 2852 |
| info_ptr | (register, 0x4008, 8) | ? | — | 177 | 1019 | 842 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | 0x395144 | INT_RIGHT@0x395144 |
| bVar1 | (unique, 0x4a100, 1) | 0x3951c4 | INT_RIGHT@0x3951c4 |
| iVar2 | (register, 0x4018, 4) | 0x395468 | CALL@0x395468 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 215

## Decompiler AST

Nodes: 600 | Edges: 599

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x394f38 | — |
| block_1 | BlockNode | B1 | 0x3954d0 | — |
| block_2 | BlockNode | B2 | 0x394f60 | — |
| block_3 | BlockNode | B3 | 0x394f7c | — |
| block_4 | BlockNode | B4 | 0x394f84 | — |
| block_5 | BlockNode | B5 | 0x394f90 | — |
| block_6 | BlockNode | B6 | 0x394fa0 | — |
| block_7 | BlockNode | B7 | 0x3953c8 | — |
| block_8 | BlockNode | B8 | 0x3953e0 | — |
| block_9 | BlockNode | B9 | 0x3953f4 | — |
| block_10 | BlockNode | B10 | 0x3953fc | — |
| block_11 | BlockNode | B11 | 0x395478 | — |
| block_12 | BlockNode | B12 | 0x395418 | — |
| block_13 | BlockNode | B13 | 0x39541c | — |
| block_14 | BlockNode | B14 | 0x395494 | — |
| block_15 | BlockNode | B15 | 0x395498 | — |
| block_16 | BlockNode | B16 | 0x39549c | — |
| block_17 | BlockNode | B17 | 0x3954a4 | — |
| block_18 | BlockNode | B18 | 0x3954ac | — |
| block_19 | BlockNode | B19 | 0x3954bc | — |
| block_20 | BlockNode | B20 | 0x395008 | — |
| block_21 | BlockNode | B21 | 0x395084 | — |
| block_22 | BlockNode | B22 | 0x395094 | — |
| block_23 | BlockNode | B23 | 0x3950a4 | — |
| block_24 | BlockNode | B24 | 0x3950b4 | — |
| block_25 | BlockNode | B25 | 0x3952d4 | — |
| block_26 | BlockNode | B26 | 0x3950c4 | — |
| block_27 | BlockNode | B27 | 0x3950d4 | — |
| block_28 | BlockNode | B28 | 0x3952b8 | — |
| block_29 | BlockNode | B29 | 0x3951cc | — |
| block_30 | BlockNode | B30 | 0x395360 | — |
| block_31 | BlockNode | B31 | 0x3951dc | — |
| block_32 | BlockNode | B32 | 0x3951ec | — |
| block_33 | BlockNode | B33 | 0x39514c | — |
| block_34 | BlockNode | B34 | 0x39515c | — |
| block_35 | BlockNode | B35 | 0x395328 | — |
| block_36 | BlockNode | B36 | 0x395164 | — |
| block_37 | BlockNode | B37 | 0x395174 | — |
| block_38 | BlockNode | B38 | 0x395244 | — |
| block_39 | BlockNode | B39 | 0x395398 | — |
| block_40 | BlockNode | B40 | 0x395254 | — |
| block_41 | BlockNode | B41 | 0x395264 | — |
| block_42 | BlockNode | B42 | 0x395018 | — |
| block_43 | BlockNode | B43 | 0x3950f0 | — |
| block_44 | BlockNode | B44 | 0x395208 | — |
| block_45 | BlockNode | B45 | 0x39537c | — |
| block_46 | BlockNode | B46 | 0x395218 | — |
| block_47 | BlockNode | B47 | 0x395228 | — |
| block_48 | BlockNode | B48 | 0x395100 | — |
| block_49 | BlockNode | B49 | 0x3952f0 | — |
| block_50 | BlockNode | B50 | 0x395110 | — |
| block_51 | BlockNode | B51 | 0x395120 | — |
| block_52 | BlockNode | B52 | 0x395130 | — |
| block_53 | BlockNode | B53 | 0x39530c | — |
| block_54 | BlockNode | B54 | 0x395028 | — |
| block_55 | BlockNode | B55 | 0x395190 | — |
| block_56 | BlockNode | B56 | 0x395344 | — |
| block_57 | BlockNode | B57 | 0x3951a0 | — |
| block_58 | BlockNode | B58 | 0x3951b0 | — |
| block_59 | BlockNode | B59 | 0x395038 | — |
| block_60 | BlockNode | B60 | 0x395280 | — |
| block_61 | BlockNode | B61 | 0x395048 | — |
| block_62 | BlockNode | B62 | 0x39529c | — |
| block_63 | BlockNode | B63 | 0x395058 | — |
| block_64 | BlockNode | B64 | 0x3953b4 | — |
| block_65 | BlockNode | B65 | 0x395068 | — |
| block_66 | BlockNode | B66 | 0x3951c4 | — |
| block_67 | BlockNode | B67 | 0x3954d0 | — |
| block_68 | BlockNode | B68 | 0x395434 | — |
| block_69 | BlockNode | B69 | 0x394fd4 | — |
| block_70 | BlockNode | B70 | 0x394ff0 | — |
| block_71 | BlockNode | B71 | 0x3954c8 | — |
| block_72 | BlockNode | B72 | 0x395438 | — |
| block_73 | BlockNode | B73 | 0x39543c | — |
| block_74 | BlockNode | B74 | 0x395444 | — |
| block_75 | BlockNode | B75 | 0x39544c | — |
| block_76 | BlockNode | B76 | 0x395468 | — |
| block_77 | BlockNode | B77 | 0x395144 | — |
| block_78 | BlockNode | B78 | 0x3954d0 | — |
| stmt_0 | StmtNode | assignment | 0x394f5c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x394f5c | 1 |
| expr_3 | ExprNode | None (ram, 0x3954d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x394f74 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32d080, 8), (register, 0x4000, 8), (const, 0x49... | — | — |
| stmt_6 | StmtNode | assignment | 0x394f78 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x394f78 | 4 |
| expr_9 | ExprNode | None (ram, 0x394f84, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | call | 0x394f80 | 5 |
| expr_11 | ExprNode | None (ram, 0x32faa0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x394f84 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x394f84 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x394f88 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x394f8c | 9 |
| expr_19 | ExprNode | None (ram, 0x394fb0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x394f90 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x394f90 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_24 | StmtNode | load | 0x394f94 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x394f94 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x290, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x394f98 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x394f9c | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000434, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x394f9c | 16 |
| expr_33 | ExprNode | None (ram, 0x394fb0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x394f9c | 17 |
| expr_35 | ExprNode | (unique, 0x10000434, 4) (register, 0x4048, 4) | — | — |
| stmt_36 | StmtNode | call | 0x394fac | 18 |
| expr_37 | ExprNode | None (ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x100001fc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x394fac | 19 |
| expr_39 | ExprNode | (unique, 0x100001fc, 8) (const, 0x81620b, 8) | — | — |
| stmt_40 | StmtNode | call | 0x394fe4 | 20 |
| expr_41 | ExprNode | None (ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_42 | StmtNode | assignment | 0x394fe8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x504c5445, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x394fec | 22 |
| expr_45 | ExprNode | None (ram, 0x3954c8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x394ff0 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x394ff0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x394ff4 | 25 |
| expr_51 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | store | 0x394ff8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x394ff8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_56 | StmtNode | load | 0x394ffc | 28 |
| expr_57 | ExprNode | (unique, 0x100003cc, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x394ffc | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x394ffc | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003cc, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x395014 | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000448, 4), (const, 0x7043414c, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x395014 | 32 |
| expr_65 | ExprNode | None (ram, 0x395084, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x395014 | 33 |
| expr_67 | ExprNode | (unique, 0x10000448, 4) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x395024 | 34 |
| expr_69 | ExprNode | (unique, 0x2800, 1) (const, 0x73524741, 4), (unique, 0x10000458, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x395024 | 35 |
| expr_71 | ExprNode | None (ram, 0x3950f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x395024 | 36 |
| expr_73 | ExprNode | (unique, 0x10000458, 4) (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x395034 | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000460, 4), (const, 0x73424954, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x395034 | 38 |
| expr_77 | ExprNode | None (ram, 0x395190, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x395034 | 39 |
| expr_79 | ExprNode | (unique, 0x10000460, 4) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x395040 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x73424954, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x395044 | 41 |
| expr_83 | ExprNode | None (ram, 0x395280, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x395050 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7343414c, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x395054 | 43 |
| expr_87 | ExprNode | None (ram, 0x39529c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x395060 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x73504c54, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x395064 | 45 |
| expr_91 | ExprNode | None (ram, 0x3953b4, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | call | 0x395074 | 46 |
| expr_93 | ExprNode | None (ram, 0x31fa20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_94 | StmtNode | load | 0x395078 | 47 |
| expr_95 | ExprNode | (unique, 0x100003d0, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x395078 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x395078 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003d0, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x395090 | 50 |
| expr_101 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000044c, 4), (const, 0x67414d41, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x395090 | 51 |
| expr_103 | ExprNode | None (ram, 0x39514c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x395090 | 52 |
| expr_105 | ExprNode | (unique, 0x1000044c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3950a0 | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000450, 4), (const, 0x69434350, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3950a0 | 54 |
| expr_109 | ExprNode | None (ram, 0x3951cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3950a0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000450, 4) (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3950ac | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x69434350, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3950b0 | 57 |
| expr_115 | ExprNode | None (ram, 0x3952b8, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3950bc | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x69545874, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x3950c0 | 59 |
| expr_119 | ExprNode | None (ram, 0x3952d4, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3950cc | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6f464673, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3950d0 | 61 |
| expr_123 | ExprNode | None (ram, 0x3953b4, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | call | 0x3950e0 | 62 |
| expr_125 | ExprNode | None (ram, 0x322a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_126 | StmtNode | load | 0x3950e4 | 63 |
| expr_127 | ExprNode | (unique, 0x100003d4, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3950e4 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3950e4 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003d4, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3950fc | 66 |
| expr_133 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000045c, 4), (const, 0x74494d45, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x3950fc | 67 |
| expr_135 | ExprNode | None (ram, 0x395208, 1), (unique, 0x2b00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3950fc | 68 |
| expr_137 | ExprNode | (unique, 0x1000045c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x395108 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x74494d45, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x39510c | 70 |
| expr_141 | ExprNode | None (ram, 0x3952f0, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x395118 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x74524e53, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x39511c | 72 |
| expr_145 | ExprNode | None (ram, 0x39530c, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x395128 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7a545874, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x39512c | 74 |
| expr_149 | ExprNode | None (ram, 0x3953b4, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | call | 0x39513c | 75 |
| expr_151 | ExprNode | None (ram, 0x32d490, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_152 | StmtNode | load | 0x395140 | 76 |
| expr_153 | ExprNode | (unique, 0x100003d8, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x395140 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x395140 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003d8, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x395144 | 79 |
| expr_159 | ExprNode | (unique, 0x100003b9, 1) (unique, 0x100003ba, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x395144 | 80 |
| expr_161 | ExprNode | None (ram, 0x3953c8, 1), (unique, 0x100003b9, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x395144 | 81 |
| expr_163 | ExprNode | (unique, 0x100003bb, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x395144 | 82 |
| expr_165 | ExprNode | (unique, 0x100003ba, 1) (unique, 0x100003bb, 1), (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x395144 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4... | — | — |
| stmt_168 | StmtNode | assignment | 0x395158 | 84 |
| expr_169 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000454, 4), (const, 0x6348524d, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x395158 | 85 |
| expr_171 | ExprNode | None (ram, 0x395244, 1), (unique, 0x2800, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x395158 | 86 |
| expr_173 | ExprNode | (unique, 0x10000454, 4) (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x39515c | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x504c5445, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x395160 | 88 |
| expr_177 | ExprNode | None (ram, 0x395328, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x39516c | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x624b4744, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x395170 | 90 |
| expr_181 | ExprNode | None (ram, 0x3953b4, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | call | 0x395180 | 91 |
| expr_183 | ExprNode | None (ram, 0x327080, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_184 | StmtNode | load | 0x395184 | 92 |
| expr_185 | ExprNode | (unique, 0x100003dc, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x395184 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x395184 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003dc, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x395198 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7043414c, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x39519c | 96 |
| expr_193 | ExprNode | None (ram, 0x395344, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3951a8 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x70485973, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x3951ac | 98 |
| expr_197 | ExprNode | None (ram, 0x3953b4, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | call | 0x3951bc | 99 |
| expr_199 | ExprNode | None (ram, 0x3260c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_200 | StmtNode | load | 0x3951c0 | 100 |
| expr_201 | ExprNode | (unique, 0x100003e0, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3951c0 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3951c0 | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003e0, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3951c4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000397, 1) (unique, 0x1000039d, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x3951c4 | 104 |
| expr_209 | ExprNode | None (ram, 0x3953c8, 1), (unique, 0x10000397, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3951c4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000039e, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3951c4 | 106 |
| expr_213 | ExprNode | (unique, 0x1000039d, 1) (unique, 0x1000039e, 1), (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3951c4 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4... | — | — |
| stmt_216 | StmtNode | assignment | 0x3951d4 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x67414d41, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x3951d8 | 109 |
| expr_219 | ExprNode | None (ram, 0x395360, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3951e4 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x68495354, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x3951e8 | 111 |
| expr_223 | ExprNode | None (ram, 0x3953b4, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | call | 0x3951f8 | 112 |
| expr_225 | ExprNode | None (ram, 0x324e40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_226 | StmtNode | load | 0x3951fc | 113 |
| expr_227 | ExprNode | (unique, 0x100003e4, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3951fc | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3951fc | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003e4, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x395210 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x73524742, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x395214 | 117 |
| expr_235 | ExprNode | None (ram, 0x39537c, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x395220 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x74455874, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x395224 | 119 |
| expr_239 | ExprNode | None (ram, 0x3953b4, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | call | 0x395234 | 120 |
| expr_241 | ExprNode | None (ram, 0x32c0f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_242 | StmtNode | load | 0x395238 | 121 |
| expr_243 | ExprNode | (unique, 0x100003e8, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x395238 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x395238 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003e8, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x39524c | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6348524d, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x395250 | 125 |
| expr_251 | ExprNode | None (ram, 0x395398, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x39525c | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x65584966, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x395260 | 127 |
| expr_255 | ExprNode | None (ram, 0x3953b4, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | call | 0x395270 | 128 |
| expr_257 | ExprNode | None (ram, 0x326a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_258 | StmtNode | load | 0x395274 | 129 |
| expr_259 | ExprNode | (unique, 0x100003ec, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x395274 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x395274 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003ec, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | call | 0x39528c | 132 |
| expr_265 | ExprNode | None (ram, 0x31b2e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_266 | StmtNode | load | 0x395290 | 133 |
| expr_267 | ExprNode | (unique, 0x100003f0, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x395290 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x395290 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003f0, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | call | 0x3952a8 | 136 |
| expr_273 | ExprNode | None (ram, 0x331030, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_274 | StmtNode | load | 0x3952ac | 137 |
| expr_275 | ExprNode | (unique, 0x100003f4, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3952ac | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3952ac | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003f4, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | call | 0x3952c4 | 140 |
| expr_281 | ExprNode | None (ram, 0x328720, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_282 | StmtNode | load | 0x3952c8 | 141 |
| expr_283 | ExprNode | (unique, 0x100003f8, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3952c8 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3952c8 | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003f8, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | call | 0x3952e0 | 144 |
| expr_289 | ExprNode | None (ram, 0x31bf60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_290 | StmtNode | load | 0x3952e4 | 145 |
| expr_291 | ExprNode | (unique, 0x100003fc, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3952e4 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3952e4 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003fc, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x3952fc | 148 |
| expr_297 | ExprNode | None (ram, 0x322c90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_298 | StmtNode | load | 0x395300 | 149 |
| expr_299 | ExprNode | (unique, 0x10000400, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x395300 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x395300 | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000400, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | call | 0x395318 | 152 |
| expr_305 | ExprNode | None (ram, 0x328980, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_306 | StmtNode | load | 0x39531c | 153 |
| expr_307 | ExprNode | (unique, 0x10000404, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x39531c | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x39531c | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000404, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x395334 | 156 |
| expr_313 | ExprNode | None (ram, 0x31cd60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_314 | StmtNode | load | 0x395338 | 157 |
| expr_315 | ExprNode | (unique, 0x10000408, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x395338 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x395338 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000408, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | call | 0x395350 | 160 |
| expr_321 | ExprNode | None (ram, 0x32c790, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_322 | StmtNode | load | 0x395354 | 161 |
| expr_323 | ExprNode | (unique, 0x1000040c, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x395354 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x395354 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000040c, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | call | 0x39536c | 164 |
| expr_329 | ExprNode | None (ram, 0x3192c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_330 | StmtNode | load | 0x395370 | 165 |
| expr_331 | ExprNode | (unique, 0x10000410, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x395370 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x395370 | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000410, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | call | 0x395388 | 168 |
| expr_337 | ExprNode | None (ram, 0x32fe00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_338 | StmtNode | load | 0x39538c | 169 |
| expr_339 | ExprNode | (unique, 0x10000414, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x39538c | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x39538c | 171 |
| expr_343 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000414, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | call | 0x3953a4 | 172 |
| expr_345 | ExprNode | None (ram, 0x325fb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_346 | StmtNode | load | 0x3953a8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000418, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3953a8 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3953a8 | 175 |
| expr_351 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000418, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3953c0 | 176 |
| expr_353 | ExprNode | (register, 0x4018, 4) (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x3953c4 | 177 |
| expr_355 | ExprNode | None (ram, 0x395468, 1) | — | — |
| stmt_356 | StmtNode | call | 0x3953cc | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (ram, 0x32d570, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | load | 0x3953d0 | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3953d0 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3953d8 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49444154, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x3953dc | 182 |
| expr_365 | ExprNode | None (ram, 0x395418, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | load | 0x3953e0 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3953e0 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3953e4 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49484452, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3953e8 | 186 |
| expr_373 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2000, 4) | — | — |
| stmt_374 | StmtNode | store | 0x3953ec | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3953ec | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x3953f0 | 189 |
| expr_379 | ExprNode | None (ram, 0x395478, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3953f4 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49454e44, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x3953f8 | 191 |
| expr_383 | ExprNode | None (ram, 0x395418, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | call | 0x395408 | 192 |
| expr_385 | ExprNode | None (ram, 0x32bca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_386 | StmtNode | load | 0x39540c | 193 |
| expr_387 | ExprNode | (unique, 0x1000041c, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x39540c | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x39540c | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000041c, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x395418 | 196 |
| expr_393 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x395418 | 197 |
| expr_395 | ExprNode | None (ram, 0x3954bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_396 | StmtNode | call | 0x395424 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 4) (ram, 0x32d080, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_398 | StmtNode | assignment | 0x395428 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49444154, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x395430 | 200 |
| expr_401 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x395430 | 201 |
| expr_403 | ExprNode | None (ram, 0x395494, 1), (unique, 0x31500, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x395434 | 202 |
| expr_405 | ExprNode | None (ram, 0x394fd4, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x395438 | 203 |
| expr_407 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x395438 | 204 |
| expr_409 | ExprNode | None (ram, 0x395444, 1), (unique, 0x31500, 1) | — | — |
| stmt_410 | StmtNode | load | 0x39543c | 205 |
| expr_411 | ExprNode | (unique, 0x10000420, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x39543c | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x39543c | 207 |
| expr_415 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000420, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x395440 | 208 |
| expr_417 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c6, 1), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x395440 | 209 |
| expr_419 | ExprNode | None (ram, 0x39544c, 1), (unique, 0x30c00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x394f5c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x394f5c | if ((unique, 0x31600, 1)) goto (ram, 0x3954d0, 1) |  | (ram, 0x3954d0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x394f74 | (register, 0x4000, 4) = (ram, 0x32d080, 8)((register, 0x4000, 8), (const, 0x49444154, 4)) | (register, 0x4000, 4) | (ram, 0x32d080, 8), (register, 0x4000, 8), (const, 0x49444154, 4) | inferred |
| 3 | 0x394f78 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x394f78 | if ((unique, 0x31300, 1)) goto (ram, 0x394f84, 1) |  | (ram, 0x394f84, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x394f80 | (ram, 0x32faa0, 8)((register, 0x4000, 8)) |  | (ram, 0x32faa0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x394f84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x394f84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 8 | 0x394f88 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 9 | 0x394f8c | if ((register, 0x108, 1)) goto (ram, 0x394fb0, 1) |  | (ram, 0x394fb0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x394f90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x394f90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 12 | 0x394f94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x394f94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 14 | 0x394f98 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 15 | 0x394f9c | (unique, 0x2b00, 1) = int_sless((unique, 0x10000434, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000434, 4), (unique, 0x48f00, 4) | inferred |
| 16 | 0x394f9c | if ((unique, 0x2b00, 1)) goto (ram, 0x394fb0, 1) |  | (ram, 0x394fb0, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x394f9c | (unique, 0x10000434, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000434, 4) | (register, 0x4048, 4) | inferred |
| 18 | 0x394fac | (ram, 0x327a10, 8)((register, 0x4000, 8), (unique, 0x100001fc, 8)) |  | (ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x100001fc, 8) | inferred |
| 19 | 0x394fac | (unique, 0x100001fc, 8) = copy((const, 0x81620b, 8)) | (unique, 0x100001fc, 8) | (const, 0x81620b, 8) | inferred |
| 20 | 0x394fe4 | (ram, 0x325a30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4), (register, 0x4000, 4)) |  | (ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 21 | 0x394fe8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x504c5445, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x504c5445, 4) | inferred |
| 22 | 0x394fec | if ((register, 0x108, 1)) goto (ram, 0x3954c8, 1) |  | (ram, 0x3954c8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x394ff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x394ff0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 25 | 0x394ff4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 26 | 0x394ff8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 27 | 0x394ff8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 28 | 0x394ffc | (unique, 0x100003cc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003cc, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x394ffc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 30 | 0x394ffc | (unique, 0x4a100, 1) = subpiece((unique, 0x100003cc, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003cc, 4), (const, 0x0, 4) | inferred |
| 31 | 0x395014 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000448, 4), (const, 0x7043414c, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000448, 4), (const, 0x7043414c, 4) | inferred |
| 32 | 0x395014 | if ((unique, 0x2b00, 1)) goto (ram, 0x395084, 1) |  | (ram, 0x395084, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x395014 | (unique, 0x10000448, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000448, 4) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x395024 | (unique, 0x2800, 1) = int_sless((const, 0x73524741, 4), (unique, 0x10000458, 4)) | (unique, 0x2800, 1) | (const, 0x73524741, 4), (unique, 0x10000458, 4) | inferred |
| 35 | 0x395024 | if ((unique, 0x2800, 1)) goto (ram, 0x3950f0, 1) |  | (ram, 0x3950f0, 1), (unique, 0x2800, 1) | inferred |
| 36 | 0x395024 | (unique, 0x10000458, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000458, 4) | (unique, 0x48f00, 4) | inferred |
| 37 | 0x395034 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000460, 4), (const, 0x73424954, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000460, 4), (const, 0x73424954, 4) | inferred |
| 38 | 0x395034 | if ((unique, 0x2b00, 1)) goto (ram, 0x395190, 1) |  | (ram, 0x395190, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x395034 | (unique, 0x10000460, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000460, 4) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x395040 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x73424954, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x73424954, 4) | inferred |
| 41 | 0x395044 | if ((register, 0x108, 1)) goto (ram, 0x395280, 1) |  | (ram, 0x395280, 1), (register, 0x108, 1) | inferred |
| 42 | 0x395050 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7343414c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7343414c, 4) | inferred |
| 43 | 0x395054 | if ((register, 0x108, 1)) goto (ram, 0x39529c, 1) |  | (ram, 0x39529c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x395060 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x73504c54, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x73504c54, 4) | inferred |
| 45 | 0x395064 | if ((register, 0x108, 1)) goto (ram, 0x3953b4, 1) |  | (ram, 0x3953b4, 1), (register, 0x108, 1) | inferred |
| 46 | 0x395074 | (ram, 0x31fa20, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x31fa20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 47 | 0x395078 | (unique, 0x100003d0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003d0, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x395078 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 49 | 0x395078 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003d0, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003d0, 4), (const, 0x0, 4) | inferred |
| 50 | 0x395090 | (unique, 0x2b00, 1) = int_sless((unique, 0x1000044c, 4), (const, 0x67414d41, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000044c, 4), (const, 0x67414d41, 4) | inferred |
| 51 | 0x395090 | if ((unique, 0x2b00, 1)) goto (ram, 0x39514c, 1) |  | (ram, 0x39514c, 1), (unique, 0x2b00, 1) | inferred |
| 52 | 0x395090 | (unique, 0x1000044c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000044c, 4) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x3950a0 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000450, 4), (const, 0x69434350, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000450, 4), (const, 0x69434350, 4) | inferred |
| 54 | 0x3950a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x3951cc, 1) |  | (ram, 0x3951cc, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x3950a0 | (unique, 0x10000450, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000450, 4) | (unique, 0x48f00, 4) | inferred |
| 56 | 0x3950ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x69434350, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x69434350, 4) | inferred |
| 57 | 0x3950b0 | if ((register, 0x108, 1)) goto (ram, 0x3952b8, 1) |  | (ram, 0x3952b8, 1), (register, 0x108, 1) | inferred |
| 58 | 0x3950bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x69545874, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x69545874, 4) | inferred |
| 59 | 0x3950c0 | if ((register, 0x108, 1)) goto (ram, 0x3952d4, 1) |  | (ram, 0x3952d4, 1), (register, 0x108, 1) | inferred |
| 60 | 0x3950cc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6f464673, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6f464673, 4) | inferred |
| 61 | 0x3950d0 | if ((register, 0x108, 1)) goto (ram, 0x3953b4, 1) |  | (ram, 0x3953b4, 1), (register, 0x108, 1) | inferred |
| 62 | 0x3950e0 | (ram, 0x322a00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x322a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 63 | 0x3950e4 | (unique, 0x100003d4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003d4, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x3950e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 65 | 0x3950e4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003d4, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003d4, 4), (const, 0x0, 4) | inferred |
| 66 | 0x3950fc | (unique, 0x2b00, 1) = int_sless((unique, 0x1000045c, 4), (const, 0x74494d45, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000045c, 4), (const, 0x74494d45, 4) | inferred |
| 67 | 0x3950fc | if ((unique, 0x2b00, 1)) goto (ram, 0x395208, 1) |  | (ram, 0x395208, 1), (unique, 0x2b00, 1) | inferred |
| 68 | 0x3950fc | (unique, 0x1000045c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000045c, 4) | (unique, 0x48f00, 4) | inferred |
| 69 | 0x395108 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x74494d45, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x74494d45, 4) | inferred |
| 70 | 0x39510c | if ((register, 0x108, 1)) goto (ram, 0x3952f0, 1) |  | (ram, 0x3952f0, 1), (register, 0x108, 1) | inferred |
| 71 | 0x395118 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x74524e53, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x74524e53, 4) | inferred |
| 72 | 0x39511c | if ((register, 0x108, 1)) goto (ram, 0x39530c, 1) |  | (ram, 0x39530c, 1), (register, 0x108, 1) | inferred |
| 73 | 0x395128 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x7a545874, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7a545874, 4) | inferred |
| 74 | 0x39512c | if ((register, 0x108, 1)) goto (ram, 0x3953b4, 1) |  | (ram, 0x3953b4, 1), (register, 0x108, 1) | inferred |
| 75 | 0x39513c | (ram, 0x32d490, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x32d490, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 76 | 0x395140 | (unique, 0x100003d8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003d8, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x395140 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 78 | 0x395140 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003d8, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003d8, 4), (const, 0x0, 4) | inferred |
| 79 | 0x395144 | (unique, 0x100003b9, 1) = int_notequal((unique, 0x100003ba, 1), (const, 0x0, 1)) | (unique, 0x100003b9, 1) | (unique, 0x100003ba, 1), (const, 0x0, 1) | inferred |
| 80 | 0x395144 | if ((unique, 0x100003b9, 1)) goto (ram, 0x3953c8, 1) |  | (ram, 0x3953c8, 1), (unique, 0x100003b9, 1) | inferred |
| 81 | 0x395144 | (unique, 0x100003bb, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100003bb, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 82 | 0x395144 | (unique, 0x100003ba, 1) = int_and((unique, 0x100003bb, 1), (const, 0x1, 1)) | (unique, 0x100003ba, 1) | (unique, 0x100003bb, 1), (const, 0x1, 1) | inferred |
| 83 | 0x395144 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (... | inferred |
| 84 | 0x395158 | (unique, 0x2800, 1) = int_sless((unique, 0x10000454, 4), (const, 0x6348524d, 4)) | (unique, 0x2800, 1) | (unique, 0x10000454, 4), (const, 0x6348524d, 4) | inferred |
| 85 | 0x395158 | if ((unique, 0x2800, 1)) goto (ram, 0x395244, 1) |  | (ram, 0x395244, 1), (unique, 0x2800, 1) | inferred |
| 86 | 0x395158 | (unique, 0x10000454, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000454, 4) | (unique, 0x48f00, 4) | inferred |
| 87 | 0x39515c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x504c5445, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x504c5445, 4) | inferred |
| 88 | 0x395160 | if ((register, 0x108, 1)) goto (ram, 0x395328, 1) |  | (ram, 0x395328, 1), (register, 0x108, 1) | inferred |
| 89 | 0x39516c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x624b4744, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x624b4744, 4) | inferred |
| 90 | 0x395170 | if ((register, 0x108, 1)) goto (ram, 0x3953b4, 1) |  | (ram, 0x3953b4, 1), (register, 0x108, 1) | inferred |
| 91 | 0x395180 | (ram, 0x327080, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x327080, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 92 | 0x395184 | (unique, 0x100003dc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003dc, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x395184 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 94 | 0x395184 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003dc, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003dc, 4), (const, 0x0, 4) | inferred |
| 95 | 0x395198 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7043414c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7043414c, 4) | inferred |
| 96 | 0x39519c | if ((register, 0x108, 1)) goto (ram, 0x395344, 1) |  | (ram, 0x395344, 1), (register, 0x108, 1) | inferred |
| 97 | 0x3951a8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x70485973, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x70485973, 4) | inferred |
| 98 | 0x3951ac | if ((register, 0x108, 1)) goto (ram, 0x3953b4, 1) |  | (ram, 0x3953b4, 1), (register, 0x108, 1) | inferred |
| 99 | 0x3951bc | (ram, 0x3260c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x3260c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 100 | 0x3951c0 | (unique, 0x100003e0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003e0, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x3951c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 102 | 0x3951c0 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003e0, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003e0, 4), (const, 0x0, 4) | inferred |
| 103 | 0x3951c4 | (unique, 0x10000397, 1) = int_notequal((unique, 0x1000039d, 1), (const, 0x0, 1)) | (unique, 0x10000397, 1) | (unique, 0x1000039d, 1), (const, 0x0, 1) | inferred |
| 104 | 0x3951c4 | if ((unique, 0x10000397, 1)) goto (ram, 0x3953c8, 1) |  | (ram, 0x3953c8, 1), (unique, 0x10000397, 1) | inferred |
| 105 | 0x3951c4 | (unique, 0x1000039e, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000039e, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 106 | 0x3951c4 | (unique, 0x1000039d, 1) = int_and((unique, 0x1000039e, 1), (const, 0x1, 1)) | (unique, 0x1000039d, 1) | (unique, 0x1000039e, 1), (const, 0x1, 1) | inferred |
| 107 | 0x3951c4 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (... | inferred |
| 108 | 0x3951d4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x67414d41, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x67414d41, 4) | inferred |
| 109 | 0x3951d8 | if ((register, 0x108, 1)) goto (ram, 0x395360, 1) |  | (ram, 0x395360, 1), (register, 0x108, 1) | inferred |
| 110 | 0x3951e4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x68495354, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x68495354, 4) | inferred |
| 111 | 0x3951e8 | if ((register, 0x108, 1)) goto (ram, 0x3953b4, 1) |  | (ram, 0x3953b4, 1), (register, 0x108, 1) | inferred |
| 112 | 0x3951f8 | (ram, 0x324e40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x324e40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 113 | 0x3951fc | (unique, 0x100003e4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003e4, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x3951fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 115 | 0x3951fc | (unique, 0x4a100, 1) = subpiece((unique, 0x100003e4, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003e4, 4), (const, 0x0, 4) | inferred |
| 116 | 0x395210 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x73524742, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x73524742, 4) | inferred |
| 117 | 0x395214 | if ((register, 0x108, 1)) goto (ram, 0x39537c, 1) |  | (ram, 0x39537c, 1), (register, 0x108, 1) | inferred |
| 118 | 0x395220 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x74455874, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x74455874, 4) | inferred |
| 119 | 0x395224 | if ((register, 0x108, 1)) goto (ram, 0x3953b4, 1) |  | (ram, 0x3953b4, 1), (register, 0x108, 1) | inferred |
| 120 | 0x395234 | (ram, 0x32c0f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x32c0f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 121 | 0x395238 | (unique, 0x100003e8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003e8, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x395238 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 123 | 0x395238 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003e8, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003e8, 4), (const, 0x0, 4) | inferred |
| 124 | 0x39524c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6348524d, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6348524d, 4) | inferred |
| 125 | 0x395250 | if ((register, 0x108, 1)) goto (ram, 0x395398, 1) |  | (ram, 0x395398, 1), (register, 0x108, 1) | inferred |
| 126 | 0x39525c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x65584966, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x65584966, 4) | inferred |
| 127 | 0x395260 | if ((register, 0x108, 1)) goto (ram, 0x3953b4, 1) |  | (ram, 0x3953b4, 1), (register, 0x108, 1) | inferred |
| 128 | 0x395270 | (ram, 0x326a00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x326a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 129 | 0x395274 | (unique, 0x100003ec, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003ec, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x395274 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 131 | 0x395274 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003ec, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003ec, 4), (const, 0x0, 4) | inferred |
| 132 | 0x39528c | (ram, 0x31b2e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x31b2e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 133 | 0x395290 | (unique, 0x100003f0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003f0, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x395290 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 135 | 0x395290 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003f0, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003f0, 4), (const, 0x0, 4) | inferred |
| 136 | 0x3952a8 | (ram, 0x331030, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x331030, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 137 | 0x3952ac | (unique, 0x100003f4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003f4, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x3952ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 139 | 0x3952ac | (unique, 0x4a100, 1) = subpiece((unique, 0x100003f4, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003f4, 4), (const, 0x0, 4) | inferred |
| 140 | 0x3952c4 | (ram, 0x328720, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x328720, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 141 | 0x3952c8 | (unique, 0x100003f8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003f8, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 142 | 0x3952c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 143 | 0x3952c8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003f8, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003f8, 4), (const, 0x0, 4) | inferred |
| 144 | 0x3952e0 | (ram, 0x31bf60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x31bf60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 145 | 0x3952e4 | (unique, 0x100003fc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003fc, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x3952e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 147 | 0x3952e4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003fc, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003fc, 4), (const, 0x0, 4) | inferred |
| 148 | 0x3952fc | (ram, 0x322c90, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x322c90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 149 | 0x395300 | (unique, 0x10000400, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000400, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x395300 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 151 | 0x395300 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000400, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000400, 4), (const, 0x0, 4) | inferred |
| 152 | 0x395318 | (ram, 0x328980, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x328980, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 153 | 0x39531c | (unique, 0x10000404, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000404, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x39531c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 155 | 0x39531c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000404, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000404, 4), (const, 0x0, 4) | inferred |
| 156 | 0x395334 | (ram, 0x31cd60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x31cd60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 157 | 0x395338 | (unique, 0x10000408, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000408, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 158 | 0x395338 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 159 | 0x395338 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000408, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000408, 4), (const, 0x0, 4) | inferred |
| 160 | 0x395350 | (ram, 0x32c790, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x32c790, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 161 | 0x395354 | (unique, 0x1000040c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000040c, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x395354 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 163 | 0x395354 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000040c, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000040c, 4), (const, 0x0, 4) | inferred |
| 164 | 0x39536c | (ram, 0x3192c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x3192c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 165 | 0x395370 | (unique, 0x10000410, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000410, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x395370 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 167 | 0x395370 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000410, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000410, 4), (const, 0x0, 4) | inferred |
| 168 | 0x395388 | (ram, 0x32fe00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x32fe00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 169 | 0x39538c | (unique, 0x10000414, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000414, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x39538c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 171 | 0x39538c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000414, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000414, 4), (const, 0x0, 4) | inferred |
| 172 | 0x3953a4 | (ram, 0x325fb0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x325fb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 173 | 0x3953a8 | (unique, 0x10000418, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000418, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x3953a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 175 | 0x3953a8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000418, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000418, 4), (const, 0x0, 4) | inferred |
| 176 | 0x3953c0 | (register, 0x4018, 4) = copy((const, 0x0, 4)) | (register, 0x4018, 4) | (const, 0x0, 4) | inferred |
| 177 | 0x3953c4 | branch((ram, 0x395468, 1)) |  | (ram, 0x395468, 1) | inferred |
| 178 | 0x3953cc | (register, 0x4000, 4) = (ram, 0x32d570, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d570, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x3953d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x3953d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 181 | 0x3953d8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49444154, 4) | inferred |
| 182 | 0x3953dc | if ((register, 0x108, 1)) goto (ram, 0x395418, 1) |  | (ram, 0x395418, 1), (register, 0x108, 1) | inferred |
| 183 | 0x3953e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x3953e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 185 | 0x3953e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49484452, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49484452, 4) | inferred |
| 186 | 0x3953e8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2000, 4) | inferred |
| 187 | 0x3953ec | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 188 | 0x3953ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 189 | 0x3953f0 | if ((register, 0x108, 1)) goto (ram, 0x395478, 1) |  | (ram, 0x395478, 1), (register, 0x108, 1) | inferred |
| 190 | 0x3953f4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x49454e44, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49454e44, 4) | inferred |
| 191 | 0x3953f8 | if ((register, 0x108, 1)) goto (ram, 0x395418, 1) |  | (ram, 0x395418, 1), (register, 0x108, 1) | inferred |
| 192 | 0x395408 | (ram, 0x32bca0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x32bca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 193 | 0x39540c | (unique, 0x1000041c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000041c, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x39540c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 195 | 0x39540c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000041c, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000041c, 4), (const, 0x0, 4) | inferred |
| 196 | 0x395418 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 197 | 0x395418 | if ((unique, 0x31600, 1)) goto (ram, 0x3954bc, 1) |  | (ram, 0x3954bc, 1), (unique, 0x31600, 1) | inferred |
| 198 | 0x395424 | (register, 0x4000, 4) = (ram, 0x32d080, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x32d080, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 199 | 0x395428 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49444154, 4) | inferred |
| 200 | 0x395430 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 201 | 0x395430 | if ((unique, 0x31500, 1)) goto (ram, 0x395494, 1) |  | (ram, 0x395494, 1), (unique, 0x31500, 1) | inferred |
| 202 | 0x395434 | if ((register, 0x108, 1)) goto (ram, 0x394fd4, 1) |  | (ram, 0x394fd4, 1), (register, 0x108, 1) | inferred |
| 203 | 0x395438 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 204 | 0x395438 | if ((unique, 0x31500, 1)) goto (ram, 0x395444, 1) |  | (ram, 0x395444, 1), (unique, 0x31500, 1) | inferred |
| 205 | 0x39543c | (unique, 0x10000420, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000420, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x39543c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 207 | 0x39543c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000420, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000420, 4), (const, 0x0, 4) | inferred |
| 208 | 0x395440 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001c6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c6, 1), (const, 0x0, 1) | inferred |
| 209 | 0x395440 | if ((unique, 0x30c00, 1)) goto (ram, 0x39544c, 1) |  | (ram, 0x39544c, 1), (unique, 0x30c00, 1) | inferred |
| 210 | 0x395440 | (unique, 0x100001c5, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100001c5, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 211 | 0x395440 | (unique, 0x100001c6, 1) = int_and((unique, 0x100001c5, 1), (const, 0x1, 1)) | (unique, 0x100001c6, 1) | (unique, 0x100001c5, 1), (const, 0x1, 1) | inferred |
| 212 | 0x395444 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 213 | 0x395444 | (unique, 0x10000304, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 214 | 0x395444 | (unique, 0x1000046c, 8) = (unique, 0x10000464, 8) + (const, 0x1, 8) | (unique, 0x1000046c, 8) | (unique, 0x10000464, 8), (const, 0x1, 8) | exact |
| 215 | 0x395444 | (unique, 0x10000464, 8) = cast((unique, 0x10000304, 8)) | (unique, 0x10000464, 8) | (unique, 0x10000304, 8) | inferred |
| 216 | 0x395444 | (unique, 0xbc00, 8) = cast((unique, 0x1000046c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046c, 8) | inferred |
| 217 | 0x395448 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001c8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c8, 1), (const, 0x0, 1) | inferred |
| 218 | 0x395448 | if ((unique, 0x30c00, 1)) goto (ram, 0x395458, 1) |  | (ram, 0x395458, 1), (unique, 0x30c00, 1) | inferred |
| 219 | 0x395448 | (unique, 0x100001c7, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100001c7, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 220 | 0x395448 | (unique, 0x100001c8, 1) = int_and((unique, 0x100001c7, 1), (const, 0x1, 1)) | (unique, 0x100001c8, 1) | (unique, 0x100001c7, 1), (const, 0x1, 1) | inferred |
| 221 | 0x395454 | (ram, 0x327a10, 8)((register, 0x4000, 8), (unique, 0x1000020c, 8)) |  | (ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x1000020c, 8) | inferred |
| 222 | 0x395454 | (unique, 0x1000020c, 8) = copy((const, 0x816235, 8)) | (unique, 0x1000020c, 8) | (const, 0x816235, 8) | inferred |
| 223 | 0x395468 | (ram, 0x325a30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4), (register, 0x4018, 4)) |  | (ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 224 | 0x395468 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 225 | 0x39546c | (unique, 0x10000424, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000424, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 226 | 0x39546c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 227 | 0x39546c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000424, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000424, 4), (const, 0x0, 4) | inferred |
| 228 | 0x395484 | (ram, 0x32e220, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x32e220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 229 | 0x395488 | (unique, 0x10000428, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000428, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 230 | 0x395488 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 231 | 0x395488 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000428, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000428, 4), (const, 0x0, 4) | inferred |
| 232 | 0x395494 | if ((register, 0x108, 1)) goto (ram, 0x395008, 1) |  | (ram, 0x395008, 1), (register, 0x108, 1) | inferred |
| 233 | 0x395498 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 234 | 0x395498 | if ((unique, 0x31500, 1)) goto (ram, 0x3954a4, 1) |  | (ram, 0x3954a4, 1), (unique, 0x31500, 1) | inferred |
| 235 | 0x39549c | (unique, 0x1000042c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000042c, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 236 | 0x39549c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 237 | 0x39549c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000042c, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000042c, 4), (const, 0x0, 4) | inferred |
| 238 | 0x3954a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001ce, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001ce, 1), (const, 0x0, 1) | inferred |
| 239 | 0x3954a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3954ac, 1) |  | (ram, 0x3954ac, 1), (unique, 0x30c00, 1) | inferred |
| 240 | 0x3954a0 | (unique, 0x100001cd, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100001cd, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 241 | 0x3954a0 | (unique, 0x100001ce, 1) = int_and((unique, 0x100001cd, 1), (const, 0x1, 1)) | (unique, 0x100001ce, 1) | (unique, 0x100001cd, 1), (const, 0x1, 1) | inferred |
| 242 | 0x3954a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 243 | 0x3954a4 | (unique, 0x1000032c, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x1000032c, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 244 | 0x3954a4 | (unique, 0x10000440, 8) = (unique, 0x10000438, 8) + (const, 0x1, 8) | (unique, 0x10000440, 8) | (unique, 0x10000438, 8), (const, 0x1, 8) | exact |
| 245 | 0x3954a4 | (unique, 0x10000438, 8) = cast((unique, 0x1000032c, 8)) | (unique, 0x10000438, 8) | (unique, 0x1000032c, 8) | inferred |
| 246 | 0x3954a4 | (unique, 0xbc00, 8) = cast((unique, 0x10000440, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000440, 8) | inferred |
| 247 | 0x3954a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001d0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d0, 1), (const, 0x0, 1) | inferred |
| 248 | 0x3954a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3954bc, 1) |  | (ram, 0x3954bc, 1), (unique, 0x30c00, 1) | inferred |
| 249 | 0x3954a8 | (unique, 0x100001cf, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100001cf, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 250 | 0x3954a8 | (unique, 0x100001d0, 1) = int_and((unique, 0x100001cf, 1), (const, 0x1, 1)) | (unique, 0x100001d0, 1) | (unique, 0x100001cf, 1), (const, 0x1, 1) | inferred |
| 251 | 0x3954b8 | (ram, 0x327a10, 8)((register, 0x4000, 8), (unique, 0x10000204, 8)) |  | (ram, 0x327a10, 8), (register, 0x4000, 8), (unique, 0x10000204, 8) | inferred |
| 252 | 0x3954b8 | (unique, 0x10000204, 8) = copy((const, 0x816234, 8)) | (unique, 0x10000204, 8) | (const, 0x816234, 8) | inferred |
| 253 | 0x3954c4 | (ram, 0x31b4f0, 8)((register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x31b4f0, 8), (register, 0x4000, 8), (register, 0x4000, 4) | inferred |
| 254 | 0x3954c8 | (unique, 0x10000430, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000430, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 255 | 0x3954c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 256 | 0x3954c8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000430, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000430, 4), (const, 0x0, 4) | inferred |
| 257 | 0x3954e8 | return  |  | (const, 0x0, 8) | inferred |
| 258 | 0x3954e8 | return  |  | (const, 0x0, 8) | inferred |
| 259 | 0x3954e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 122

```mermaid
flowchart TD
    BB0["Block 0\n0x394f38\n0x394f5c"]
    BB1["Block 1\n0x3954d0\n0x3954e8"]
    BB2["Block 2\n0x394f60\n0x394f78"]
    BB3["Block 3\n0x394f7c\n0x394f80"]
    BB4["Block 4\n0x394f84\n0x394f8c"]
    BB5["Block 5\n0x394f90\n0x394f9c"]
    BB6["Block 6\n0x394fa0\n0x394fac"]
    BB7["Block 7\n0x3953c8\n0x3953dc"]
    BB8["Block 8\n0x3953e0\n0x3953f0"]
    BB9["Block 9\n0x3953f4\n0x3953f8"]
    BB10["Block 10\n0x3953fc\n0x395410"]
    BB11["Block 11\n0x395478\n0x39548c"]
    BB12["Block 12\n0x395418\n0x395418"]
    BB13["Block 13\n0x39541c\n0x395430"]
    BB14["Block 14\n0x395494\n0x395494"]
    BB15["Block 15\n0x395498\n0x395498"]
    BB16["Block 16\n0x39549c\n0x3954a0"]
    BB17["Block 17\n0x3954a4\n0x3954a8"]
    BB18["Block 18\n0x3954ac\n0x3954b8"]
    BB19["Block 19\n0x3954bc\n0x3954c4"]
    BB20["Block 20\n0x395008\n0x395014"]
    BB21["Block 21\n0x395084\n0x395090"]
    BB22["Block 22\n0x395094\n0x3950a0"]
    BB23["Block 23\n0x3950a4\n0x3950b0"]
    BB24["Block 24\n0x3950b4\n0x3950c0"]
    BB25["Block 25\n0x3952d4\n0x3952e8"]
    BB26["Block 26\n0x3950c4\n0x3950d0"]
    BB27["Block 27\n0x3950d4\n0x3950e8"]
    BB28["Block 28\n0x3952b8\n0x3952cc"]
    BB29["Block 29\n0x3951cc\n0x3951d8"]
    BB30["Block 30\n0x395360\n0x395374"]
    BB31["Block 31\n0x3951dc\n0x3951e8"]
    BB32["Block 32\n0x3951ec\n0x395200"]
    BB33["Block 33\n0x39514c\n0x395158"]
    BB34["Block 34\n0x39515c\n0x395160"]
    BB35["Block 35\n0x395328\n0x39533c"]
    BB36["Block 36\n0x395164\n0x395170"]
    BB37["Block 37\n0x395174\n0x395188"]
    BB38["Block 38\n0x395244\n0x395250"]
    BB39["Block 39\n0x395398\n0x3953ac"]
    BB40["Block 40\n0x395254\n0x395260"]
    BB41["Block 41\n0x395264\n0x395278"]
    BB42["Block 42\n0x395018\n0x395024"]
    BB43["Block 43\n0x3950f0\n0x3950fc"]
    BB44["Block 44\n0x395208\n0x395214"]
    BB45["Block 45\n0x39537c\n0x395390"]
    BB46["Block 46\n0x395218\n0x395224"]
    BB47["Block 47\n0x395228\n0x39523c"]
    BB48["Block 48\n0x395100\n0x39510c"]
    BB49["Block 49\n0x3952f0\n0x395304"]
    BB50["Block 50\n0x395110\n0x39511c"]
    BB51["Block 51\n0x395120\n0x39512c"]
    BB52["Block 52\n0x395130\n0x395144"]
    BB53["Block 53\n0x39530c\n0x395320"]
    BB54["Block 54\n0x395028\n0x395034"]
    BB55["Block 55\n0x395190\n0x39519c"]
    BB56["Block 56\n0x395344\n0x395358"]
    BB57["Block 57\n0x3951a0\n0x3951ac"]
    BB58["Block 58\n0x3951b0\n0x3951c4"]
    BB59["Block 59\n0x395038\n0x395044"]
    BB60["Block 60\n0x395280\n0x395294"]
    BB61["Block 61\n0x395048\n0x395054"]
    BB62["Block 62\n0x39529c\n0x3952b0"]
    BB63["Block 63\n0x395058\n0x395064"]
    BB64["Block 64\n0x3953b4\n0x3953c4"]
    BB65["Block 65\n0x395068\n0x39507c"]
    BB66["Block 66\n0x3951c4\n0x3951c4"]
    BB67["Block 67\n0x3954d0\n0x3954e8"]
    BB68["Block 68\n0x395434\n0x395434"]
    BB69["Block 69\n0x394fd4\n0x394fec"]
    BB70["Block 70\n0x394ff0\n0x395000"]
    BB71["Block 71\n0x3954c8\n0x3954cc"]
    BB72["Block 72\n0x395438\n0x395438"]
    BB73["Block 73\n0x39543c\n0x395440"]
    BB74["Block 74\n0x395444\n0x395448"]
    BB75["Block 75\n0x39544c\n0x395454"]
    BB76["Block 76\n0x395468\n0x395470"]
    BB77["Block 77\n0x395144\n0x395144"]
    BB78["Block 78\n0x3954d0\n0x3954e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB78
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"fallthrough"| BB77
    BB11 -->|"fallthrough"| BB77
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB68
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB71
    BB20 -->|"branch false"| BB42
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB33
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB77
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB64
    BB27 -->|"fallthrough"| BB77
    BB28 -->|"fallthrough"| BB77
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB66
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB64
    BB32 -->|"fallthrough"| BB77
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB66
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB64
    BB37 -->|"fallthrough"| BB66
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB77
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB64
    BB41 -->|"fallthrough"| BB66
    BB42 -->|"branch false"| BB54
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB77
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB64
    BB47 -->|"fallthrough"| BB77
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB77
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB53
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB64
    BB52 -->|"fallthrough"| BB77
    BB53 -->|"fallthrough"| BB77
    BB54 -->|"branch false"| BB59
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB77
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB64
    BB58 -->|"fallthrough"| BB66
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB66
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB66
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB76
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB7
    BB66 -->|"branch true"| BB78
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB72
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB77
    BB71 -->|"fallthrough"| BB77
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB7
    BB77 -->|"branch true"| BB78
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x394f38 | 0x394f5c | 0 | 2 |
| 1 | 0x3954d0 | 0x3954e8 | 1 | 0 |
| 2 | 0x394f60 | 0x394f78 | 1 | 2 |
| 3 | 0x394f7c | 0x394f80 | 1 | 1 |
| 4 | 0x394f84 | 0x394f8c | 2 | 2 |
| 5 | 0x394f90 | 0x394f9c | 1 | 2 |
| 6 | 0x394fa0 | 0x394fac | 1 | 1 |
| 7 | 0x3953c8 | 0x3953dc | 5 | 2 |
| 8 | 0x3953e0 | 0x3953f0 | 1 | 2 |
| 9 | 0x3953f4 | 0x3953f8 | 1 | 2 |
| 10 | 0x3953fc | 0x395410 | 1 | 1 |
| 11 | 0x395478 | 0x39548c | 1 | 1 |
| 12 | 0x395418 | 0x395418 | 2 | 2 |
| 13 | 0x39541c | 0x395430 | 1 | 2 |
| 14 | 0x395494 | 0x395494 | 1 | 2 |
| 15 | 0x395498 | 0x395498 | 1 | 2 |
| 16 | 0x39549c | 0x3954a0 | 1 | 2 |
| 17 | 0x3954a4 | 0x3954a8 | 2 | 2 |
| 18 | 0x3954ac | 0x3954b8 | 2 | 1 |
| 19 | 0x3954bc | 0x3954c4 | 3 | 1 |
| 20 | 0x395008 | 0x395014 | 1 | 2 |
| 21 | 0x395084 | 0x395090 | 1 | 2 |
| 22 | 0x395094 | 0x3950a0 | 1 | 2 |
| 23 | 0x3950a4 | 0x3950b0 | 1 | 2 |
| 24 | 0x3950b4 | 0x3950c0 | 1 | 2 |
| 25 | 0x3952d4 | 0x3952e8 | 1 | 1 |
| 26 | 0x3950c4 | 0x3950d0 | 1 | 2 |
| 27 | 0x3950d4 | 0x3950e8 | 1 | 1 |
| 28 | 0x3952b8 | 0x3952cc | 1 | 1 |
| 29 | 0x3951cc | 0x3951d8 | 1 | 2 |
| 30 | 0x395360 | 0x395374 | 1 | 1 |
| 31 | 0x3951dc | 0x3951e8 | 1 | 2 |
| 32 | 0x3951ec | 0x395200 | 1 | 1 |
| 33 | 0x39514c | 0x395158 | 1 | 2 |
| 34 | 0x39515c | 0x395160 | 1 | 2 |
| 35 | 0x395328 | 0x39533c | 1 | 1 |
| 36 | 0x395164 | 0x395170 | 1 | 2 |
| 37 | 0x395174 | 0x395188 | 1 | 1 |
| 38 | 0x395244 | 0x395250 | 1 | 2 |
| 39 | 0x395398 | 0x3953ac | 1 | 1 |
| 40 | 0x395254 | 0x395260 | 1 | 2 |
| 41 | 0x395264 | 0x395278 | 1 | 1 |
| 42 | 0x395018 | 0x395024 | 1 | 2 |
| 43 | 0x3950f0 | 0x3950fc | 1 | 2 |
| 44 | 0x395208 | 0x395214 | 1 | 2 |
| 45 | 0x39537c | 0x395390 | 1 | 1 |
| 46 | 0x395218 | 0x395224 | 1 | 2 |
| 47 | 0x395228 | 0x39523c | 1 | 1 |
| 48 | 0x395100 | 0x39510c | 1 | 2 |
| 49 | 0x3952f0 | 0x395304 | 1 | 1 |
| 50 | 0x395110 | 0x39511c | 1 | 2 |
| 51 | 0x395120 | 0x39512c | 1 | 2 |
| 52 | 0x395130 | 0x395144 | 1 | 1 |
| 53 | 0x39530c | 0x395320 | 1 | 1 |
| 54 | 0x395028 | 0x395034 | 1 | 2 |
| 55 | 0x395190 | 0x39519c | 1 | 2 |
| 56 | 0x395344 | 0x395358 | 1 | 1 |
| 57 | 0x3951a0 | 0x3951ac | 1 | 2 |
| 58 | 0x3951b0 | 0x3951c4 | 1 | 1 |
| 59 | 0x395038 | 0x395044 | 1 | 2 |
| 60 | 0x395280 | 0x395294 | 1 | 1 |
| 61 | 0x395048 | 0x395054 | 1 | 2 |
| 62 | 0x39529c | 0x3952b0 | 1 | 1 |
| 63 | 0x395058 | 0x395064 | 1 | 2 |
| 64 | 0x3953b4 | 0x3953c4 | 8 | 1 |
| 65 | 0x395068 | 0x39507c | 1 | 1 |
| 66 | 0x3951c4 | 0x3951c4 | 8 | 2 |
| 67 | 0x3954d0 | 0x3954e8 | 1 | 0 |
| 68 | 0x395434 | 0x395434 | 1 | 2 |
| 69 | 0x394fd4 | 0x394fec | 1 | 2 |
| 70 | 0x394ff0 | 0x395000 | 1 | 1 |
| 71 | 0x3954c8 | 0x3954cc | 2 | 1 |
| 72 | 0x395438 | 0x395438 | 1 | 2 |
| 73 | 0x39543c | 0x395440 | 1 | 2 |
| 74 | 0x395444 | 0x395448 | 2 | 2 |
| 75 | 0x39544c | 0x395454 | 2 | 1 |
| 76 | 0x395468 | 0x395470 | 3 | 1 |
| 77 | 0x395144 | 0x395144 | 16 | 2 |
| 78 | 0x3954d0 | 0x3954e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 100 | **Edges:** 167

```mermaid
flowchart TD
    BB0["Block 0\n0x394f38\n0x394f5f"]
    BB1["Block 1\n0x394f60\n0x394f7b"]
    BB2["Block 2\n0x394f7c\n0x394f83"]
    BB3["Block 3\n0x394f84\n0x394f8f"]
    BB4["Block 4\n0x394f90\n0x394f9f"]
    BB5["Block 5\n0x394fa0\n0x394faf"]
    BB6["Block 6\n0x394fb0\n0x394fd3"]
    BB7["Block 7\n0x394fd4\n0x394fef"]
    BB8["Block 8\n0x394ff0\n0x395003"]
    BB9["Block 9\n0x395004\n0x395007"]
    BB10["Block 10\n0x395008\n0x395017"]
    BB11["Block 11\n0x395018\n0x395027"]
    BB12["Block 12\n0x395028\n0x395037"]
    BB13["Block 13\n0x395038\n0x395047"]
    BB14["Block 14\n0x395048\n0x395057"]
    BB15["Block 15\n0x395058\n0x395067"]
    BB16["Block 16\n0x395068\n0x39507f"]
    BB17["Block 17\n0x395080\n0x395083"]
    BB18["Block 18\n0x395084\n0x395093"]
    BB19["Block 19\n0x395094\n0x3950a3"]
    BB20["Block 20\n0x3950a4\n0x3950b3"]
    BB21["Block 21\n0x3950b4\n0x3950c3"]
    BB22["Block 22\n0x3950c4\n0x3950d3"]
    BB23["Block 23\n0x3950d4\n0x3950eb"]
    BB24["Block 24\n0x3950ec\n0x3950ef"]
    BB25["Block 25\n0x3950f0\n0x3950ff"]
    BB26["Block 26\n0x395100\n0x39510f"]
    BB27["Block 27\n0x395110\n0x39511f"]
    BB28["Block 28\n0x395120\n0x39512f"]
    BB29["Block 29\n0x395130\n0x395147"]
    BB30["Block 30\n0x395148\n0x39514b"]
    BB31["Block 31\n0x39514c\n0x39515b"]
    BB32["Block 32\n0x39515c\n0x395163"]
    BB33["Block 33\n0x395164\n0x395173"]
    BB34["Block 34\n0x395174\n0x39518b"]
    BB35["Block 35\n0x39518c\n0x39518f"]
    BB36["Block 36\n0x395190\n0x39519f"]
    BB37["Block 37\n0x3951a0\n0x3951af"]
    BB38["Block 38\n0x3951b0\n0x3951c7"]
    BB39["Block 39\n0x3951c8\n0x3951cb"]
    BB40["Block 40\n0x3951cc\n0x3951db"]
    BB41["Block 41\n0x3951dc\n0x3951eb"]
    BB42["Block 42\n0x3951ec\n0x395203"]
    BB43["Block 43\n0x395204\n0x395207"]
    BB44["Block 44\n0x395208\n0x395217"]
    BB45["Block 45\n0x395218\n0x395227"]
    BB46["Block 46\n0x395228\n0x39523f"]
    BB47["Block 47\n0x395240\n0x395243"]
    BB48["Block 48\n0x395244\n0x395253"]
    BB49["Block 49\n0x395254\n0x395263"]
    BB50["Block 50\n0x395264\n0x39527b"]
    BB51["Block 51\n0x39527c\n0x39527f"]
    BB52["Block 52\n0x395280\n0x395297"]
    BB53["Block 53\n0x395298\n0x39529b"]
    BB54["Block 54\n0x39529c\n0x3952b3"]
    BB55["Block 55\n0x3952b4\n0x3952b7"]
    BB56["Block 56\n0x3952b8\n0x3952cf"]
    BB57["Block 57\n0x3952d0\n0x3952d3"]
    BB58["Block 58\n0x3952d4\n0x3952eb"]
    BB59["Block 59\n0x3952ec\n0x3952ef"]
    BB60["Block 60\n0x3952f0\n0x395307"]
    BB61["Block 61\n0x395308\n0x39530b"]
    BB62["Block 62\n0x39530c\n0x395323"]
    BB63["Block 63\n0x395324\n0x395327"]
    BB64["Block 64\n0x395328\n0x39533f"]
    BB65["Block 65\n0x395340\n0x395343"]
    BB66["Block 66\n0x395344\n0x39535b"]
    BB67["Block 67\n0x39535c\n0x39535f"]
    BB68["Block 68\n0x395360\n0x395377"]
    BB69["Block 69\n0x395378\n0x39537b"]
    BB70["Block 70\n0x39537c\n0x395393"]
    BB71["Block 71\n0x395394\n0x395397"]
    BB72["Block 72\n0x395398\n0x3953af"]
    BB73["Block 73\n0x3953b0\n0x3953b3"]
    BB74["Block 74\n0x3953b4\n0x3953c7"]
    BB75["Block 75\n0x3953c8\n0x3953df"]
    BB76["Block 76\n0x3953e0\n0x3953f3"]
    BB77["Block 77\n0x3953f4\n0x3953fb"]
    BB78["Block 78\n0x3953fc\n0x395413"]
    BB79["Block 79\n0x395414\n0x395417"]
    BB80["Block 80\n0x395418\n0x39541b"]
    BB81["Block 81\n0x39541c\n0x395433"]
    BB82["Block 82\n0x395434\n0x395437"]
    BB83["Block 83\n0x395438\n0x39543b"]
    BB84["Block 84\n0x39543c\n0x395443"]
    BB85["Block 85\n0x395444\n0x39544b"]
    BB86["Block 86\n0x39544c\n0x395457"]
    BB87["Block 87\n0x395458\n0x395467"]
    BB88["Block 88\n0x395468\n0x395473"]
    BB89["Block 89\n0x395474\n0x395477"]
    BB90["Block 90\n0x395478\n0x39548f"]
    BB91["Block 91\n0x395490\n0x395493"]
    BB92["Block 92\n0x395494\n0x395497"]
    BB93["Block 93\n0x395498\n0x39549b"]
    BB94["Block 94\n0x39549c\n0x3954a3"]
    BB95["Block 95\n0x3954a4\n0x3954ab"]
    BB96["Block 96\n0x3954ac\n0x3954bb"]
    BB97["Block 97\n0x3954bc\n0x3954c7"]
    BB98["Block 98\n0x3954c8\n0x3954cf"]
    BB99["Block 99\n0x3954d0\n0x3954eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB99
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB75
    BB7 -->|"CONDITIONAL JUMP"| BB98
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB75
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB99
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB36
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB52
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB54
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB74
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB75
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB99
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB40
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB56
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB58
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB74
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB75
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB99
    BB25 -->|"CONDITIONAL JUMP"| BB44
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB60
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB62
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB74
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB75
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB99
    BB31 -->|"CONDITIONAL JUMP"| BB48
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB64
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB74
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB75
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB99
    BB36 -->|"CONDITIONAL JUMP"| BB66
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB74
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB75
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB99
    BB40 -->|"CONDITIONAL JUMP"| BB68
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB74
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB75
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB99
    BB44 -->|"CONDITIONAL JUMP"| BB70
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB74
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB75
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB99
    BB48 -->|"CONDITIONAL JUMP"| BB72
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB74
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB75
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB99
    BB52 -->|"CONDITIONAL JUMP"| BB75
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB99
    BB54 -->|"CONDITIONAL JUMP"| BB75
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB99
    BB56 -->|"CONDITIONAL JUMP"| BB75
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB99
    BB58 -->|"CONDITIONAL JUMP"| BB75
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB99
    BB60 -->|"CONDITIONAL JUMP"| BB75
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB99
    BB62 -->|"CONDITIONAL JUMP"| BB75
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB99
    BB64 -->|"CONDITIONAL JUMP"| BB75
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB99
    BB66 -->|"CONDITIONAL JUMP"| BB75
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB99
    BB68 -->|"CONDITIONAL JUMP"| BB75
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB99
    BB70 -->|"CONDITIONAL JUMP"| BB75
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB99
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB99
    BB74 -->|"UNCONDITIONAL JUMP"| BB88
    BB75 -->|"CONDITIONAL JUMP"| BB80
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB90
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB75
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB99
    BB80 -->|"CONDITIONAL JUMP"| BB97
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB92
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB7
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB75
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB99
    BB90 -->|"CONDITIONAL JUMP"| BB75
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB99
    BB92 -->|"CONDITIONAL JUMP"| BB10
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB75
    BB98 -->|"FALL THROUGH"| BB99
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x394f38 | 0x394f5f | 10 |
| 1 | 0x394f60 | 0x394f7b | 7 |
| 2 | 0x394f7c | 0x394f83 | 2 |
| 3 | 0x394f84 | 0x394f8f | 3 |
| 4 | 0x394f90 | 0x394f9f | 4 |
| 5 | 0x394fa0 | 0x394faf | 4 |
| 6 | 0x394fb0 | 0x394fd3 | 9 |
| 7 | 0x394fd4 | 0x394fef | 7 |
| 8 | 0x394ff0 | 0x395003 | 5 |
| 9 | 0x395004 | 0x395007 | 1 |
| 10 | 0x395008 | 0x395017 | 4 |
| 11 | 0x395018 | 0x395027 | 4 |
| 12 | 0x395028 | 0x395037 | 4 |
| 13 | 0x395038 | 0x395047 | 4 |
| 14 | 0x395048 | 0x395057 | 4 |
| 15 | 0x395058 | 0x395067 | 4 |
| 16 | 0x395068 | 0x39507f | 6 |
| 17 | 0x395080 | 0x395083 | 1 |
| 18 | 0x395084 | 0x395093 | 4 |
| 19 | 0x395094 | 0x3950a3 | 4 |
| 20 | 0x3950a4 | 0x3950b3 | 4 |
| 21 | 0x3950b4 | 0x3950c3 | 4 |
| 22 | 0x3950c4 | 0x3950d3 | 4 |
| 23 | 0x3950d4 | 0x3950eb | 6 |
| 24 | 0x3950ec | 0x3950ef | 1 |
| 25 | 0x3950f0 | 0x3950ff | 4 |
| 26 | 0x395100 | 0x39510f | 4 |
| 27 | 0x395110 | 0x39511f | 4 |
| 28 | 0x395120 | 0x39512f | 4 |
| 29 | 0x395130 | 0x395147 | 6 |
| 30 | 0x395148 | 0x39514b | 1 |
| 31 | 0x39514c | 0x39515b | 4 |
| 32 | 0x39515c | 0x395163 | 2 |
| 33 | 0x395164 | 0x395173 | 4 |
| 34 | 0x395174 | 0x39518b | 6 |
| 35 | 0x39518c | 0x39518f | 1 |
| 36 | 0x395190 | 0x39519f | 4 |
| 37 | 0x3951a0 | 0x3951af | 4 |
| 38 | 0x3951b0 | 0x3951c7 | 6 |
| 39 | 0x3951c8 | 0x3951cb | 1 |
| 40 | 0x3951cc | 0x3951db | 4 |
| 41 | 0x3951dc | 0x3951eb | 4 |
| 42 | 0x3951ec | 0x395203 | 6 |
| 43 | 0x395204 | 0x395207 | 1 |
| 44 | 0x395208 | 0x395217 | 4 |
| 45 | 0x395218 | 0x395227 | 4 |
| 46 | 0x395228 | 0x39523f | 6 |
| 47 | 0x395240 | 0x395243 | 1 |
| 48 | 0x395244 | 0x395253 | 4 |
| 49 | 0x395254 | 0x395263 | 4 |
| 50 | 0x395264 | 0x39527b | 6 |
| 51 | 0x39527c | 0x39527f | 1 |
| 52 | 0x395280 | 0x395297 | 6 |
| 53 | 0x395298 | 0x39529b | 1 |
| 54 | 0x39529c | 0x3952b3 | 6 |
| 55 | 0x3952b4 | 0x3952b7 | 1 |
| 56 | 0x3952b8 | 0x3952cf | 6 |
| 57 | 0x3952d0 | 0x3952d3 | 1 |
| 58 | 0x3952d4 | 0x3952eb | 6 |
| 59 | 0x3952ec | 0x3952ef | 1 |
| 60 | 0x3952f0 | 0x395307 | 6 |
| 61 | 0x395308 | 0x39530b | 1 |
| 62 | 0x39530c | 0x395323 | 6 |
| 63 | 0x395324 | 0x395327 | 1 |
| 64 | 0x395328 | 0x39533f | 6 |
| 65 | 0x395340 | 0x395343 | 1 |
| 66 | 0x395344 | 0x39535b | 6 |
| 67 | 0x39535c | 0x39535f | 1 |
| 68 | 0x395360 | 0x395377 | 6 |
| 69 | 0x395378 | 0x39537b | 1 |
| 70 | 0x39537c | 0x395393 | 6 |
| 71 | 0x395394 | 0x395397 | 1 |
| 72 | 0x395398 | 0x3953af | 6 |
| 73 | 0x3953b0 | 0x3953b3 | 1 |
| 74 | 0x3953b4 | 0x3953c7 | 5 |
| 75 | 0x3953c8 | 0x3953df | 6 |
| 76 | 0x3953e0 | 0x3953f3 | 5 |
| 77 | 0x3953f4 | 0x3953fb | 2 |
| 78 | 0x3953fc | 0x395413 | 6 |
| 79 | 0x395414 | 0x395417 | 1 |
| 80 | 0x395418 | 0x39541b | 1 |
| 81 | 0x39541c | 0x395433 | 6 |
| 82 | 0x395434 | 0x395437 | 1 |
| 83 | 0x395438 | 0x39543b | 1 |
| 84 | 0x39543c | 0x395443 | 2 |
| 85 | 0x395444 | 0x39544b | 2 |
| 86 | 0x39544c | 0x395457 | 3 |
| 87 | 0x395458 | 0x395467 | 4 |
| 88 | 0x395468 | 0x395473 | 3 |
| 89 | 0x395474 | 0x395477 | 1 |
| 90 | 0x395478 | 0x39548f | 6 |
| 91 | 0x395490 | 0x395493 | 1 |
| 92 | 0x395494 | 0x395497 | 1 |
| 93 | 0x395498 | 0x39549b | 1 |
| 94 | 0x39549c | 0x3954a3 | 2 |
| 95 | 0x3954a4 | 0x3954ab | 2 |
| 96 | 0x3954ac | 0x3954bb | 4 |
| 97 | 0x3954bc | 0x3954c7 | 3 |
| 98 | 0x3954c8 | 0x3954cf | 2 |
| 99 | 0x3954d0 | 0x3954eb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 12 | 19 |
| 14 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 23 | 28 |
| 22 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 21 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 33 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 20 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 43 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 51 | 52 |
| 50 | 53 |
| 42 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 54 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 20 | 64 |
| 63 | 65 |
| 20 | 66 |
| 13 | 68 |
| 68 | 69 |
| 69 | 70 |
| 12 | 71 |
| 68 | 72 |
| 72 | 73 |
| 72 | 74 |
| 72 | 75 |
| 13 | 76 |
| 7 | 77 |
| 0 | 78 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d080, 8) |
| call_arg | callee: (ram, 0x32faa0, 8) |
| call_arg | callee: (ram, 0x327a10, 8) |
| call_arg | callee: (ram, 0x325a30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fa20, 8) |
| call_arg | callee: (ram, 0x322a00, 8) |
| call_arg | callee: (ram, 0x32d490, 8) |
| call_arg | callee: (ram, 0x327080, 8) |
| call_arg | callee: (ram, 0x3260c0, 8) |
| call_arg | callee: (ram, 0x324e40, 8) |
| call_arg | callee: (ram, 0x32c0f0, 8) |
| call_arg | callee: (ram, 0x326a00, 8) |
| call_arg | callee: (ram, 0x31b2e0, 8) |
| call_arg | callee: (ram, 0x331030, 8) |
| call_arg | callee: (ram, 0x328720, 8) |
| call_arg | callee: (ram, 0x31bf60, 8) |
| call_arg | callee: (ram, 0x322c90, 8) |
| call_arg | callee: (ram, 0x328980, 8) |
| call_arg | callee: (ram, 0x31cd60, 8) |
| call_arg | callee: (ram, 0x32c790, 8) |
| call_arg | callee: (ram, 0x3192c0, 8) |
| call_arg | callee: (ram, 0x32fe00, 8) |
| call_arg | callee: (ram, 0x325fb0, 8) |
| call_arg | callee: (ram, 0x32d570, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32bca0, 8) |
| call_arg | callee: (ram, 0x32d080, 8) |
| call_arg | callee: (ram, 0x327a10, 8) |
| call_arg | callee: (ram, 0x325a30, 8) |

## Call Graph

```mermaid
flowchart LR
    png_read_end["png_read_end"]
    png_read_png_caller["png_read_png"]
    png_read_png_caller --> png_read_end
    png_read_end_caller["png_read_end"]
    png_read_end_caller --> png_read_end
    png_chunk_unknown_handling_callee["png_chunk_unknown_handling"]
    png_read_end -->|"call"| png_chunk_unknown_handling_callee
    png_read_finish_IDAT_callee["png_read_finish_IDAT"]
    png_read_end -->|"call"| png_read_finish_IDAT_callee
    png_benign_error_callee["png_benign_error"]
    png_read_end -->|"call"| png_benign_error_callee
    png_handle_unknown_callee["png_handle_unknown"]
    png_read_end -->|"call"| png_handle_unknown_callee
    png_handle_sPLT_callee["png_handle_sPLT"]
    png_read_end -->|"call"| png_handle_sPLT_callee
    png_handle_oFFs_callee["png_handle_oFFs"]
    png_read_end -->|"call"| png_handle_oFFs_callee
    png_handle_zTXt_callee["png_handle_zTXt"]
    png_read_end -->|"call"| png_handle_zTXt_callee
    png_handle_bKGD_callee["png_handle_bKGD"]
    png_read_end -->|"call"| png_handle_bKGD_callee
    png_handle_pHYs_callee["png_handle_pHYs"]
    png_read_end -->|"call"| png_handle_pHYs_callee
    png_handle_hIST_callee["png_handle_hIST"]
    png_read_end -->|"call"| png_handle_hIST_callee
    png_handle_tEXt_callee["png_handle_tEXt"]
    png_read_end -->|"call"| png_handle_tEXt_callee
    png_handle_eXIf_callee["png_handle_eXIf"]
    png_read_end -->|"call"| png_handle_eXIf_callee
    png_handle_sBIT_callee["png_handle_sBIT"]
    png_read_end -->|"call"| png_handle_sBIT_callee
    png_handle_sCAL_callee["png_handle_sCAL"]
    png_read_end -->|"call"| png_handle_sCAL_callee
    png_handle_iCCP_callee["png_handle_iCCP"]
    png_read_end -->|"call"| png_handle_iCCP_callee
    png_handle_iTXt_callee["png_handle_iTXt"]
    png_read_end -->|"call"| png_handle_iTXt_callee
    png_handle_tIME_callee["png_handle_tIME"]
    png_read_end -->|"call"| png_handle_tIME_callee
    png_handle_tRNS_callee["png_handle_tRNS"]
    png_read_end -->|"call"| png_handle_tRNS_callee
    png_handle_PLTE_callee["png_handle_PLTE"]
    png_read_end -->|"call"| png_handle_PLTE_callee
    png_handle_pCAL_callee["png_handle_pCAL"]
    png_read_end -->|"call"| png_handle_pCAL_callee
    png_handle_gAMA_callee["png_handle_gAMA"]
    png_read_end -->|"call"| png_handle_gAMA_callee
    png_handle_sRGB_callee["png_handle_sRGB"]
    png_read_end -->|"call"| png_handle_sRGB_callee
    png_handle_cHRM_callee["png_handle_cHRM"]
    png_read_end -->|"call"| png_handle_cHRM_callee
    png_read_chunk_header_callee["png_read_chunk_header"]
    png_read_end -->|"call"| png_read_chunk_header_callee
    png_handle_IEND_callee["png_handle_IEND"]
    png_read_end -->|"call"| png_handle_IEND_callee
    png_chunk_unknown_handling_callee["png_chunk_unknown_handling"]
    png_read_end -->|"call"| png_chunk_unknown_handling_callee
    png_benign_error_callee["png_benign_error"]
    png_read_end -->|"call"| png_benign_error_callee
    png_handle_unknown_callee["png_handle_unknown"]
    png_read_end -->|"call"| png_handle_unknown_callee
    png_handle_IHDR_callee["png_handle_IHDR"]
    png_read_end -->|"call"| png_handle_IHDR_callee
    png_benign_error_callee["png_benign_error"]
    png_read_end -->|"call"| png_benign_error_callee
    png_crc_finish_callee["png_crc_finish"]
    png_read_end -->|"call"| png_crc_finish_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_png` | `—` | `0x395630` |
| `png_read_end` | `—` | `0x3298a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_chunk_unknown_handling` | `—` | `0x32d080` | `0x394f74` | No | Yes | png_chunk_unknown_handling |
| `png_read_finish_IDAT` | `—` | `0x32faa0` | `0x394f80` | No | Yes | png_read_finish_IDAT |
| `png_benign_error` | `—` | `0x327a10` | `0x394fac` | No | Yes | png_benign_error |
| `png_handle_unknown` | `—` | `0x325a30` | `0x394fe4` | No | Yes | png_handle_unknown |
| `png_handle_sPLT` | `—` | `0x31fa20` | `0x395074` | No | Yes | png_handle_sPLT |
| `png_handle_oFFs` | `—` | `0x322a00` | `0x3950e0` | No | Yes | png_handle_oFFs |
| `png_handle_zTXt` | `—` | `0x32d490` | `0x39513c` | No | Yes | png_handle_zTXt |
| `png_handle_bKGD` | `—` | `0x327080` | `0x395180` | No | Yes | png_handle_bKGD |
| `png_handle_pHYs` | `—` | `0x3260c0` | `0x3951bc` | No | Yes | png_handle_pHYs |
| `png_handle_hIST` | `—` | `0x324e40` | `0x3951f8` | No | Yes | png_handle_hIST |
| `png_handle_tEXt` | `—` | `0x32c0f0` | `0x395234` | No | Yes | png_handle_tEXt |
| `png_handle_eXIf` | `—` | `0x326a00` | `0x395270` | No | Yes | png_handle_eXIf |
| `png_handle_sBIT` | `—` | `0x31b2e0` | `0x39528c` | No | Yes | png_handle_sBIT |
| `png_handle_sCAL` | `—` | `0x331030` | `0x3952a8` | No | Yes | png_handle_sCAL |
| `png_handle_iCCP` | `—` | `0x328720` | `0x3952c4` | No | Yes | png_handle_iCCP |
| `png_handle_iTXt` | `—` | `0x31bf60` | `0x3952e0` | No | Yes | png_handle_iTXt |
| `png_handle_tIME` | `—` | `0x322c90` | `0x3952fc` | No | Yes | png_handle_tIME |
| `png_handle_tRNS` | `—` | `0x328980` | `0x395318` | No | Yes | png_handle_tRNS |
| `png_handle_PLTE` | `—` | `0x31cd60` | `0x395334` | No | Yes | png_handle_PLTE |
| `png_handle_pCAL` | `—` | `0x32c790` | `0x395350` | No | Yes | png_handle_pCAL |
| `png_handle_gAMA` | `—` | `0x3192c0` | `0x39536c` | No | Yes | png_handle_gAMA |
| `png_handle_sRGB` | `—` | `0x32fe00` | `0x395388` | No | Yes | png_handle_sRGB |
| `png_handle_cHRM` | `—` | `0x325fb0` | `0x3953a4` | No | Yes | png_handle_cHRM |
| `png_read_chunk_header` | `—` | `0x32d570` | `0x3953cc` | No | Yes | png_read_chunk_header |
| `png_handle_IEND` | `—` | `0x32bca0` | `0x395408` | No | Yes | png_handle_IEND |
| `png_chunk_unknown_handling` | `—` | `0x32d080` | `0x395424` | No | Yes | png_chunk_unknown_handling |
| `png_benign_error` | `—` | `0x327a10` | `0x395454` | No | Yes | png_benign_error |
| `png_handle_unknown` | `—` | `0x325a30` | `0x395468` | No | Yes | png_handle_unknown |
| `png_handle_IHDR` | `—` | `0x32e220` | `0x395484` | No | Yes | png_handle_IHDR |
| `png_benign_error` | `—` | `0x327a10` | `0x3954b8` | No | Yes | png_benign_error |
| `png_crc_finish` | `—` | `0x31b4f0` | `0x3954c4` | No | Yes | png_crc_finish |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d00` | — | — | DATA | No | Yes |
| `0x3298ac` | png_read_end | — | COMPUTED_CALL | Yes | Yes |
| `0x86a170` | — | — | INDIRECTION | No | Yes |
| `0x894e08` | — | — | DATA | No | Yes |
| `0x3957ec` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_read_end | — | WRITE | Yes | Yes |
