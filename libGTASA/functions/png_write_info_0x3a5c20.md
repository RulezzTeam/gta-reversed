# Function: `png_write_info`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a5c20` |
| **Signature** | `void png_write_info(png_structrp png_ptr, png_const_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 192 |
| **Body Range** | `0x3a5c20` .. `0x3a5f1f` |

## Function Metadata

**Comment:**

pngwrite.c:192
DWARF DIE: 187368
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a5c20
 * Signature: void png_write_info(png_structrp png_ptr, png_const_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_info_before_PLTE @ 0x3a5a10 | (global)
 * CALLEE: png_write_PLTE @ 0x329ad0 | (global)
 * CALLEE: png_write_tRNS @ 0x31e950 | (global)
 * CALLEE: png_write_bKGD @ 0x330840 | (global)
 * CALLEE: png_write_eXIf @ 0x32be60 | (global)
 * CALLEE: png_write_hIST @ 0x328280 | (global)
 * CALLEE: png_write_oFFs @ 0x322ac0 | (global)
 * CALLEE: png_write_pCAL @ 0x324120 | (global)
 * CALLEE: png_write_sCAL_s @ 0x31b0c0 | (global)
 * CALLEE: png_write_pHYs @ 0x328380 | (global)
 * CALLEE: png_write_tIME @ 0x331130 | (global)
 * CALLEE: png_write_sPLT @ 0x31b8f0 | (global)
 * CALLEE: png_write_zTXt @ 0x32eab0 | (global)
 * CALLEE: png_write_tEXt @ 0x330630 | (global)
 * CALLEE: png_write_iTXt @ 0x323ba0 | (global)
 * CALLEE: write_unknown_chunks @ 0x3a5b60 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: uint | uint
 * TYPE: typedef png_textp png_text * | typedef png_textp png_text
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* pngwrite.c:192
   DWARF DIE: 187368
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_info(png_structrp png_ptr,png_const_inforp info_ptr)

{
  undefined4 uVar1;
  int compression;
  uint uVar2;
  png_textp ppVar3;
  long lVar4;
  long lVar5;
  
                    /* Unresolved local var: int i@[???] */
  if ((png_ptr != (png_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    png_write_info_before_PLTE(png_ptr,info_ptr);
    uVar2 = info_ptr->valid;
    if ((uVar2 >> 3 & 1) == 0) {
      if (info_ptr->color_type == '\x03') {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"Valid palette required for paletted images");
      }
    }
    else {
      png_write_PLTE(png_ptr,info_ptr->palette,(uint)info_ptr->num_palette);
      uVar2 = info_ptr->valid;
    }
    if ((uVar2 >> 4 & 1) != 0) {
      if (((*(byte *)((long)&png_ptr->transformations + 2) >> 3 & 1) != 0) &&
         (info_ptr->color_type == '\x03')) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int jend@[???]
                       Unresolved local var: int j@[???] */
        uVar2 = (uint)info_ptr->num_trans;
        if (0xff < uVar2) {
          uVar2 = 0x100;
        }
        if (uVar2 != 0) {
          lVar5 = 0;
          do {
            info_ptr->trans_alpha[lVar5] = ~info_ptr->trans_alpha[lVar5];
            lVar5 = lVar5 + 1;
          } while (lVar5 < (long)(ulong)uVar2);
        }
      }
      png_write_tRNS(png_ptr,info_ptr->trans_alpha,&info_ptr->trans_color,(uint)info_ptr->num_trans,
                     (uint)info_ptr->color_type);
      uVar2 = info_ptr->valid;
    }
    if ((uVar2 >> 5 & 1) != 0) {
      png_write_bKGD(png_ptr,&info_ptr->background,(uint)info_ptr->color_type);
      uVar2 = info_ptr->valid;
    }
    if ((uVar2 >> 0x10 & 1) != 0) {
      png_write_eXIf(png_ptr,info_ptr->exif,info_ptr->num_exif);
      uVar2 = info_ptr->valid;
    }
    if ((uVar2 >> 6 & 1) != 0) {
      png_write_hIST(png_ptr,info_ptr->hist,(uint)info_ptr->num_palette);
      uVar2 = info_ptr->valid;
    }
    if ((uVar2 >> 8 & 1) != 0) {
      png_write_oFFs(png_ptr,info_ptr->x_offset,info_ptr->y_offset,(uint)info_ptr->offset_unit_type)
      ;
      uVar2 = info_ptr->valid;
    }
    if ((uVar2 >> 10 & 1) != 0) {
      png_write_pCAL(png_ptr,info_ptr->pcal_purpose,info_ptr->pcal_X0,info_ptr->pcal_X1,
                     (uint)info_ptr->pcal_type,(uint)info_ptr->pcal_nparams,info_ptr->pcal_units,
                     info_ptr->pcal_params);
      uVar2 = info_ptr->valid;
    }
    if ((uVar2 >> 0xe & 1) != 0) {
      png_write_sCAL_s(png_ptr,(uint)info_ptr->scal_unit,info_ptr->scal_s_width,
                       info_ptr->scal_s_height);
      uVar2 = info_ptr->valid;
    }
    if ((uVar2 >> 7 & 1) != 0) {
      png_write_pHYs(png_ptr,info_ptr->x_pixels_per_unit,info_ptr->y_pixels_per_unit,
                     (uint)info_ptr->phys_unit_type);
      uVar2 = info_ptr->valid;
    }
    if ((uVar2 >> 9 & 1) != 0) {
      png_write_tIME(png_ptr,&info_ptr->mod_time);
      uVar2 = info_ptr->valid;
      png_ptr->mode = png_ptr->mode | 0x200;
    }
    if (((uVar2 >> 0xd & 1) != 0) && (0 < info_ptr->splt_palettes_num)) {
      lVar4 = 0;
      lVar5 = 0;
      do {
        png_write_sPLT(png_ptr,(png_const_sPLT_tp)((long)&info_ptr->splt_palettes->name + lVar4));
        lVar5 = lVar5 + 1;
        lVar4 = lVar4 + 0x20;
      } while (lVar5 < info_ptr->splt_palettes_num);
    }
    if (0 < info_ptr->num_text) {
      lVar4 = 0;
      lVar5 = 0;
      do {
        ppVar3 = info_ptr->text;
        compression = *(int *)((long)&ppVar3->compression + lVar4);
        if (compression < 1) {
          if (compression == -1) {
            png_write_tEXt(png_ptr,*(png_const_charp *)((long)&ppVar3->key + lVar4),
                           *(png_const_charp *)((long)&ppVar3->text + lVar4),0);
            *(undefined4 *)((long)&info_ptr->text->compression + lVar4) = 0xfffffffd;
          }
          else if (compression == 0) {
            png_write_zTXt(png_ptr,*(png_const_charp *)((long)&ppVar3->key + lVar4),
                           *(png_const_charp *)((long)&ppVar3->text + lVar4),0);
            *(undefined4 *)((long)&info_ptr->text->compression + lVar4) = 0xfffffffe;
          }
        }
        else {
          png_write_iTXt(png_ptr,compression,*(png_const_charp *)((long)&ppVar3->key + lVar4),
                         *(png_const_charp *)((long)&ppVar3->lang + lVar4),
                         *(png_const_charp *)((long)&ppVar3->lang_key + lVar4),
                         *(png_const_charp *)((long)&ppVar3->text + lVar4));
          uVar1 = 0xfffffffd;
          if (*(int *)((long)&info_ptr->text->compression + lVar4) != -1) {
            uVar1 = 0xfffffffe;
          }
          *(undefined4 *)((long)&info_ptr->text->compression + lVar4) = uVar1;
        }
        lVar5 = lVar5 + 1;
        lVar4 = lVar4 + 0x38;
      } while (lVar5 < info_ptr->num_text);
    }
    write_unknown_chunks(png_ptr,info_ptr,2);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a5c3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a5c3c` | **CBRANCH** | `` | `(ram, 0x3a5c90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a5c40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a5c40` | **CBRANCH** | `` | `(ram, 0x3a5c90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a5c4c` | **CALL** | `` | `(ram, 0x3a5a10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x3a5c50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x3a5c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3a5c54` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x3a5c54` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x3a5c54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x3a5c54` | **CBRANCH** | `` | `(ram, 0x3a5ca4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3a5c58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x3a5c58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3a5c5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 14 | `0x3a5c60` | **CBRANCH** | `` | `(ram, 0x3a5f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a5c68` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100004a2, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x3a5c68` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 17 | `0x3a5c68` | **INT_NOTEQUAL** | `(unique, 0x100004a1, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x3a5c68` | **CBRANCH** | `` | `(ram, 0x3a5d28, 1), (unique, 0x100004a1, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3a5c68` | **MULTIEQUAL** | `(unique, 0x100004a2, 4)` | `(unique, 0x48f00, 4), (unique, 0x100004a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3a5c70` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000490, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x3a5c70` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x3a5c70` | **INT_NOTEQUAL** | `(unique, 0x1000048f, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x3a5c70` | **CBRANCH** | `` | `(ram, 0x3a5d58, 1), (unique, 0x1000048f, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3a5c70` | **MULTIEQUAL** | `(unique, 0x10000490, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000499, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3a5c78` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000476, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x3a5c78` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 27 | `0x3a5c78` | **INT_NOTEQUAL** | `(unique, 0x10000475, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x3a5c78` | **CBRANCH** | `` | `(ram, 0x3a5d88, 1), (unique, 0x10000475, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3a5c78` | **MULTIEQUAL** | `(unique, 0x10000476, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000483, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3a5c80` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000454, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x3a5c80` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 32 | `0x3a5c80` | **INT_NOTEQUAL** | `(unique, 0x10000453, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x3a5c80` | **CBRANCH** | `` | `(ram, 0x3a5dc8, 1), (unique, 0x10000453, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3a5c80` | **MULTIEQUAL** | `(unique, 0x10000454, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000465, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3a5c88` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000420, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x3a5c88` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x3a5c88` | **INT_NOTEQUAL** | `(unique, 0x10000416, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x3a5c88` | **CBRANCH** | `` | `(ram, 0x3a5e00, 1), (unique, 0x10000416, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3a5c88` | **MULTIEQUAL** | `(unique, 0x10000420, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000043f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3a5ca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x3a5ca4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x3a5ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3a5ca8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x3a5ca8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3a5cb0` | **CALL** | `` | `(ram, 0x329ad0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 46 | `0x3a5cb0` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x3a5cb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x3a5cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3a5cb8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100004a7, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x3a5cb8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 51 | `0x3a5cb8` | **INT_NOTEQUAL** | `(unique, 0x100004ab, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x3a5cb8` | **CBRANCH** | `` | `(ram, 0x3a5c68, 1), (unique, 0x100004ab, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3a5cb8` | **MULTIEQUAL** | `(unique, 0x100004a7, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3a5cbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x3a5cbc` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3a5cbc` | **INT_ADD** | `(unique, 0x100004ba, 8)` | `(unique, 0x100004b2, 8), (const, 0x2, 8)` | Integer addition |
| 57 | `0x3a5cbc` | **CAST** | `(unique, 0x100004b2, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 58 | `0x3a5cbc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ba, 8)` | Type cast without changing bit representation |
| 59 | `0x3a5cc0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ca, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x3a5cc0` | **CBRANCH** | `` | `(ram, 0x3a5d08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3a5cc0` | **INT_RIGHT** | `(unique, 0x100000c9, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x3a5cc0` | **INT_AND** | `(unique, 0x100000ca, 1)` | `(unique, 0x100000c9, 1), (const, 0x1, 1)` | Bitwise AND |
| 63 | `0x3a5cc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x3a5cc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3a5cc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 66 | `0x3a5ccc` | **CBRANCH** | `` | `(ram, 0x3a5d08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3a5cd0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x3a5cd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3a5cd8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 70 | `0x3a5cd8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 71 | `0x3a5cdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3a5cdc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x3a5cdc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3a5cdc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 75 | `0x3a5ce4` | **INT_NOTEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x3a5ce4` | **CBRANCH** | `` | `(ram, 0x3a5d08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3a5ce8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x3a5cec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x3a5cec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3a5cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3a5cf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3a5cf0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x3a5cf4` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a300, 1)` | Bitwise NOT (one's complement) |
| 84 | `0x3a5cf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3a5cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 86 | `0x3a5cfc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 87 | `0x3a5d04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100004c2, 8)` | Signed integer less-than (<) |
| 88 | `0x3a5d04` | **CBRANCH** | `` | `(ram, 0x3a5cec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3a5d04` | **CAST** | `(unique, 0x100004c2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 90 | `0x3a5d08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x3a5d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3a5d0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 93 | `0x3a5d0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3a5d10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x3a5d10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3a5d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3a5d1c` | **CALL** | `` | `(ram, 0x31e950, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 98 | `0x3a5d1c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 99 | `0x3a5d1c` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x3a5d20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x3a5d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3a5d28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x3a5d28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3a5d2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3a5d34` | **CALL** | `` | `(ram, 0x330840, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 106 | `0x3a5d34` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x3a5d38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x3a5d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3a5d3c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000499, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x3a5d3c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 111 | `0x3a5d3c` | **INT_NOTEQUAL** | `(unique, 0x1000049d, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x3a5d3c` | **CBRANCH** | `` | `(ram, 0x3a5c70, 1), (unique, 0x1000049d, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3a5d3c` | **MULTIEQUAL** | `(unique, 0x10000499, 4)` | `(unique, 0x48f00, 4), (unique, 0x100004a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3a5d40` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x3a5d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3a5d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x3a5d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3a5d4c` | **CALL** | `` | `(ram, 0x32be60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 119 | `0x3a5d50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x3a5d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3a5d58` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x3a5d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3a5d5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 124 | `0x3a5d5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3a5d64` | **CALL** | `` | `(ram, 0x328280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 126 | `0x3a5d64` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 127 | `0x3a5d68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x3a5d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3a5d6c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000483, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x3a5d6c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 131 | `0x3a5d6c` | **INT_NOTEQUAL** | `(unique, 0x10000487, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 132 | `0x3a5d6c` | **CBRANCH** | `` | `(ram, 0x3a5c78, 1), (unique, 0x10000487, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3a5d6c` | **MULTIEQUAL** | `(unique, 0x10000483, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3a5d70` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 135 | `0x3a5d70` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 136 | `0x3a5d70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3a5d70` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3a5d74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x3a5d74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3a5d7c` | **CALL** | `` | `(ram, 0x322ac0, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 141 | `0x3a5d7c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 142 | `0x3a5d80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x3a5d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3a5d88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x3a5d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3a5d8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x3a5d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3a5d90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x3a5d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3a5d94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x3a5d94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3a5d98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 153 | `0x3a5d98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x129, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3a5d9c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 155 | `0x3a5d9c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 156 | `0x3a5d9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3a5d9c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3a5da4` | **CALL** | `` | `(ram, 0x324120, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 159 | `0x3a5da4` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x3a5da4` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x3a5da8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x3a5da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3a5dac` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000465, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 164 | `0x3a5dac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 165 | `0x3a5dac` | **INT_NOTEQUAL** | `(unique, 0x10000469, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 166 | `0x3a5dac` | **CBRANCH** | `` | `(ram, 0x3a5c80, 1), (unique, 0x10000469, 1)` | Conditional branch based on boolean condition |
| 167 | `0x3a5dac` | **MULTIEQUAL** | `(unique, 0x10000465, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000476, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3a5db0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x3a5db0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3a5db4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 171 | `0x3a5db4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 172 | `0x3a5db4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3a5db4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3a5dbc` | **CALL** | `` | `(ram, 0x31b0c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 175 | `0x3a5dbc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 176 | `0x3a5dc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x3a5dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3a5dc8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 179 | `0x3a5dc8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 180 | `0x3a5dc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3a5dc8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3a5dcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x3a5dcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3a5dd4` | **CALL** | `` | `(ram, 0x328380, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 185 | `0x3a5dd4` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x3a5dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x3a5dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3a5ddc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000043f, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 189 | `0x3a5ddc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 190 | `0x3a5ddc` | **INT_NOTEQUAL** | `(unique, 0x10000443, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x3a5ddc` | **CBRANCH** | `` | `(ram, 0x3a5c88, 1), (unique, 0x10000443, 1)` | Conditional branch based on boolean condition |
| 192 | `0x3a5ddc` | **MULTIEQUAL** | `(unique, 0x1000043f, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000454, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3a5de0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3a5de8` | **CALL** | `` | `(ram, 0x331130, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 195 | `0x3a5dec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x3a5dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3a5df0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x3a5df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3a5df4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x200, 4)` | Bitwise OR |
| 200 | `0x3a5df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 201 | `0x3a5df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3a5e00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x3a5e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3a5e08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 205 | `0x3a5e08` | **CBRANCH** | `` | `(ram, 0x3a5e38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3a5e0c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 207 | `0x3a5e10` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 208 | `0x3a5e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x3a5e14` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3a5e14` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3a5e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3a5e1c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3a5e1c` | **INT_ADD** | `(unique, 0x100004d2, 8)` | `(unique, 0x100004ca, 8), (register, 0x40a8, 8)` | Integer addition |
| 214 | `0x3a5e1c` | **CAST** | `(unique, 0x100004ca, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 215 | `0x3a5e1c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004d2, 8)` | Type cast without changing bit representation |
| 216 | `0x3a5e20` | **CALL** | `` | `(ram, 0x31b8f0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 217 | `0x3a5e24` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x3a5e24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 219 | `0x3a5e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3a5e28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 221 | `0x3a5e2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Integer addition |
| 222 | `0x3a5e34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 223 | `0x3a5e34` | **CBRANCH** | `` | `(ram, 0x3a5e14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 224 | `0x3a5e38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x3a5e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3a5e40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 227 | `0x3a5e40` | **CBRANCH** | `` | `(ram, 0x3a5ef0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 228 | `0x3a5e44` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 229 | `0x3a5e48` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 230 | `0x3a5e4c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 231 | `0x3a5e54` | **BRANCH** | `` | `(ram, 0x3a5ea4, 1)` | Unconditional jump to target address |
| 232 | `0x3a5e58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 233 | `0x3a5e5c` | **CBRANCH** | `` | `(ram, 0x3a5e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x3a5e60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 235 | `0x3a5e60` | **CBRANCH** | `` | `(ram, 0x3a5edc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 236 | `0x3a5e68` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 237 | `0x3a5e68` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 238 | `0x3a5e68` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3a5e68` | **INT_ADD** | `(unique, 0x10000522, 8)` | `(unique, 0x1000051a, 8), (register, 0x40a8, 8)` | Integer addition |
| 240 | `0x3a5e68` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3a5e68` | **INT_ADD** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (register, 0x40a8, 8)` | Integer addition |
| 242 | `0x3a5e68` | **CAST** | `(unique, 0x1000051a, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 243 | `0x3a5e68` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000522, 8)` | Type cast without changing bit representation |
| 244 | `0x3a5e68` | **CAST** | `(unique, 0x1000052a, 8)` | `(unique, 0x100002ce, 8)` | Type cast without changing bit representation |
| 245 | `0x3a5e68` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000532, 8)` | Type cast without changing bit representation |
| 246 | `0x3a5e74` | **CALL** | `` | `(ram, 0x32eab0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 247 | `0x3a5e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x3a5e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3a5e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 250 | `0x3a5e7c` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3a5e7c` | **INT_ADD** | `(unique, 0x10000542, 8)` | `(unique, 0x1000053a, 8), (register, 0x40a8, 8)` | Integer addition |
| 252 | `0x3a5e7c` | **CAST** | `(unique, 0x1000053a, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 253 | `0x3a5e7c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000542, 8)` | Type cast without changing bit representation |
| 254 | `0x3a5e80` | **BRANCH** | `` | `(ram, 0x3a5edc, 1)` | Unconditional jump to target address |
| 255 | `0x3a5e88` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 256 | `0x3a5e88` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 257 | `0x3a5e88` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3a5e88` | **INT_ADD** | `(unique, 0x100004f2, 8)` | `(unique, 0x100004ea, 8), (register, 0x40a8, 8)` | Integer addition |
| 259 | `0x3a5e88` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3a5e88` | **INT_ADD** | `(unique, 0x10000502, 8)` | `(unique, 0x100004fa, 8), (register, 0x40a8, 8)` | Integer addition |
| 261 | `0x3a5e88` | **CAST** | `(unique, 0x100004ea, 8)` | `(unique, 0x1000030e, 8)` | Type cast without changing bit representation |
| 262 | `0x3a5e88` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100004f2, 8)` | Type cast without changing bit representation |
| 263 | `0x3a5e88` | **CAST** | `(unique, 0x100004fa, 8)` | `(unique, 0x10000326, 8)` | Type cast without changing bit representation |
| 264 | `0x3a5e88` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000502, 8)` | Type cast without changing bit representation |
| 265 | `0x3a5e94` | **CALL** | `` | `(ram, 0x330630, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 266 | `0x3a5e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x3a5e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3a5e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffd, 4)` | Store value to memory address |
| 269 | `0x3a5e9c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3a5e9c` | **INT_ADD** | `(unique, 0x10000512, 8)` | `(unique, 0x1000050a, 8), (register, 0x40a8, 8)` | Integer addition |
| 271 | `0x3a5e9c` | **CAST** | `(unique, 0x1000050a, 8)` | `(unique, 0x1000033e, 8)` | Type cast without changing bit representation |
| 272 | `0x3a5e9c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000512, 8)` | Type cast without changing bit representation |
| 273 | `0x3a5ea0` | **BRANCH** | `` | `(ram, 0x3a5edc, 1)` | Unconditional jump to target address |
| 274 | `0x3a5ea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x3a5ea4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3a5ea4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3a5ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3a5ea8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 279 | `0x3a5ea8` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3a5ea8` | **INT_ADD** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004da, 8), (register, 0x40a8, 8)` | Integer addition |
| 281 | `0x3a5ea8` | **CAST** | `(unique, 0x100004da, 8)` | `(unique, 0x10000356, 8)` | Type cast without changing bit representation |
| 282 | `0x3a5ea8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004e2, 8)` | Type cast without changing bit representation |
| 283 | `0x3a5eb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 284 | `0x3a5eb0` | **CBRANCH** | `` | `(ram, 0x3a5e58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3a5eb8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 286 | `0x3a5eb8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 287 | `0x3a5eb8` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3a5eb8` | **INT_ADD** | `(unique, 0x10000552, 8)` | `(unique, 0x1000054a, 8), (register, 0x40a8, 8)` | Integer addition |
| 289 | `0x3a5eb8` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3a5eb8` | **INT_ADD** | `(unique, 0x10000562, 8)` | `(unique, 0x1000055a, 8), (register, 0x40a8, 8)` | Integer addition |
| 291 | `0x3a5eb8` | **CAST** | `(unique, 0x1000054a, 8)` | `(unique, 0x1000038e, 8)` | Type cast without changing bit representation |
| 292 | `0x3a5eb8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000552, 8)` | Type cast without changing bit representation |
| 293 | `0x3a5eb8` | **CAST** | `(unique, 0x1000055a, 8)` | `(unique, 0x100003a6, 8)` | Type cast without changing bit representation |
| 294 | `0x3a5eb8` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000562, 8)` | Type cast without changing bit representation |
| 295 | `0x3a5ebc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 296 | `0x3a5ebc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 297 | `0x3a5ebc` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3a5ebc` | **INT_ADD** | `(unique, 0x10000572, 8)` | `(unique, 0x1000056a, 8), (register, 0x40a8, 8)` | Integer addition |
| 299 | `0x3a5ebc` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3a5ebc` | **INT_ADD** | `(unique, 0x10000582, 8)` | `(unique, 0x1000057a, 8), (register, 0x40a8, 8)` | Integer addition |
| 301 | `0x3a5ebc` | **CAST** | `(unique, 0x1000056a, 8)` | `(unique, 0x100003be, 8)` | Type cast without changing bit representation |
| 302 | `0x3a5ebc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000572, 8)` | Type cast without changing bit representation |
| 303 | `0x3a5ebc` | **CAST** | `(unique, 0x1000057a, 8)` | `(unique, 0x100003d6, 8)` | Type cast without changing bit representation |
| 304 | `0x3a5ebc` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000582, 8)` | Type cast without changing bit representation |
| 305 | `0x3a5ec4` | **CALL** | `` | `(ram, 0x323ba0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (uni...` | Direct function call |
| 306 | `0x3a5ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x3a5ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3a5ecc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 309 | `0x3a5ecc` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3a5ecc` | **INT_ADD** | `(unique, 0x10000592, 8)` | `(unique, 0x1000058a, 8), (register, 0x40a8, 8)` | Integer addition |
| 311 | `0x3a5ecc` | **CAST** | `(unique, 0x1000058a, 8)` | `(unique, 0x100003ee, 8)` | Type cast without changing bit representation |
| 312 | `0x3a5ecc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000592, 8)` | Type cast without changing bit representation |
| 313 | `0x3a5ed0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 314 | `0x3a5ed4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 315 | `0x3a5ed4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 316 | `0x3a5ed4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100004ae, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3a5ed4` | **COPY** | `(unique, 0x100004ae, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 318 | `0x3a5ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x34700, 4)` | Store value to memory address |
| 319 | `0x3a5ed8` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3a5ed8` | **INT_ADD** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000059a, 8), (register, 0x40a8, 8)` | Integer addition |
| 321 | `0x3a5ed8` | **CAST** | `(unique, 0x1000059a, 8)` | `(unique, 0x100003fe, 8)` | Type cast without changing bit representation |
| 322 | `0x3a5ed8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005a2, 8)` | Type cast without changing bit representation |
| 323 | `0x3a5edc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x3a5edc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 325 | `0x3a5edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3a5ee0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 327 | `0x3a5ee4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Integer addition |
| 328 | `0x3a5eec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 329 | `0x3a5eec` | **CBRANCH** | `` | `(ram, 0x3a5ea4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 330 | `0x3a5f0c` | **CALL** | `` | `(ram, 0x3a5b60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 331 | `0x3a5f0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 332 | `0x3a5f1c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000e6, 8)` | Direct function call |
| 333 | `0x3a5f1c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 334 | `0x3a5f1c` | **COPY** | `(unique, 0x100000e6, 8)` | `(const, 0x817eba, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NEGATE | Bitwise NOT (one's complement) |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 605 | 1212 | 607 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 405 | 3006 | 2601 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 431 | 3034 | 2603 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 451 | 3054 | 2603 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 482 | 3070 | 2588 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 504 | 3086 | 2582 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 520 | 3098 | 2578 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 536 | 3110 | 2574 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 557 | 3118 | 2561 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 672 | 3126 | 2454 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 701 | 3130 | 2429 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 42 | 3130 | 3088 |
| uVar2 | (unique, 0x10000420, 4) | ? | — | 108 | 3006 | 2898 |
| uVar2 | (unique, 0x1000043f, 4) | ? | — | 433 | 3034 | 2601 |
| uVar2 | (unique, 0x10000454, 4) | ? | — | 98 | 3054 | 2956 |
| uVar2 | (unique, 0x10000465, 4) | ? | — | 484 | 3070 | 2586 |
| uVar2 | (unique, 0x10000476, 4) | ? | — | 88 | 3086 | 2998 |
| uVar2 | (unique, 0x10000483, 4) | ? | — | 522 | 3098 | 2576 |
| uVar2 | (unique, 0x10000490, 4) | ? | — | 78 | 3110 | 3032 |
| uVar2 | (unique, 0x10000499, 4) | ? | — | 559 | 3118 | 2559 |
| uVar2 | (unique, 0x100004a2, 4) | ? | — | 68 | 3126 | 3058 |
| uVar2 | (unique, 0x100004a7, 4) | ? | — | 703 | 3130 | 2427 |
| uVar2 | (register, 0x4040, 4) | ? | — | 592 | 2240 | 1648 |
| uVar2 | (register, 0x4048, 4) | ? | — | 1212 | 2300 | 1088 |
| ppVar3 | (register, 0x4040, 8) | ? | — | 139 | 2986 | 2847 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 209 | 1130 | 921 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 202 | 1130 | 928 |
| uVar1 | (unique, 0x100004ae, 4) | ? | — | 1130 | 3136 | 2006 |
| compression | (unique, 0x49a00, 4) | ? | — | 144 | 279 | 135 |
| png_ptr | (register, 0x4000, 8) | ? | — | 33 | 2940 | 2907 |
| info_ptr | (register, 0x4008, 8) | ? | — | 35 | 2993 | 2958 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 376 | 2435 | 2059 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 223 | 2433 | 2210 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 376 | 2944 | 2568 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 349 | 2435 | 2086 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 223 | 2992 | 2769 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 129 | 2433 | 2304 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 638 | 2320 | 1682 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 369 | 2439 | 2070 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 216 | 2437 | 2221 |
| lVar5 | (register, 0x4048, 8) | ? | — | 624 | 2320 | 1696 |
| lVar5 | (register, 0x4048, 8) | ? | — | 618 | 2320 | 1702 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 369 | 2439 | 2070 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 350 | 2439 | 2089 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 216 | 2437 | 2221 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 130 | 2437 | 2307 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x3a5cdc | INT_ZEXT@0x3a5cdc, INT_NOTEQUAL@0x3a5ce4 |
| uVar2 | (unique, 0x10000420, 4) | 0x3a5c88 | INT_RIGHT@0x3a5c88 |
| uVar2 | (unique, 0x1000043f, 4) | 0x3a5ddc | INT_RIGHT@0x3a5ddc, MULTIEQUAL@0x3a5c88 |
| uVar2 | (unique, 0x10000454, 4) | 0x3a5c80 | INT_RIGHT@0x3a5c80, MULTIEQUAL@0x3a5ddc |
| uVar2 | (unique, 0x10000465, 4) | 0x3a5dac | INT_RIGHT@0x3a5dac, MULTIEQUAL@0x3a5c80 |
| uVar2 | (unique, 0x10000476, 4) | 0x3a5c78 | INT_RIGHT@0x3a5c78, MULTIEQUAL@0x3a5dac |
| uVar2 | (unique, 0x10000483, 4) | 0x3a5d6c | INT_RIGHT@0x3a5d6c, MULTIEQUAL@0x3a5c78 |
| uVar2 | (unique, 0x10000490, 4) | 0x3a5c70 | INT_RIGHT@0x3a5c70, MULTIEQUAL@0x3a5d6c |
| uVar2 | (unique, 0x10000499, 4) | 0x3a5d3c | INT_RIGHT@0x3a5d3c, MULTIEQUAL@0x3a5c70 |
| uVar2 | (unique, 0x100004a2, 4) | 0x3a5c68 | INT_RIGHT@0x3a5c68, MULTIEQUAL@0x3a5d3c |
| uVar2 | (unique, 0x100004a7, 4) | 0x3a5cb8 | INT_RIGHT@0x3a5cb8, MULTIEQUAL@0x3a5c68 |
| uVar1 | (unique, 0x34700, 4) | 0x3a5ed4 | STORE@0x3a5ed8 |
| lVar4 | (register, 0x40a8, 8) | 0x3a5e14 | INT_ADD@0x3a5e1c, INT_ADD@0x3a5e2c |
| lVar4 | (register, 0x40a8, 8) | 0x3a5ea4 | INT_ADD@0x3a5ea8, INT_ADD@0x3a5e88, INT_ADD@0x3a5e88, INT_ADD@0x3a5e9c, INT_ADD@0x3a5e6... |
| lVar5 | (register, 0x4048, 8) | 0x3a5cec | PTRADD@0x3a5cf0, PTRADD@0x3a5cf8, INT_ADD@0x3a5cfc |
| lVar5 | (register, 0x40b0, 8) | 0x3a5e14 | INT_ADD@0x3a5e28 |
| lVar5 | (register, 0x40b0, 8) | 0x3a5ea4 | INT_ADD@0x3a5ee0 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 207

## Decompiler AST

Nodes: 719 | Edges: 718

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a5c20 | — |
| block_1 | BlockNode | B1 | 0x3a5c40 | — |
| block_2 | BlockNode | B2 | 0x3a5c44 | — |
| block_3 | BlockNode | B3 | 0x3a5ca4 | — |
| block_4 | BlockNode | B4 | 0x3a5c58 | — |
| block_5 | BlockNode | B5 | 0x3a5f10 | — |
| block_6 | BlockNode | B6 | 0x3a5cb8 | — |
| block_7 | BlockNode | B7 | 0x3a5cbc | — |
| block_8 | BlockNode | B8 | 0x3a5cc4 | — |
| block_9 | BlockNode | B9 | 0x3a5cd0 | — |
| block_10 | BlockNode | B10 | 0x3a5cdc | — |
| block_11 | BlockNode | B11 | 0x3a5cdc | — |
| block_12 | BlockNode | B12 | 0x3a5ce8 | — |
| block_13 | BlockNode | B13 | 0x3a5cec | — |
| block_14 | BlockNode | B14 | 0x3a5d08 | — |
| block_15 | BlockNode | B15 | 0x3a5c68 | — |
| block_16 | BlockNode | B16 | 0x3a5d28 | — |
| block_17 | BlockNode | B17 | 0x3a5d3c | — |
| block_18 | BlockNode | B18 | 0x3a5d40 | — |
| block_19 | BlockNode | B19 | 0x3a5c70 | — |
| block_20 | BlockNode | B20 | 0x3a5d58 | — |
| block_21 | BlockNode | B21 | 0x3a5d6c | — |
| block_22 | BlockNode | B22 | 0x3a5d70 | — |
| block_23 | BlockNode | B23 | 0x3a5c78 | — |
| block_24 | BlockNode | B24 | 0x3a5d88 | — |
| block_25 | BlockNode | B25 | 0x3a5dac | — |
| block_26 | BlockNode | B26 | 0x3a5db0 | — |
| block_27 | BlockNode | B27 | 0x3a5c80 | — |
| block_28 | BlockNode | B28 | 0x3a5dc8 | — |
| block_29 | BlockNode | B29 | 0x3a5ddc | — |
| block_30 | BlockNode | B30 | 0x3a5de0 | — |
| block_31 | BlockNode | B31 | 0x3a5c88 | — |
| block_32 | BlockNode | B32 | 0x3a5e00 | — |
| block_33 | BlockNode | B33 | 0x3a5e0c | — |
| block_34 | BlockNode | B34 | 0x3a5e14 | — |
| block_35 | BlockNode | B35 | 0x3a5e38 | — |
| block_36 | BlockNode | B36 | 0x3a5e44 | — |
| block_37 | BlockNode | B37 | 0x3a5ea4 | — |
| block_38 | BlockNode | B38 | 0x3a5e58 | — |
| block_39 | BlockNode | B39 | 0x3a5e84 | — |
| block_40 | BlockNode | B40 | 0x3a5e60 | — |
| block_41 | BlockNode | B41 | 0x3a5e64 | — |
| block_42 | BlockNode | B42 | 0x3a5eb4 | — |
| block_43 | BlockNode | B43 | 0x3a5ed4 | — |
| block_44 | BlockNode | B44 | 0x3a5ed4 | — |
| block_45 | BlockNode | B45 | 0x3a5edc | — |
| block_46 | BlockNode | B46 | 0x3a5ef0 | — |
| block_47 | BlockNode | B47 | 0x3a5c90 | — |
| stmt_0 | StmtNode | assignment | 0x3a5c3c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a5c3c | 1 |
| expr_3 | ExprNode | None (ram, 0x3a5c90, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a5c40 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a5c40 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a5c90, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3a5c4c | 4 |
| expr_9 | ExprNode | None (ram, 0x3a5a10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3a5c50 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a5c50 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a5c54 | 7 |
| expr_15 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a5c54 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a5c54 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3a5c54 | 10 |
| expr_21 | ExprNode | None (ram, 0x3a5ca4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3a5c58 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a5c58 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a5c5c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x3a5c60 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a5f10, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a5c68 | 15 |
| expr_31 | ExprNode | (unique, 0x30900, 4) (unique, 0x100004a2, 4), (const, 0x5, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a5c68 | 16 |
| expr_33 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a5c68 | 17 |
| expr_35 | ExprNode | (unique, 0x100004a1, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3a5c68 | 18 |
| expr_37 | ExprNode | None (ram, 0x3a5d28, 1), (unique, 0x100004a1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a5c68 | 19 |
| expr_39 | ExprNode | (unique, 0x100004a2, 4) (unique, 0x48f00, 4), (unique, 0x100004a7, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a5c70 | 20 |
| expr_41 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000490, 4), (const, 0x6, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a5c70 | 21 |
| expr_43 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a5c70 | 22 |
| expr_45 | ExprNode | (unique, 0x1000048f, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3a5c70 | 23 |
| expr_47 | ExprNode | None (ram, 0x3a5d58, 1), (unique, 0x1000048f, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a5c70 | 24 |
| expr_49 | ExprNode | (unique, 0x10000490, 4) (unique, 0x48f00, 4), (unique, 0x10000499, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a5c78 | 25 |
| expr_51 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000476, 4), (const, 0xa, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a5c78 | 26 |
| expr_53 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a5c78 | 27 |
| expr_55 | ExprNode | (unique, 0x10000475, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3a5c78 | 28 |
| expr_57 | ExprNode | None (ram, 0x3a5d88, 1), (unique, 0x10000475, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a5c78 | 29 |
| expr_59 | ExprNode | (unique, 0x10000476, 4) (unique, 0x48f00, 4), (unique, 0x10000483, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a5c80 | 30 |
| expr_61 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000454, 4), (const, 0x7, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a5c80 | 31 |
| expr_63 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a5c80 | 32 |
| expr_65 | ExprNode | (unique, 0x10000453, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3a5c80 | 33 |
| expr_67 | ExprNode | None (ram, 0x3a5dc8, 1), (unique, 0x10000453, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a5c80 | 34 |
| expr_69 | ExprNode | (unique, 0x10000454, 4) (unique, 0x48f00, 4), (unique, 0x10000465, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a5c88 | 35 |
| expr_71 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000420, 4), (const, 0xd, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a5c88 | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a5c88 | 37 |
| expr_75 | ExprNode | (unique, 0x10000416, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3a5c88 | 38 |
| expr_77 | ExprNode | None (ram, 0x3a5e00, 1), (unique, 0x10000416, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a5c88 | 39 |
| expr_79 | ExprNode | (unique, 0x10000420, 4) (unique, 0x48f00, 4), (unique, 0x1000043f, 4) | — | — |
| stmt_80 | StmtNode | return | 0x3a5ca0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3a5ca4 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a5ca4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3a5ca8 | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a5ca8 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3a5cb0 | 45 |
| expr_91 | ExprNode | None (ram, 0x329ad0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_92 | StmtNode | assignment | 0x3a5cb0 | 46 |
| expr_93 | ExprNode | (register, 0x4010, 4) (unique, 0x4a500, 2) | — | — |
| stmt_94 | StmtNode | load | 0x3a5cb4 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a5cb4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a5cb8 | 49 |
| expr_99 | ExprNode | (unique, 0x30900, 4) (unique, 0x100004a7, 4), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a5cb8 | 50 |
| expr_101 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a5cb8 | 51 |
| expr_103 | ExprNode | (unique, 0x100004ab, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3a5cb8 | 52 |
| expr_105 | ExprNode | None (ram, 0x3a5c68, 1), (unique, 0x100004ab, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a5cb8 | 53 |
| expr_107 | ExprNode | (unique, 0x100004a7, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | load | 0x3a5cbc | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a5cbc | 55 |
| expr_111 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a5cbc | 56 |
| expr_113 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x100004b2, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a5cbc | 57 |
| expr_115 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x10000116, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a5cbc | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004ba, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a5cc0 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ca, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3a5cc0 | 60 |
| expr_121 | ExprNode | None (ram, 0x3a5d08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a5cc0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a5cc0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x100000c9, 1), (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | load | 0x3a5cc4 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a5cc4 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a5cc8 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x3a5ccc | 66 |
| expr_133 | ExprNode | None (ram, 0x3a5d08, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x3a5cd0 | 67 |
| expr_135 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a5cd0 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x22, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a5cd8 | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (const, 0xff, 4), (register, 0x4040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a5cd8 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x3a5cdc | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a5cdc | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a5cdc | 73 |
| expr_147 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a5cdc | 74 |
| expr_149 | ExprNode | (register, 0x4048, 4) (const, 0x100, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a5ce4 | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3a5ce4 | 76 |
| expr_153 | ExprNode | None (ram, 0x3a5d08, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a5ce8 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3a5cec | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a5cec | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a5cec | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xb8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a5cf0 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_164 | StmtNode | load | 0x3a5cf0 | 82 |
| expr_165 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a5cf4 | 83 |
| expr_167 | ExprNode | (unique, 0x56300, 1) (unique, 0x4a300, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a5cf8 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | store | 0x3a5cf8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x56300, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a5cfc | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a5d04 | 87 |
| expr_175 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100004c2, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x3a5d04 | 88 |
| expr_177 | ExprNode | None (ram, 0x3a5cec, 1), (unique, 0x2400, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a5d04 | 89 |
| expr_179 | ExprNode | (unique, 0x100004c2, 8) (register, 0x4040, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3a5d08 | 90 |
| expr_181 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a5d08 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xb8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3a5d0c | 92 |
| expr_185 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a5d0c | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x22, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3a5d10 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a5d10 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a5d14 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_194 | StmtNode | call | 0x3a5d1c | 97 |
| expr_195 | ExprNode | None (ram, 0x31e950, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_196 | StmtNode | assignment | 0x3a5d1c | 98 |
| expr_197 | ExprNode | (register, 0x4018, 4) (unique, 0x4a500, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a5d1c | 99 |
| expr_199 | ExprNode | (register, 0x4020, 4) (unique, 0x4a100, 1) | — | — |
| stmt_200 | StmtNode | load | 0x3a5d20 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a5d20 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x3a5d28 | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a5d28 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a5d2c | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xca, 8) | — | — |
| stmt_210 | StmtNode | call | 0x3a5d34 | 105 |
| expr_211 | ExprNode | None (ram, 0x330840, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_212 | StmtNode | assignment | 0x3a5d34 | 106 |
| expr_213 | ExprNode | (register, 0x4010, 4) (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | load | 0x3a5d38 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a5d38 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a5d3c | 109 |
| expr_219 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000499, 4), (const, 0x10, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a5d3c | 110 |
| expr_221 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a5d3c | 111 |
| expr_223 | ExprNode | (unique, 0x1000049d, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3a5d3c | 112 |
| expr_225 | ExprNode | None (ram, 0x3a5c70, 1), (unique, 0x1000049d, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a5d3c | 113 |
| expr_227 | ExprNode | (unique, 0x10000499, 4) (unique, 0x48f00, 4), (unique, 0x100004a2, 4) | — | — |
| stmt_228 | StmtNode | load | 0x3a5d40 | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a5d40 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x3a5d44 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a5d44 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xec, 8) | — | — |
| stmt_236 | StmtNode | call | 0x3a5d4c | 118 |
| expr_237 | ExprNode | None (ram, 0x32be60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_238 | StmtNode | load | 0x3a5d50 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a5d50 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3a5d58 | 121 |
| expr_243 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a5d58 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x100, 8) | — | — |
| stmt_246 | StmtNode | load | 0x3a5d5c | 123 |
| expr_247 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a5d5c | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | call | 0x3a5d64 | 125 |
| expr_251 | ExprNode | None (ram, 0x328280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_252 | StmtNode | assignment | 0x3a5d64 | 126 |
| expr_253 | ExprNode | (register, 0x4010, 4) (unique, 0x4a500, 2) | — | — |
| stmt_254 | StmtNode | load | 0x3a5d68 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a5d68 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a5d6c | 129 |
| expr_259 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000483, 4), (const, 0x8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a5d6c | 130 |
| expr_261 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a5d6c | 131 |
| expr_263 | ExprNode | (unique, 0x10000487, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x3a5d6c | 132 |
| expr_265 | ExprNode | None (ram, 0x3a5c78, 1), (unique, 0x10000487, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a5d6c | 133 |
| expr_267 | ExprNode | (unique, 0x10000483, 4) (unique, 0x48f00, 4), (unique, 0x10000490, 4) | — | — |
| stmt_268 | StmtNode | load | 0x3a5d70 | 134 |
| expr_269 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_270 | StmtNode | load | 0x3a5d70 | 135 |
| expr_271 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a5d70 | 136 |
| expr_273 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0xd4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a5d70 | 137 |
| expr_275 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0xd8, 8) | — | — |
| stmt_276 | StmtNode | load | 0x3a5d74 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a5d74 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xdc, 8) | — | — |
| stmt_280 | StmtNode | call | 0x3a5d7c | 140 |
| expr_281 | ExprNode | None (ram, 0x322ac0, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (unique... | — | — |
| stmt_282 | StmtNode | assignment | 0x3a5d7c | 141 |
| expr_283 | ExprNode | (register, 0x4018, 4) (unique, 0x4a100, 1) | — | — |
| stmt_284 | StmtNode | load | 0x3a5d80 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a5d80 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3a5d88 | 144 |
| expr_289 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a5d88 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x108, 8) | — | — |
| stmt_292 | StmtNode | load | 0x3a5d8c | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a5d8c | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x110, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3a5d90 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a5d90 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x114, 8) | — | — |
| stmt_300 | StmtNode | load | 0x3a5d94 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a5d94 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x128, 8) | — | — |
| stmt_304 | StmtNode | load | 0x3a5d98 | 152 |
| expr_305 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a5d98 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x129, 8) | — | — |
| stmt_308 | StmtNode | load | 0x3a5d9c | 154 |
| expr_309 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_310 | StmtNode | load | 0x3a5d9c | 155 |
| expr_311 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a5d9c | 156 |
| expr_313 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x118, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a5d9c | 157 |
| expr_315 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x120, 8) | — | — |
| stmt_316 | StmtNode | call | 0x3a5da4 | 158 |
| expr_317 | ExprNode | None (ram, 0x324120, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_318 | StmtNode | assignment | 0x3a5da4 | 159 |
| expr_319 | ExprNode | (register, 0x4020, 4) (unique, 0x4a100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a5da4 | 160 |
| expr_321 | ExprNode | (register, 0x4028, 4) (unique, 0x4a100, 1) | — | — |
| stmt_322 | StmtNode | load | 0x3a5da8 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a5da8 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a5dac | 163 |
| expr_327 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000465, 4), (const, 0xe, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a5dac | 164 |
| expr_329 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a5dac | 165 |
| expr_331 | ExprNode | (unique, 0x10000469, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x3a5dac | 166 |
| expr_333 | ExprNode | None (ram, 0x3a5c80, 1), (unique, 0x10000469, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a5dac | 167 |
| expr_335 | ExprNode | (unique, 0x10000465, 4) (unique, 0x48f00, 4), (unique, 0x10000476, 4) | — | — |
| stmt_336 | StmtNode | load | 0x3a5db0 | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a5db0 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x14c, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3a5db4 | 170 |
| expr_341 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_342 | StmtNode | load | 0x3a5db4 | 171 |
| expr_343 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3a5db4 | 172 |
| expr_345 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x150, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a5db4 | 173 |
| expr_347 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x158, 8) | — | — |
| stmt_348 | StmtNode | call | 0x3a5dbc | 174 |
| expr_349 | ExprNode | None (ram, 0x31b0c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_350 | StmtNode | assignment | 0x3a5dbc | 175 |
| expr_351 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_352 | StmtNode | load | 0x3a5dc0 | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a5dc0 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | load | 0x3a5dc8 | 178 |
| expr_357 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_358 | StmtNode | load | 0x3a5dc8 | 179 |
| expr_359 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a5dc8 | 180 |
| expr_361 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0xe0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a5dc8 | 181 |
| expr_363 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0xe4, 8) | — | — |
| stmt_364 | StmtNode | load | 0x3a5dcc | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a5dcc | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xe8, 8) | — | — |
| stmt_368 | StmtNode | call | 0x3a5dd4 | 184 |
| expr_369 | ExprNode | None (ram, 0x328380, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (unique... | — | — |
| stmt_370 | StmtNode | assignment | 0x3a5dd4 | 185 |
| expr_371 | ExprNode | (register, 0x4018, 4) (unique, 0x4a100, 1) | — | — |
| stmt_372 | StmtNode | load | 0x3a5dd8 | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3a5dd8 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a5ddc | 188 |
| expr_377 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000043f, 4), (const, 0x9, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a5ddc | 189 |
| expr_379 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a5ddc | 190 |
| expr_381 | ExprNode | (unique, 0x10000443, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x3a5ddc | 191 |
| expr_383 | ExprNode | None (ram, 0x3a5c88, 1), (unique, 0x10000443, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3a5ddc | 192 |
| expr_385 | ExprNode | (unique, 0x1000043f, 4) (unique, 0x48f00, 4), (unique, 0x10000454, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a5de0 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xa8, 8) | — | — |
| stmt_388 | StmtNode | call | 0x3a5de8 | 194 |
| expr_389 | ExprNode | None (ram, 0x331130, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | load | 0x3a5dec | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3a5dec | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_394 | StmtNode | load | 0x3a5df0 | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a5df0 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a5df4 | 199 |
| expr_399 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x200, 4) | — | — |
| stmt_400 | StmtNode | store | 0x3a5df8 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a5df8 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3a5e00 | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a5e00 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x148, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a5e08 | 204 |
| expr_409 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x3a5e08 | 205 |
| expr_411 | ExprNode | None (ram, 0x3a5e38, 1), (unique, 0x2400, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a5e0c | 206 |
| expr_413 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a5e10 | 207 |
| expr_415 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | load | 0x3a5e14 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a5e14 | 209 |
| expr_419 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3a5e14 | 210 |
| expr_421 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3a5e14 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x140, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a5e1c | 212 |
| expr_425 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a5e1c | 213 |
| expr_427 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x100004ca, 8), (register, 0x40a8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a5e1c | 214 |
| expr_429 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a5e1c | 215 |
| expr_431 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004d2, 8) | — | — |
| stmt_432 | StmtNode | call | 0x3a5e20 | 216 |
| expr_433 | ExprNode | None (ram, 0x31b8f0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_434 | StmtNode | load | 0x3a5e24 | 217 |
| expr_435 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3a5e24 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3a5e24 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x148, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3a5e28 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3a5e2c | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3a5e34 | 222 |
| expr_445 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x3a5e34 | 223 |
| expr_447 | ExprNode | None (ram, 0x3a5e14, 1), (unique, 0x2400, 1) | — | — |
| stmt_448 | StmtNode | load | 0x3a5e38 | 224 |
| expr_449 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3a5e38 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a5c3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a5c3c | if ((unique, 0x31600, 1)) goto (ram, 0x3a5c90, 1) |  | (ram, 0x3a5c90, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a5c40 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a5c40 | if ((unique, 0x31600, 1)) goto (ram, 0x3a5c90, 1) |  | (ram, 0x3a5c90, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a5c4c | (ram, 0x3a5a10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3a5a10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x3a5c50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x3a5c50 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3a5c54 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 8 | 0x3a5c54 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 9 | 0x3a5c54 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3a5c54 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a5ca4, 1) |  | (ram, 0x3a5ca4, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x3a5c58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x3a5c58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 13 | 0x3a5c5c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 14 | 0x3a5c60 | if ((register, 0x108, 1)) goto (ram, 0x3a5f10, 1) |  | (ram, 0x3a5f10, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3a5c68 | (unique, 0x30900, 4) = int_right((unique, 0x100004a2, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x100004a2, 4), (const, 0x5, 4) | inferred |
| 16 | 0x3a5c68 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 17 | 0x3a5c68 | (unique, 0x100004a1, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100004a1, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3a5c68 | if ((unique, 0x100004a1, 1)) goto (ram, 0x3a5d28, 1) |  | (ram, 0x3a5d28, 1), (unique, 0x100004a1, 1) | inferred |
| 19 | 0x3a5c68 | (unique, 0x100004a2, 4) = phi((unique, 0x48f00, 4), (unique, 0x100004a7, 4)) | (unique, 0x100004a2, 4) | (unique, 0x48f00, 4), (unique, 0x100004a7, 4) | inferred |
| 20 | 0x3a5c70 | (unique, 0x30900, 4) = int_right((unique, 0x10000490, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x10000490, 4), (const, 0x6, 4) | inferred |
| 21 | 0x3a5c70 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 22 | 0x3a5c70 | (unique, 0x1000048f, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000048f, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3a5c70 | if ((unique, 0x1000048f, 1)) goto (ram, 0x3a5d58, 1) |  | (ram, 0x3a5d58, 1), (unique, 0x1000048f, 1) | inferred |
| 24 | 0x3a5c70 | (unique, 0x10000490, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000499, 4)) | (unique, 0x10000490, 4) | (unique, 0x48f00, 4), (unique, 0x10000499, 4) | inferred |
| 25 | 0x3a5c78 | (unique, 0x30900, 4) = int_right((unique, 0x10000476, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x10000476, 4), (const, 0xa, 4) | inferred |
| 26 | 0x3a5c78 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 27 | 0x3a5c78 | (unique, 0x10000475, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000475, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x3a5c78 | if ((unique, 0x10000475, 1)) goto (ram, 0x3a5d88, 1) |  | (ram, 0x3a5d88, 1), (unique, 0x10000475, 1) | inferred |
| 29 | 0x3a5c78 | (unique, 0x10000476, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000483, 4)) | (unique, 0x10000476, 4) | (unique, 0x48f00, 4), (unique, 0x10000483, 4) | inferred |
| 30 | 0x3a5c80 | (unique, 0x30900, 4) = int_right((unique, 0x10000454, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (unique, 0x10000454, 4), (const, 0x7, 4) | inferred |
| 31 | 0x3a5c80 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 32 | 0x3a5c80 | (unique, 0x10000453, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000453, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x3a5c80 | if ((unique, 0x10000453, 1)) goto (ram, 0x3a5dc8, 1) |  | (ram, 0x3a5dc8, 1), (unique, 0x10000453, 1) | inferred |
| 34 | 0x3a5c80 | (unique, 0x10000454, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000465, 4)) | (unique, 0x10000454, 4) | (unique, 0x48f00, 4), (unique, 0x10000465, 4) | inferred |
| 35 | 0x3a5c88 | (unique, 0x30900, 4) = int_right((unique, 0x10000420, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x10000420, 4), (const, 0xd, 4) | inferred |
| 36 | 0x3a5c88 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 37 | 0x3a5c88 | (unique, 0x10000416, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000416, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x3a5c88 | if ((unique, 0x10000416, 1)) goto (ram, 0x3a5e00, 1) |  | (ram, 0x3a5e00, 1), (unique, 0x10000416, 1) | inferred |
| 39 | 0x3a5c88 | (unique, 0x10000420, 4) = phi((unique, 0x48f00, 4), (unique, 0x1000043f, 4)) | (unique, 0x10000420, 4) | (unique, 0x48f00, 4), (unique, 0x1000043f, 4) | inferred |
| 40 | 0x3a5ca0 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x3a5ca4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x3a5ca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 43 | 0x3a5ca8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x3a5ca8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 45 | 0x3a5cb0 | (ram, 0x329ad0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x329ad0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 46 | 0x3a5cb0 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 47 | 0x3a5cb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x3a5cb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 49 | 0x3a5cb8 | (unique, 0x30900, 4) = int_right((unique, 0x100004a7, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x100004a7, 4), (const, 0x4, 4) | inferred |
| 50 | 0x3a5cb8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 51 | 0x3a5cb8 | (unique, 0x100004ab, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100004ab, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x3a5cb8 | if ((unique, 0x100004ab, 1)) goto (ram, 0x3a5c68, 1) |  | (ram, 0x3a5c68, 1), (unique, 0x100004ab, 1) | inferred |
| 53 | 0x3a5cb8 | (unique, 0x100004a7, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100004a7, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 54 | 0x3a5cbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x3a5cbc | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 56 | 0x3a5cbc | (unique, 0x100004ba, 8) = (unique, 0x100004b2, 8) + (const, 0x2, 8) | (unique, 0x100004ba, 8) | (unique, 0x100004b2, 8), (const, 0x2, 8) | exact |
| 57 | 0x3a5cbc | (unique, 0x100004b2, 8) = cast((unique, 0x10000116, 8)) | (unique, 0x100004b2, 8) | (unique, 0x10000116, 8) | inferred |
| 58 | 0x3a5cbc | (unique, 0xbc00, 8) = cast((unique, 0x100004ba, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ba, 8) | inferred |
| 59 | 0x3a5cc0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ca, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ca, 1), (const, 0x0, 1) | inferred |
| 60 | 0x3a5cc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a5d08, 1) |  | (ram, 0x3a5d08, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x3a5cc0 | (unique, 0x100000c9, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000c9, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 62 | 0x3a5cc0 | (unique, 0x100000ca, 1) = int_and((unique, 0x100000c9, 1), (const, 0x1, 1)) | (unique, 0x100000ca, 1) | (unique, 0x100000c9, 1), (const, 0x1, 1) | inferred |
| 63 | 0x3a5cc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x3a5cc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 65 | 0x3a5cc8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 66 | 0x3a5ccc | if ((register, 0x108, 1)) goto (ram, 0x3a5d08, 1) |  | (ram, 0x3a5d08, 1), (register, 0x108, 1) | inferred |
| 67 | 0x3a5cd0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x3a5cd0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x22, 8) | inferred |
| 69 | 0x3a5cd8 | (register, 0x105, 1) = int_less((const, 0xff, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (const, 0xff, 4), (register, 0x4040, 4) | inferred |
| 70 | 0x3a5cd8 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 71 | 0x3a5cdc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 72 | 0x3a5cdc | (register, 0x4040, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 73 | 0x3a5cdc | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 74 | 0x3a5cdc | (register, 0x4048, 4) = copy((const, 0x100, 4)) | (register, 0x4048, 4) | (const, 0x100, 4) | inferred |
| 75 | 0x3a5ce4 | (unique, 0x2400, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x2400, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 76 | 0x3a5ce4 | if ((unique, 0x2400, 1)) goto (ram, 0x3a5d08, 1) |  | (ram, 0x3a5d08, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x3a5ce8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x3a5cec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x3a5cec | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x3a5cec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xb8, 8) | inferred |
| 81 | 0x3a5cf0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 82 | 0x3a5cf0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x3a5cf4 | (unique, 0x56300, 1) = int_negate((unique, 0x4a300, 1)) | (unique, 0x56300, 1) | (unique, 0x4a300, 1) | inferred |
| 84 | 0x3a5cf8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 85 | 0x3a5cf8 | *((unique, 0xe300, 8)) = (unique, 0x56300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x56300, 1) | exact |
| 86 | 0x3a5cfc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 87 | 0x3a5d04 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100004c2, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100004c2, 8) | inferred |
| 88 | 0x3a5d04 | if ((unique, 0x2400, 1)) goto (ram, 0x3a5cec, 1) |  | (ram, 0x3a5cec, 1), (unique, 0x2400, 1) | inferred |
| 89 | 0x3a5d04 | (unique, 0x100004c2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004c2, 8) | (register, 0x4040, 8) | inferred |
| 90 | 0x3a5d08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x3a5d08 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xb8, 8) | inferred |
| 92 | 0x3a5d0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 93 | 0x3a5d0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x22, 8) | inferred |
| 94 | 0x3a5d10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x3a5d10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 96 | 0x3a5d14 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 97 | 0x3a5d1c | (ram, 0x31e950, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x31e950, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 98 | 0x3a5d1c | (register, 0x4018, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4018, 4) | (unique, 0x4a500, 2) | inferred |
| 99 | 0x3a5d1c | (register, 0x4020, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 4) | (unique, 0x4a100, 1) | inferred |
| 100 | 0x3a5d20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x3a5d20 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 102 | 0x3a5d28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x3a5d28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 104 | 0x3a5d2c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xca, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xca, 8) | inferred |
| 105 | 0x3a5d34 | (ram, 0x330840, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) |  | (ram, 0x330840, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 106 | 0x3a5d34 | (register, 0x4010, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 4) | (unique, 0x4a100, 1) | inferred |
| 107 | 0x3a5d38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x3a5d38 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 109 | 0x3a5d3c | (unique, 0x30900, 4) = int_right((unique, 0x10000499, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (unique, 0x10000499, 4), (const, 0x10, 4) | inferred |
| 110 | 0x3a5d3c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 111 | 0x3a5d3c | (unique, 0x1000049d, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000049d, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x3a5d3c | if ((unique, 0x1000049d, 1)) goto (ram, 0x3a5c70, 1) |  | (ram, 0x3a5c70, 1), (unique, 0x1000049d, 1) | inferred |
| 113 | 0x3a5d3c | (unique, 0x10000499, 4) = phi((unique, 0x48f00, 4), (unique, 0x100004a2, 4)) | (unique, 0x10000499, 4) | (unique, 0x48f00, 4), (unique, 0x100004a2, 4) | inferred |
| 114 | 0x3a5d40 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x3a5d40 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf0, 8) | inferred |
| 116 | 0x3a5d44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x3a5d44 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xec, 8) | inferred |
| 118 | 0x3a5d4c | (ram, 0x32be60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32be60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 119 | 0x3a5d50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x3a5d50 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 121 | 0x3a5d58 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x3a5d58 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x100, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x100, 8) | inferred |
| 123 | 0x3a5d5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 124 | 0x3a5d5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 125 | 0x3a5d64 | (ram, 0x328280, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x328280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 126 | 0x3a5d64 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 127 | 0x3a5d68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x3a5d68 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 129 | 0x3a5d6c | (unique, 0x30900, 4) = int_right((unique, 0x10000483, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x10000483, 4), (const, 0x8, 4) | inferred |
| 130 | 0x3a5d6c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 131 | 0x3a5d6c | (unique, 0x10000487, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000487, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 132 | 0x3a5d6c | if ((unique, 0x10000487, 1)) goto (ram, 0x3a5c78, 1) |  | (ram, 0x3a5c78, 1), (unique, 0x10000487, 1) | inferred |
| 133 | 0x3a5d6c | (unique, 0x10000483, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000490, 4)) | (unique, 0x10000483, 4) | (unique, 0x48f00, 4), (unique, 0x10000490, 4) | inferred |
| 134 | 0x3a5d70 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 135 | 0x3a5d70 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 136 | 0x3a5d70 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0xd4, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0xd4, 8) | inferred |
| 137 | 0x3a5d70 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0xd8, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0xd8, 8) | inferred |
| 138 | 0x3a5d74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x3a5d74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xdc, 8) | inferred |
| 140 | 0x3a5d7c | (ram, 0x322ac0, 8)((register, 0x4000, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x4018, 4)) |  | (ram, 0x322ac0, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (u... | inferred |
| 141 | 0x3a5d7c | (register, 0x4018, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 4) | (unique, 0x4a100, 1) | inferred |
| 142 | 0x3a5d80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x3a5d80 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 144 | 0x3a5d88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x3a5d88 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x108, 8) | inferred |
| 146 | 0x3a5d8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x3a5d8c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x110, 8) | inferred |
| 148 | 0x3a5d90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x3a5d90 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x114, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x114, 8) | inferred |
| 150 | 0x3a5d94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x3a5d94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x128, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x128, 8) | inferred |
| 152 | 0x3a5d98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 153 | 0x3a5d98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x129, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x129, 8) | inferred |
| 154 | 0x3a5d9c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 155 | 0x3a5d9c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 156 | 0x3a5d9c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x118, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x118, 8) | inferred |
| 157 | 0x3a5d9c | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x120, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x120, 8) | inferred |
| 158 | 0x3a5da4 | (ram, 0x324120, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4020, 4), (register, 0x4028, 4), (unique, 0x48400, 8), (unique, 0x48700, 8)) |  | (ram, 0x324120, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 159 | 0x3a5da4 | (register, 0x4020, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 4) | (unique, 0x4a100, 1) | inferred |
| 160 | 0x3a5da4 | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 161 | 0x3a5da8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x3a5da8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 163 | 0x3a5dac | (unique, 0x30900, 4) = int_right((unique, 0x10000465, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x10000465, 4), (const, 0xe, 4) | inferred |
| 164 | 0x3a5dac | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 165 | 0x3a5dac | (unique, 0x10000469, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000469, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 166 | 0x3a5dac | if ((unique, 0x10000469, 1)) goto (ram, 0x3a5c80, 1) |  | (ram, 0x3a5c80, 1), (unique, 0x10000469, 1) | inferred |
| 167 | 0x3a5dac | (unique, 0x10000465, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000476, 4)) | (unique, 0x10000465, 4) | (unique, 0x48f00, 4), (unique, 0x10000476, 4) | inferred |
| 168 | 0x3a5db0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x3a5db0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14c, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x14c, 8) | inferred |
| 170 | 0x3a5db4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 171 | 0x3a5db4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 172 | 0x3a5db4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x150, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x150, 8) | inferred |
| 173 | 0x3a5db4 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x158, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x158, 8) | inferred |
| 174 | 0x3a5dbc | (ram, 0x31b0c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x48400, 8), (unique, 0x48700, 8)) |  | (ram, 0x31b0c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 175 | 0x3a5dbc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 176 | 0x3a5dc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x3a5dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 178 | 0x3a5dc8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 179 | 0x3a5dc8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 180 | 0x3a5dc8 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0xe0, 8) | inferred |
| 181 | 0x3a5dc8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe4, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0xe4, 8) | inferred |
| 182 | 0x3a5dcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x3a5dcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xe8, 8) | inferred |
| 184 | 0x3a5dd4 | (ram, 0x328380, 8)((register, 0x4000, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x4018, 4)) |  | (ram, 0x328380, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (u... | inferred |
| 185 | 0x3a5dd4 | (register, 0x4018, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 4) | (unique, 0x4a100, 1) | inferred |
| 186 | 0x3a5dd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x3a5dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 188 | 0x3a5ddc | (unique, 0x30900, 4) = int_right((unique, 0x1000043f, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x1000043f, 4), (const, 0x9, 4) | inferred |
| 189 | 0x3a5ddc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 190 | 0x3a5ddc | (unique, 0x10000443, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000443, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 191 | 0x3a5ddc | if ((unique, 0x10000443, 1)) goto (ram, 0x3a5c88, 1) |  | (ram, 0x3a5c88, 1), (unique, 0x10000443, 1) | inferred |
| 192 | 0x3a5ddc | (unique, 0x1000043f, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000454, 4)) | (unique, 0x1000043f, 4) | (unique, 0x48f00, 4), (unique, 0x10000454, 4) | inferred |
| 193 | 0x3a5de0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xa8, 8) | inferred |
| 194 | 0x3a5de8 | (ram, 0x331130, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x331130, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 195 | 0x3a5dec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x3a5dec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 197 | 0x3a5df0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x3a5df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 199 | 0x3a5df4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x200, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x200, 4) | inferred |
| 200 | 0x3a5df8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 201 | 0x3a5df8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 202 | 0x3a5e00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x3a5e00 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x148, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x148, 8) | inferred |
| 204 | 0x3a5e08 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 205 | 0x3a5e08 | if ((unique, 0x2400, 1)) goto (ram, 0x3a5e38, 1) |  | (ram, 0x3a5e38, 1), (unique, 0x2400, 1) | inferred |
| 206 | 0x3a5e0c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 207 | 0x3a5e10 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 208 | 0x3a5e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x3a5e14 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 210 | 0x3a5e14 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 211 | 0x3a5e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x140, 8) | inferred |
| 212 | 0x3a5e1c | (unique, 0x1000027e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 213 | 0x3a5e1c | (unique, 0x100004d2, 8) = (unique, 0x100004ca, 8) + (register, 0x40a8, 8) | (unique, 0x100004d2, 8) | (unique, 0x100004ca, 8), (register, 0x40a8, 8) | exact |
| 214 | 0x3a5e1c | (unique, 0x100004ca, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0x100004ca, 8) | (unique, 0x1000027e, 8) | inferred |
| 215 | 0x3a5e1c | (unique, 0x24100, 8) = cast((unique, 0x100004d2, 8)) | (unique, 0x24100, 8) | (unique, 0x100004d2, 8) | inferred |
| 216 | 0x3a5e20 | (ram, 0x31b8f0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x31b8f0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 217 | 0x3a5e24 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x3a5e24 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 219 | 0x3a5e24 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x148, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x148, 8) | inferred |
| 220 | 0x3a5e28 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 221 | 0x3a5e2c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | exact |
| 222 | 0x3a5e34 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 223 | 0x3a5e34 | if ((unique, 0x2400, 1)) goto (ram, 0x3a5e14, 1) |  | (ram, 0x3a5e14, 1), (unique, 0x2400, 1) | inferred |
| 224 | 0x3a5e38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x3a5e38 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 226 | 0x3a5e40 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 227 | 0x3a5e40 | if ((unique, 0x2400, 1)) goto (ram, 0x3a5ef0, 1) |  | (ram, 0x3a5ef0, 1), (unique, 0x2400, 1) | inferred |
| 228 | 0x3a5e44 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 229 | 0x3a5e48 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 230 | 0x3a5e4c | (register, 0x40b8, 4) = copy((const, 0xfffffffd, 4)) | (register, 0x40b8, 4) | (const, 0xfffffffd, 4) | inferred |
| 231 | 0x3a5e54 | branch((ram, 0x3a5ea4, 1)) |  | (ram, 0x3a5ea4, 1) | inferred |
| 232 | 0x3a5e58 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 233 | 0x3a5e5c | if ((register, 0x108, 1)) goto (ram, 0x3a5e84, 1) |  | (ram, 0x3a5e84, 1), (register, 0x108, 1) | inferred |
| 234 | 0x3a5e60 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 235 | 0x3a5e60 | if ((unique, 0x31300, 1)) goto (ram, 0x3a5edc, 1) |  | (ram, 0x3a5edc, 1), (unique, 0x31300, 1) | inferred |
| 236 | 0x3a5e68 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 237 | 0x3a5e68 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 238 | 0x3a5e68 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100002b6, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 239 | 0x3a5e68 | (unique, 0x10000522, 8) = (unique, 0x1000051a, 8) + (register, 0x40a8, 8) | (unique, 0x10000522, 8) | (unique, 0x1000051a, 8), (register, 0x40a8, 8) | exact |
| 240 | 0x3a5e68 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100002ce, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 241 | 0x3a5e68 | (unique, 0x10000532, 8) = (unique, 0x1000052a, 8) + (register, 0x40a8, 8) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (register, 0x40a8, 8) | exact |
| 242 | 0x3a5e68 | (unique, 0x1000051a, 8) = cast((unique, 0x100002b6, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100002b6, 8) | inferred |
| 243 | 0x3a5e68 | (unique, 0xef00, 8) = cast((unique, 0x10000522, 8)) | (unique, 0xef00, 8) | (unique, 0x10000522, 8) | inferred |
| 244 | 0x3a5e68 | (unique, 0x1000052a, 8) = cast((unique, 0x100002ce, 8)) | (unique, 0x1000052a, 8) | (unique, 0x100002ce, 8) | inferred |
| 245 | 0x3a5e68 | (unique, 0x48500, 8) = cast((unique, 0x10000532, 8)) | (unique, 0x48500, 8) | (unique, 0x10000532, 8) | inferred |
| 246 | 0x3a5e74 | (ram, 0x32eab0, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (const, 0x0, 4)) |  | (ram, 0x32eab0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 247 | 0x3a5e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x3a5e78 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 249 | 0x3a5e7c | *((unique, 0xe300, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffe, 4) | exact |
| 250 | 0x3a5e7c | (unique, 0x100002e6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 251 | 0x3a5e7c | (unique, 0x10000542, 8) = (unique, 0x1000053a, 8) + (register, 0x40a8, 8) | (unique, 0x10000542, 8) | (unique, 0x1000053a, 8), (register, 0x40a8, 8) | exact |
| 252 | 0x3a5e7c | (unique, 0x1000053a, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0x1000053a, 8) | (unique, 0x100002e6, 8) | inferred |
| 253 | 0x3a5e7c | (unique, 0xe300, 8) = cast((unique, 0x10000542, 8)) | (unique, 0xe300, 8) | (unique, 0x10000542, 8) | inferred |
| 254 | 0x3a5e80 | branch((ram, 0x3a5edc, 1)) |  | (ram, 0x3a5edc, 1) | inferred |
| 255 | 0x3a5e88 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 256 | 0x3a5e88 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 257 | 0x3a5e88 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000030e, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 258 | 0x3a5e88 | (unique, 0x100004f2, 8) = (unique, 0x100004ea, 8) + (register, 0x40a8, 8) | (unique, 0x100004f2, 8) | (unique, 0x100004ea, 8), (register, 0x40a8, 8) | exact |
| 259 | 0x3a5e88 | (unique, 0x10000326, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000326, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 260 | 0x3a5e88 | (unique, 0x10000502, 8) = (unique, 0x100004fa, 8) + (register, 0x40a8, 8) | (unique, 0x10000502, 8) | (unique, 0x100004fa, 8), (register, 0x40a8, 8) | exact |
| 261 | 0x3a5e88 | (unique, 0x100004ea, 8) = cast((unique, 0x1000030e, 8)) | (unique, 0x100004ea, 8) | (unique, 0x1000030e, 8) | inferred |
| 262 | 0x3a5e88 | (unique, 0xef00, 8) = cast((unique, 0x100004f2, 8)) | (unique, 0xef00, 8) | (unique, 0x100004f2, 8) | inferred |
| 263 | 0x3a5e88 | (unique, 0x100004fa, 8) = cast((unique, 0x10000326, 8)) | (unique, 0x100004fa, 8) | (unique, 0x10000326, 8) | inferred |
| 264 | 0x3a5e88 | (unique, 0x48500, 8) = cast((unique, 0x10000502, 8)) | (unique, 0x48500, 8) | (unique, 0x10000502, 8) | inferred |
| 265 | 0x3a5e94 | (ram, 0x330630, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (const, 0x0, 8)) |  | (ram, 0x330630, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 266 | 0x3a5e98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x3a5e98 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 268 | 0x3a5e9c | *((unique, 0xe300, 8)) = (const, 0xfffffffd, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffd, 4) | exact |
| 269 | 0x3a5e9c | (unique, 0x1000033e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 270 | 0x3a5e9c | (unique, 0x10000512, 8) = (unique, 0x1000050a, 8) + (register, 0x40a8, 8) | (unique, 0x10000512, 8) | (unique, 0x1000050a, 8), (register, 0x40a8, 8) | exact |
| 271 | 0x3a5e9c | (unique, 0x1000050a, 8) = cast((unique, 0x1000033e, 8)) | (unique, 0x1000050a, 8) | (unique, 0x1000033e, 8) | inferred |
| 272 | 0x3a5e9c | (unique, 0xe300, 8) = cast((unique, 0x10000512, 8)) | (unique, 0xe300, 8) | (unique, 0x10000512, 8) | inferred |
| 273 | 0x3a5ea0 | branch((ram, 0x3a5edc, 1)) |  | (ram, 0x3a5edc, 1) | inferred |
| 274 | 0x3a5ea4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x3a5ea4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 276 | 0x3a5ea4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 277 | 0x3a5ea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 278 | 0x3a5ea8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 279 | 0x3a5ea8 | (unique, 0x10000356, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 280 | 0x3a5ea8 | (unique, 0x100004e2, 8) = (unique, 0x100004da, 8) + (register, 0x40a8, 8) | (unique, 0x100004e2, 8) | (unique, 0x100004da, 8), (register, 0x40a8, 8) | exact |
| 281 | 0x3a5ea8 | (unique, 0x100004da, 8) = cast((unique, 0x10000356, 8)) | (unique, 0x100004da, 8) | (unique, 0x10000356, 8) | inferred |
| 282 | 0x3a5ea8 | (unique, 0xe300, 8) = cast((unique, 0x100004e2, 8)) | (unique, 0xe300, 8) | (unique, 0x100004e2, 8) | inferred |
| 283 | 0x3a5eb0 | (unique, 0x2400, 1) = int_sless((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 284 | 0x3a5eb0 | if ((unique, 0x2400, 1)) goto (ram, 0x3a5e58, 1) |  | (ram, 0x3a5e58, 1), (unique, 0x2400, 1) | inferred |
| 285 | 0x3a5eb8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 286 | 0x3a5eb8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 287 | 0x3a5eb8 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000038e, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 288 | 0x3a5eb8 | (unique, 0x10000552, 8) = (unique, 0x1000054a, 8) + (register, 0x40a8, 8) | (unique, 0x10000552, 8) | (unique, 0x1000054a, 8), (register, 0x40a8, 8) | exact |
| 289 | 0x3a5eb8 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100003a6, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 290 | 0x3a5eb8 | (unique, 0x10000562, 8) = (unique, 0x1000055a, 8) + (register, 0x40a8, 8) | (unique, 0x10000562, 8) | (unique, 0x1000055a, 8), (register, 0x40a8, 8) | exact |
| 291 | 0x3a5eb8 | (unique, 0x1000054a, 8) = cast((unique, 0x1000038e, 8)) | (unique, 0x1000054a, 8) | (unique, 0x1000038e, 8) | inferred |
| 292 | 0x3a5eb8 | (unique, 0xef00, 8) = cast((unique, 0x10000552, 8)) | (unique, 0xef00, 8) | (unique, 0x10000552, 8) | inferred |
| 293 | 0x3a5eb8 | (unique, 0x1000055a, 8) = cast((unique, 0x100003a6, 8)) | (unique, 0x1000055a, 8) | (unique, 0x100003a6, 8) | inferred |
| 294 | 0x3a5eb8 | (unique, 0x48500, 8) = cast((unique, 0x10000562, 8)) | (unique, 0x48500, 8) | (unique, 0x10000562, 8) | inferred |
| 295 | 0x3a5ebc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 296 | 0x3a5ebc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 297 | 0x3a5ebc | (unique, 0x100003be, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100003be, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 298 | 0x3a5ebc | (unique, 0x10000572, 8) = (unique, 0x1000056a, 8) + (register, 0x40a8, 8) | (unique, 0x10000572, 8) | (unique, 0x1000056a, 8), (register, 0x40a8, 8) | exact |
| 299 | 0x3a5ebc | (unique, 0x100003d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100003d6, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 300 | 0x3a5ebc | (unique, 0x10000582, 8) = (unique, 0x1000057a, 8) + (register, 0x40a8, 8) | (unique, 0x10000582, 8) | (unique, 0x1000057a, 8), (register, 0x40a8, 8) | exact |
| 301 | 0x3a5ebc | (unique, 0x1000056a, 8) = cast((unique, 0x100003be, 8)) | (unique, 0x1000056a, 8) | (unique, 0x100003be, 8) | inferred |
| 302 | 0x3a5ebc | (unique, 0xef00, 8) = cast((unique, 0x10000572, 8)) | (unique, 0xef00, 8) | (unique, 0x10000572, 8) | inferred |
| 303 | 0x3a5ebc | (unique, 0x1000057a, 8) = cast((unique, 0x100003d6, 8)) | (unique, 0x1000057a, 8) | (unique, 0x100003d6, 8) | inferred |
| 304 | 0x3a5ebc | (unique, 0x48500, 8) = cast((unique, 0x10000582, 8)) | (unique, 0x48500, 8) | (unique, 0x10000582, 8) | inferred |
| 305 | 0x3a5ec4 | (ram, 0x323ba0, 8)((register, 0x4000, 8), (unique, 0x49a00, 4), (unique, 0x48400, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) |  | (ram, 0x323ba0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (u... | inferred |
| 306 | 0x3a5ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 307 | 0x3a5ec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 308 | 0x3a5ecc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 309 | 0x3a5ecc | (unique, 0x100003ee, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 310 | 0x3a5ecc | (unique, 0x10000592, 8) = (unique, 0x1000058a, 8) + (register, 0x40a8, 8) | (unique, 0x10000592, 8) | (unique, 0x1000058a, 8), (register, 0x40a8, 8) | exact |
| 311 | 0x3a5ecc | (unique, 0x1000058a, 8) = cast((unique, 0x100003ee, 8)) | (unique, 0x1000058a, 8) | (unique, 0x100003ee, 8) | inferred |
| 312 | 0x3a5ecc | (unique, 0xe300, 8) = cast((unique, 0x10000592, 8)) | (unique, 0xe300, 8) | (unique, 0x10000592, 8) | inferred |
| 313 | 0x3a5ed0 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 314 | 0x3a5ed4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 315 | 0x3a5ed4 | (unique, 0x34700, 4) = copy((const, 0xfffffffe, 4)) | (unique, 0x34700, 4) | (const, 0xfffffffe, 4) | inferred |
| 316 | 0x3a5ed4 | (unique, 0x34700, 4) = phi((unique, 0x100004ae, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100004ae, 4), (unique, 0x34700, 4) | inferred |
| 317 | 0x3a5ed4 | (unique, 0x100004ae, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100004ae, 4) | (register, 0x40b8, 4) | inferred |
| 318 | 0x3a5ed8 | *((unique, 0xe300, 8)) = (unique, 0x34700, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x34700, 4) | exact |
| 319 | 0x3a5ed8 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 320 | 0x3a5ed8 | (unique, 0x100005a2, 8) = (unique, 0x1000059a, 8) + (register, 0x40a8, 8) | (unique, 0x100005a2, 8) | (unique, 0x1000059a, 8), (register, 0x40a8, 8) | exact |
| 321 | 0x3a5ed8 | (unique, 0x1000059a, 8) = cast((unique, 0x100003fe, 8)) | (unique, 0x1000059a, 8) | (unique, 0x100003fe, 8) | inferred |
| 322 | 0x3a5ed8 | (unique, 0xe300, 8) = cast((unique, 0x100005a2, 8)) | (unique, 0xe300, 8) | (unique, 0x100005a2, 8) | inferred |
| 323 | 0x3a5edc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x3a5edc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 325 | 0x3a5edc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 326 | 0x3a5ee0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 327 | 0x3a5ee4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | exact |
| 328 | 0x3a5eec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 329 | 0x3a5eec | if ((unique, 0x2400, 1)) goto (ram, 0x3a5ea4, 1) |  | (ram, 0x3a5ea4, 1), (unique, 0x2400, 1) | inferred |
| 330 | 0x3a5f0c | (ram, 0x3a5b60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 4)) |  | (ram, 0x3a5b60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 331 | 0x3a5f0c | return  |  | (const, 0x0, 8) | inferred |
| 332 | 0x3a5f1c | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000e6, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000e6, 8) | inferred |
| 333 | 0x3a5f1c | return  |  | (const, 0x1, 4) | inferred |
| 334 | 0x3a5f1c | (unique, 0x100000e6, 8) = copy((const, 0x817eba, 8)) | (unique, 0x100000e6, 8) | (const, 0x817eba, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x3a5c20\n0x3a5c3c"]
    BB1["Block 1\n0x3a5c40\n0x3a5c40"]
    BB2["Block 2\n0x3a5c44\n0x3a5c54"]
    BB3["Block 3\n0x3a5ca4\n0x3a5cb8"]
    BB4["Block 4\n0x3a5c58\n0x3a5c60"]
    BB5["Block 5\n0x3a5f10\n0x3a5f1c"]
    BB6["Block 6\n0x3a5cb8\n0x3a5cb8"]
    BB7["Block 7\n0x3a5cbc\n0x3a5cc0"]
    BB8["Block 8\n0x3a5cc4\n0x3a5ccc"]
    BB9["Block 9\n0x3a5cd0\n0x3a5cdc"]
    BB10["Block 10\n0x3a5cdc\n0x3a5cdc"]
    BB11["Block 11\n0x3a5cdc\n0x3a5ce4"]
    BB12["Block 12\n0x3a5ce8\n0x3a5ce8"]
    BB13["Block 13\n0x3a5cec\n0x3a5d04"]
    BB14["Block 14\n0x3a5d08\n0x3a5d24"]
    BB15["Block 15\n0x3a5c68\n0x3a5c68"]
    BB16["Block 16\n0x3a5d28\n0x3a5d3c"]
    BB17["Block 17\n0x3a5d3c\n0x3a5d3c"]
    BB18["Block 18\n0x3a5d40\n0x3a5d54"]
    BB19["Block 19\n0x3a5c70\n0x3a5c70"]
    BB20["Block 20\n0x3a5d58\n0x3a5d6c"]
    BB21["Block 21\n0x3a5d6c\n0x3a5d6c"]
    BB22["Block 22\n0x3a5d70\n0x3a5d84"]
    BB23["Block 23\n0x3a5c78\n0x3a5c78"]
    BB24["Block 24\n0x3a5d88\n0x3a5dac"]
    BB25["Block 25\n0x3a5dac\n0x3a5dac"]
    BB26["Block 26\n0x3a5db0\n0x3a5dc4"]
    BB27["Block 27\n0x3a5c80\n0x3a5c80"]
    BB28["Block 28\n0x3a5dc8\n0x3a5ddc"]
    BB29["Block 29\n0x3a5ddc\n0x3a5ddc"]
    BB30["Block 30\n0x3a5de0\n0x3a5dfc"]
    BB31["Block 31\n0x3a5c88\n0x3a5c88"]
    BB32["Block 32\n0x3a5e00\n0x3a5e08"]
    BB33["Block 33\n0x3a5e0c\n0x3a5e10"]
    BB34["Block 34\n0x3a5e14\n0x3a5e34"]
    BB35["Block 35\n0x3a5e38\n0x3a5e40"]
    BB36["Block 36\n0x3a5e44\n0x3a5e54"]
    BB37["Block 37\n0x3a5ea4\n0x3a5eb0"]
    BB38["Block 38\n0x3a5e58\n0x3a5e5c"]
    BB39["Block 39\n0x3a5e84\n0x3a5ea0"]
    BB40["Block 40\n0x3a5e60\n0x3a5e60"]
    BB41["Block 41\n0x3a5e64\n0x3a5e80"]
    BB42["Block 42\n0x3a5eb4\n0x3a5ed4"]
    BB43["Block 43\n0x3a5ed4\n0x3a5ed4"]
    BB44["Block 44\n0x3a5ed4\n0x3a5ed8"]
    BB45["Block 45\n0x3a5edc\n0x3a5eec"]
    BB46["Block 46\n0x3a5ef0\n0x3a5f0c"]
    BB47["Block 47\n0x3a5c90\n0x3a5ca0"]
    BB0 -->|"branch false"| BB47
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB47
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB46
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB45
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a5c20 | 0x3a5c3c | 0 | 2 |
| 1 | 0x3a5c40 | 0x3a5c40 | 1 | 2 |
| 2 | 0x3a5c44 | 0x3a5c54 | 1 | 2 |
| 3 | 0x3a5ca4 | 0x3a5cb8 | 1 | 1 |
| 4 | 0x3a5c58 | 0x3a5c60 | 1 | 2 |
| 5 | 0x3a5f10 | 0x3a5f1c | 1 | 0 |
| 6 | 0x3a5cb8 | 0x3a5cb8 | 2 | 2 |
| 7 | 0x3a5cbc | 0x3a5cc0 | 1 | 2 |
| 8 | 0x3a5cc4 | 0x3a5ccc | 1 | 2 |
| 9 | 0x3a5cd0 | 0x3a5cdc | 1 | 2 |
| 10 | 0x3a5cdc | 0x3a5cdc | 1 | 1 |
| 11 | 0x3a5cdc | 0x3a5ce4 | 2 | 2 |
| 12 | 0x3a5ce8 | 0x3a5ce8 | 1 | 1 |
| 13 | 0x3a5cec | 0x3a5d04 | 2 | 2 |
| 14 | 0x3a5d08 | 0x3a5d24 | 4 | 1 |
| 15 | 0x3a5c68 | 0x3a5c68 | 2 | 2 |
| 16 | 0x3a5d28 | 0x3a5d3c | 1 | 1 |
| 17 | 0x3a5d3c | 0x3a5d3c | 2 | 2 |
| 18 | 0x3a5d40 | 0x3a5d54 | 1 | 1 |
| 19 | 0x3a5c70 | 0x3a5c70 | 2 | 2 |
| 20 | 0x3a5d58 | 0x3a5d6c | 1 | 1 |
| 21 | 0x3a5d6c | 0x3a5d6c | 2 | 2 |
| 22 | 0x3a5d70 | 0x3a5d84 | 1 | 1 |
| 23 | 0x3a5c78 | 0x3a5c78 | 2 | 2 |
| 24 | 0x3a5d88 | 0x3a5dac | 1 | 1 |
| 25 | 0x3a5dac | 0x3a5dac | 2 | 2 |
| 26 | 0x3a5db0 | 0x3a5dc4 | 1 | 1 |
| 27 | 0x3a5c80 | 0x3a5c80 | 2 | 2 |
| 28 | 0x3a5dc8 | 0x3a5ddc | 1 | 1 |
| 29 | 0x3a5ddc | 0x3a5ddc | 2 | 2 |
| 30 | 0x3a5de0 | 0x3a5dfc | 1 | 1 |
| 31 | 0x3a5c88 | 0x3a5c88 | 2 | 2 |
| 32 | 0x3a5e00 | 0x3a5e08 | 1 | 2 |
| 33 | 0x3a5e0c | 0x3a5e10 | 1 | 1 |
| 34 | 0x3a5e14 | 0x3a5e34 | 2 | 2 |
| 35 | 0x3a5e38 | 0x3a5e40 | 3 | 2 |
| 36 | 0x3a5e44 | 0x3a5e54 | 1 | 1 |
| 37 | 0x3a5ea4 | 0x3a5eb0 | 2 | 2 |
| 38 | 0x3a5e58 | 0x3a5e5c | 1 | 2 |
| 39 | 0x3a5e84 | 0x3a5ea0 | 1 | 1 |
| 40 | 0x3a5e60 | 0x3a5e60 | 1 | 2 |
| 41 | 0x3a5e64 | 0x3a5e80 | 1 | 1 |
| 42 | 0x3a5eb4 | 0x3a5ed4 | 1 | 2 |
| 43 | 0x3a5ed4 | 0x3a5ed4 | 1 | 1 |
| 44 | 0x3a5ed4 | 0x3a5ed8 | 2 | 1 |
| 45 | 0x3a5edc | 0x3a5eec | 4 | 2 |
| 46 | 0x3a5ef0 | 0x3a5f0c | 2 | 0 |
| 47 | 0x3a5c90 | 0x3a5ca0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x3a5c20\n0x3a5c3f"]
    BB1["Block 1\n0x3a5c40\n0x3a5c43"]
    BB2["Block 2\n0x3a5c44\n0x3a5c57"]
    BB3["Block 3\n0x3a5c58\n0x3a5c63"]
    BB4["Block 4\n0x3a5c64\n0x3a5c67"]
    BB5["Block 5\n0x3a5c68\n0x3a5c6b"]
    BB6["Block 6\n0x3a5c6c\n0x3a5c6f"]
    BB7["Block 7\n0x3a5c70\n0x3a5c73"]
    BB8["Block 8\n0x3a5c74\n0x3a5c77"]
    BB9["Block 9\n0x3a5c78\n0x3a5c7b"]
    BB10["Block 10\n0x3a5c7c\n0x3a5c7f"]
    BB11["Block 11\n0x3a5c80\n0x3a5c83"]
    BB12["Block 12\n0x3a5c84\n0x3a5c87"]
    BB13["Block 13\n0x3a5c88\n0x3a5c8b"]
    BB14["Block 14\n0x3a5c8c\n0x3a5c8f"]
    BB15["Block 15\n0x3a5c90\n0x3a5ca3"]
    BB16["Block 16\n0x3a5ca4\n0x3a5cbb"]
    BB17["Block 17\n0x3a5cbc\n0x3a5cc3"]
    BB18["Block 18\n0x3a5cc4\n0x3a5ccf"]
    BB19["Block 19\n0x3a5cd0\n0x3a5ce7"]
    BB20["Block 20\n0x3a5ce8\n0x3a5ceb"]
    BB21["Block 21\n0x3a5cec\n0x3a5d07"]
    BB22["Block 22\n0x3a5d08\n0x3a5d27"]
    BB23["Block 23\n0x3a5d28\n0x3a5d3f"]
    BB24["Block 24\n0x3a5d40\n0x3a5d57"]
    BB25["Block 25\n0x3a5d58\n0x3a5d6f"]
    BB26["Block 26\n0x3a5d70\n0x3a5d87"]
    BB27["Block 27\n0x3a5d88\n0x3a5daf"]
    BB28["Block 28\n0x3a5db0\n0x3a5dc7"]
    BB29["Block 29\n0x3a5dc8\n0x3a5ddf"]
    BB30["Block 30\n0x3a5de0\n0x3a5dff"]
    BB31["Block 31\n0x3a5e00\n0x3a5e0b"]
    BB32["Block 32\n0x3a5e0c\n0x3a5e13"]
    BB33["Block 33\n0x3a5e14\n0x3a5e37"]
    BB34["Block 34\n0x3a5e38\n0x3a5e43"]
    BB35["Block 35\n0x3a5e44\n0x3a5e57"]
    BB36["Block 36\n0x3a5e58\n0x3a5e5f"]
    BB37["Block 37\n0x3a5e60\n0x3a5e63"]
    BB38["Block 38\n0x3a5e64\n0x3a5e83"]
    BB39["Block 39\n0x3a5e84\n0x3a5ea3"]
    BB40["Block 40\n0x3a5ea4\n0x3a5eb3"]
    BB41["Block 41\n0x3a5eb4\n0x3a5edb"]
    BB42["Block 42\n0x3a5edc\n0x3a5eef"]
    BB43["Block 43\n0x3a5ef0\n0x3a5f0f"]
    BB44["Block 44\n0x3a5f10\n0x3a5f1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB44
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB25
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB26
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB27
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB29
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB31
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB34
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB6
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB7
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB8
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB9
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB10
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB11
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB12
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB13
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB42
    BB39 -->|"UNCONDITIONAL JUMP"| BB42
    BB40 -->|"CONDITIONAL JUMP"| BB36
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB40
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a5c20 | 0x3a5c3f | 8 |
| 1 | 0x3a5c40 | 0x3a5c43 | 1 |
| 2 | 0x3a5c44 | 0x3a5c57 | 5 |
| 3 | 0x3a5c58 | 0x3a5c63 | 3 |
| 4 | 0x3a5c64 | 0x3a5c67 | 1 |
| 5 | 0x3a5c68 | 0x3a5c6b | 1 |
| 6 | 0x3a5c6c | 0x3a5c6f | 1 |
| 7 | 0x3a5c70 | 0x3a5c73 | 1 |
| 8 | 0x3a5c74 | 0x3a5c77 | 1 |
| 9 | 0x3a5c78 | 0x3a5c7b | 1 |
| 10 | 0x3a5c7c | 0x3a5c7f | 1 |
| 11 | 0x3a5c80 | 0x3a5c83 | 1 |
| 12 | 0x3a5c84 | 0x3a5c87 | 1 |
| 13 | 0x3a5c88 | 0x3a5c8b | 1 |
| 14 | 0x3a5c8c | 0x3a5c8f | 1 |
| 15 | 0x3a5c90 | 0x3a5ca3 | 5 |
| 16 | 0x3a5ca4 | 0x3a5cbb | 6 |
| 17 | 0x3a5cbc | 0x3a5cc3 | 2 |
| 18 | 0x3a5cc4 | 0x3a5ccf | 3 |
| 19 | 0x3a5cd0 | 0x3a5ce7 | 6 |
| 20 | 0x3a5ce8 | 0x3a5ceb | 1 |
| 21 | 0x3a5cec | 0x3a5d07 | 7 |
| 22 | 0x3a5d08 | 0x3a5d27 | 8 |
| 23 | 0x3a5d28 | 0x3a5d3f | 6 |
| 24 | 0x3a5d40 | 0x3a5d57 | 6 |
| 25 | 0x3a5d58 | 0x3a5d6f | 6 |
| 26 | 0x3a5d70 | 0x3a5d87 | 6 |
| 27 | 0x3a5d88 | 0x3a5daf | 10 |
| 28 | 0x3a5db0 | 0x3a5dc7 | 6 |
| 29 | 0x3a5dc8 | 0x3a5ddf | 6 |
| 30 | 0x3a5de0 | 0x3a5dff | 8 |
| 31 | 0x3a5e00 | 0x3a5e0b | 3 |
| 32 | 0x3a5e0c | 0x3a5e13 | 2 |
| 33 | 0x3a5e14 | 0x3a5e37 | 9 |
| 34 | 0x3a5e38 | 0x3a5e43 | 3 |
| 35 | 0x3a5e44 | 0x3a5e57 | 5 |
| 36 | 0x3a5e58 | 0x3a5e5f | 2 |
| 37 | 0x3a5e60 | 0x3a5e63 | 1 |
| 38 | 0x3a5e64 | 0x3a5e83 | 8 |
| 39 | 0x3a5e84 | 0x3a5ea3 | 8 |
| 40 | 0x3a5ea4 | 0x3a5eb3 | 4 |
| 41 | 0x3a5eb4 | 0x3a5edb | 10 |
| 42 | 0x3a5edc | 0x3a5eef | 5 |
| 43 | 0x3a5ef0 | 0x3a5f0f | 8 |
| 44 | 0x3a5f10 | 0x3a5f1f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 11 | 12 |
| 12 | 13 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 31 | 35 |
| 35 | 36 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 37 | 42 |
| 0 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_const_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a5a10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329ad0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31e950, 8) |
| call_arg | callee: (ram, 0x330840, 8) |
| call_arg | callee: (ram, 0x32be60, 8) |
| call_arg | callee: (ram, 0x328280, 8) |
| call_arg | callee: (ram, 0x322ac0, 8) |
| call_arg | callee: (ram, 0x324120, 8) |
| call_arg | callee: (ram, 0x31b0c0, 8) |
| call_arg | callee: (ram, 0x328380, 8) |
| call_arg | callee: (ram, 0x331130, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b8f0, 8) |
| call_arg | callee: (ram, 0x32eab0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x330630, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x323ba0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3a5b60, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_info["png_write_info"]
    png_write_info_caller["png_write_info"]
    png_write_info_caller --> png_write_info
    png_write_png_caller["png_write_png"]
    png_write_png_caller --> png_write_info
    png_image_write_main_caller["png_image_write_main"]
    png_image_write_main_caller --> png_write_info
    png_write_info_before_PLTE_callee["png_write_info_before_PLTE"]
    png_write_info -->|"call"| png_write_info_before_PLTE_callee
    png_write_PLTE_callee["png_write_PLTE"]
    png_write_info -->|"call"| png_write_PLTE_callee
    png_write_tRNS_callee["png_write_tRNS"]
    png_write_info -->|"call"| png_write_tRNS_callee
    png_write_bKGD_callee["png_write_bKGD"]
    png_write_info -->|"call"| png_write_bKGD_callee
    png_write_eXIf_callee["png_write_eXIf"]
    png_write_info -->|"call"| png_write_eXIf_callee
    png_write_hIST_callee["png_write_hIST"]
    png_write_info -->|"call"| png_write_hIST_callee
    png_write_oFFs_callee["png_write_oFFs"]
    png_write_info -->|"call"| png_write_oFFs_callee
    png_write_pCAL_callee["png_write_pCAL"]
    png_write_info -->|"call"| png_write_pCAL_callee
    png_write_sCAL_s_callee["png_write_sCAL_s"]
    png_write_info -->|"call"| png_write_sCAL_s_callee
    png_write_pHYs_callee["png_write_pHYs"]
    png_write_info -->|"call"| png_write_pHYs_callee
    png_write_tIME_callee["png_write_tIME"]
    png_write_info -->|"call"| png_write_tIME_callee
    png_write_sPLT_callee["png_write_sPLT"]
    png_write_info -->|"call"| png_write_sPLT_callee
    png_write_zTXt_callee["png_write_zTXt"]
    png_write_info -->|"call"| png_write_zTXt_callee
    png_write_tEXt_callee["png_write_tEXt"]
    png_write_info -->|"call"| png_write_tEXt_callee
    png_write_iTXt_callee["png_write_iTXt"]
    png_write_info -->|"call"| png_write_iTXt_callee
    write_unknown_chunks_callee["write_unknown_chunks"]
    png_write_info -->|"call"| write_unknown_chunks_callee
    png_error_callee["png_error"]
    png_write_info -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_info` | `—` | `0x31aa40` |
| `png_write_png` | `—` | `0x3a6ad0` |
| `png_image_write_main` | `—` | `0x3a7000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_info_before_PLTE` | `—` | `0x3a5a10` | `0x3a5c4c` | No | No |  |
| `png_write_PLTE` | `—` | `0x329ad0` | `0x3a5cb0` | No | Yes | png_write_PLTE |
| `png_write_tRNS` | `—` | `0x31e950` | `0x3a5d1c` | No | Yes | png_write_tRNS |
| `png_write_bKGD` | `—` | `0x330840` | `0x3a5d34` | No | Yes | png_write_bKGD |
| `png_write_eXIf` | `—` | `0x32be60` | `0x3a5d4c` | No | Yes | png_write_eXIf |
| `png_write_hIST` | `—` | `0x328280` | `0x3a5d64` | No | Yes | png_write_hIST |
| `png_write_oFFs` | `—` | `0x322ac0` | `0x3a5d7c` | No | Yes | png_write_oFFs |
| `png_write_pCAL` | `—` | `0x324120` | `0x3a5da4` | No | Yes | png_write_pCAL |
| `png_write_sCAL_s` | `—` | `0x31b0c0` | `0x3a5dbc` | No | Yes | png_write_sCAL_s |
| `png_write_pHYs` | `—` | `0x328380` | `0x3a5dd4` | No | Yes | png_write_pHYs |
| `png_write_tIME` | `—` | `0x331130` | `0x3a5de8` | No | Yes | png_write_tIME |
| `png_write_sPLT` | `—` | `0x31b8f0` | `0x3a5e20` | No | Yes | png_write_sPLT |
| `png_write_zTXt` | `—` | `0x32eab0` | `0x3a5e74` | No | Yes | png_write_zTXt |
| `png_write_tEXt` | `—` | `0x330630` | `0x3a5e94` | No | Yes | png_write_tEXt |
| `png_write_iTXt` | `—` | `0x323ba0` | `0x3a5ec4` | No | Yes | png_write_iTXt |
| `write_unknown_chunks` | `—` | `0x3a5b60` | `0x3a5f0c` | No | No |  |
| `png_error` | `—` | `0x32b3a0` | `0x3a5f1c` | No | Yes | png_error |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e5d0` | — | — | DATA | No | Yes |
| `0x31aa4c` | png_write_info | — | COMPUTED_CALL | Yes | Yes |
| `0x86a6b0` | — | — | INDIRECTION | No | Yes |
| `0x8963c8` | — | — | DATA | No | Yes |
| `0x3a6b3c` | png_write_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7198` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7724` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_write_info | — | WRITE | Yes | Yes |
