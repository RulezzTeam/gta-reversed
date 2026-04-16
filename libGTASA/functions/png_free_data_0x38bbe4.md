# Function: `png_free_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38bbe4` |
| **Signature** | `void png_free_data(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_32 mask, int num)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 273 |
| **Body Range** | `0x38bbe4` .. `0x38c027` |

## Function Metadata

**Comment:**

png.c:471
DWARF DIE: 168989
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38bbe4
 * Signature: void png_free_data(png_const_structrp png_ptr, png_inforp info_ptr, png_uint_32 mask, int num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free @ 0x32cd20 | (global)
 * TYPE: uint | uint
 * TYPE: png_uint_32 * | png_uint_32
 * TYPE: typedef png_unknown_chunkp png_unknown_chunk * | typedef png_unknown_chunkp png_unknown_chunk
 * TYPE: typedef png_bytepp png_byte * * | typedef png_bytepp png_byte
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_charpp char * * | typedef png_charpp char
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_sPLT_tp png_sPLT_t * | typedef png_sPLT_tp png_sPLT_t
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 * TYPE: typedef png_textp png_text * | typedef png_textp png_text
 * TYPE: long | long
 * TYPE: ulong | ulong
 */

/* png.c:471
   DWARF DIE: 168989
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_free_data(png_const_structrp png_ptr,png_inforp info_ptr,png_uint_32 mask,int num)

{
  png_textp ptr;
  png_charpp ptr_00;
  png_sPLT_tp ptr_01;
  png_unknown_chunkp ptr_02;
  png_bytepp ptr_03;
  uint uVar1;
  png_uint_32 *ppVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  if (png_ptr == (png_const_structrp)0x0) {
    return;
  }
  if (info_ptr == (png_inforp)0x0) {
    return;
  }
  ptr = info_ptr->text;
  if ((ptr != (png_textp)0x0) && (((mask & info_ptr->free_me) >> 0xe & 1) != 0)) {
    if (num == -1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
      if (0 < info_ptr->num_text) {
        lVar3 = 0;
        lVar5 = 8;
        do {
          png_free(png_ptr,*(png_voidp *)((long)&ptr->compression + lVar5));
          ptr = info_ptr->text;
          lVar3 = lVar3 + 1;
          lVar5 = lVar5 + 0x38;
        } while (lVar3 < info_ptr->num_text);
      }
      png_free(png_ptr,ptr);
      info_ptr->text = (png_textp)0x0;
      info_ptr->num_text = 0;
      info_ptr->max_text = 0;
    }
    else {
      png_free(png_ptr,ptr[num].key);
      info_ptr->text[num].key = (png_charp)0x0;
    }
  }
  ppVar2 = &info_ptr->free_me;
  uVar1 = *ppVar2;
  if (((mask & uVar1) >> 0xd & 1) != 0) {
    info_ptr->valid = info_ptr->valid & 0xffffffef;
    png_free(png_ptr,info_ptr->trans_alpha);
    info_ptr->trans_alpha = (png_bytep)0x0;
    info_ptr->num_trans = 0;
    uVar1 = *ppVar2;
  }
  if (((mask & uVar1) >> 8 & 1) != 0) {
    png_free(png_ptr,info_ptr->scal_s_width);
    png_free(png_ptr,info_ptr->scal_s_height);
    info_ptr->scal_s_width = (png_charp)0x0;
    info_ptr->scal_s_height = (png_charp)0x0;
    info_ptr->valid = info_ptr->valid & 0xffffbfff;
    uVar1 = *ppVar2;
  }
  if (((mask & uVar1) >> 7 & 1) != 0) {
    png_free(png_ptr,info_ptr->pcal_purpose);
    png_free(png_ptr,info_ptr->pcal_units);
    ptr_00 = info_ptr->pcal_params;
    info_ptr->pcal_purpose = (png_charp)0x0;
    info_ptr->pcal_units = (png_charp)0x0;
    if (ptr_00 != (png_charpp)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
      if (info_ptr->pcal_nparams != '\0') {
        lVar3 = 0;
        do {
          png_free(png_ptr,ptr_00[lVar3]);
          ptr_00 = info_ptr->pcal_params;
          lVar3 = lVar3 + 1;
        } while (lVar3 < (long)(ulong)info_ptr->pcal_nparams);
      }
      png_free(png_ptr,ptr_00);
      info_ptr->pcal_params = (png_charpp)0x0;
    }
    info_ptr->valid = info_ptr->valid & 0xfffffbff;
    uVar1 = *ppVar2;
  }
  if (((mask & uVar1) >> 4 & 1) != 0) {
    png_free(png_ptr,info_ptr->iccp_name);
    png_free(png_ptr,info_ptr->iccp_profile);
    info_ptr->iccp_name = (png_charp)0x0;
    info_ptr->iccp_profile = (png_bytep)0x0;
    info_ptr->valid = info_ptr->valid & 0xffffefff;
  }
  ptr_01 = info_ptr->splt_palettes;
  if ((ptr_01 != (png_sPLT_tp)0x0) && (((mask & *ppVar2) >> 5 & 1) != 0)) {
    if (num == -1) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???] */
      if (0 < info_ptr->splt_palettes_num) {
        lVar5 = 0;
        lVar3 = 0;
        do {
          png_free(png_ptr,*(png_voidp *)((long)&ptr_01->name + lVar5));
          png_free(png_ptr,*(png_voidp *)((long)&info_ptr->splt_palettes->entries + lVar5));
          ptr_01 = info_ptr->splt_palettes;
          lVar3 = lVar3 + 1;
          lVar5 = lVar5 + 0x20;
        } while (lVar3 < info_ptr->splt_palettes_num);
      }
      png_free(png_ptr,ptr_01);
      info_ptr->splt_palettes = (png_sPLT_tp)0x0;
      info_ptr->splt_palettes_num = 0;
      info_ptr->valid = info_ptr->valid & 0xffffdfff;
      ptr_02 = info_ptr->unknown_chunks;
      goto joined_r0x0038be10;
    }
    uVar4 = -(ulong)((uint)num >> 0x1f) & 0xffffffe000000000 | (ulong)(uint)num << 5;
    png_free(png_ptr,*(png_voidp *)((long)&ptr_01->name + uVar4));
    png_free(png_ptr,*(png_voidp *)((long)&info_ptr->splt_palettes->entries + uVar4));
    *(undefined8 *)((long)&info_ptr->splt_palettes->name + uVar4) = 0;
    *(undefined8 *)((long)&info_ptr->splt_palettes->entries + uVar4) = 0;
  }
  ptr_02 = info_ptr->unknown_chunks;
joined_r0x0038be10:
  if ((ptr_02 != (png_unknown_chunkp)0x0) && (((mask & *ppVar2) >> 9 & 1) != 0)) {
    if (num == -1) {
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???] */
      if (0 < info_ptr->unknown_chunks_num) {
        lVar3 = 0;
        lVar5 = 8;
        do {
          png_free(png_ptr,*(png_voidp *)(ptr_02->name + lVar5));
          ptr_02 = info_ptr->unknown_chunks;
          lVar3 = lVar3 + 1;
          lVar5 = lVar5 + 0x20;
        } while (lVar3 < info_ptr->unknown_chunks_num);
      }
      png_free(png_ptr,ptr_02);
      info_ptr->unknown_chunks = (png_unknown_chunkp)0x0;
      info_ptr->unknown_chunks_num = 0;
    }
    else {
      uVar4 = -(ulong)((uint)num >> 0x1f) & 0xffffffe000000000 | (ulong)(uint)num << 5;
      png_free(png_ptr,*(png_voidp *)(ptr_02->name + uVar4 + 8));
      *(undefined8 *)(info_ptr->unknown_chunks->name + uVar4 + 8) = 0;
    }
  }
  uVar1 = *ppVar2;
  if (((mask & uVar1) >> 0xf & 1) != 0) {
    if (info_ptr->eXIf_buf != (png_bytep)0x0) {
      png_free(png_ptr,info_ptr->eXIf_buf);
      info_ptr->eXIf_buf = (png_bytep)0x0;
    }
    if (info_ptr->exif != (png_bytep)0x0) {
      png_free(png_ptr,info_ptr->exif);
      info_ptr->exif = (png_bytep)0x0;
    }
    info_ptr->valid = info_ptr->valid & 0xfffeffff;
    uVar1 = *ppVar2;
  }
  if (((mask & uVar1) >> 3 & 1) != 0) {
    png_free(png_ptr,info_ptr->hist);
    info_ptr->hist = (png_uint_16p)0x0;
    info_ptr->valid = info_ptr->valid & 0xffffffbf;
    uVar1 = *ppVar2;
  }
  if (((mask & uVar1) >> 0xc & 1) != 0) {
    png_free(png_ptr,info_ptr->palette);
    info_ptr->palette = (png_colorp)0x0;
    info_ptr->num_palette = 0;
    info_ptr->valid = info_ptr->valid & 0xfffffff7;
    uVar1 = *ppVar2;
  }
  if (((mask & uVar1) >> 6 & 1) != 0) {
    ptr_03 = info_ptr->row_pointers;
    if (ptr_03 != (png_bytepp)0x0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: png_uint_32 row@[???] */
      if (info_ptr->height != 0) {
        uVar1 = 0;
        do {
          png_free(png_ptr,ptr_03[uVar1]);
          ptr_03 = info_ptr->row_pointers;
          uVar1 = uVar1 + 1;
        } while (uVar1 < info_ptr->height);
      }
      png_free(png_ptr,ptr_03);
      info_ptr->row_pointers = (png_bytepp)0x0;
      uVar1 = *ppVar2;
    }
    info_ptr->valid = info_ptr->valid & 0xffff7fff;
  }
  if (num != -1) {
    mask = mask & 0xffffbddf;
  }
  *ppVar2 = uVar1 & (mask ^ 0xffffffff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38bbfc` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000529, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x38bbfc` | **CAST** | `(unique, 0x10000529, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 2 | `0x38bc0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x38bc0c` | **CBRANCH** | `` | `(ram, 0x38c010, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38bc10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x38bc10` | **CBRANCH** | `` | `(ram, 0x38c010, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x38bc14` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x38bc14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x38bc18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x38bc18` | **CBRANCH** | `` | `(ram, 0x38bc5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x38bc1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x38bc1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x38bc24` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 13 | `0x38bc28` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x38bc28` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x38bc28` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x38bc28` | **CBRANCH** | `` | `(ram, 0x38bcac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x38bc2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 18 | `0x38bc30` | **CBRANCH** | `` | `(ram, 0x38bc64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x38bc38` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x38bc3c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x38bc3c` | **PTRADD** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x38bc3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x38bc44` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x38bc48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x38bc48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x38bc50` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x38bc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x38bc54` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x38bc54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x38bc58` | **BRANCH** | `` | `(ram, 0x38bcac, 1)` | Unconditional jump to target address |
| 31 | `0x38bc64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x38bc64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x38bc6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 34 | `0x38bc6c` | **CBRANCH** | `` | `(ram, 0x38bc9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x38bc70` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x38bc74` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 37 | `0x38bc78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x38bc78` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x38bc78` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x38bc78` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x38bc78` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x38bc78` | **INT_ADD** | `(unique, 0x10000535, 8)` | `(unique, 0x1000052d, 8), (register, 0x40c8, 8)` | Integer addition |
| 43 | `0x38bc78` | **CAST** | `(unique, 0x1000052d, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 44 | `0x38bc78` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000535, 8)` | Type cast without changing bit representation |
| 45 | `0x38bc80` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 46 | `0x38bc84` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x38bc84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x38bc84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x38bc88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x38bc88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x38bc8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 52 | `0x38bc90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Integer addition |
| 53 | `0x38bc98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 54 | `0x38bc98` | **CBRANCH** | `` | `(ram, 0x38bc78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x38bc9c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x38bca0` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 57 | `0x38bca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x38bca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x38bca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000511, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x38bca8` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x38bca8` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4008, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x38bca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000519, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x38bcac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 64 | `0x38bcac` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x38bcb0` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 66 | `0x38bcb4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x38bcb4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 68 | `0x38bcb4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x38bcb4` | **CBRANCH** | `` | `(ram, 0x38bcdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x38bcb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x38bcb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x38bcbc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x38bcbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x38bcc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 75 | `0x38bcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 76 | `0x38bcc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x38bccc` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 78 | `0x38bcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 79 | `0x38bcd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x38bcd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 81 | `0x38bcd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x38bcd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 83 | `0x38bcdc` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 84 | `0x38bcdc` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x38bce0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x38bce0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 87 | `0x38bce0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x38bce0` | **CBRANCH** | `` | `(ram, 0x38bd10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x38bce4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x38bce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x38bcec` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 92 | `0x38bcf0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x38bcf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x38bcf8` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 95 | `0x38bcfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x38bcfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x38bd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 98 | `0x38bd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x38bd00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x38bd00` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4008, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x38bd04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffbfff, 4)` | Bitwise AND |
| 102 | `0x38bd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 103 | `0x38bd08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x38bd0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 105 | `0x38bd10` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (register, 0x4040, 4)` | Bitwise AND |
| 106 | `0x38bd10` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x38bd14` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x38bd14` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 109 | `0x38bd14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x38bd14` | **CBRANCH** | `` | `(ram, 0x38bd88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x38bd18` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x38bd18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x38bd20` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 114 | `0x38bd24` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x38bd24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x38bd2c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 117 | `0x38bd30` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x38bd30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x38bd34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 120 | `0x38bd34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x38bd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 122 | `0x38bd38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x38bd3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x38bd3c` | **CBRANCH** | `` | `(ram, 0x38bd78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x38bd40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 126 | `0x38bd40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x129, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x38bd44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x38bd44` | **CBRANCH** | `` | `(ram, 0x38bd6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x38bd48` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 130 | `0x38bd4c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 131 | `0x38bd4c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x38bd4c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x38bd4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x38bd54` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 135 | `0x38bd58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x38bd58` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x38bd58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x129, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x38bd5c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x38bd5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x38bd60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 141 | `0x38bd68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000053d, 8)` | Signed integer less-than (<) |
| 142 | `0x38bd68` | **CBRANCH** | `` | `(ram, 0x38bd4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 143 | `0x38bd68` | **CAST** | `(unique, 0x1000053d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 144 | `0x38bd6c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x38bd70` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 146 | `0x38bd74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 147 | `0x38bd74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x38bd78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x38bd78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x38bd7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffbff, 4)` | Bitwise AND |
| 151 | `0x38bd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 152 | `0x38bd80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x38bd84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 154 | `0x38bd88` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (register, 0x4040, 4)` | Bitwise AND |
| 155 | `0x38bd88` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x38bd8c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x38bd8c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 158 | `0x38bd8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x38bd8c` | **CBRANCH** | `` | `(ram, 0x38bdb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x38bd90` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x38bd90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x38bd98` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 163 | `0x38bd9c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x38bd9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x38bda4` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 166 | `0x38bda8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x38bda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x38bdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 169 | `0x38bdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 170 | `0x38bdac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x38bdac` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4008, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x38bdb0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffefff, 4)` | Bitwise AND |
| 173 | `0x38bdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 174 | `0x38bdb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x38bdb8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x38bdb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x38bdbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 178 | `0x38bdbc` | **CBRANCH** | `` | `(ram, 0x38be0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 179 | `0x38bdc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 180 | `0x38bdc4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 181 | `0x38bdc8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 182 | `0x38bdc8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 183 | `0x38bdc8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 184 | `0x38bdc8` | **CBRANCH** | `` | `(ram, 0x38be0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x38bdcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 186 | `0x38bdd0` | **CBRANCH** | `` | `(ram, 0x38be4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x38bdd4` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a0, 8), (const, 0x5, 8)` | Left bit shift |
| 188 | `0x38bdd4` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000010a, 4)` | Zero-extend integer to a larger bit-width |
| 189 | `0x38bdd4` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 190 | `0x38bdd4` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)` | Bitwise AND |
| 191 | `0x38bdd4` | **INT_OR** | `(register, 0x40c0, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 192 | `0x38bdd4` | **INT_RIGHT** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000545, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 193 | `0x38bdd4` | **CAST** | `(unique, 0x10000545, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 194 | `0x38bdd8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 195 | `0x38bdd8` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x38bdd8` | **INT_ADD** | `(unique, 0x10000551, 8)` | `(unique, 0x10000549, 8), (register, 0x40c0, 8)` | Integer addition |
| 197 | `0x38bdd8` | **CAST** | `(unique, 0x10000549, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 198 | `0x38bdd8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000551, 8)` | Type cast without changing bit representation |
| 199 | `0x38bde0` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 200 | `0x38bde4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x38bde4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x38bdf0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x38bdf0` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x38bdf0` | **INT_ADD** | `(unique, 0x10000561, 8)` | `(unique, 0x10000559, 8), (register, 0x40c0, 8)` | Integer addition |
| 205 | `0x38bdf0` | **CAST** | `(unique, 0x10000559, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 206 | `0x38bdf0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000561, 8)` | Type cast without changing bit representation |
| 207 | `0x38bdf4` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 208 | `0x38bdf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x38bdf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x38bdfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 211 | `0x38bdfc` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x38bdfc` | **INT_ADD** | `(unique, 0x10000571, 8)` | `(unique, 0x10000569, 8), (register, 0x40c0, 8)` | Integer addition |
| 213 | `0x38bdfc` | **CAST** | `(unique, 0x10000569, 8)` | `(unique, 0x10000324, 8)` | Type cast without changing bit representation |
| 214 | `0x38bdfc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000571, 8)` | Type cast without changing bit representation |
| 215 | `0x38be00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x38be00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x38be08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 218 | `0x38be08` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x38be08` | **INT_ADD** | `(unique, 0x10000581, 8)` | `(unique, 0x10000579, 8), (register, 0x40c0, 8)` | Integer addition |
| 220 | `0x38be08` | **CAST** | `(unique, 0x10000579, 8)` | `(unique, 0x1000034c, 8)` | Type cast without changing bit representation |
| 221 | `0x38be08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000581, 8)` | Type cast without changing bit representation |
| 222 | `0x38be0c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x38be0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x38be10` | **INT_NOTEQUAL** | `(unique, 0x1000050c, 1)` | `(unique, 0x10000504, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x38be10` | **CBRANCH** | `` | `(ram, 0x38bf08, 1), (unique, 0x1000050c, 1)` | Conditional branch based on boolean condition |
| 226 | `0x38be10` | **MULTIEQUAL** | `(unique, 0x10000504, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x38be14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 228 | `0x38be18` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 229 | `0x38be1c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 230 | `0x38be1c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 231 | `0x38be1c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 232 | `0x38be1c` | **CBRANCH** | `` | `(ram, 0x38bf08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 233 | `0x38be20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 234 | `0x38be24` | **CBRANCH** | `` | `(ram, 0x38bec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x38be28` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a0, 8), (const, 0x5, 8)` | Left bit shift |
| 236 | `0x38be28` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000011a, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x38be28` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 238 | `0x38be28` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)` | Bitwise AND |
| 239 | `0x38be28` | **INT_OR** | `(register, 0x40c0, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 240 | `0x38be28` | **INT_RIGHT** | `(unique, 0x1000011a, 4)` | `(unique, 0x100005b1, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 241 | `0x38be28` | **CAST** | `(unique, 0x100005b1, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 242 | `0x38be30` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b5, 8)` | Load value from memory address |
| 243 | `0x38be30` | **INT_ADD** | `(unique, 0x10000364, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 244 | `0x38be30` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000504, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x38be30` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000036c, 8), (unique, 0x10000364, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x38be30` | **CAST** | `(unique, 0x100005b5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 247 | `0x38be38` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 248 | `0x38be3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x38be3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x38be44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bd, 8), (const, 0x0, 8)` | Store value to memory address |
| 251 | `0x38be44` | **INT_ADD** | `(unique, 0x10000384, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 252 | `0x38be44` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x38be44` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8), (unique, 0x10000384, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x38be44` | **CAST** | `(unique, 0x100005bd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 255 | `0x38be48` | **BRANCH** | `` | `(ram, 0x38bf08, 1)` | Unconditional jump to target address |
| 256 | `0x38be4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x38be4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x38be54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 259 | `0x38be54` | **CBRANCH** | `` | `(ram, 0x38be98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 260 | `0x38be58` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 261 | `0x38be5c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 262 | `0x38be60` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 263 | `0x38be60` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x38be60` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x38be60` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x38be60` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x38be60` | **INT_ADD** | `(unique, 0x10000591, 8)` | `(unique, 0x10000589, 8), (register, 0x40c0, 8)` | Integer addition |
| 268 | `0x38be60` | **CAST** | `(unique, 0x10000589, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 269 | `0x38be60` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000591, 8)` | Type cast without changing bit representation |
| 270 | `0x38be68` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 271 | `0x38be6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x38be6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x38be78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x38be78` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x38be78` | **INT_ADD** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000599, 8), (register, 0x40c0, 8)` | Integer addition |
| 276 | `0x38be78` | **CAST** | `(unique, 0x10000599, 8)` | `(unique, 0x100003cc, 8)` | Type cast without changing bit representation |
| 277 | `0x38be78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005a1, 8)` | Type cast without changing bit representation |
| 278 | `0x38be7c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 279 | `0x38be80` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x38be80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 281 | `0x38be80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x38be84` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x38be84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x38be88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 285 | `0x38be8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Integer addition |
| 286 | `0x38be94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 287 | `0x38be94` | **CBRANCH** | `` | `(ram, 0x38be60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 288 | `0x38be98` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x38be9c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 290 | `0x38bea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x38bea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x38bea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 293 | `0x38bea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x38bea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 295 | `0x38bea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x38beac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 297 | `0x38beb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 298 | `0x38beb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x38beb4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x38beb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x38bec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x38bec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x38bec8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 304 | `0x38bec8` | **CBRANCH** | `` | `(ram, 0x38bef8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 305 | `0x38becc` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 306 | `0x38bed0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 307 | `0x38bed4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a9, 8)` | Load value from memory address |
| 308 | `0x38bed4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000504, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x38bed4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x38bed4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x38bed4` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x38bed4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000041c, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x38bed4` | **CAST** | `(unique, 0x100005a9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 314 | `0x38bedc` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 315 | `0x38bee0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x38bee0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 317 | `0x38bee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x38bee4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x38bee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x38bee8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 321 | `0x38beec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Integer addition |
| 322 | `0x38bef4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 323 | `0x38bef4` | **CBRANCH** | `` | `(ram, 0x38bed4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 324 | `0x38bef8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000504, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x38befc` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 326 | `0x38bf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 327 | `0x38bf00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x38bf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 329 | `0x38bf04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x38bf08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 331 | `0x38bf0c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 332 | `0x38bf10` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 333 | `0x38bf10` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 334 | `0x38bf10` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 335 | `0x38bf10` | **CBRANCH** | `` | `(ram, 0x38bf4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 336 | `0x38bf14` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x38bf14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x38bf18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 339 | `0x38bf18` | **CBRANCH** | `` | `(ram, 0x38bf28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 340 | `0x38bf20` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 341 | `0x38bf24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 342 | `0x38bf24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x38bf28` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x38bf28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x38bf2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 346 | `0x38bf2c` | **CBRANCH** | `` | `(ram, 0x38bf3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 347 | `0x38bf34` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 348 | `0x38bf38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 349 | `0x38bf38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x38bf3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x38bf3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x38bf40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffeffff, 4)` | Bitwise AND |
| 353 | `0x38bf44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 354 | `0x38bf44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x38bf48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 356 | `0x38bf4c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 357 | `0x38bf4c` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x38bf50` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 359 | `0x38bf50` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 360 | `0x38bf50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 361 | `0x38bf50` | **CBRANCH** | `` | `(ram, 0x38bf74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 362 | `0x38bf54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x38bf54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x38bf5c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 365 | `0x38bf60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 366 | `0x38bf60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x38bf64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 368 | `0x38bf64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x38bf68` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffbf, 4)` | Bitwise AND |
| 370 | `0x38bf6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 371 | `0x38bf6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x38bf70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 373 | `0x38bf74` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (register, 0x4040, 4)` | Bitwise AND |
| 374 | `0x38bf74` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x38bf78` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 376 | `0x38bf78` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 377 | `0x38bf78` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 378 | `0x38bf78` | **CBRANCH** | `` | `(ram, 0x38bfa0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 379 | `0x38bf7c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x38bf7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x38bf84` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 382 | `0x38bf88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x38bf88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x38bf8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 385 | `0x38bf8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x38bf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 387 | `0x38bf90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x38bf94` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 389 | `0x38bf98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 390 | `0x38bf98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x38bf9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 392 | `0x38bfa0` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (register, 0x4040, 4)` | Bitwise AND |
| 393 | `0x38bfa0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x38bfa4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 395 | `0x38bfa4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 396 | `0x38bfa4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 397 | `0x38bfa4` | **CBRANCH** | `` | `(ram, 0x38bff8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 398 | `0x38bfa8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 399 | `0x38bfa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x38bfac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 401 | `0x38bfac` | **CBRANCH** | `` | `(ram, 0x38bfec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 402 | `0x38bfb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x38bfb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x38bfb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 405 | `0x38bfb4` | **CBRANCH** | `` | `(ram, 0x38bfdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 406 | `0x38bfb8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 407 | `0x38bfbc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 408 | `0x38bfbc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 409 | `0x38bfbc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x38bfbc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x38bfbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x38bfc4` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 413 | `0x38bfc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 414 | `0x38bfc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x38bfcc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x38bfcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x38bfd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 418 | `0x38bfd4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 419 | `0x38bfd8` | **CBRANCH** | `` | `(ram, 0x38bfbc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 420 | `0x38bfdc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x38bfe0` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 422 | `0x38bfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 423 | `0x38bfe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x38bfe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 425 | `0x38bfec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 426 | `0x38bfec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x38bfec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x38bff0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| 429 | `0x38bff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 430 | `0x38bff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x38bff8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x38bffc` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (const, 0xffffbddf, 4)` | Bitwise AND |
| 433 | `0x38c000` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 434 | `0x38c004` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x38c004` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000521, 4), (unique, 0x10000525, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x38c004` | **COPY** | `(unique, 0x10000521, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 437 | `0x38c004` | **COPY** | `(unique, 0x10000525, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 438 | `0x38c008` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 439 | `0x38c008` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 440 | `0x38c00c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x2b900, 4)` | Store value to memory address |
| 441 | `0x38c024` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 442 | `0x38c024` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 443 | `0x38c024` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 551 | 2383 | 1832 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 128 | 2329 | 2201 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 161 | 2320 | 2159 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 241 | 2321 | 2080 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 97 | 2329 | 2232 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 126 | 2329 | 2203 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 463 | 2372 | 1909 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 486 | 2360 | 1874 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 515 | 2361 | 1846 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 573 | 2363 | 1790 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 424 | 2372 | 1948 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 461 | 2372 | 1911 |
| uVar1 | (register, 0x4040, 4) | ? | — | 243 | 2321 | 2078 |
| uVar1 | (register, 0x4040, 4) | ? | — | 163 | 2321 | 2158 |
| uVar1 | (register, 0x4040, 4) | ? | — | 601 | 2362 | 1761 |
| uVar1 | (register, 0x4040, 4) | ? | — | 517 | 2363 | 1846 |
| uVar1 | (register, 0x4040, 4) | ? | — | 488 | 2361 | 1873 |
| uVar1 | (register, 0x4040, 4) | ? | — | 2362 | 2363 | 1 |
| uVar1 | (register, 0x40c0, 4) | ? | — | 535 | 2383 | 1848 |
| uVar1 | (register, 0x40c0, 4) | ? | — | 2382 | 2383 | 1 |
| ppVar2 | (register, 0x40b8, 8) | ? | — | 97 | 2911 | 2814 |
| ptr_02 | (unique, 0x10000504, 8) | ? | — | 360 | 3010 | 2650 |
| ptr_02 | (register, 0x4008, 8) | ? | — | 1916 | 2981 | 1065 |
| ptr_02 | (register, 0x4008, 8) | ? | — | 691 | 1915 | 1224 |
| ptr_02 | (register, 0x4008, 8) | ? | — | 663 | 1916 | 1253 |
| ptr_02 | (register, 0x4008, 8) | ? | — | 359 | 3010 | 2651 |
| ptr_02 | (register, 0x4008, 8) | ? | — | 784 | 3010 | 2226 |
| ptr_03 | (register, 0x4008, 8) | ? | — | 1911 | 3004 | 1093 |
| ptr_03 | (register, 0x4008, 8) | ? | — | 568 | 1910 | 1342 |
| ptr_03 | (register, 0x4008, 8) | ? | — | 525 | 1911 | 1386 |
| ptr_03 | (register, 0x4008, 8) | ? | — | 547 | 1911 | 1364 |
| png_ptr | (register, 0x4000, 8) | ? | — | 38 | 845 | 807 |
| ptr_00 | (register, 0x4008, 8) | ? | — | 1928 | 2929 | 1001 |
| ptr_00 | (register, 0x4008, 8) | ? | — | 229 | 1927 | 1698 |
| ptr_00 | (register, 0x4008, 8) | ? | — | 181 | 1928 | 1747 |
| ptr_00 | (register, 0x4008, 8) | ? | — | 208 | 1928 | 1720 |
| info_ptr | (register, 0x4008, 8) | ? | — | 40 | 3019 | 2979 |
| ptr_01 | (register, 0x4008, 8) | ? | — | 1918 | 2966 | 1048 |
| ptr_01 | (register, 0x4008, 8) | ? | — | 769 | 1917 | 1148 |
| ptr_01 | (register, 0x4008, 8) | ? | — | 276 | 2942 | 2666 |
| ptr_01 | (register, 0x4008, 8) | ? | — | 741 | 1918 | 1177 |
| mask | (unique, 0x3b200, 4) | ? | — | 600 | 1232 | 632 |
| mask | (unique, 0x10000521, 4) | ? | — | 1232 | 3021 | 1789 |
| mask | (unique, 0x10000525, 4) | ? | — | 1232 | 3022 | 1790 |
| mask | (register, 0x4010, 4) | ? | — | 56 | 3021 | 2965 |
| num | (register, 0x4018, 4) | ? | — | 68 | 3041 | 2973 |
| ptr | (register, 0x4008, 8) | ? | — | 1933 | 2905 | 972 |
| ptr | (register, 0x4008, 8) | ? | — | 845 | 1932 | 1087 |
| ptr | (register, 0x4008, 8) | ? | — | 43 | 2898 | 2855 |
| ptr | (register, 0x4008, 8) | ? | — | 817 | 1933 | 1116 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 828 | 2277 | 1449 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 752 | 2258 | 1506 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 674 | 2270 | 1596 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 752 | 2972 | 2220 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 713 | 2258 | 1545 |
| lVar5 | (register, 0x40c8, 8) | ? | — | 828 | 2906 | 2078 |
| lVar5 | (register, 0x40c8, 8) | ? | — | 804 | 2277 | 1473 |
| lVar5 | (register, 0x40c8, 8) | ? | — | 674 | 2982 | 2308 |
| lVar5 | (register, 0x40c8, 8) | ? | — | 650 | 2270 | 1620 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 821 | 2267 | 1446 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 212 | 2263 | 2051 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 745 | 2272 | 1527 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 667 | 2256 | 1589 |
| lVar3 | (register, 0x40c0, 8) | ? | — | 821 | 2267 | 1446 |
| lVar3 | (register, 0x40c0, 8) | ? | — | 803 | 2267 | 1464 |
| lVar3 | (register, 0x40c0, 8) | ? | — | 212 | 2929 | 2717 |
| lVar3 | (register, 0x40c0, 8) | ? | — | 195 | 2263 | 2068 |
| lVar3 | (register, 0x40c0, 8) | ? | — | 667 | 2256 | 1589 |
| lVar3 | (register, 0x40c0, 8) | ? | — | 649 | 2256 | 1607 |
| lVar3 | (register, 0x40c8, 8) | ? | — | 745 | 2272 | 1527 |
| lVar3 | (register, 0x40c8, 8) | ? | — | 714 | 2272 | 1558 |
| uVar4 | (register, 0x40c0, 8) | ? | — | 314 | 2956 | 2642 |
| uVar4 | (register, 0x40c0, 8) | ? | — | 397 | 2962 | 2565 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| mask | typedef png_uint_32 dword | 4 |
| num | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | 0x38bcdc | INT_AND@0x38bcdc, MULTIEQUAL@0x38bd10 |
| uVar1 | (unique, 0x48f00, 4) | 0x38bf4c | INT_AND@0x38bf4c, MULTIEQUAL@0x38bf74 |
| uVar1 | (register, 0x4040, 4) | 0x38bd88 | INT_AND@0x38bd88 |
| uVar1 | (register, 0x4040, 4) | 0x38bd10 | INT_AND@0x38bd10, MULTIEQUAL@0x38bd88 |
| uVar1 | (register, 0x4040, 4) | 0x38bff8 | INT_AND@0x38c008 |
| uVar1 | (register, 0x4040, 4) | 0x38bfa0 | INT_AND@0x38bfa0, MULTIEQUAL@0x38bfec, MULTIEQUAL@0x38bff8 |
| uVar1 | (register, 0x4040, 4) | 0x38bf74 | INT_AND@0x38bf74, MULTIEQUAL@0x38bfa0 |
| uVar1 | (register, 0x4040, 4) | 0x38bfec | MULTIEQUAL@0x38bff8 |
| uVar1 | (register, 0x40c0, 4) | 0x38bfbc | INT_ZEXT@0x38bfbc, INT_ADD@0x38bfd0 |
| ptr_02 | (unique, 0x10000504, 8) | 0x38be10 | INT_NOTEQUAL@0x38be10, MULTIEQUAL@0x38bed4, MULTIEQUAL@0x38bef8, PTRSUB@0x38be30 |
| ptr_02 | (register, 0x4008, 8) | 0x38bed4 | PTRSUB@0x38bed4 |
| ptr_02 | (register, 0x4008, 8) | 0x38bef8 | CALL@0x38befc |
| ptr_03 | (register, 0x4008, 8) | 0x38bfbc | PTRADD@0x38bfbc |
| ptr_03 | (register, 0x4008, 8) | 0x38bfdc | CALL@0x38bfe0 |
| ptr_00 | (register, 0x4008, 8) | 0x38bd4c | PTRADD@0x38bd4c |
| ptr_00 | (register, 0x4008, 8) | 0x38bd6c | CALL@0x38bd70 |
| ptr_01 | (register, 0x4008, 8) | 0x38be60 | PTRSUB@0x38be60 |
| ptr_01 | (register, 0x4008, 8) | 0x38be98 | CALL@0x38be9c |
| mask | (unique, 0x3b200, 4) | 0x38c004 | INT_XOR@0x38c008 |
| ptr | (register, 0x4008, 8) | 0x38bc78 | PTRSUB@0x38bc78 |
| ptr | (register, 0x4008, 8) | 0x38bc9c | CALL@0x38bca0 |
| lVar5 | (register, 0x40c0, 8) | 0x38be60 | INT_ADD@0x38be60, INT_ADD@0x38be78, INT_ADD@0x38be8c |
| lVar5 | (register, 0x40c8, 8) | 0x38bc78 | INT_ADD@0x38bc78, INT_ADD@0x38bc90 |
| lVar5 | (register, 0x40c8, 8) | 0x38bed4 | PTRADD@0x38bed4, INT_ADD@0x38beec |
| lVar3 | (register, 0x40c0, 8) | 0x38bc78 | INT_ADD@0x38bc8c |
| lVar3 | (register, 0x40c0, 8) | 0x38bd4c | PTRADD@0x38bd4c, INT_ADD@0x38bd60 |
| lVar3 | (register, 0x40c0, 8) | 0x38bed4 | INT_ADD@0x38bee8 |
| lVar3 | (register, 0x40c8, 8) | 0x38be60 | INT_ADD@0x38be88 |

### SSA Def-Use Graph

Nodes: 73 | Edges: 320

## Decompiler AST

Nodes: 951 | Edges: 950

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38bbe4 | — |
| block_1 | BlockNode | B1 | 0x38c010 | — |
| block_2 | BlockNode | B2 | 0x38bc10 | — |
| block_3 | BlockNode | B3 | 0x38c010 | — |
| block_4 | BlockNode | B4 | 0x38bc14 | — |
| block_5 | BlockNode | B5 | 0x38bc1c | — |
| block_6 | BlockNode | B6 | 0x38bc2c | — |
| block_7 | BlockNode | B7 | 0x38bc64 | — |
| block_8 | BlockNode | B8 | 0x38bc70 | — |
| block_9 | BlockNode | B9 | 0x38bc78 | — |
| block_10 | BlockNode | B10 | 0x38bc9c | — |
| block_11 | BlockNode | B11 | 0x38bc34 | — |
| block_12 | BlockNode | B12 | 0x38bcac | — |
| block_13 | BlockNode | B13 | 0x38bcb8 | — |
| block_14 | BlockNode | B14 | 0x38bcdc | — |
| block_15 | BlockNode | B15 | 0x38bce4 | — |
| block_16 | BlockNode | B16 | 0x38bd10 | — |
| block_17 | BlockNode | B17 | 0x38bd18 | — |
| block_18 | BlockNode | B18 | 0x38bd40 | — |
| block_19 | BlockNode | B19 | 0x38bd48 | — |
| block_20 | BlockNode | B20 | 0x38bd4c | — |
| block_21 | BlockNode | B21 | 0x38bd6c | — |
| block_22 | BlockNode | B22 | 0x38bd78 | — |
| block_23 | BlockNode | B23 | 0x38bd88 | — |
| block_24 | BlockNode | B24 | 0x38bd90 | — |
| block_25 | BlockNode | B25 | 0x38bdb8 | — |
| block_26 | BlockNode | B26 | 0x38bdc0 | — |
| block_27 | BlockNode | B27 | 0x38bdcc | — |
| block_28 | BlockNode | B28 | 0x38bdd4 | — |
| block_29 | BlockNode | B29 | 0x38be0c | — |
| block_30 | BlockNode | B30 | 0x38be4c | — |
| block_31 | BlockNode | B31 | 0x38be58 | — |
| block_32 | BlockNode | B32 | 0x38be60 | — |
| block_33 | BlockNode | B33 | 0x38be98 | — |
| block_34 | BlockNode | B34 | 0x38be10 | — |
| block_35 | BlockNode | B35 | 0x38be14 | — |
| block_36 | BlockNode | B36 | 0x38be20 | — |
| block_37 | BlockNode | B37 | 0x38bec0 | — |
| block_38 | BlockNode | B38 | 0x38becc | — |
| block_39 | BlockNode | B39 | 0x38bed4 | — |
| block_40 | BlockNode | B40 | 0x38bef8 | — |
| block_41 | BlockNode | B41 | 0x38be28 | — |
| block_42 | BlockNode | B42 | 0x38bf08 | — |
| block_43 | BlockNode | B43 | 0x38bf14 | — |
| block_44 | BlockNode | B44 | 0x38bf1c | — |
| block_45 | BlockNode | B45 | 0x38bf28 | — |
| block_46 | BlockNode | B46 | 0x38bf30 | — |
| block_47 | BlockNode | B47 | 0x38bf3c | — |
| block_48 | BlockNode | B48 | 0x38bf4c | — |
| block_49 | BlockNode | B49 | 0x38bf54 | — |
| block_50 | BlockNode | B50 | 0x38bf74 | — |
| block_51 | BlockNode | B51 | 0x38bf7c | — |
| block_52 | BlockNode | B52 | 0x38bfa0 | — |
| block_53 | BlockNode | B53 | 0x38bfa8 | — |
| block_54 | BlockNode | B54 | 0x38bfb0 | — |
| block_55 | BlockNode | B55 | 0x38bfb8 | — |
| block_56 | BlockNode | B56 | 0x38bfbc | — |
| block_57 | BlockNode | B57 | 0x38bfdc | — |
| block_58 | BlockNode | B58 | 0x38bfec | — |
| block_59 | BlockNode | B59 | 0x38bff8 | — |
| block_60 | BlockNode | B60 | 0x38c004 | — |
| block_61 | BlockNode | B61 | 0x38c004 | — |
| stmt_0 | StmtNode | assignment | 0x38bbfc | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000529, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x38bbfc | 1 |
| expr_3 | ExprNode | (unique, 0x10000529, 4) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x38bc0c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x38bc0c | 3 |
| expr_7 | ExprNode | None (ram, 0x38c010, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38bc10 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x38bc10 | 5 |
| expr_11 | ExprNode | None (ram, 0x38c010, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x38bc14 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38bc14 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38bc18 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x38bc18 | 9 |
| expr_19 | ExprNode | None (ram, 0x38bc5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x38bc1c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38bc1c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38bc24 | 12 |
| expr_25 | ExprNode | (unique, 0x24900, 4) (register, 0x4010, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38bc28 | 13 |
| expr_27 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0xe, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38bc28 | 14 |
| expr_29 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x38bc28 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x38bc28 | 16 |
| expr_33 | ExprNode | None (ram, 0x38bcac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x38bc2c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x38bc30 | 18 |
| expr_37 | ExprNode | None (ram, 0x38bc64, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x38bc38 | 19 |
| expr_39 | ExprNode | (unique, 0x6db00, 8) (register, 0x4018, 4) | — | — |
| stmt_40 | StmtNode | load | 0x38bc3c | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38bc3c | 21 |
| expr_43 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x38bc3c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x38bc44 | 23 |
| expr_47 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | load | 0x38bc48 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38bc48 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x38bc50 | 26 |
| expr_53 | ExprNode | (unique, 0x6db00, 8) (register, 0x4018, 4) | — | — |
| stmt_54 | StmtNode | store | 0x38bc54 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x38bc54 | 28 |
| expr_57 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4040, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_58 | StmtNode | assignment | 0x38bc54 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a4, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x38bc58 | 30 |
| expr_61 | ExprNode | None (ram, 0x38bcac, 1) | — | — |
| stmt_62 | StmtNode | load | 0x38bc64 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38bc64 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x94, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x38bc6c | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x38bc6c | 34 |
| expr_69 | ExprNode | None (ram, 0x38bc9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x38bc70 | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x38bc74 | 36 |
| expr_73 | ExprNode | (register, 0x40c8, 8) (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x38bc78 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x38bc78 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x38bc78 | 39 |
| expr_79 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x38bc78 | 40 |
| expr_81 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x38bc78 | 41 |
| expr_83 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x38bc78 | 42 |
| expr_85 | ExprNode | (unique, 0x10000535, 8) (unique, 0x1000052d, 8), (register, 0x40c8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x38bc78 | 43 |
| expr_87 | ExprNode | (unique, 0x1000052d, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38bc78 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000535, 8) | — | — |
| stmt_90 | StmtNode | call | 0x38bc80 | 45 |
| expr_91 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | load | 0x38bc84 | 46 |
| expr_93 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x38bc84 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38bc84 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x94, 8) | — | — |
| stmt_98 | StmtNode | load | 0x38bc88 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x38bc88 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x38bc8c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x38bc90 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x38, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x38bc98 | 53 |
| expr_107 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x38bc98 | 54 |
| expr_109 | ExprNode | None (ram, 0x38bc78, 1), (unique, 0x2400, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x38bc9c | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | call | 0x38bca0 | 56 |
| expr_113 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | store | 0x38bca4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x38bca4 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_118 | StmtNode | store | 0x38bca8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000511, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38bca8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000511, 8) (register, 0x4008, 8), (const, 0x94, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x38bca8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000519, 8) (register, 0x4008, 8), (const, 0x98, 8) | — | — |
| stmt_124 | StmtNode | store | 0x38bca8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000519, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | load | 0x38bcac | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x38bcac | 64 |
| expr_129 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x38bcb0 | 65 |
| expr_131 | ExprNode | (unique, 0x24900, 4) (register, 0x4010, 4), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x38bcb4 | 66 |
| expr_133 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0xd, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x38bcb4 | 67 |
| expr_135 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x38bcb4 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x38bcb4 | 69 |
| expr_139 | ExprNode | None (ram, 0x38bcdc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | load | 0x38bcb8 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x38bcb8 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x38bcbc | 72 |
| expr_145 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x38bcbc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xb8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x38bcc4 | 74 |
| expr_149 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffffffef, 4) | — | — |
| stmt_150 | StmtNode | store | 0x38bcc8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x38bcc8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x38bccc | 77 |
| expr_155 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | store | 0x38bcd0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x38bcd0 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xb8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x38bcd4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x38bcd4 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x22, 8) | — | — |
| stmt_164 | StmtNode | load | 0x38bcd8 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x38bcdc | 83 |
| expr_167 | ExprNode | (unique, 0x24900, 4) (register, 0x4010, 4), (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x38bcdc | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x38bce0 | 85 |
| expr_171 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x38bce0 | 86 |
| expr_173 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x38bce0 | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x38bce0 | 88 |
| expr_177 | ExprNode | None (ram, 0x38bd10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | load | 0x38bce4 | 89 |
| expr_179 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x38bce4 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x150, 8) | — | — |
| stmt_182 | StmtNode | call | 0x38bcec | 91 |
| expr_183 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | load | 0x38bcf0 | 92 |
| expr_185 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x38bcf0 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x158, 8) | — | — |
| stmt_188 | StmtNode | call | 0x38bcf8 | 94 |
| expr_189 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | load | 0x38bcfc | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x38bcfc | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | store | 0x38bd00 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | store | 0x38bd00 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x38bd00 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x150, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x38bd00 | 100 |
| expr_201 | ExprNode | (unique, 0x74100, 8) (register, 0x4008, 8), (const, 0x158, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x38bd04 | 101 |
| expr_203 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffffbfff, 4) | — | — |
| stmt_204 | StmtNode | store | 0x38bd08 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x38bd08 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x38bd0c | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x38bd10 | 105 |
| expr_211 | ExprNode | (unique, 0x24900, 4) (register, 0x4010, 4), (register, 0x4040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x38bd10 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x38bd14 | 107 |
| expr_215 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x38bd14 | 108 |
| expr_217 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x38bd14 | 109 |
| expr_219 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x38bd14 | 110 |
| expr_221 | ExprNode | None (ram, 0x38bd88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_222 | StmtNode | load | 0x38bd18 | 111 |
| expr_223 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x38bd18 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x108, 8) | — | — |
| stmt_226 | StmtNode | call | 0x38bd20 | 113 |
| expr_227 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_228 | StmtNode | load | 0x38bd24 | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x38bd24 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x118, 8) | — | — |
| stmt_232 | StmtNode | call | 0x38bd2c | 116 |
| expr_233 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_234 | StmtNode | load | 0x38bd30 | 117 |
| expr_235 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x38bd30 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x120, 8) | — | — |
| stmt_238 | StmtNode | store | 0x38bd34 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x38bd34 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x108, 8) | — | — |
| stmt_242 | StmtNode | store | 0x38bd38 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x38bd38 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x118, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x38bd3c | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x38bd3c | 124 |
| expr_249 | ExprNode | None (ram, 0x38bd78, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | load | 0x38bd40 | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x38bd40 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x129, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x38bd44 | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x38bd44 | 128 |
| expr_257 | ExprNode | None (ram, 0x38bd6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x38bd48 | 129 |
| expr_259 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | load | 0x38bd4c | 130 |
| expr_261 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x38bd4c | 131 |
| expr_263 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x38bd4c | 132 |
| expr_265 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x38bd4c | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x8... | — | — |
| stmt_268 | StmtNode | call | 0x38bd54 | 134 |
| expr_269 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_270 | StmtNode | load | 0x38bd58 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x38bd58 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x38bd58 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x129, 8) | — | — |
| stmt_276 | StmtNode | load | 0x38bd5c | 138 |
| expr_277 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x38bd5c | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x120, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x38bd60 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x38bd68 | 141 |
| expr_283 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000053d, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x38bd68 | 142 |
| expr_285 | ExprNode | None (ram, 0x38bd4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x38bd68 | 143 |
| expr_287 | ExprNode | (unique, 0x1000053d, 8) (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x38bd6c | 144 |
| expr_289 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_290 | StmtNode | call | 0x38bd70 | 145 |
| expr_291 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | store | 0x38bd74 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x38bd74 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x120, 8) | — | — |
| stmt_296 | StmtNode | load | 0x38bd78 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x38bd78 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x38bd7c | 150 |
| expr_301 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffbff, 4) | — | — |
| stmt_302 | StmtNode | store | 0x38bd80 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x38bd80 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | load | 0x38bd84 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x38bd88 | 154 |
| expr_309 | ExprNode | (unique, 0x24900, 4) (register, 0x4010, 4), (register, 0x4040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x38bd88 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x38bd8c | 156 |
| expr_313 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x38bd8c | 157 |
| expr_315 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x38bd8c | 158 |
| expr_317 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x38bd8c | 159 |
| expr_319 | ExprNode | None (ram, 0x38bdb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_320 | StmtNode | load | 0x38bd90 | 160 |
| expr_321 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x38bd90 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x80, 8) | — | — |
| stmt_324 | StmtNode | call | 0x38bd98 | 162 |
| expr_325 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_326 | StmtNode | load | 0x38bd9c | 163 |
| expr_327 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x38bd9c | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x88, 8) | — | — |
| stmt_330 | StmtNode | call | 0x38bda4 | 165 |
| expr_331 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_332 | StmtNode | load | 0x38bda8 | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x38bda8 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | store | 0x38bdac | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | store | 0x38bdac | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x38bdac | 170 |
| expr_341 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x80, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x38bdac | 171 |
| expr_343 | ExprNode | (unique, 0x74100, 8) (register, 0x4008, 8), (const, 0x88, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x38bdb0 | 172 |
| expr_345 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffffefff, 4) | — | — |
| stmt_346 | StmtNode | store | 0x38bdb4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x38bdb4 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | load | 0x38bdb8 | 175 |
| expr_351 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x38bdb8 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x140, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x38bdbc | 177 |
| expr_355 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x38bdbc | 178 |
| expr_357 | ExprNode | None (ram, 0x38be0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_358 | StmtNode | load | 0x38bdc0 | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x38bdc4 | 180 |
| expr_361 | ExprNode | (unique, 0x24900, 4) (register, 0x4010, 4), (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x38bdc8 | 181 |
| expr_363 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x5, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x38bdc8 | 182 |
| expr_365 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x38bdc8 | 183 |
| expr_367 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x38bdc8 | 184 |
| expr_369 | ExprNode | None (ram, 0x38be0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x38bdcc | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x38bdd0 | 186 |
| expr_373 | ExprNode | None (ram, 0x38be4c, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x38bdd4 | 187 |
| expr_375 | ExprNode | (unique, 0x67500, 8) (register, 0x40a0, 8), (const, 0x5, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x38bdd4 | 188 |
| expr_377 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000010a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x38bdd4 | 189 |
| expr_379 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x38bdd4 | 190 |
| expr_381 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x38bdd4 | 191 |
| expr_383 | ExprNode | (register, 0x40c0, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x38bdd4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000010a, 4) (unique, 0x10000545, 4), (const, 0x1f, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x38bdd4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000545, 4) (register, 0x4018, 4) | — | — |
| stmt_388 | StmtNode | load | 0x38bdd8 | 194 |
| expr_389 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x38bdd8 | 195 |
| expr_391 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x38bdd8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000549, 8), (register, 0x40c0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x38bdd8 | 197 |
| expr_395 | ExprNode | (unique, 0x10000549, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x38bdd8 | 198 |
| expr_397 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000551, 8) | — | — |
| stmt_398 | StmtNode | call | 0x38bde0 | 199 |
| expr_399 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_400 | StmtNode | load | 0x38bde4 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x38bde4 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x140, 8) | — | — |
| stmt_404 | StmtNode | load | 0x38bdf0 | 202 |
| expr_405 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x38bdf0 | 203 |
| expr_407 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x38bdf0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000559, 8), (register, 0x40c0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x38bdf0 | 205 |
| expr_411 | ExprNode | (unique, 0x10000559, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x38bdf0 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000561, 8) | — | — |
| stmt_414 | StmtNode | call | 0x38bdf4 | 207 |
| expr_415 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_416 | StmtNode | load | 0x38bdf8 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x38bdf8 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x140, 8) | — | — |
| stmt_420 | StmtNode | store | 0x38bdfc | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x38bdfc | 211 |
| expr_423 | ExprNode | (unique, 0x10000324, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x38bdfc | 212 |
| expr_425 | ExprNode | (unique, 0x10000571, 8) (unique, 0x10000569, 8), (register, 0x40c0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x38bdfc | 213 |
| expr_427 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000324, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x38bdfc | 214 |
| expr_429 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000571, 8) | — | — |
| stmt_430 | StmtNode | load | 0x38be00 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x38be00 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x140, 8) | — | — |
| stmt_434 | StmtNode | store | 0x38be08 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x38be08 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38bbfc | (register, 0x40a0, 8) = int_zext((unique, 0x10000529, 4)) | (register, 0x40a0, 8) | (unique, 0x10000529, 4) | inferred |
| 1 | 0x38bbfc | (unique, 0x10000529, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000529, 4) | (register, 0x4018, 4) | inferred |
| 2 | 0x38bc0c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x38bc0c | if ((unique, 0x31600, 1)) goto (ram, 0x38c010, 1) |  | (ram, 0x38c010, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x38bc10 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x38bc10 | if ((unique, 0x31600, 1)) goto (ram, 0x38c010, 1) |  | (ram, 0x38c010, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x38bc14 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x38bc14 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 8 | 0x38bc18 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x38bc18 | if ((unique, 0x31600, 1)) goto (ram, 0x38bc5c, 1) |  | (ram, 0x38bc5c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x38bc1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x38bc1c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 12 | 0x38bc24 | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 13 | 0x38bc28 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0xe, 4) | inferred |
| 14 | 0x38bc28 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 15 | 0x38bc28 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x38bc28 | if ((unique, 0x30c00, 1)) goto (ram, 0x38bcac, 1) |  | (ram, 0x38bcac, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x38bc2c | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 18 | 0x38bc30 | if ((register, 0x108, 1)) goto (ram, 0x38bc64, 1) |  | (ram, 0x38bc64, 1), (register, 0x108, 1) | inferred |
| 19 | 0x38bc38 | (unique, 0x6db00, 8) = int_sext((register, 0x4018, 4)) | (unique, 0x6db00, 8) | (register, 0x4018, 4) | inferred |
| 20 | 0x38bc3c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x38bc3c | (unique, 0x10000184, 8) = ptradd((register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0x38, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0x38, 8) | inferred |
| 22 | 0x38bc3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 23 | 0x38bc44 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x38bc48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x38bc48 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 26 | 0x38bc50 | (unique, 0x6db00, 8) = int_sext((register, 0x4018, 4)) | (unique, 0x6db00, 8) | (register, 0x4018, 4) | inferred |
| 27 | 0x38bc54 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x38bc54 | (unique, 0x100001a4, 8) = ptradd((register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x38, 8)) | (unique, 0x100001a4, 8) | (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x38, 8) | inferred |
| 29 | 0x38bc54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a4, 8), (const, 0x8, 8) | inferred |
| 30 | 0x38bc58 | branch((ram, 0x38bcac, 1)) |  | (ram, 0x38bcac, 1) | inferred |
| 31 | 0x38bc64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x38bc64 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 33 | 0x38bc6c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x38bc6c | if ((unique, 0x2400, 1)) goto (ram, 0x38bc9c, 1) |  | (ram, 0x38bc9c, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x38bc70 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x38bc74 | (register, 0x40c8, 8) = copy((const, 0x8, 8)) | (register, 0x40c8, 8) | (const, 0x8, 8) | inferred |
| 37 | 0x38bc78 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x38bc78 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x38bc78 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x38bc78 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x38bc78 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x38bc78 | (unique, 0x10000535, 8) = (unique, 0x1000052d, 8) + (register, 0x40c8, 8) | (unique, 0x10000535, 8) | (unique, 0x1000052d, 8), (register, 0x40c8, 8) | exact |
| 43 | 0x38bc78 | (unique, 0x1000052d, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0x1000052d, 8) | (unique, 0x100001bc, 8) | inferred |
| 44 | 0x38bc78 | (unique, 0xe300, 8) = cast((unique, 0x10000535, 8)) | (unique, 0xe300, 8) | (unique, 0x10000535, 8) | inferred |
| 45 | 0x38bc80 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x38bc84 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x38bc84 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 48 | 0x38bc84 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 49 | 0x38bc88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x38bc88 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 51 | 0x38bc8c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 52 | 0x38bc90 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | exact |
| 53 | 0x38bc98 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 54 | 0x38bc98 | if ((unique, 0x2400, 1)) goto (ram, 0x38bc78, 1) |  | (ram, 0x38bc78, 1), (unique, 0x2400, 1) | inferred |
| 55 | 0x38bc9c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 56 | 0x38bca0 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 57 | 0x38bca4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 58 | 0x38bca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 59 | 0x38bca8 | *((unique, 0x10000511, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000511, 8), (const, 0x0, 4) | exact |
| 60 | 0x38bca8 | (unique, 0x10000511, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0x10000511, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 61 | 0x38bca8 | (unique, 0x10000519, 8) = ptrsub((register, 0x4008, 8), (const, 0x98, 8)) | (unique, 0x10000519, 8) | (register, 0x4008, 8), (const, 0x98, 8) | inferred |
| 62 | 0x38bca8 | *((unique, 0x10000519, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000519, 8), (const, 0x0, 4) | exact |
| 63 | 0x38bcac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 64 | 0x38bcac | (register, 0x40b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (register, 0x40b8, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 65 | 0x38bcb0 | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 66 | 0x38bcb4 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0xd, 4) | inferred |
| 67 | 0x38bcb4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 68 | 0x38bcb4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x38bcb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x38bcdc, 1) |  | (ram, 0x38bcdc, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x38bcb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x38bcb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 72 | 0x38bcbc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x38bcbc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xb8, 8) | inferred |
| 74 | 0x38bcc4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffffef, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffffef, 4) | inferred |
| 75 | 0x38bcc8 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 76 | 0x38bcc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 77 | 0x38bccc | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x38bcd0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 79 | 0x38bcd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xb8, 8) | inferred |
| 80 | 0x38bcd4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 81 | 0x38bcd4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x22, 8) | inferred |
| 82 | 0x38bcd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 83 | 0x38bcdc | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 84 | 0x38bcdc | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 85 | 0x38bce0 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x8, 4) | inferred |
| 86 | 0x38bce0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 87 | 0x38bce0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 88 | 0x38bce0 | if ((unique, 0x30c00, 1)) goto (ram, 0x38bd10, 1) |  | (ram, 0x38bd10, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x38bce4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x38bce4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x150, 8) | inferred |
| 91 | 0x38bcec | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 92 | 0x38bcf0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x38bcf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x158, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x158, 8) | inferred |
| 94 | 0x38bcf8 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 95 | 0x38bcfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x38bcfc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 97 | 0x38bd00 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 98 | 0x38bd00 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 99 | 0x38bd00 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x150, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x150, 8) | inferred |
| 100 | 0x38bd00 | (unique, 0x74100, 8) = ptrsub((register, 0x4008, 8), (const, 0x158, 8)) | (unique, 0x74100, 8) | (register, 0x4008, 8), (const, 0x158, 8) | inferred |
| 101 | 0x38bd04 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffbfff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffbfff, 4) | inferred |
| 102 | 0x38bd08 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 103 | 0x38bd08 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 104 | 0x38bd0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 105 | 0x38bd10 | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (register, 0x4040, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (register, 0x4040, 4) | inferred |
| 106 | 0x38bd10 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 107 | 0x38bd14 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x7, 4) | inferred |
| 108 | 0x38bd14 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 109 | 0x38bd14 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 110 | 0x38bd14 | if ((unique, 0x30c00, 1)) goto (ram, 0x38bd88, 1) |  | (ram, 0x38bd88, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x38bd18 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x38bd18 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x108, 8) | inferred |
| 113 | 0x38bd20 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 114 | 0x38bd24 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x38bd24 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x118, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x118, 8) | inferred |
| 116 | 0x38bd2c | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 117 | 0x38bd30 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x38bd30 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x120, 8) | inferred |
| 119 | 0x38bd34 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 120 | 0x38bd34 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x108, 8) | inferred |
| 121 | 0x38bd38 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 122 | 0x38bd38 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x118, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x118, 8) | inferred |
| 123 | 0x38bd3c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 124 | 0x38bd3c | if ((unique, 0x31600, 1)) goto (ram, 0x38bd78, 1) |  | (ram, 0x38bd78, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x38bd40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 126 | 0x38bd40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x129, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x129, 8) | inferred |
| 127 | 0x38bd44 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 128 | 0x38bd44 | if ((unique, 0x31500, 1)) goto (ram, 0x38bd6c, 1) |  | (ram, 0x38bd6c, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x38bd48 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 130 | 0x38bd4c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 131 | 0x38bd4c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 132 | 0x38bd4c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 133 | 0x38bd4c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 134 | 0x38bd54 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 135 | 0x38bd58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x38bd58 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 137 | 0x38bd58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x129, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x129, 8) | inferred |
| 138 | 0x38bd5c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x38bd5c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x120, 8) | inferred |
| 140 | 0x38bd60 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 141 | 0x38bd68 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000053d, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000053d, 8) | inferred |
| 142 | 0x38bd68 | if ((unique, 0x2400, 1)) goto (ram, 0x38bd4c, 1) |  | (ram, 0x38bd4c, 1), (unique, 0x2400, 1) | inferred |
| 143 | 0x38bd68 | (unique, 0x1000053d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000053d, 8) | (register, 0x4040, 8) | inferred |
| 144 | 0x38bd6c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 145 | 0x38bd70 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 146 | 0x38bd74 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 147 | 0x38bd74 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x120, 8) | inferred |
| 148 | 0x38bd78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x38bd78 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 150 | 0x38bd7c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffbff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffbff, 4) | inferred |
| 151 | 0x38bd80 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 152 | 0x38bd80 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 153 | 0x38bd84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 154 | 0x38bd88 | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (register, 0x4040, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (register, 0x4040, 4) | inferred |
| 155 | 0x38bd88 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 156 | 0x38bd8c | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x4, 4) | inferred |
| 157 | 0x38bd8c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 158 | 0x38bd8c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 159 | 0x38bd8c | if ((unique, 0x30c00, 1)) goto (ram, 0x38bdb8, 1) |  | (ram, 0x38bdb8, 1), (unique, 0x30c00, 1) | inferred |
| 160 | 0x38bd90 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x38bd90 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x80, 8) | inferred |
| 162 | 0x38bd98 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 163 | 0x38bd9c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x38bd9c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x88, 8) | inferred |
| 165 | 0x38bda4 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 166 | 0x38bda8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x38bda8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 168 | 0x38bdac | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 169 | 0x38bdac | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 170 | 0x38bdac | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x80, 8) | inferred |
| 171 | 0x38bdac | (unique, 0x74100, 8) = ptrsub((register, 0x4008, 8), (const, 0x88, 8)) | (unique, 0x74100, 8) | (register, 0x4008, 8), (const, 0x88, 8) | inferred |
| 172 | 0x38bdb0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffefff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffefff, 4) | inferred |
| 173 | 0x38bdb4 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 174 | 0x38bdb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 175 | 0x38bdb8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x38bdb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x140, 8) | inferred |
| 177 | 0x38bdbc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 178 | 0x38bdbc | if ((unique, 0x31600, 1)) goto (ram, 0x38be0c, 1) |  | (ram, 0x38be0c, 1), (unique, 0x31600, 1) | inferred |
| 179 | 0x38bdc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 180 | 0x38bdc4 | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 181 | 0x38bdc8 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x5, 4) | inferred |
| 182 | 0x38bdc8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 183 | 0x38bdc8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 184 | 0x38bdc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x38be0c, 1) |  | (ram, 0x38be0c, 1), (unique, 0x30c00, 1) | inferred |
| 185 | 0x38bdcc | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 186 | 0x38bdd0 | if ((register, 0x108, 1)) goto (ram, 0x38be4c, 1) |  | (ram, 0x38be4c, 1), (register, 0x108, 1) | inferred |
| 187 | 0x38bdd4 | (unique, 0x67500, 8) = int_left((register, 0x40a0, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (register, 0x40a0, 8), (const, 0x5, 8) | inferred |
| 188 | 0x38bdd4 | (unique, 0x67600, 8) = int_zext((unique, 0x1000010a, 4)) | (unique, 0x67600, 8) | (unique, 0x1000010a, 4) | inferred |
| 189 | 0x38bdd4 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 190 | 0x38bdd4 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | inferred |
| 191 | 0x38bdd4 | (register, 0x40c0, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40c0, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 192 | 0x38bdd4 | (unique, 0x1000010a, 4) = int_right((unique, 0x10000545, 4), (const, 0x1f, 8)) | (unique, 0x1000010a, 4) | (unique, 0x10000545, 4), (const, 0x1f, 8) | inferred |
| 193 | 0x38bdd4 | (unique, 0x10000545, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000545, 4) | (register, 0x4018, 4) | inferred |
| 194 | 0x38bdd8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 195 | 0x38bdd8 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 196 | 0x38bdd8 | (unique, 0x10000551, 8) = (unique, 0x10000549, 8) + (register, 0x40c0, 8) | (unique, 0x10000551, 8) | (unique, 0x10000549, 8), (register, 0x40c0, 8) | exact |
| 197 | 0x38bdd8 | (unique, 0x10000549, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0x10000549, 8) | (unique, 0x100002e4, 8) | inferred |
| 198 | 0x38bdd8 | (unique, 0xe300, 8) = cast((unique, 0x10000551, 8)) | (unique, 0xe300, 8) | (unique, 0x10000551, 8) | inferred |
| 199 | 0x38bde0 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 200 | 0x38bde4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x38bde4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x140, 8) | inferred |
| 202 | 0x38bdf0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x38bdf0 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000030c, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 204 | 0x38bdf0 | (unique, 0x10000561, 8) = (unique, 0x10000559, 8) + (register, 0x40c0, 8) | (unique, 0x10000561, 8) | (unique, 0x10000559, 8), (register, 0x40c0, 8) | exact |
| 205 | 0x38bdf0 | (unique, 0x10000559, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0x10000559, 8) | (unique, 0x1000030c, 8) | inferred |
| 206 | 0x38bdf0 | (unique, 0xc200, 8) = cast((unique, 0x10000561, 8)) | (unique, 0xc200, 8) | (unique, 0x10000561, 8) | inferred |
| 207 | 0x38bdf4 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 208 | 0x38bdf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x38bdf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x140, 8) | inferred |
| 210 | 0x38bdfc | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 211 | 0x38bdfc | (unique, 0x10000324, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 212 | 0x38bdfc | (unique, 0x10000571, 8) = (unique, 0x10000569, 8) + (register, 0x40c0, 8) | (unique, 0x10000571, 8) | (unique, 0x10000569, 8), (register, 0x40c0, 8) | exact |
| 213 | 0x38bdfc | (unique, 0x10000569, 8) = cast((unique, 0x10000324, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000324, 8) | inferred |
| 214 | 0x38bdfc | (unique, 0xe300, 8) = cast((unique, 0x10000571, 8)) | (unique, 0xe300, 8) | (unique, 0x10000571, 8) | inferred |
| 215 | 0x38be00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x38be00 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x140, 8) | inferred |
| 217 | 0x38be08 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 218 | 0x38be08 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000034c, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 219 | 0x38be08 | (unique, 0x10000581, 8) = (unique, 0x10000579, 8) + (register, 0x40c0, 8) | (unique, 0x10000581, 8) | (unique, 0x10000579, 8), (register, 0x40c0, 8) | exact |
| 220 | 0x38be08 | (unique, 0x10000579, 8) = cast((unique, 0x1000034c, 8)) | (unique, 0x10000579, 8) | (unique, 0x1000034c, 8) | inferred |
| 221 | 0x38be08 | (unique, 0xc200, 8) = cast((unique, 0x10000581, 8)) | (unique, 0xc200, 8) | (unique, 0x10000581, 8) | inferred |
| 222 | 0x38be0c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x38be0c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x130, 8) | inferred |
| 224 | 0x38be10 | (unique, 0x1000050c, 1) = int_notequal((unique, 0x10000504, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 1) | (unique, 0x10000504, 8), (const, 0x0, 8) | inferred |
| 225 | 0x38be10 | if ((unique, 0x1000050c, 1)) goto (ram, 0x38bf08, 1) |  | (ram, 0x38bf08, 1), (unique, 0x1000050c, 1) | inferred |
| 226 | 0x38be10 | (unique, 0x10000504, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x10000504, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 227 | 0x38be14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 228 | 0x38be18 | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 229 | 0x38be1c | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x9, 4) | inferred |
| 230 | 0x38be1c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 231 | 0x38be1c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 232 | 0x38be1c | if ((unique, 0x30c00, 1)) goto (ram, 0x38bf08, 1) |  | (ram, 0x38bf08, 1), (unique, 0x30c00, 1) | inferred |
| 233 | 0x38be20 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 234 | 0x38be24 | if ((register, 0x108, 1)) goto (ram, 0x38bec0, 1) |  | (ram, 0x38bec0, 1), (register, 0x108, 1) | inferred |
| 235 | 0x38be28 | (unique, 0x67500, 8) = int_left((register, 0x40a0, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (register, 0x40a0, 8), (const, 0x5, 8) | inferred |
| 236 | 0x38be28 | (unique, 0x67600, 8) = int_zext((unique, 0x1000011a, 4)) | (unique, 0x67600, 8) | (unique, 0x1000011a, 4) | inferred |
| 237 | 0x38be28 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 238 | 0x38be28 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | inferred |
| 239 | 0x38be28 | (register, 0x40c0, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40c0, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 240 | 0x38be28 | (unique, 0x1000011a, 4) = int_right((unique, 0x100005b1, 4), (const, 0x1f, 8)) | (unique, 0x1000011a, 4) | (unique, 0x100005b1, 4), (const, 0x1f, 8) | inferred |
| 241 | 0x38be28 | (unique, 0x100005b1, 4) = cast((register, 0x4018, 4)) | (unique, 0x100005b1, 4) | (register, 0x4018, 4) | inferred |
| 242 | 0x38be30 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100005b5, 8) | exact |
| 243 | 0x38be30 | (unique, 0x10000364, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x10000364, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 244 | 0x38be30 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000504, 8), (const, 0x0, 8) | inferred |
| 245 | 0x38be30 | (unique, 0xc200, 8) = ptradd((unique, 0x1000036c, 8), (unique, 0x10000364, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036c, 8), (unique, 0x10000364, 8), (const, 0x1, 8) | inferred |
| 246 | 0x38be30 | (unique, 0x100005b5, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005b5, 8) | (unique, 0xc200, 8) | inferred |
| 247 | 0x38be38 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 248 | 0x38be3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x38be3c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x130, 8) | inferred |
| 250 | 0x38be44 | *((unique, 0x100005bd, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005bd, 8), (const, 0x0, 8) | exact |
| 251 | 0x38be44 | (unique, 0x10000384, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x10000384, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 252 | 0x38be44 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 253 | 0x38be44 | (unique, 0xc200, 8) = ptradd((unique, 0x1000038c, 8), (unique, 0x10000384, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8), (unique, 0x10000384, 8), (const, 0x1, 8) | inferred |
| 254 | 0x38be44 | (unique, 0x100005bd, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005bd, 8) | (unique, 0xc200, 8) | inferred |
| 255 | 0x38be48 | branch((ram, 0x38bf08, 1)) |  | (ram, 0x38bf08, 1) | inferred |
| 256 | 0x38be4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x38be4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x148, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x148, 8) | inferred |
| 258 | 0x38be54 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 259 | 0x38be54 | if ((unique, 0x2400, 1)) goto (ram, 0x38be98, 1) |  | (ram, 0x38be98, 1), (unique, 0x2400, 1) | inferred |
| 260 | 0x38be58 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 261 | 0x38be5c | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 262 | 0x38be60 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 263 | 0x38be60 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 264 | 0x38be60 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 265 | 0x38be60 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 266 | 0x38be60 | (unique, 0x100003a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 267 | 0x38be60 | (unique, 0x10000591, 8) = (unique, 0x10000589, 8) + (register, 0x40c0, 8) | (unique, 0x10000591, 8) | (unique, 0x10000589, 8), (register, 0x40c0, 8) | exact |
| 268 | 0x38be60 | (unique, 0x10000589, 8) = cast((unique, 0x100003a4, 8)) | (unique, 0x10000589, 8) | (unique, 0x100003a4, 8) | inferred |
| 269 | 0x38be60 | (unique, 0xe300, 8) = cast((unique, 0x10000591, 8)) | (unique, 0xe300, 8) | (unique, 0x10000591, 8) | inferred |
| 270 | 0x38be68 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 271 | 0x38be6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x38be6c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x140, 8) | inferred |
| 273 | 0x38be78 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x38be78 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100003cc, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 275 | 0x38be78 | (unique, 0x100005a1, 8) = (unique, 0x10000599, 8) + (register, 0x40c0, 8) | (unique, 0x100005a1, 8) | (unique, 0x10000599, 8), (register, 0x40c0, 8) | exact |
| 276 | 0x38be78 | (unique, 0x10000599, 8) = cast((unique, 0x100003cc, 8)) | (unique, 0x10000599, 8) | (unique, 0x100003cc, 8) | inferred |
| 277 | 0x38be78 | (unique, 0xc200, 8) = cast((unique, 0x100005a1, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a1, 8) | inferred |
| 278 | 0x38be7c | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 279 | 0x38be80 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 280 | 0x38be80 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 281 | 0x38be80 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x148, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x148, 8) | inferred |
| 282 | 0x38be84 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x38be84 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x140, 8) | inferred |
| 284 | 0x38be88 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 285 | 0x38be8c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | exact |
| 286 | 0x38be94 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 287 | 0x38be94 | if ((unique, 0x2400, 1)) goto (ram, 0x38be60, 1) |  | (ram, 0x38be60, 1), (unique, 0x2400, 1) | inferred |
| 288 | 0x38be98 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 289 | 0x38be9c | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 290 | 0x38bea0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x38bea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 292 | 0x38bea4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 293 | 0x38bea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x140, 8) | inferred |
| 294 | 0x38bea8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 295 | 0x38bea8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x148, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x148, 8) | inferred |
| 296 | 0x38beac | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffdfff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffdfff, 4) | inferred |
| 297 | 0x38beb0 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 298 | 0x38beb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 299 | 0x38beb4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x38beb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x130, 8) | inferred |
| 301 | 0x38bec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x38bec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x138, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x138, 8) | inferred |
| 303 | 0x38bec8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 304 | 0x38bec8 | if ((unique, 0x2400, 1)) goto (ram, 0x38bef8, 1) |  | (ram, 0x38bef8, 1), (unique, 0x2400, 1) | inferred |
| 305 | 0x38becc | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 306 | 0x38bed0 | (register, 0x40c8, 8) = copy((const, 0x8, 8)) | (register, 0x40c8, 8) | (const, 0x8, 8) | inferred |
| 307 | 0x38bed4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100005a9, 8) | exact |
| 308 | 0x38bed4 | (register, 0x4008, 8) = phi((unique, 0x10000504, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x10000504, 8), (register, 0x4008, 8) | inferred |
| 309 | 0x38bed4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 310 | 0x38bed4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 311 | 0x38bed4 | (unique, 0x1000041c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 312 | 0x38bed4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000041c, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000041c, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 313 | 0x38bed4 | (unique, 0x100005a9, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100005a9, 8) | (unique, 0xe300, 8) | inferred |
| 314 | 0x38bedc | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 315 | 0x38bee0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 316 | 0x38bee0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 317 | 0x38bee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x138, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x138, 8) | inferred |
| 318 | 0x38bee4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x38bee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x130, 8) | inferred |
| 320 | 0x38bee8 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 321 | 0x38beec | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | exact |
| 322 | 0x38bef4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 323 | 0x38bef4 | if ((unique, 0x2400, 1)) goto (ram, 0x38bed4, 1) |  | (ram, 0x38bed4, 1), (unique, 0x2400, 1) | inferred |
| 324 | 0x38bef8 | (register, 0x4008, 8) = phi((unique, 0x10000504, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x10000504, 8), (register, 0x4008, 8) | inferred |
| 325 | 0x38befc | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 326 | 0x38bf00 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 327 | 0x38bf00 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x130, 8) | inferred |
| 328 | 0x38bf04 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 329 | 0x38bf04 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x138, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x138, 8) | inferred |
| 330 | 0x38bf08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 331 | 0x38bf0c | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 332 | 0x38bf10 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0xf, 4) | inferred |
| 333 | 0x38bf10 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 334 | 0x38bf10 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 335 | 0x38bf10 | if ((unique, 0x30c00, 1)) goto (ram, 0x38bf4c, 1) |  | (ram, 0x38bf4c, 1), (unique, 0x30c00, 1) | inferred |
| 336 | 0x38bf14 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x38bf14 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf8, 8) | inferred |
| 338 | 0x38bf18 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 339 | 0x38bf18 | if ((unique, 0x31600, 1)) goto (ram, 0x38bf28, 1) |  | (ram, 0x38bf28, 1), (unique, 0x31600, 1) | inferred |
| 340 | 0x38bf20 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 341 | 0x38bf24 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 342 | 0x38bf24 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf8, 8) | inferred |
| 343 | 0x38bf28 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x38bf28 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf0, 8) | inferred |
| 345 | 0x38bf2c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 346 | 0x38bf2c | if ((unique, 0x31600, 1)) goto (ram, 0x38bf3c, 1) |  | (ram, 0x38bf3c, 1), (unique, 0x31600, 1) | inferred |
| 347 | 0x38bf34 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 348 | 0x38bf38 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 349 | 0x38bf38 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf0, 8) | inferred |
| 350 | 0x38bf3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x38bf3c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 352 | 0x38bf40 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffeffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffeffff, 4) | inferred |
| 353 | 0x38bf44 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 354 | 0x38bf44 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 355 | 0x38bf48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 356 | 0x38bf4c | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 357 | 0x38bf4c | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 358 | 0x38bf50 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 359 | 0x38bf50 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 360 | 0x38bf50 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 361 | 0x38bf50 | if ((unique, 0x30c00, 1)) goto (ram, 0x38bf74, 1) |  | (ram, 0x38bf74, 1), (unique, 0x30c00, 1) | inferred |
| 362 | 0x38bf54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x38bf54 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x100, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x100, 8) | inferred |
| 364 | 0x38bf5c | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 365 | 0x38bf60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 366 | 0x38bf60 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 367 | 0x38bf64 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 368 | 0x38bf64 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x100, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x100, 8) | inferred |
| 369 | 0x38bf68 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffffbf, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffffbf, 4) | inferred |
| 370 | 0x38bf6c | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 371 | 0x38bf6c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 372 | 0x38bf70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 373 | 0x38bf74 | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (register, 0x4040, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (register, 0x4040, 4) | inferred |
| 374 | 0x38bf74 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 375 | 0x38bf78 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0xc, 4) | inferred |
| 376 | 0x38bf78 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 377 | 0x38bf78 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 378 | 0x38bf78 | if ((unique, 0x30c00, 1)) goto (ram, 0x38bfa0, 1) |  | (ram, 0x38bfa0, 1), (unique, 0x30c00, 1) | inferred |
| 379 | 0x38bf7c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x38bf7c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 381 | 0x38bf84 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 382 | 0x38bf88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x38bf88 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 384 | 0x38bf8c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 385 | 0x38bf8c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 386 | 0x38bf90 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 387 | 0x38bf90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 388 | 0x38bf94 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffff7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffff7, 4) | inferred |
| 389 | 0x38bf98 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 390 | 0x38bf98 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 391 | 0x38bf9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 392 | 0x38bfa0 | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (register, 0x4040, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (register, 0x4040, 4) | inferred |
| 393 | 0x38bfa0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 394 | 0x38bfa4 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x6, 4) | inferred |
| 395 | 0x38bfa4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 396 | 0x38bfa4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 397 | 0x38bfa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x38bff8, 1) |  | (ram, 0x38bff8, 1), (unique, 0x30c00, 1) | inferred |
| 398 | 0x38bfa8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 399 | 0x38bfa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x160, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x160, 8) | inferred |
| 400 | 0x38bfac | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 401 | 0x38bfac | if ((unique, 0x31600, 1)) goto (ram, 0x38bfec, 1) |  | (ram, 0x38bfec, 1), (unique, 0x31600, 1) | inferred |
| 402 | 0x38bfb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 403 | 0x38bfb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 404 | 0x38bfb4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 405 | 0x38bfb4 | if ((unique, 0x31500, 1)) goto (ram, 0x38bfdc, 1) |  | (ram, 0x38bfdc, 1), (unique, 0x31500, 1) | inferred |
| 406 | 0x38bfb8 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 407 | 0x38bfbc | (unique, 0xab00, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0xab00, 8) | (register, 0x40c0, 4) | inferred |
| 408 | 0x38bfbc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 409 | 0x38bfbc | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 410 | 0x38bfbc | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 411 | 0x38bfbc | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 412 | 0x38bfc4 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 413 | 0x38bfc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 414 | 0x38bfc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 415 | 0x38bfcc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x38bfcc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x160, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x160, 8) | inferred |
| 417 | 0x38bfd0 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 418 | 0x38bfd4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 419 | 0x38bfd8 | if ((register, 0x105, 1)) goto (ram, 0x38bfbc, 1) |  | (ram, 0x38bfbc, 1), (register, 0x105, 1) | inferred |
| 420 | 0x38bfdc | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 421 | 0x38bfe0 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 422 | 0x38bfe4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 423 | 0x38bfe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x160, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x160, 8) | inferred |
| 424 | 0x38bfe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 425 | 0x38bfec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 426 | 0x38bfec | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 427 | 0x38bfec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 428 | 0x38bff0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffff7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffff7fff, 4) | inferred |
| 429 | 0x38bff4 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 430 | 0x38bff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 431 | 0x38bff8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 432 | 0x38bffc | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (const, 0xffffbddf, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (const, 0xffffbddf, 4) | inferred |
| 433 | 0x38c000 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 434 | 0x38c004 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 435 | 0x38c004 | (unique, 0x3b200, 4) = phi((unique, 0x10000521, 4), (unique, 0x10000525, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000521, 4), (unique, 0x10000525, 4) | inferred |
| 436 | 0x38c004 | (unique, 0x10000521, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000521, 4) | (register, 0x4010, 4) | inferred |
| 437 | 0x38c004 | (unique, 0x10000525, 4) = copy((unique, 0x24900, 4)) | (unique, 0x10000525, 4) | (unique, 0x24900, 4) | inferred |
| 438 | 0x38c008 | (unique, 0x2b700, 4) = int_xor((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 439 | 0x38c008 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 440 | 0x38c00c | *((register, 0x40b8, 8)) = (unique, 0x2b900, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x2b900, 4) | exact |
| 441 | 0x38c024 | return  |  | (const, 0x0, 8) | inferred |
| 442 | 0x38c024 | return  |  | (const, 0x0, 8) | inferred |
| 443 | 0x38c024 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x38bbe4\n0x38bc0c"]
    BB1["Block 1\n0x38c010\n0x38c024"]
    BB2["Block 2\n0x38bc10\n0x38bc10"]
    BB3["Block 3\n0x38c010\n0x38c024"]
    BB4["Block 4\n0x38bc14\n0x38bc18"]
    BB5["Block 5\n0x38bc1c\n0x38bc28"]
    BB6["Block 6\n0x38bc2c\n0x38bc30"]
    BB7["Block 7\n0x38bc64\n0x38bc6c"]
    BB8["Block 8\n0x38bc70\n0x38bc74"]
    BB9["Block 9\n0x38bc78\n0x38bc98"]
    BB10["Block 10\n0x38bc9c\n0x38bca8"]
    BB11["Block 11\n0x38bc34\n0x38bc58"]
    BB12["Block 12\n0x38bcac\n0x38bcb4"]
    BB13["Block 13\n0x38bcb8\n0x38bcd8"]
    BB14["Block 14\n0x38bcdc\n0x38bce0"]
    BB15["Block 15\n0x38bce4\n0x38bd0c"]
    BB16["Block 16\n0x38bd10\n0x38bd14"]
    BB17["Block 17\n0x38bd18\n0x38bd3c"]
    BB18["Block 18\n0x38bd40\n0x38bd44"]
    BB19["Block 19\n0x38bd48\n0x38bd48"]
    BB20["Block 20\n0x38bd4c\n0x38bd68"]
    BB21["Block 21\n0x38bd6c\n0x38bd74"]
    BB22["Block 22\n0x38bd78\n0x38bd84"]
    BB23["Block 23\n0x38bd88\n0x38bd8c"]
    BB24["Block 24\n0x38bd90\n0x38bdb4"]
    BB25["Block 25\n0x38bdb8\n0x38bdbc"]
    BB26["Block 26\n0x38bdc0\n0x38bdc8"]
    BB27["Block 27\n0x38bdcc\n0x38bdd0"]
    BB28["Block 28\n0x38bdd4\n0x38be08"]
    BB29["Block 29\n0x38be0c\n0x38be10"]
    BB30["Block 30\n0x38be4c\n0x38be54"]
    BB31["Block 31\n0x38be58\n0x38be5c"]
    BB32["Block 32\n0x38be60\n0x38be94"]
    BB33["Block 33\n0x38be98\n0x38beb8"]
    BB34["Block 34\n0x38be10\n0x38be10"]
    BB35["Block 35\n0x38be14\n0x38be1c"]
    BB36["Block 36\n0x38be20\n0x38be24"]
    BB37["Block 37\n0x38bec0\n0x38bec8"]
    BB38["Block 38\n0x38becc\n0x38bed0"]
    BB39["Block 39\n0x38bed4\n0x38bef4"]
    BB40["Block 40\n0x38bef8\n0x38bf04"]
    BB41["Block 41\n0x38be28\n0x38be48"]
    BB42["Block 42\n0x38bf08\n0x38bf10"]
    BB43["Block 43\n0x38bf14\n0x38bf18"]
    BB44["Block 44\n0x38bf1c\n0x38bf24"]
    BB45["Block 45\n0x38bf28\n0x38bf2c"]
    BB46["Block 46\n0x38bf30\n0x38bf38"]
    BB47["Block 47\n0x38bf3c\n0x38bf48"]
    BB48["Block 48\n0x38bf4c\n0x38bf50"]
    BB49["Block 49\n0x38bf54\n0x38bf70"]
    BB50["Block 50\n0x38bf74\n0x38bf78"]
    BB51["Block 51\n0x38bf7c\n0x38bf9c"]
    BB52["Block 52\n0x38bfa0\n0x38bfa4"]
    BB53["Block 53\n0x38bfa8\n0x38bfac"]
    BB54["Block 54\n0x38bfb0\n0x38bfb4"]
    BB55["Block 55\n0x38bfb8\n0x38bfb8"]
    BB56["Block 56\n0x38bfbc\n0x38bfd8"]
    BB57["Block 57\n0x38bfdc\n0x38bfe8"]
    BB58["Block 58\n0x38bfec\n0x38bff4"]
    BB59["Block 59\n0x38bff8\n0x38c004"]
    BB60["Block 60\n0x38c004\n0x38c004"]
    BB61["Block 61\n0x38c004\n0x38c024"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB42
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB59
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB56
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38bbe4 | 0x38bc0c | 0 | 2 |
| 1 | 0x38c010 | 0x38c024 | 1 | 0 |
| 2 | 0x38bc10 | 0x38bc10 | 1 | 2 |
| 3 | 0x38c010 | 0x38c024 | 1 | 0 |
| 4 | 0x38bc14 | 0x38bc18 | 1 | 2 |
| 5 | 0x38bc1c | 0x38bc28 | 1 | 2 |
| 6 | 0x38bc2c | 0x38bc30 | 1 | 2 |
| 7 | 0x38bc64 | 0x38bc6c | 1 | 2 |
| 8 | 0x38bc70 | 0x38bc74 | 1 | 1 |
| 9 | 0x38bc78 | 0x38bc98 | 2 | 2 |
| 10 | 0x38bc9c | 0x38bca8 | 2 | 1 |
| 11 | 0x38bc34 | 0x38bc58 | 1 | 1 |
| 12 | 0x38bcac | 0x38bcb4 | 4 | 2 |
| 13 | 0x38bcb8 | 0x38bcd8 | 1 | 1 |
| 14 | 0x38bcdc | 0x38bce0 | 2 | 2 |
| 15 | 0x38bce4 | 0x38bd0c | 1 | 1 |
| 16 | 0x38bd10 | 0x38bd14 | 2 | 2 |
| 17 | 0x38bd18 | 0x38bd3c | 1 | 2 |
| 18 | 0x38bd40 | 0x38bd44 | 1 | 2 |
| 19 | 0x38bd48 | 0x38bd48 | 1 | 1 |
| 20 | 0x38bd4c | 0x38bd68 | 2 | 2 |
| 21 | 0x38bd6c | 0x38bd74 | 2 | 1 |
| 22 | 0x38bd78 | 0x38bd84 | 2 | 1 |
| 23 | 0x38bd88 | 0x38bd8c | 2 | 2 |
| 24 | 0x38bd90 | 0x38bdb4 | 1 | 1 |
| 25 | 0x38bdb8 | 0x38bdbc | 2 | 2 |
| 26 | 0x38bdc0 | 0x38bdc8 | 1 | 2 |
| 27 | 0x38bdcc | 0x38bdd0 | 1 | 2 |
| 28 | 0x38bdd4 | 0x38be08 | 1 | 1 |
| 29 | 0x38be0c | 0x38be10 | 3 | 1 |
| 30 | 0x38be4c | 0x38be54 | 1 | 2 |
| 31 | 0x38be58 | 0x38be5c | 1 | 1 |
| 32 | 0x38be60 | 0x38be94 | 2 | 2 |
| 33 | 0x38be98 | 0x38beb8 | 2 | 1 |
| 34 | 0x38be10 | 0x38be10 | 2 | 2 |
| 35 | 0x38be14 | 0x38be1c | 1 | 2 |
| 36 | 0x38be20 | 0x38be24 | 1 | 2 |
| 37 | 0x38bec0 | 0x38bec8 | 1 | 2 |
| 38 | 0x38becc | 0x38bed0 | 1 | 1 |
| 39 | 0x38bed4 | 0x38bef4 | 2 | 2 |
| 40 | 0x38bef8 | 0x38bf04 | 2 | 1 |
| 41 | 0x38be28 | 0x38be48 | 1 | 1 |
| 42 | 0x38bf08 | 0x38bf10 | 4 | 2 |
| 43 | 0x38bf14 | 0x38bf18 | 1 | 2 |
| 44 | 0x38bf1c | 0x38bf24 | 1 | 1 |
| 45 | 0x38bf28 | 0x38bf2c | 2 | 2 |
| 46 | 0x38bf30 | 0x38bf38 | 1 | 1 |
| 47 | 0x38bf3c | 0x38bf48 | 2 | 1 |
| 48 | 0x38bf4c | 0x38bf50 | 2 | 2 |
| 49 | 0x38bf54 | 0x38bf70 | 1 | 1 |
| 50 | 0x38bf74 | 0x38bf78 | 2 | 2 |
| 51 | 0x38bf7c | 0x38bf9c | 1 | 1 |
| 52 | 0x38bfa0 | 0x38bfa4 | 2 | 2 |
| 53 | 0x38bfa8 | 0x38bfac | 1 | 2 |
| 54 | 0x38bfb0 | 0x38bfb4 | 1 | 2 |
| 55 | 0x38bfb8 | 0x38bfb8 | 1 | 1 |
| 56 | 0x38bfbc | 0x38bfd8 | 2 | 2 |
| 57 | 0x38bfdc | 0x38bfe8 | 2 | 1 |
| 58 | 0x38bfec | 0x38bff4 | 2 | 1 |
| 59 | 0x38bff8 | 0x38c004 | 2 | 2 |
| 60 | 0x38c004 | 0x38c004 | 1 | 1 |
| 61 | 0x38c004 | 0x38c024 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 60 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x38bbe4\n0x38bc0f"]
    BB1["Block 1\n0x38bc10\n0x38bc13"]
    BB2["Block 2\n0x38bc14\n0x38bc1b"]
    BB3["Block 3\n0x38bc1c\n0x38bc2b"]
    BB4["Block 4\n0x38bc2c\n0x38bc33"]
    BB5["Block 5\n0x38bc34\n0x38bc5b"]
    BB6["Block 6\n0x38bc5c\n0x38bc63"]
    BB7["Block 7\n0x38bc64\n0x38bc6f"]
    BB8["Block 8\n0x38bc70\n0x38bc77"]
    BB9["Block 9\n0x38bc78\n0x38bc9b"]
    BB10["Block 10\n0x38bc9c\n0x38bcab"]
    BB11["Block 11\n0x38bcac\n0x38bcb7"]
    BB12["Block 12\n0x38bcb8\n0x38bcdb"]
    BB13["Block 13\n0x38bcdc\n0x38bce3"]
    BB14["Block 14\n0x38bce4\n0x38bd0f"]
    BB15["Block 15\n0x38bd10\n0x38bd17"]
    BB16["Block 16\n0x38bd18\n0x38bd3f"]
    BB17["Block 17\n0x38bd40\n0x38bd47"]
    BB18["Block 18\n0x38bd48\n0x38bd4b"]
    BB19["Block 19\n0x38bd4c\n0x38bd6b"]
    BB20["Block 20\n0x38bd6c\n0x38bd77"]
    BB21["Block 21\n0x38bd78\n0x38bd87"]
    BB22["Block 22\n0x38bd88\n0x38bd8f"]
    BB23["Block 23\n0x38bd90\n0x38bdb7"]
    BB24["Block 24\n0x38bdb8\n0x38bdbf"]
    BB25["Block 25\n0x38bdc0\n0x38bdcb"]
    BB26["Block 26\n0x38bdcc\n0x38bdd3"]
    BB27["Block 27\n0x38bdd4\n0x38be0b"]
    BB28["Block 28\n0x38be0c\n0x38be13"]
    BB29["Block 29\n0x38be14\n0x38be1f"]
    BB30["Block 30\n0x38be20\n0x38be27"]
    BB31["Block 31\n0x38be28\n0x38be4b"]
    BB32["Block 32\n0x38be4c\n0x38be57"]
    BB33["Block 33\n0x38be58\n0x38be5f"]
    BB34["Block 34\n0x38be60\n0x38be97"]
    BB35["Block 35\n0x38be98\n0x38bebb"]
    BB36["Block 36\n0x38bebc\n0x38bebf"]
    BB37["Block 37\n0x38bec0\n0x38becb"]
    BB38["Block 38\n0x38becc\n0x38bed3"]
    BB39["Block 39\n0x38bed4\n0x38bef7"]
    BB40["Block 40\n0x38bef8\n0x38bf07"]
    BB41["Block 41\n0x38bf08\n0x38bf13"]
    BB42["Block 42\n0x38bf14\n0x38bf1b"]
    BB43["Block 43\n0x38bf1c\n0x38bf27"]
    BB44["Block 44\n0x38bf28\n0x38bf2f"]
    BB45["Block 45\n0x38bf30\n0x38bf3b"]
    BB46["Block 46\n0x38bf3c\n0x38bf4b"]
    BB47["Block 47\n0x38bf4c\n0x38bf53"]
    BB48["Block 48\n0x38bf54\n0x38bf73"]
    BB49["Block 49\n0x38bf74\n0x38bf7b"]
    BB50["Block 50\n0x38bf7c\n0x38bf9f"]
    BB51["Block 51\n0x38bfa0\n0x38bfa7"]
    BB52["Block 52\n0x38bfa8\n0x38bfaf"]
    BB53["Block 53\n0x38bfb0\n0x38bfb7"]
    BB54["Block 54\n0x38bfb8\n0x38bfbb"]
    BB55["Block 55\n0x38bfbc\n0x38bfdb"]
    BB56["Block 56\n0x38bfdc\n0x38bfeb"]
    BB57["Block 57\n0x38bfec\n0x38bff7"]
    BB58["Block 58\n0x38bff8\n0x38c00f"]
    BB59["Block 59\n0x38c010\n0x38c027"]
    BB0 -->|"CONDITIONAL JUMP"| BB59
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB59
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB41
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB41
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB41
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB29
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB41
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB47
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB58
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB57
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38bbe4 | 0x38bc0f | 11 |
| 1 | 0x38bc10 | 0x38bc13 | 1 |
| 2 | 0x38bc14 | 0x38bc1b | 2 |
| 3 | 0x38bc1c | 0x38bc2b | 4 |
| 4 | 0x38bc2c | 0x38bc33 | 2 |
| 5 | 0x38bc34 | 0x38bc5b | 10 |
| 6 | 0x38bc5c | 0x38bc63 | 2 |
| 7 | 0x38bc64 | 0x38bc6f | 3 |
| 8 | 0x38bc70 | 0x38bc77 | 2 |
| 9 | 0x38bc78 | 0x38bc9b | 9 |
| 10 | 0x38bc9c | 0x38bcab | 4 |
| 11 | 0x38bcac | 0x38bcb7 | 3 |
| 12 | 0x38bcb8 | 0x38bcdb | 9 |
| 13 | 0x38bcdc | 0x38bce3 | 2 |
| 14 | 0x38bce4 | 0x38bd0f | 11 |
| 15 | 0x38bd10 | 0x38bd17 | 2 |
| 16 | 0x38bd18 | 0x38bd3f | 10 |
| 17 | 0x38bd40 | 0x38bd47 | 2 |
| 18 | 0x38bd48 | 0x38bd4b | 1 |
| 19 | 0x38bd4c | 0x38bd6b | 8 |
| 20 | 0x38bd6c | 0x38bd77 | 3 |
| 21 | 0x38bd78 | 0x38bd87 | 4 |
| 22 | 0x38bd88 | 0x38bd8f | 2 |
| 23 | 0x38bd90 | 0x38bdb7 | 10 |
| 24 | 0x38bdb8 | 0x38bdbf | 2 |
| 25 | 0x38bdc0 | 0x38bdcb | 3 |
| 26 | 0x38bdcc | 0x38bdd3 | 2 |
| 27 | 0x38bdd4 | 0x38be0b | 14 |
| 28 | 0x38be0c | 0x38be13 | 2 |
| 29 | 0x38be14 | 0x38be1f | 3 |
| 30 | 0x38be20 | 0x38be27 | 2 |
| 31 | 0x38be28 | 0x38be4b | 9 |
| 32 | 0x38be4c | 0x38be57 | 3 |
| 33 | 0x38be58 | 0x38be5f | 2 |
| 34 | 0x38be60 | 0x38be97 | 14 |
| 35 | 0x38be98 | 0x38bebb | 9 |
| 36 | 0x38bebc | 0x38bebf | 1 |
| 37 | 0x38bec0 | 0x38becb | 3 |
| 38 | 0x38becc | 0x38bed3 | 2 |
| 39 | 0x38bed4 | 0x38bef7 | 9 |
| 40 | 0x38bef8 | 0x38bf07 | 4 |
| 41 | 0x38bf08 | 0x38bf13 | 3 |
| 42 | 0x38bf14 | 0x38bf1b | 2 |
| 43 | 0x38bf1c | 0x38bf27 | 3 |
| 44 | 0x38bf28 | 0x38bf2f | 2 |
| 45 | 0x38bf30 | 0x38bf3b | 3 |
| 46 | 0x38bf3c | 0x38bf4b | 4 |
| 47 | 0x38bf4c | 0x38bf53 | 2 |
| 48 | 0x38bf54 | 0x38bf73 | 8 |
| 49 | 0x38bf74 | 0x38bf7b | 2 |
| 50 | 0x38bf7c | 0x38bf9f | 9 |
| 51 | 0x38bfa0 | 0x38bfa7 | 2 |
| 52 | 0x38bfa8 | 0x38bfaf | 2 |
| 53 | 0x38bfb0 | 0x38bfb7 | 2 |
| 54 | 0x38bfb8 | 0x38bfbb | 1 |
| 55 | 0x38bfbc | 0x38bfdb | 8 |
| 56 | 0x38bfdc | 0x38bfeb | 4 |
| 57 | 0x38bfec | 0x38bff7 | 3 |
| 58 | 0x38bff8 | 0x38c00f | 6 |
| 59 | 0x38c010 | 0x38c027 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 6 | 11 |
| 4 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 17 | 22 |
| 16 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 25 | 29 |
| 27 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 25 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 36 | 41 |
| 34 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 42 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 54 | 57 |
| 53 | 58 |
| 52 | 59 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | mask | typedef png_uint_32 dword |
| parameter | num | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000511, 8) |
| global_write | addr: (unique, 0x10000519, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |

## Call Graph

```mermaid
flowchart LR
    png_free_data["png_free_data"]
    png_colorspace_sync_info_caller["png_colorspace_sync_info"]
    png_colorspace_sync_info_caller --> png_free_data
    png_colorspace_sync_caller["png_colorspace_sync"]
    png_colorspace_sync_caller --> png_free_data
    png_free_data_caller["png_free_data"]
    png_free_data_caller --> png_free_data
    png_destroy_info_struct_caller["png_destroy_info_struct"]
    png_destroy_info_struct_caller --> png_free_data
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_free_data -->|"call"| png_free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_colorspace_sync_info` | `—` | `0x38c6b4` |
| `png_colorspace_sync` | `—` | `0x38c714` |
| `png_free_data` | `—` | `0x3203b0` |
| `png_destroy_info_struct` | `—` | `0x38bb7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free` | `—` | `0x32cd20` | `0x38bc44` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bc80` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bca0` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bccc` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bcec` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bcf8` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bd20` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bd2c` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bd54` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bd70` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bd98` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bda4` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bde0` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bdf4` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38be38` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38be68` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38be7c` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38be9c` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bedc` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38befc` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bf20` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bf34` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bf5c` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bf84` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bfc4` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38bfe0` | No | Yes | png_free |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941288` | — | — | DATA | No | Yes |
| `0x3203bc` | png_free_data | — | COMPUTED_CALL | Yes | Yes |
| `0x869bb0` | — | — | INDIRECTION | No | Yes |
| `0x8938d8` | — | — | DATA | No | Yes |
| `0x38bbb0` | png_destroy_info_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c710` | png_colorspace_sync_info | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c7b0` | png_colorspace_sync | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | png_free_data | — | WRITE | Yes | Yes |
