# Function: `RtPNGImageWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ad4d0` |
| **Signature** | `RwImage * RtPNGImageWrite(RwImage * image, RwChar * imageName)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 233 |
| **Body Range** | `0x3ad4d0` .. `0x3ad873` |

## Function Metadata

**Comment:**

rtpng.cpp:252
DWARF DIE: 194389
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ad4d0
 * Signature: RwImage * RtPNGImageWrite(RwImage * image, RwChar * imageName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: png_create_write_struct_2 @ 0x329910 | (global)
 * CALLEE: png_create_info_struct @ 0x319b00 | (global)
 * CALLEE: png_set_longjmp_fn @ 0x3223d0 | (global)
 * CALLEE: setjmp @ 0x3192e0 | <EXTERNAL>
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * CALLEE: png_destroy_write_struct @ 0x31eb20 | (global)
 * CALLEE: png_set_write_fn @ 0x326010 | (global)
 * CALLEE: png_set_IHDR @ 0x31e1a0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: png_set_PLTE @ 0x330e30 | (global)
 * CALLEE: png_set_tRNS @ 0x324660 | (global)
 * CALLEE: png_write_info @ 0x31aa40 | (global)
 * CALLEE: png_set_packing @ 0x3224c0 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: png_write_image @ 0x31d200 | (global)
 * CALLEE: png_write_end @ 0x327420 | (global)
 * TYPE: __jmp_buf_tag * | __jmp_buf_tag
 * TYPE: RwStream * | RwStream
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: RwImage * | RwImage
 * TYPE: typedef png_const_colorp png_color * | typedef png_const_colorp png_color
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: RwChar * | RwChar
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: png_struct * | png_struct
 * TYPE: uint | uint
 * TYPE: png_byte * | png_byte
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef png_bytepp png_byte * * | typedef png_bytepp png_byte
 * TYPE: png_info * | png_info
 */

/* rtpng.cpp:252
   DWARF DIE: 194389
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RtPNGImageWrite(RwImage *image,RwChar *imageName)

{
  ulong uVar1;
  png_uint_32 height;
  long lVar2;
  int iVar3;
  RwStream *stream;
  __jmp_buf_tag *__env;
  png_const_colorp palette;
  png_const_bytep trans_alpha;
  uint uVar4;
  long lVar5;
  long lVar6;
  png_byte *ppVar7;
  long lVar8;
  RwUInt8 *pRVar9;
  png_struct *local_70;
  png_info *local_68;
  png_bytepp local_60;
  RwRGBA *local_58;
  int local_48;
  int local_44;
  
  if (image == (RwImage *)0x0) {
    return (RwImage *)0x0;
  }
  if (imageName == (RwChar *)0x0) {
    return image;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwStream * stream@[???] */
  stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMWRITE,imageName);
  if (stream == (RwStream *)0x0) {
    return (RwImage *)0x0;
  }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwInt32 bit_depth@[???]
                       Unresolved local var: RwInt32 color_type@[???]
                       Unresolved local var: png_bytep trans@[???]
                       Unresolved local var: png_structp png_ptr@[???]
                       Unresolved local var: png_infop info_ptr@[???]
                       Unresolved local var: png_bytepp rowPointers@[???]
                       Unresolved local var: png_uint_32 width@[???]
                       Unresolved local var: png_uint_32 height@[???]
                       Unresolved local var: RwInt32 depth@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwRGBA * imagePal@[???]
                       Unresolved local var: png_colorp palette@[???]
                       Unresolved local var: RwUInt8 * imagePixels@[???]
                       Unresolved local var: RwUInt32 imageStride@[???] */
  local_44 = 0;
  local_48 = 0;
  local_58 = (RwRGBA *)0x0;
  local_60 = (png_bytepp)0x0;
  local_68 = (png_const_inforp)0x0;
  local_70 = (png_struct *)0x0;
  local_70 = png_create_write_struct_2
                       ("1.6.34",(png_voidp)0x0,(png_error_ptr)0x0,(png_error_ptr)0x0,(png_voidp)0x0
                        ,PNGMalloc,PNGFree);
  if (local_70 == (png_structp)0x0) {
LAB_003ad844:
    RwStreamClose(stream,(void *)0x0);
  }
  else {
    local_68 = png_create_info_struct(local_70);
    if (local_68 != (png_infop)0x0) {
      __env = (__jmp_buf_tag *)png_set_longjmp_fn(local_70,longjmp,0x100);
      iVar3 = setjmp(__env);
      if (iVar3 == 0) {
        png_set_write_fn(local_70,stream,PNGWrite,PNGFlush);
        uVar4 = image->depth;
        height = image->height;
        if (uVar4 == 4) {
          local_44 = 4;
LAB_003ad624:
          local_48 = 3;
          local_58 = image->palette;
        }
        else {
          if (uVar4 == 8) {
            local_44 = 8;
            goto LAB_003ad624;
          }
          if (uVar4 == 0x20) {
            local_44 = 8;
            local_48 = 6;
            local_58 = (RwRGBA *)0x0;
          }
        }
        png_set_IHDR(local_70,local_68,image->width,height,local_44,local_48,0,0,0);
        if (local_48 == 3) {
                    /* Begin: inline png_voidp PNGMalloc(png_structp png_ptr, png_size_t size)
                       Unresolved local var: png_voidp memPtr@[???] */
          iVar3 = 1 << (ulong)(uVar4 & 0x1f);
          lVar8 = (long)iVar3;
          palette = (png_const_colorp)
                    (**(code **)((long)RwEngineInstance + 0x248))(lVar8 + (long)iVar3 * 2);
                    /* Begin: inline png_voidp PNGMalloc(png_structp png_ptr, png_size_t size)
                       Unresolved local var: png_voidp memPtr@[???] */
          trans_alpha = (png_const_bytep)(**(code **)((long)RwEngineInstance + 0x248))(lVar8);
          if (uVar4 != 0x1f) {
            lVar5 = 0;
            lVar6 = 0;
            ppVar7 = &palette->green;
            do {
              ((png_color *)(ppVar7 + -1))->red = (local_58->super_RwRGBA_Base).field_0.col[lVar5];
              *ppVar7 = (local_58->super_RwRGBA_Base).field_0.col[lVar5 + 1];
              ppVar7[1] = (local_58->super_RwRGBA_Base).field_0.col[lVar5 + 2];
              ppVar7 = ppVar7 + 3;
              lVar2 = lVar5 + 3;
              lVar5 = lVar5 + 4;
              trans_alpha[lVar6] = (local_58->super_RwRGBA_Base).field_0.col[lVar2];
              lVar6 = lVar6 + 1;
            } while (lVar6 < lVar8);
          }
          png_set_PLTE(local_70,local_68,palette,iVar3);
          png_set_tRNS(local_70,local_68,trans_alpha,iVar3,(png_const_color_16p)0x0);
        }
        else {
          trans_alpha = (png_const_bytep)0x0;
          palette = (png_const_colorp)0x0;
        }
        png_write_info(local_70,local_68);
        png_set_packing(local_70);
                    /* Begin: inline png_voidp PNGMalloc(png_structp png_ptr, png_size_t size)
                       Unresolved local var: png_voidp memPtr@[???] */
        pRVar9 = image->cpPixels;
        iVar3 = image->stride;
        local_60 = (png_bytepp)
                   (**(code **)((long)RwEngineInstance + 0x248))((long)(int)(height << 3));
        if (local_60 != (png_bytepp)0x0) {
          if (0 < (int)height) {
            uVar4 = 0;
            lVar8 = 0;
            do {
              uVar1 = (ulong)uVar4;
              uVar4 = uVar4 + iVar3;
              local_60[lVar8] = pRVar9 + uVar1;
              lVar8 = lVar8 + 1;
            } while ((int)lVar8 < (int)height);
          }
          png_write_image(local_70,local_60);
          png_write_end(local_70,local_68);
          if (palette != (png_const_colorp)0x0) {
                    /* Begin: inline void PNGFree(png_structp png_ptr, png_voidp memPtr) */
            (**(code **)((long)RwEngineInstance + 0x250))(palette);
                    /* Begin: inline void PNGFree(png_structp png_ptr, png_voidp memPtr) */
            (**(code **)((long)RwEngineInstance + 0x250))(trans_alpha);
          }
                    /* Begin: inline void PNGFree(png_structp png_ptr, png_voidp memPtr) */
          (**(code **)((long)RwEngineInstance + 0x250))(local_60);
          png_destroy_write_struct(&local_70,&local_68);
          RwStreamClose(stream,(void *)0x0);
          return image;
        }
        png_destroy_write_struct(&local_70,(png_infopp)0x0);
        goto LAB_003ad844;
      }
    }
    RwStreamClose(stream,(void *)0x0);
    png_destroy_write_struct(&local_70,(png_infopp)0x0);
  }
  return (RwImage *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ad4f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3ad4f4` | **CBRANCH** | `` | `(ram, 0x3ad854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ad4f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3ad4f8` | **CBRANCH** | `` | `(ram, 0x3ad854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3ad508` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (register, 0x40...` | Direct function call |
| 5 | `0x3ad508` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3ad510` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3ad510` | **CBRANCH** | `` | `(ram, 0x3ad850, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3ad53c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x3ad540` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x3ad544` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x3ad548` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x3ad54c` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x3ad550` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x3ad55c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329910, 8), (unique, 0x10000137, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 15 | `0x3ad55c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3ad55c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3ad55c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3ad55c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3ad55c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3ad55c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0x3ad874, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ad55c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0x3ad88c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3ad55c` | **COPY** | `(unique, 0x10000137, 8)` | `(const, 0x815314, 8)` | Direct copy/assignment of a value |
| 23 | `0x3ad568` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x3ad568` | **CBRANCH** | `` | `(ram, 0x3ad844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3ad570` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319b00, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x3ad570` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4000, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3ad570` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3ad570` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3ad570` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3ad570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3ad57c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x3ad57c` | **CBRANCH** | `` | `(ram, 0x3ad59c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3ad590` | **CALL** | `(unique, 0x10000248, 8)` | `(ram, 0x3223d0, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x100001...` | Direct function call |
| 34 | `0x3ad590` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3ad590` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4000, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3ad590` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ad590` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3ad590` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3ad590` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xe3e190, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3ad590` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 41 | `0x3ad594` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192e0, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x3ad594` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3ad594` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3ad594` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3ad594` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3ad594` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3ad598` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x3ad598` | **CBRANCH** | `` | `(ram, 0x3ad5b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3ad59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3ad59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3ad59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3ad59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3ad59c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3ad5a4` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 55 | `0x3ad5a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3ad5a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3ad5a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3ad5a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3ad5a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3ad5a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ad5b0` | **CALL** | `` | `(ram, 0x31eb20, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 62 | `0x3ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3ad5b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3ad5b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ad5b4` | **BRANCH** | `` | `(ram, 0x3ad850, 1)` | Unconditional jump to target address |
| 68 | `0x3ad5d0` | **CALL** | `` | `(ram, 0x326010, 8), (stack, 0xffffffffffffff90, 8), (register, 0x4000...` | Direct function call |
| 69 | `0x3ad5d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3ad5d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3ad5d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3ad5d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3ad5d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3ad5d0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0x3ad8a4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3ad5d0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0x3ad8c4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3ad5d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x3ad5d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3ad5d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x3ad5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3ad5e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x3ad5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3ad5e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 83 | `0x3ad5ec` | **CBRANCH** | `` | `(ram, 0x3ad618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3ad5f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 85 | `0x3ad5f4` | **CBRANCH** | `` | `(ram, 0x3ad620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3ad5f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 87 | `0x3ad5fc` | **CBRANCH** | `` | `(ram, 0x3ad638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3ad608` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 89 | `0x3ad60c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 90 | `0x3ad610` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x3ad614` | **BRANCH** | `` | `(ram, 0x3ad638, 1)` | Unconditional jump to target address |
| 92 | `0x3ad618` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 93 | `0x3ad61c` | **BRANCH** | `` | `(ram, 0x3ad624, 1)` | Unconditional jump to target address |
| 94 | `0x3ad620` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 95 | `0x3ad624` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3ad62c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 97 | `0x3ad630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x3ad630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3ad638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3ad638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3ad638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3ad65c` | **CALL** | `` | `(ram, 0x31e1a0, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xfffffff...` | Direct function call |
| 103 | `0x3ad65c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3ad65c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3ad65c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3ad65c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3ad65c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3ad664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 109 | `0x3ad668` | **CBRANCH** | `` | `(ram, 0x3ad744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3ad67c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 111 | `0x3ad67c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x3ad67c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 113 | `0x3ad680` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x3ad688` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x3ad688` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 116 | `0x3ad688` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40b8, 8), (unique, 0xb900, 8)` | Integer addition |
| 117 | `0x3ad68c` | **INT_ADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x248, 8)` | Integer addition |
| 118 | `0x3ad68c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x3ad68c` | **CAST** | `(unique, 0x10000250, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 120 | `0x3ad68c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 121 | `0x3ad690` | **CALLIND** | `(unique, 0x10000260, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8)` | Indirect (virtual/computed) function call |
| 122 | `0x3ad690` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3ad690` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3ad690` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3ad690` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3ad690` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3ad690` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000260, 8)` | Type cast without changing bit representation |
| 128 | `0x3ad6a4` | **INT_ADD** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x248, 8)` | Integer addition |
| 129 | `0x3ad6a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x3ad6a4` | **CAST** | `(unique, 0x10000268, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 131 | `0x3ad6a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000270, 8)` | Type cast without changing bit representation |
| 132 | `0x3ad6a8` | **CALLIND** | `(unique, 0x10000278, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 133 | `0x3ad6a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3ad6a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3ad6a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3ad6a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3ad6a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3ad6a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000278, 8)` | Type cast without changing bit representation |
| 139 | `0x3ad6ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| 140 | `0x3ad6b4` | **CBRANCH** | `` | `(ram, 0x3ad714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3ad6b8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 142 | `0x3ad6bc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 143 | `0x3ad6c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3ad6c4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3ad6c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3ad6c4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3ad6c4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3ad6c8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 149 | `0x3ad6c8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3ad6c8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3ad6c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000280, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3ad6c8` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x3ad6cc` | **PTRADD** | `(unique, 0x10000288, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3ad6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 155 | `0x3ad6cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3ad6cc` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3ad6cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000288, 8)` | Type cast without changing bit representation |
| 158 | `0x3ad6d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x3ad6d8` | **INT_ADD** | `(unique, 0x1000018f, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 160 | `0x3ad6d8` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3ad6d8` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3ad6d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000290, 8), (unique, 0x1000018f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x3ad6d8` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x3ad6dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 165 | `0x3ad6dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3ad6e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x3ad6e8` | **INT_ADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 168 | `0x3ad6e8` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3ad6e8` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3ad6e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000298, 8), (unique, 0x100001a7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3ad6e8` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x3ad6ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3ad6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 174 | `0x3ad6ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3ad6f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3ad6fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x3ad6fc` | **INT_ADD** | `(unique, 0x100001bf, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 178 | `0x3ad6fc` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3ad6fc` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3ad6fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a0, 8), (unique, 0x100001bf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3ad6fc` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x3ad700` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 183 | `0x3ad704` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3ad704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 185 | `0x3ad704` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3ad708` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 187 | `0x3ad710` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | Signed integer less-than (<) |
| 188 | `0x3ad710` | **CBRANCH** | `` | `(ram, 0x3ad6c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3ad714` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3ad724` | **CALL** | `` | `(ram, 0x330e30, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xfffffff...` | Direct function call |
| 191 | `0x3ad724` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3ad724` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3ad724` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3ad724` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3ad724` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3ad73c` | **CALL** | `` | `(ram, 0x324660, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xfffffff...` | Direct function call |
| 197 | `0x3ad73c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3ad73c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3ad73c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3ad73c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3ad73c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3ad740` | **BRANCH** | `` | `(ram, 0x3ad74c, 1)` | Unconditional jump to target address |
| 203 | `0x3ad744` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 204 | `0x3ad748` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 205 | `0x3ad74c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3ad74c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3ad74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3ad74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3ad74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3ad74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3ad74c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3ad754` | **CALL** | `` | `(ram, 0x31aa40, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xfffffff...` | Direct function call |
| 213 | `0x3ad754` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3ad754` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3ad754` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3ad754` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3ad754` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3ad75c` | **CALL** | `` | `(ram, 0x3224c0, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 219 | `0x3ad75c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3ad75c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3ad75c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3ad75c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3ad75c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3ad764` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x3ad764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3ad768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x3ad768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3ad774` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 229 | `0x3ad77c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x100002a8, 4)` | Sign-extend integer to a larger bit-width |
| 230 | `0x3ad77c` | **CAST** | `(unique, 0x100002a8, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 231 | `0x3ad780` | **INT_ADD** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002ac, 8), (const, 0x248, 8)` | Integer addition |
| 232 | `0x3ad780` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x3ad780` | **CAST** | `(unique, 0x100002ac, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 234 | `0x3ad780` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 235 | `0x3ad784` | **CALLIND** | `(unique, 0x100002bc, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 236 | `0x3ad784` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3ad784` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3ad784` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3ad784` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3ad784` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3ad784` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 242 | `0x3ad790` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 243 | `0x3ad790` | **CBRANCH** | `` | `(ram, 0x3ad838, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 244 | `0x3ad79c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100002c4, 4)` | Signed integer less-than (<) |
| 245 | `0x3ad79c` | **CBRANCH** | `` | `(ram, 0x3ad7c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3ad79c` | **CAST** | `(unique, 0x100002c4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 247 | `0x3ad7a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 248 | `0x3ad7a4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 249 | `0x3ad7a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3ad7a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3ad7a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3ad7ac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 253 | `0x3ad7ac` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40c0, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x3ad7b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Integer addition |
| 255 | `0x3ad7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 256 | `0x3ad7b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3ad7b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x3ad7bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 259 | `0x3ad7c0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x3ad7c4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (unique, 0x100002c8, 4)` | Signed integer less-than (<) |
| 261 | `0x3ad7c4` | **CBRANCH** | `` | `(ram, 0x3ad7a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 262 | `0x3ad7c4` | **CAST** | `(unique, 0x100002c8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 263 | `0x3ad7c8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3ad7d0` | **CALL** | `` | `(ram, 0x31d200, 8), (stack, 0xffffffffffffff90, 8), (register, 0x4000...` | Direct function call |
| 265 | `0x3ad7d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3ad7d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3ad7d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4000, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3ad7d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3ad7d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3ad7dc` | **CALL** | `` | `(ram, 0x327420, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xfffffff...` | Direct function call |
| 271 | `0x3ad7dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3ad7dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3ad7dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3ad7dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3ad7dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3ad7e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 277 | `0x3ad7e0` | **CBRANCH** | `` | `(ram, 0x3ad80c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 278 | `0x3ad7f0` | **INT_ADD** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002cc, 8), (const, 0x250, 8)` | Integer addition |
| 279 | `0x3ad7f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x3ad7f0` | **CAST** | `(unique, 0x100002cc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 281 | `0x3ad7f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d4, 8)` | Type cast without changing bit representation |
| 282 | `0x3ad7f4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 283 | `0x3ad7f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3ad7f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3ad7f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3ad7f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3ad7f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3ad804` | **INT_ADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (const, 0x250, 8)` | Integer addition |
| 289 | `0x3ad804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x3ad804` | **CAST** | `(unique, 0x100002dc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 291 | `0x3ad804` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 292 | `0x3ad808` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 293 | `0x3ad808` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3ad808` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3ad808` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3ad808` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3ad808` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3ad80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3ad80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3ad80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3ad80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3ad80c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3ad814` | **INT_ADD** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002ec, 8), (const, 0x250, 8)` | Integer addition |
| 304 | `0x3ad814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x3ad814` | **CAST** | `(unique, 0x100002ec, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 306 | `0x3ad814` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f4, 8)` | Type cast without changing bit representation |
| 307 | `0x3ad818` | **CALLIND** | `` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)` | Indirect (virtual/computed) function call |
| 308 | `0x3ad818` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3ad818` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3ad818` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3ad818` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3ad818` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3ad81c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3ad820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3ad824` | **CALL** | `` | `(ram, 0x31eb20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 316 | `0x3ad824` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3ad824` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3ad824` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3ad824` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3ad824` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3ad830` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 322 | `0x3ad830` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3ad830` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3ad830` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3ad830` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3ad830` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3ad838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3ad840` | **CALL** | `` | `(ram, 0x31eb20, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 329 | `0x3ad840` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3ad840` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3ad840` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4000, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3ad840` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3ad840` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3ad844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3ad844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3ad844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3ad844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3ad844` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3ad84c` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 340 | `0x3ad84c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3ad84c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3ad84c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3ad84c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3ad84c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3ad850` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3ad854` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 347 | `0x3ad854` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 348 | `0x3ad854` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 349 | `0x3ad854` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 350 | `0x3ad854` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 351 | `0x3ad854` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 352 | `0x3ad870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 353 | `0x3ad870` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 354 | `0x3ad870` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 355 | `0x3ad870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 356 | `0x3ad870` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 357 | `0x3ad870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 358 | `0x3ad870` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 359 | `0x3ad870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 360 | `0x3ad870` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 361 | `0x3ad870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __env | (register, 0x4000, 8) | ? | — | 128 | 2508 | 2380 |
| stream | (register, 0x4000, 8) | ? | — | 44 | 653 | 609 |
| trans_alpha | (register, 0x4000, 8) | ? | — | 435 | 2514 | 2079 |
| trans_alpha | (register, 0x40a8, 8) | ? | — | 609 | 1765 | 1156 |
| trans_alpha | (register, 0x40a8, 8) | ? | — | 654 | 1765 | 1111 |
| image | (register, 0x4000, 8) | ? | — | 36 | 2489 | 2453 |
| palette | (register, 0x4000, 8) | ? | — | 462 | 2511 | 2049 |
| palette | (register, 0x40b0, 8) | ? | — | 588 | 1769 | 1181 |
| palette | (register, 0x40b0, 8) | ? | — | 655 | 1769 | 1114 |
| height | (unique, 0x48f00, 4) | ? | — | 213 | 2525 | 2312 |
| imageName | (register, 0x4008, 8) | ? | — | 38 | 44 | 6 |
| uVar1 | (unique, 0xab00, 8) | ? | — | 530 | 536 | 6 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 487 | 543 | 56 |
| iVar3 | (unique, 0x4f200, 4) | ? | — | 312 | 471 | 159 |
| iVar3 | (register, 0x4000, 4) | ? | — | 128 | 129 | 1 |
| lVar2 | (unique, 0x100001bf, 8) | ? | — | 2485 | 2502 | 17 |
| pRVar9 | (register, 0x40c0, 8) | ? | — | 485 | 536 | 51 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 559 | 1665 | 1106 |
| lVar8 | (register, 0x4048, 8) | ? | — | 559 | 2490 | 1931 |
| lVar8 | (register, 0x4048, 8) | ? | — | 527 | 1665 | 1138 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 314 | 453 | 139 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 427 | 1622 | 1195 |
| lVar5 | (register, 0x4040, 8) | ? | — | 427 | 2496 | 2069 |
| lVar5 | (register, 0x4040, 8) | ? | — | 355 | 1622 | 1267 |
| local_70 | (register, 0x4000, 8) | ? | — | 102 | 1960 | 1858 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 94 | 1934 | 1840 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1934 | 1934 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 126 | 1963 | 1837 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1936 | 1937 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 203 | 1963 | 1760 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1956 | 1963 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1956 | 1957 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1957 | 1957 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 288 | 1939 | 1651 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1939 | 1961 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1940 | 1941 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 462 | 1942 | 1480 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 471 | 1943 | 1472 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1943 | 1961 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 478 | 1961 | 1483 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 482 | 1945 | 1463 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1945 | 1946 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 581 | 1949 | 1368 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 587 | 1950 | 1363 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1950 | 1959 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1951 | 1952 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1952 | 1959 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1953 | 1959 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1953 | 1954 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1954 | 1955 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1955 | 1955 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1947 | 1960 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1948 | 1960 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1948 | 1948 | 0 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 543 | 1836 | 1293 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 208 | 348 | 140 |
| uVar4 | (register, 0x4040, 4) | ? | — | 530 | 1836 | 1306 |
| uVar4 | (register, 0x4040, 4) | ? | — | 1835 | 1836 | 1 |
| ppVar7 | (unique, 0x23700, 8) | ? | — | 1706 | 2475 | 769 |
| ppVar7 | (unique, 0x23700, 8) | ? | — | 410 | 1706 | 1296 |
| ppVar7 | (register, 0x4050, 8) | ? | — | 373 | 1706 | 1333 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 440 | 1667 | 1227 |
| lVar6 | (register, 0x4048, 8) | ? | — | 435 | 1667 | 1232 |
| lVar6 | (register, 0x4048, 8) | ? | — | 356 | 1667 | 1311 |
| local_58 | (register, 0x4040, 8) | ? | — | 666 | 2055 | 1389 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 85 | 2027 | 1942 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2027 | 2053 | 26 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2028 | 2057 | 29 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2029 | 2030 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2030 | 2057 | 27 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2049 | 2057 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2049 | 2050 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2050 | 2050 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2031 | 2055 | 24 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 262 | 2055 | 1793 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2032 | 2055 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2032 | 2054 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2033 | 2034 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2034 | 2486 | 452 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2035 | 2036 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2036 | 2054 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2037 | 2054 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2037 | 2038 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2038 | 2039 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2039 | 2042 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2042 | 2043 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2043 | 2052 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2044 | 2045 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2045 | 2052 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2046 | 2052 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2046 | 2047 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2047 | 2048 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2048 | 2048 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2040 | 2053 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2041 | 2053 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2041 | 2041 | 0 |
| local_60 | (register, 0x4000, 8) | ? | — | 508 | 2523 | 2015 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 88 | 1996 | 1908 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1996 | 2022 | 26 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1997 | 2025 | 28 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1998 | 1999 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1999 | 2025 | 26 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2018 | 2025 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2018 | 2019 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2019 | 2019 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2000 | 2001 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2001 | 2023 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2002 | 2003 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2003 | 2004 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2004 | 2005 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2005 | 2023 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2006 | 2023 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2006 | 2007 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2007 | 2008 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2008 | 2008 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2011 | 2012 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2012 | 2021 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2013 | 2014 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2014 | 2021 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 618 | 2021 | 1403 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2015 | 2016 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2016 | 2017 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2017 | 2017 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2009 | 2022 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2010 | 2022 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2010 | 2010 | 0 |
| local_68 | (register, 0x4000, 8) | ? | — | 112 | 1994 | 1882 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 91 | 1965 | 1874 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1965 | 1991 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1966 | 1966 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1967 | 1968 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1968 | 1994 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1987 | 1994 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1987 | 1988 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1988 | 1988 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 288 | 1970 | 1682 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1970 | 1992 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1971 | 1972 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 462 | 1973 | 1511 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 471 | 1974 | 1503 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1974 | 1992 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 478 | 1992 | 1514 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1975 | 1976 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1976 | 1977 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1977 | 1980 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 587 | 1981 | 1394 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1981 | 1990 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1982 | 1983 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1983 | 1990 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1984 | 1990 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1984 | 1985 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1985 | 1986 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1986 | 1986 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1978 | 1991 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1979 | 1991 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1979 | 1979 | 0 |
| local_44 | (register, 0x4040, 4) | ? | — | 1805 | 2150 | 345 |
| local_44 | (register, 0x4040, 4) | ? | — | 1803 | 1805 | 2 |
| local_44 | (register, 0x4040, 4) | ? | — | 1804 | 1805 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 79 | 2150 | 2071 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 257 | 2150 | 1893 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 288 | 2150 | 1862 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 82 | 2118 | 2036 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 259 | 2118 | 1859 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 664 | 2118 | 1454 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 288 | 2118 | 1830 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |
| imageName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __env | __jmp_buf_tag * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |
| trans_alpha | typedef png_const_bytep png_byte * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |
| palette | typedef png_const_colorp png_color * | (register, 0x4000, 8) |
| local_70 | png_struct * | (register, 0x4000, 8) |
| local_60 | typedef png_bytepp png_byte * * | (register, 0x4000, 8) |
| local_68 | png_info * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| trans_alpha | (register, 0x40a8, 8) | 0x3ad74c | CALLIND@0x3ad808 |
| palette | (register, 0x40b0, 8) | 0x3ad74c | INT_NOTEQUAL@0x3ad7e0, CALLIND@0x3ad7f4 |
| lVar8 | (register, 0x4048, 8) | 0x3ad7a8 | PTRADD@0x3ad7b4, INT_ADD@0x3ad7bc |
| lVar5 | (register, 0x4040, 8) | 0x3ad6c4 | PTRADD@0x3ad6c8, INT_ADD@0x3ad6d8, INT_ADD@0x3ad6e8, INT_ADD@0x3ad6fc, INT_ADD@0x3ad700 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3ad59c | INDIRECT@0x3ad5a4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3ad74c | INDIRECT@0x3ad754, CALL@0x3ad754 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3ad80c | INDIRECT@0x3ad818 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3ad844 | INDIRECT@0x3ad84c |
| uVar4 | (register, 0x4040, 4) | 0x3ad7a8 | INT_ZEXT@0x3ad7ac, INT_ADD@0x3ad7b0 |
| ppVar7 | (register, 0x4050, 8) | 0x3ad6c4 | PTRADD@0x3ad6cc, STORE@0x3ad6dc, PTRADD@0x3ad6ec, PTRADD@0x3ad6f4 |
| lVar6 | (register, 0x4048, 8) | 0x3ad6c4 | PTRADD@0x3ad704, INT_ADD@0x3ad708 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3ad59c | INDIRECT@0x3ad5a4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3ad638 | INDIRECT@0x3ad65c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3ad74c | INDIRECT@0x3ad754 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3ad80c | INDIRECT@0x3ad818 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3ad844 | INDIRECT@0x3ad84c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3ad59c | INDIRECT@0x3ad5a4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3ad74c | INDIRECT@0x3ad754 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3ad80c | INDIRECT@0x3ad818, CALLIND@0x3ad818 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3ad844 | INDIRECT@0x3ad84c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ad59c | INDIRECT@0x3ad5a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ad74c | INDIRECT@0x3ad754, CALL@0x3ad754 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ad80c | INDIRECT@0x3ad818 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ad844 | INDIRECT@0x3ad84c |
| local_44 | (register, 0x4040, 4) | 0x3ad624 | MULTIEQUAL@0x3ad638 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3ad638 | CALL@0x3ad65c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3ad638 | CALL@0x3ad65c, INT_EQUAL@0x3ad664 |

### SSA Def-Use Graph

Nodes: 166 | Edges: 407

## Decompiler AST

Nodes: 758 | Edges: 757

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ad4d0 | — |
| block_1 | BlockNode | B1 | 0x3ad854 | — |
| block_2 | BlockNode | B2 | 0x3ad4f8 | — |
| block_3 | BlockNode | B3 | 0x3ad854 | — |
| block_4 | BlockNode | B4 | 0x3ad4fc | — |
| block_5 | BlockNode | B5 | 0x3ad850 | — |
| block_6 | BlockNode | B6 | 0x3ad514 | — |
| block_7 | BlockNode | B7 | 0x3ad56c | — |
| block_8 | BlockNode | B8 | 0x3ad580 | — |
| block_9 | BlockNode | B9 | 0x3ad5b8 | — |
| block_10 | BlockNode | B10 | 0x3ad618 | — |
| block_11 | BlockNode | B11 | 0x3ad5f0 | — |
| block_12 | BlockNode | B12 | 0x3ad620 | — |
| block_13 | BlockNode | B13 | 0x3ad624 | — |
| block_14 | BlockNode | B14 | 0x3ad5f8 | — |
| block_15 | BlockNode | B15 | 0x3ad600 | — |
| block_16 | BlockNode | B16 | 0x3ad638 | — |
| block_17 | BlockNode | B17 | 0x3ad744 | — |
| block_18 | BlockNode | B18 | 0x3ad66c | — |
| block_19 | BlockNode | B19 | 0x3ad6b8 | — |
| block_20 | BlockNode | B20 | 0x3ad6c4 | — |
| block_21 | BlockNode | B21 | 0x3ad714 | — |
| block_22 | BlockNode | B22 | 0x3ad74c | — |
| block_23 | BlockNode | B23 | 0x3ad794 | — |
| block_24 | BlockNode | B24 | 0x3ad7a0 | — |
| block_25 | BlockNode | B25 | 0x3ad7a8 | — |
| block_26 | BlockNode | B26 | 0x3ad7c8 | — |
| block_27 | BlockNode | B27 | 0x3ad7e4 | — |
| block_28 | BlockNode | B28 | 0x3ad80c | — |
| block_29 | BlockNode | B29 | 0x3ad838 | — |
| block_30 | BlockNode | B30 | 0x3ad844 | — |
| block_31 | BlockNode | B31 | 0x3ad59c | — |
| block_32 | BlockNode | B32 | 0x3ad850 | — |
| stmt_0 | StmtNode | assignment | 0x3ad4f4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ad4f4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ad854, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ad4f8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3ad4f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3ad854, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3ad508 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (... | — | — |
| stmt_10 | StmtNode | assignment | 0x3ad508 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ad510 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3ad510 | 7 |
| expr_15 | ExprNode | None (ram, 0x3ad850, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ad53c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ad540 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ad544 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ad548 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ad54c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ad550 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff90, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3ad55c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x329910, 8), (unique, 0x10000137, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x3ad55c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x66, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ad55c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ad55c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x66, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ad55c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x66, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ad55c | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ad55c | 20 |
| expr_41 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0x3ad874, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ad55c | 21 |
| expr_43 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0x3ad88c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ad55c | 22 |
| expr_45 | ExprNode | (unique, 0x10000137, 8) (const, 0x815314, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ad568 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3ad568 | 24 |
| expr_49 | ExprNode | None (ram, 0x3ad844, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x3ad570 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x319b00, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ad570 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4000, 8), (const, 0x70, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ad570 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x70, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ad570 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x70, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ad570 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x70, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ad570 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x70, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ad57c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3ad57c | 32 |
| expr_65 | ExprNode | None (ram, 0x3ad59c, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3ad590 | 33 |
| expr_67 | ExprNode | (unique, 0x10000248, 8) (ram, 0x3223d0, 8), (stack, 0xffffffffffffff90, 8), (... | — | — |
| stmt_68 | StmtNode | assignment | 0x3ad590 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x7e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ad590 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4000, 8), (const, 0x7e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ad590 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x7e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ad590 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ad590 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ad590 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xe3e190, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ad590 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x10000248, 8) | — | — |
| stmt_82 | StmtNode | call | 0x3ad594 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x3192e0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ad594 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x80, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ad594 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ad594 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x80, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ad594 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x80, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ad594 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x80, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ad598 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3ad598 | 48 |
| expr_97 | ExprNode | None (ram, 0x3ad5b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ad59c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x3ad59c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x3ad59c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x3ad59c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x3ad59c | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_108 | StmtNode | call | 0x3ad5a4 | 54 |
| expr_109 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ad5a4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x86, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ad5a4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ad5a4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x86, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ad5a4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x86, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ad5a4 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ad5a8 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_122 | StmtNode | call | 0x3ad5b0 | 61 |
| expr_123 | ExprNode | None (ram, 0x31eb20, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ad5b0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x90, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ad5b0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x90, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ad5b0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x90, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ad5b0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x90, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ad5b0 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x3ad5b4 | 67 |
| expr_135 | ExprNode | None (ram, 0x3ad850, 1) | — | — |
| stmt_136 | StmtNode | call | 0x3ad5d0 | 68 |
| expr_137 | ExprNode | None (ram, 0x326010, 8), (stack, 0xffffffffffffff90, 8), (register, 0x4000, 8... | — | — |
| stmt_138 | StmtNode | assignment | 0x3ad5d0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xcb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ad5d0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xcb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ad5d0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xcb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ad5d0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ad5d0 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ad5d0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0x3ad8a4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ad5d0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0x3ad8c4, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3ad5d4 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ad5d4 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3ad5d8 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ad5d8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3ad5e0 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ad5e0 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ad5e4 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3ad5ec | 83 |
| expr_167 | ExprNode | None (ram, 0x3ad618, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ad5f0 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3ad5f4 | 85 |
| expr_171 | ExprNode | None (ram, 0x3ad620, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ad5f8 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3ad5fc | 87 |
| expr_175 | ExprNode | None (ram, 0x3ad638, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ad608 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ad60c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ad610 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3ad614 | 91 |
| expr_183 | ExprNode | None (ram, 0x3ad638, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ad618 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x3ad61c | 93 |
| expr_187 | ExprNode | None (ram, 0x3ad624, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ad620 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ad624 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ad62c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x3, 4) | — | — |
| stmt_194 | StmtNode | load | 0x3ad630 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ad630 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ad638 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x3ad638 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x3ad638 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | call | 0x3ad65c | 102 |
| expr_205 | ExprNode | None (ram, 0x31e1a0, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x3ad65c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x120, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ad65c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x120, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ad65c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x120, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ad65c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x120, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ad65c | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x120, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ad664 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x3, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x3ad668 | 109 |
| expr_219 | ExprNode | None (ram, 0x3ad744, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ad67c | 110 |
| expr_221 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ad67c | 111 |
| expr_223 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ad67c | 112 |
| expr_225 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ad680 | 113 |
| expr_227 | ExprNode | (register, 0x40b8, 8) (unique, 0x4f200, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ad688 | 114 |
| expr_229 | ExprNode | (unique, 0xb700, 8) (unique, 0x4f200, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ad688 | 115 |
| expr_231 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ad688 | 116 |
| expr_233 | ExprNode | (unique, 0x22800, 8) (register, 0x40b8, 8), (unique, 0xb900, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ad68c | 117 |
| expr_235 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x248, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3ad68c | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ad68c | 119 |
| expr_239 | ExprNode | (unique, 0x10000250, 8) (ram, 0x99a358, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ad68c | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000258, 8) | — | — |
| stmt_242 | StmtNode | call | 0x3ad690 | 121 |
| expr_243 | ExprNode | (unique, 0x10000260, 8) (register, 0x4040, 8), (unique, 0x22800, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ad690 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x14b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ad690 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x14b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ad690 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x14b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ad690 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x14b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ad690 | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ad690 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (unique, 0x10000260, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ad6a4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x248, 8) | — | — |
| stmt_258 | StmtNode | load | 0x3ad6a4 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ad6a4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000268, 8) (ram, 0x99a358, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ad6a4 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000270, 8) | — | — |
| stmt_264 | StmtNode | call | 0x3ad6a8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000278, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ad6a8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x156, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ad6a8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x156, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ad6a8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x156, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ad6a8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x156, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ad6a8 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x156, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ad6a8 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (unique, 0x10000278, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ad6ac | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3ad6b4 | 140 |
| expr_281 | ExprNode | None (ram, 0x3ad714, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ad6b8 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ad6bc | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ad6c0 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ad6c4 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ad6c4 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ad6c4 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ad6c4 | 147 |
| expr_295 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3ad6c8 | 148 |
| expr_297 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ad6c8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000177, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ad6c8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ad6c8 | 151 |
| expr_303 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000280, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_304 | StmtNode | assignment | 0x3ad6c8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000208, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ad6cc | 153 |
| expr_307 | ExprNode | (unique, 0x10000288, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_308 | StmtNode | store | 0x3ad6cc | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x4a300, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ad6cc | 155 |
| expr_311 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x176, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ad6cc | 156 |
| expr_313 | ExprNode | (unique, 0x10000187, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ad6cc | 157 |
| expr_315 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000288, 8) | — | — |
| stmt_316 | StmtNode | load | 0x3ad6d8 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ad6d8 | 159 |
| expr_319 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ad6d8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000197, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ad6d8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ad6d8 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000290, 8), (unique, 0x1000018f, 8), (const,... | — | — |
| stmt_326 | StmtNode | assignment | 0x3ad6d8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000218, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | store | 0x3ad6dc | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a100, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ad6dc | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x185, 4) | — | — |
| stmt_332 | StmtNode | load | 0x3ad6e8 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ad6e8 | 167 |
| expr_335 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ad6e8 | 168 |
| expr_337 | ExprNode | (unique, 0x100001af, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ad6e8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ad6e8 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000298, 8), (unique, 0x100001a7, 8), (const,... | — | — |
| stmt_342 | StmtNode | assignment | 0x3ad6e8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000228, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ad6ec | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | store | 0x3ad6ec | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ad6ec | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x194, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ad6f4 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | load | 0x3ad6fc | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ad6fc | 177 |
| expr_355 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ad6fc | 178 |
| expr_357 | ExprNode | (unique, 0x100001c7, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ad6fc | 179 |
| expr_359 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ad6fc | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a0, 8), (unique, 0x100001bf, 8), (const,... | — | — |
| stmt_362 | StmtNode | assignment | 0x3ad6fc | 181 |
| expr_363 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000238, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ad700 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ad704 | 183 |
| expr_367 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_368 | StmtNode | store | 0x3ad704 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ad704 | 185 |
| expr_371 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1b4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ad708 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ad710 | 187 |
| expr_375 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b8, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x3ad710 | 188 |
| expr_377 | ExprNode | None (ram, 0x3ad6c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ad714 | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_380 | StmtNode | call | 0x3ad724 | 190 |
| expr_381 | ExprNode | None (ram, 0x330e30, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x3ad724 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1ce, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ad724 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1ce, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ad724 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1ce, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ad724 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1ce, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ad724 | 195 |
| expr_391 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1ce, 4) | — | — |
| stmt_392 | StmtNode | call | 0x3ad73c | 196 |
| expr_393 | ExprNode | None (ram, 0x324660, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x3ad73c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1d7, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3ad73c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1d7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ad73c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1d7, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ad73c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1d7, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3ad73c | 201 |
| expr_403 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1d7, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x3ad740 | 202 |
| expr_405 | ExprNode | None (ram, 0x3ad74c, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ad744 | 203 |
| expr_407 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ad748 | 204 |
| expr_409 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3ad74c | 205 |
| expr_411 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3ad74c | 206 |
| expr_413 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ad74c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x3ad74c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x3ad74c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x3ad74c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x3ad74c | 211 |
| expr_423 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_424 | StmtNode | call | 0x3ad754 | 212 |
| expr_425 | ExprNode | None (ram, 0x31aa40, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x3ad754 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1de, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3ad754 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1de, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3ad754 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1de, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3ad754 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1de, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3ad754 | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1de, 4) | — | — |
| stmt_436 | StmtNode | call | 0x3ad75c | 218 |
| expr_437 | ExprNode | None (ram, 0x3224c0, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3ad75c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1e2, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3ad75c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1e2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3ad75c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1e2, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3ad75c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1e2, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3ad75c | 223 |
| expr_447 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e2, 4) | — | — |
| stmt_448 | StmtNode | load | 0x3ad764 | 224 |
| expr_449 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3ad764 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_452 | StmtNode | load | 0x3ad768 | 226 |
| expr_453 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3ad768 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3ad774 | 228 |
| expr_457 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3ad77c | 229 |
| expr_459 | ExprNode | (register, 0x4000, 8) (unique, 0x100002a8, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3ad77c | 230 |
| expr_461 | ExprNode | (unique, 0x100002a8, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3ad780 | 231 |
| expr_463 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002ac, 8), (const, 0x248, 8) | — | — |
| stmt_464 | StmtNode | load | 0x3ad780 | 232 |
| expr_465 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ad4f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ad4f4 | if ((unique, 0x31600, 1)) goto (ram, 0x3ad854, 1) |  | (ram, 0x3ad854, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ad4f8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ad4f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ad854, 1) |  | (ram, 0x3ad854, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3ad508 | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x2, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (register, 0x... | inferred |
| 5 | 0x3ad508 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 6 | 0x3ad510 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3ad510 | if ((unique, 0x31600, 1)) goto (ram, 0x3ad850, 1) |  | (ram, 0x3ad850, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3ad53c | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x3ad540 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x3ad544 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x3ad548 | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x3ad54c | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x3ad550 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x3ad55c | (register, 0x4000, 8) = (ram, 0x329910, 8)((unique, 0x10000137, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (unique, 0x10000117, 8), (unique, 0x1000011f, 8)) | (register, 0x4000, 8) | (ram, 0x329910, 8), (unique, 0x10000137, 8), (const, 0x0, 8), (cons... | inferred |
| 15 | 0x3ad55c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x66, 4) | inferred |
| 16 | 0x3ad55c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | inferred |
| 17 | 0x3ad55c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x66, 4) | inferred |
| 18 | 0x3ad55c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x66, 4) | inferred |
| 19 | 0x3ad55c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 20 | 0x3ad55c | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0x3ad874, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0x3ad874, 8) | inferred |
| 21 | 0x3ad55c | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0x3ad88c, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0x3ad88c, 8) | inferred |
| 22 | 0x3ad55c | (unique, 0x10000137, 8) = copy((const, 0x815314, 8)) | (unique, 0x10000137, 8) | (const, 0x815314, 8) | inferred |
| 23 | 0x3ad568 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3ad568 | if ((unique, 0x31600, 1)) goto (ram, 0x3ad844, 1) |  | (ram, 0x3ad844, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x3ad570 | (register, 0x4000, 8) = (ram, 0x319b00, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x319b00, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3ad570 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4000, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4000, 8), (const, 0x70, 4) | inferred |
| 27 | 0x3ad570 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x70, 4) | inferred |
| 28 | 0x3ad570 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x70, 4) | inferred |
| 29 | 0x3ad570 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x70, 4) | inferred |
| 30 | 0x3ad570 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x70, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x70, 4) | inferred |
| 31 | 0x3ad57c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3ad57c | if ((unique, 0x31600, 1)) goto (ram, 0x3ad59c, 1) |  | (ram, 0x3ad59c, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x3ad590 | (unique, 0x10000248, 8) = (ram, 0x3223d0, 8)((stack, 0xffffffffffffff90, 8), (unique, 0x1000013f, 8), (const, 0x100, 8)) | (unique, 0x10000248, 8) | (ram, 0x3223d0, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x1000... | inferred |
| 34 | 0x3ad590 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x7e, 4) | inferred |
| 35 | 0x3ad590 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4000, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4000, 8), (const, 0x7e, 4) | inferred |
| 36 | 0x3ad590 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x7e, 4) | inferred |
| 37 | 0x3ad590 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7e, 4) | inferred |
| 38 | 0x3ad590 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 39 | 0x3ad590 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e190, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xe3e190, 8) | inferred |
| 40 | 0x3ad590 | (register, 0x4000, 8) = cast((unique, 0x10000248, 8)) | (register, 0x4000, 8) | (unique, 0x10000248, 8) | inferred |
| 41 | 0x3ad594 | (register, 0x4000, 4) = (ram, 0x3192e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3192e0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x3ad594 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x80, 4) | inferred |
| 43 | 0x3ad594 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | inferred |
| 44 | 0x3ad594 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x80, 4) | inferred |
| 45 | 0x3ad594 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x80, 4) | inferred |
| 46 | 0x3ad594 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x80, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x80, 4) | inferred |
| 47 | 0x3ad598 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x3ad598 | if ((unique, 0x31500, 1)) goto (ram, 0x3ad5b8, 1) |  | (ram, 0x3ad5b8, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x3ad59c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 50 | 0x3ad59c | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4000, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4000, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 51 | 0x3ad59c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 52 | 0x3ad59c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 53 | 0x3ad59c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 54 | 0x3ad5a4 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3ad5a4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x86, 4) | inferred |
| 56 | 0x3ad5a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | inferred |
| 57 | 0x3ad5a4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x86, 4) | inferred |
| 58 | 0x3ad5a4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x86, 4) | inferred |
| 59 | 0x3ad5a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 60 | 0x3ad5a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 61 | 0x3ad5b0 | (ram, 0x31eb20, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x31eb20, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3ad5b0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x90, 4) | inferred |
| 63 | 0x3ad5b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x90, 4) | inferred |
| 64 | 0x3ad5b0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x90, 4) | inferred |
| 65 | 0x3ad5b0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x90, 4) | inferred |
| 66 | 0x3ad5b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 67 | 0x3ad5b4 | branch((ram, 0x3ad850, 1)) |  | (ram, 0x3ad850, 1) | inferred |
| 68 | 0x3ad5d0 | (ram, 0x326010, 8)((stack, 0xffffffffffffff90, 8), (register, 0x4000, 8), (unique, 0x10000127, 8), (unique, 0x1000012f, 8)) |  | (ram, 0x326010, 8), (stack, 0xffffffffffffff90, 8), (register, 0x40... | inferred |
| 69 | 0x3ad5d0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xcb, 4) | inferred |
| 70 | 0x3ad5d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcb, 4) | inferred |
| 71 | 0x3ad5d0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xcb, 4) | inferred |
| 72 | 0x3ad5d0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4) | inferred |
| 73 | 0x3ad5d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcb, 4) | inferred |
| 74 | 0x3ad5d0 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0x3ad8a4, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0x3ad8a4, 8) | inferred |
| 75 | 0x3ad5d0 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0x3ad8c4, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0x3ad8c4, 8) | inferred |
| 76 | 0x3ad5d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x3ad5d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 78 | 0x3ad5d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x3ad5d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 80 | 0x3ad5e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x3ad5e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3ad5e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 83 | 0x3ad5ec | if ((register, 0x108, 1)) goto (ram, 0x3ad618, 1) |  | (ram, 0x3ad618, 1), (register, 0x108, 1) | inferred |
| 84 | 0x3ad5f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 85 | 0x3ad5f4 | if ((register, 0x108, 1)) goto (ram, 0x3ad620, 1) |  | (ram, 0x3ad620, 1), (register, 0x108, 1) | inferred |
| 86 | 0x3ad5f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 87 | 0x3ad5fc | if ((register, 0x108, 1)) goto (ram, 0x3ad638, 1) |  | (ram, 0x3ad638, 1), (register, 0x108, 1) | inferred |
| 88 | 0x3ad608 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x8, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x8, 4) | inferred |
| 89 | 0x3ad60c | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x6, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x6, 4) | inferred |
| 90 | 0x3ad610 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x3ad614 | branch((ram, 0x3ad638, 1)) |  | (ram, 0x3ad638, 1) | inferred |
| 92 | 0x3ad618 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 93 | 0x3ad61c | branch((ram, 0x3ad624, 1)) |  | (ram, 0x3ad624, 1) | inferred |
| 94 | 0x3ad620 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 95 | 0x3ad624 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 96 | 0x3ad62c | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3, 4) | inferred |
| 97 | 0x3ad630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x3ad630 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 99 | 0x3ad638 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (re... | inferred |
| 100 | 0x3ad638 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 101 | 0x3ad638 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (register, 0x4040, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (re... | inferred |
| 102 | 0x3ad65c | (ram, 0x31e1a0, 8)((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x31e1a0, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xfffff... | inferred |
| 103 | 0x3ad65c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x120, 4) | inferred |
| 104 | 0x3ad65c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x120, 4) | inferred |
| 105 | 0x3ad65c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x120, 4) | inferred |
| 106 | 0x3ad65c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x120, 4) | inferred |
| 107 | 0x3ad65c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x120, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x120, 4) | inferred |
| 108 | 0x3ad664 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffb8, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x3, 4) | inferred |
| 109 | 0x3ad668 | if ((register, 0x108, 1)) goto (ram, 0x3ad744, 1) |  | (ram, 0x3ad744, 1), (register, 0x108, 1) | inferred |
| 110 | 0x3ad67c | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 111 | 0x3ad67c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 112 | 0x3ad67c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 113 | 0x3ad680 | (register, 0x40b8, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x40b8, 8) | (unique, 0x4f200, 4) | inferred |
| 114 | 0x3ad688 | (unique, 0xb700, 8) = int_sext((unique, 0x4f200, 4)) | (unique, 0xb700, 8) | (unique, 0x4f200, 4) | inferred |
| 115 | 0x3ad688 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 116 | 0x3ad688 | (unique, 0x22800, 8) = (register, 0x40b8, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40b8, 8), (unique, 0xb900, 8) | exact |
| 117 | 0x3ad68c | (unique, 0x10000258, 8) = (unique, 0x10000250, 8) + (const, 0x248, 8) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x248, 8) | exact |
| 118 | 0x3ad68c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x3ad68c | (unique, 0x10000250, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000250, 8) | (ram, 0x99a358, 8) | inferred |
| 120 | 0x3ad68c | (unique, 0xc200, 8) = cast((unique, 0x10000258, 8)) | (unique, 0xc200, 8) | (unique, 0x10000258, 8) | inferred |
| 121 | 0x3ad690 | (unique, 0x10000260, 8) = (register, 0x4040, 8)((unique, 0x22800, 8)) | (unique, 0x10000260, 8) | (register, 0x4040, 8), (unique, 0x22800, 8) | inferred |
| 122 | 0x3ad690 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x14b, 4) | inferred |
| 123 | 0x3ad690 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14b, 4) | inferred |
| 124 | 0x3ad690 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x14b, 4) | inferred |
| 125 | 0x3ad690 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x14b, 4) | inferred |
| 126 | 0x3ad690 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14b, 4) | inferred |
| 127 | 0x3ad690 | (register, 0x4000, 8) = cast((unique, 0x10000260, 8)) | (register, 0x4000, 8) | (unique, 0x10000260, 8) | inferred |
| 128 | 0x3ad6a4 | (unique, 0x10000270, 8) = (unique, 0x10000268, 8) + (const, 0x248, 8) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x248, 8) | exact |
| 129 | 0x3ad6a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x3ad6a4 | (unique, 0x10000268, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000268, 8) | (ram, 0x99a358, 8) | inferred |
| 131 | 0x3ad6a4 | (unique, 0xc200, 8) = cast((unique, 0x10000270, 8)) | (unique, 0xc200, 8) | (unique, 0x10000270, 8) | inferred |
| 132 | 0x3ad6a8 | (unique, 0x10000278, 8) = (register, 0x4040, 8)((register, 0x40b8, 8)) | (unique, 0x10000278, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 133 | 0x3ad6a8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x156, 4) | inferred |
| 134 | 0x3ad6a8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x156, 4) | inferred |
| 135 | 0x3ad6a8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x156, 4) | inferred |
| 136 | 0x3ad6a8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x156, 4) | inferred |
| 137 | 0x3ad6a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x156, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x156, 4) | inferred |
| 138 | 0x3ad6a8 | (register, 0x4000, 8) = cast((unique, 0x10000278, 8)) | (register, 0x4000, 8) | (unique, 0x10000278, 8) | inferred |
| 139 | 0x3ad6ac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 140 | 0x3ad6b4 | if ((register, 0x108, 1)) goto (ram, 0x3ad714, 1) |  | (ram, 0x3ad714, 1), (register, 0x108, 1) | inferred |
| 141 | 0x3ad6b8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 142 | 0x3ad6bc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 143 | 0x3ad6c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3ad6c4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x3ad6c4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x3ad6c4 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 147 | 0x3ad6c4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 148 | 0x3ad6c8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 149 | 0x3ad6c8 | (unique, 0x10000177, 8) = ptrsub((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 150 | 0x3ad6c8 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3ad6c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000280, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000280, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 152 | 0x3ad6c8 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 4)) | (unique, 0x10000280, 8) | (unique, 0x10000208, 8), (const, 0x0, 4) | inferred |
| 153 | 0x3ad6cc | (unique, 0x10000288, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0x10000288, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 154 | 0x3ad6cc | *((unique, 0x10000187, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x4a300, 1) | exact |
| 155 | 0x3ad6cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x176, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x176, 4) | inferred |
| 156 | 0x3ad6cc | (unique, 0x10000187, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 157 | 0x3ad6cc | (unique, 0xcb00, 8) = cast((unique, 0x10000288, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000288, 8) | inferred |
| 158 | 0x3ad6d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x3ad6d8 | (unique, 0x1000018f, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x1000018f, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 160 | 0x3ad6d8 | (unique, 0x10000197, 8) = ptrsub((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 161 | 0x3ad6d8 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 162 | 0x3ad6d8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000290, 8), (unique, 0x1000018f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000290, 8), (unique, 0x1000018f, 8), (const, 0x1, 8) | inferred |
| 163 | 0x3ad6d8 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 4)) | (unique, 0x10000290, 8) | (unique, 0x10000218, 8), (const, 0x0, 4) | inferred |
| 164 | 0x3ad6dc | *((register, 0x4050, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a100, 1) | exact |
| 165 | 0x3ad6dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x185, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x185, 4) | inferred |
| 166 | 0x3ad6e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x3ad6e8 | (unique, 0x100001a7, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100001a7, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 168 | 0x3ad6e8 | (unique, 0x100001af, 8) = ptrsub((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 169 | 0x3ad6e8 | (unique, 0x10000228, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 170 | 0x3ad6e8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000298, 8), (unique, 0x100001a7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000298, 8), (unique, 0x100001a7, 8), (const, 0x1, 8) | inferred |
| 171 | 0x3ad6e8 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 4)) | (unique, 0x10000298, 8) | (unique, 0x10000228, 8), (const, 0x0, 4) | inferred |
| 172 | 0x3ad6ec | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 173 | 0x3ad6ec | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 174 | 0x3ad6ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x194, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x194, 4) | inferred |
| 175 | 0x3ad6f4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 176 | 0x3ad6fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x3ad6fc | (unique, 0x100001bf, 8) = (register, 0x4040, 8) + (const, 0x3, 8) | (unique, 0x100001bf, 8) | (register, 0x4040, 8), (const, 0x3, 8) | exact |
| 178 | 0x3ad6fc | (unique, 0x100001c7, 8) = ptrsub((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 179 | 0x3ad6fc | (unique, 0x10000238, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 180 | 0x3ad6fc | (unique, 0xbc00, 8) = ptradd((unique, 0x100002a0, 8), (unique, 0x100001bf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a0, 8), (unique, 0x100001bf, 8), (const, 0x1, 8) | inferred |
| 181 | 0x3ad6fc | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 4)) | (unique, 0x100002a0, 8) | (unique, 0x10000238, 8), (const, 0x0, 4) | inferred |
| 182 | 0x3ad700 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 183 | 0x3ad704 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 184 | 0x3ad704 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 185 | 0x3ad704 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b4, 4) | inferred |
| 186 | 0x3ad708 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 187 | 0x3ad710 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b8, 8) | inferred |
| 188 | 0x3ad710 | if ((unique, 0x2400, 1)) goto (ram, 0x3ad6c4, 1) |  | (ram, 0x3ad6c4, 1), (unique, 0x2400, 1) | inferred |
| 189 | 0x3ad714 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 190 | 0x3ad724 | (ram, 0x330e30, 8)((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff98, 8), (register, 0x4000, 8), (unique, 0x4f200, 4)) |  | (ram, 0x330e30, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xfffff... | inferred |
| 191 | 0x3ad724 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1ce, 4) | inferred |
| 192 | 0x3ad724 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ce, 4) | inferred |
| 193 | 0x3ad724 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1ce, 4) | inferred |
| 194 | 0x3ad724 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1ce, 4) | inferred |
| 195 | 0x3ad724 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ce, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ce, 4) | inferred |
| 196 | 0x3ad73c | (ram, 0x324660, 8)((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff98, 8), (register, 0x4000, 8), (unique, 0x4f200, 4), (const, 0x0, 8)) |  | (ram, 0x324660, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xfffff... | inferred |
| 197 | 0x3ad73c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1d7, 4) | inferred |
| 198 | 0x3ad73c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d7, 4) | inferred |
| 199 | 0x3ad73c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1d7, 4) | inferred |
| 200 | 0x3ad73c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1d7, 4) | inferred |
| 201 | 0x3ad73c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d7, 4) | inferred |
| 202 | 0x3ad740 | branch((ram, 0x3ad74c, 1)) |  | (ram, 0x3ad74c, 1) | inferred |
| 203 | 0x3ad744 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 204 | 0x3ad748 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 205 | 0x3ad74c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 206 | 0x3ad74c | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 207 | 0x3ad74c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 208 | 0x3ad74c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 209 | 0x3ad74c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 210 | 0x3ad74c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 211 | 0x3ad74c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 212 | 0x3ad754 | (ram, 0x31aa40, 8)((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff98, 8)) |  | (ram, 0x31aa40, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xfffff... | inferred |
| 213 | 0x3ad754 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1de, 4) | inferred |
| 214 | 0x3ad754 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1de, 4) | inferred |
| 215 | 0x3ad754 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1de, 4) | inferred |
| 216 | 0x3ad754 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1de, 4) | inferred |
| 217 | 0x3ad754 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1de, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1de, 4) | inferred |
| 218 | 0x3ad75c | (ram, 0x3224c0, 8)((stack, 0xffffffffffffff90, 8)) |  | (ram, 0x3224c0, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 219 | 0x3ad75c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1e2, 4) | inferred |
| 220 | 0x3ad75c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e2, 4) | inferred |
| 221 | 0x3ad75c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1e2, 4) | inferred |
| 222 | 0x3ad75c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1e2, 4) | inferred |
| 223 | 0x3ad75c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e2, 4) | inferred |
| 224 | 0x3ad764 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x3ad764 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 226 | 0x3ad768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x3ad768 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 228 | 0x3ad774 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 229 | 0x3ad77c | (register, 0x4000, 8) = int_sext((unique, 0x100002a8, 4)) | (register, 0x4000, 8) | (unique, 0x100002a8, 4) | inferred |
| 230 | 0x3ad77c | (unique, 0x100002a8, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x100002a8, 4) | (unique, 0x4fd00, 4) | inferred |
| 231 | 0x3ad780 | (unique, 0x100002b4, 8) = (unique, 0x100002ac, 8) + (const, 0x248, 8) | (unique, 0x100002b4, 8) | (unique, 0x100002ac, 8), (const, 0x248, 8) | exact |
| 232 | 0x3ad780 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x3ad780 | (unique, 0x100002ac, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002ac, 8) | (ram, 0x99a358, 8) | inferred |
| 234 | 0x3ad780 | (unique, 0xc200, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b4, 8) | inferred |
| 235 | 0x3ad784 | (unique, 0x100002bc, 8) = (register, 0x4048, 8)((register, 0x4000, 8)) | (unique, 0x100002bc, 8) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 236 | 0x3ad784 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1f7, 4) | inferred |
| 237 | 0x3ad784 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f7, 4) | inferred |
| 238 | 0x3ad784 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1f7, 4) | inferred |
| 239 | 0x3ad784 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1f7, 4) | inferred |
| 240 | 0x3ad784 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f7, 4) | inferred |
| 241 | 0x3ad784 | (register, 0x4000, 8) = cast((unique, 0x100002bc, 8)) | (register, 0x4000, 8) | (unique, 0x100002bc, 8) | inferred |
| 242 | 0x3ad790 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x3ad790 | if ((unique, 0x31600, 1)) goto (ram, 0x3ad838, 1) |  | (ram, 0x3ad838, 1), (unique, 0x31600, 1) | inferred |
| 244 | 0x3ad79c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100002c4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100002c4, 4) | inferred |
| 245 | 0x3ad79c | if ((unique, 0x2400, 1)) goto (ram, 0x3ad7c8, 1) |  | (ram, 0x3ad7c8, 1), (unique, 0x2400, 1) | inferred |
| 246 | 0x3ad79c | (unique, 0x100002c4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002c4, 4) | (unique, 0x48f00, 4) | inferred |
| 247 | 0x3ad7a0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 248 | 0x3ad7a4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 249 | 0x3ad7a8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 250 | 0x3ad7a8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 251 | 0x3ad7a8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 252 | 0x3ad7ac | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 253 | 0x3ad7ac | (unique, 0x22800, 8) = ptradd((register, 0x40c0, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x40c0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 254 | 0x3ad7b0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | exact |
| 255 | 0x3ad7b4 | *((unique, 0xe300, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | exact |
| 256 | 0x3ad7b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x228, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x228, 4) | inferred |
| 257 | 0x3ad7b4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 258 | 0x3ad7bc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 259 | 0x3ad7c0 | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 260 | 0x3ad7c4 | (unique, 0x2800, 1) = int_sless((register, 0x4048, 4), (unique, 0x100002c8, 4)) | (unique, 0x2800, 1) | (register, 0x4048, 4), (unique, 0x100002c8, 4) | inferred |
| 261 | 0x3ad7c4 | if ((unique, 0x2800, 1)) goto (ram, 0x3ad7a8, 1) |  | (ram, 0x3ad7a8, 1), (unique, 0x2800, 1) | inferred |
| 262 | 0x3ad7c4 | (unique, 0x100002c8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002c8, 4) | (unique, 0x48f00, 4) | inferred |
| 263 | 0x3ad7c8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 264 | 0x3ad7d0 | (ram, 0x31d200, 8)((stack, 0xffffffffffffff90, 8), (register, 0x4000, 8)) |  | (ram, 0x31d200, 8), (stack, 0xffffffffffffff90, 8), (register, 0x40... | inferred |
| 265 | 0x3ad7d0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x245, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x245, 4) | inferred |
| 266 | 0x3ad7d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x245, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x245, 4) | inferred |
| 267 | 0x3ad7d0 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4000, 8), (const, 0x245, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4000, 8), (const, 0x245, 4) | inferred |
| 268 | 0x3ad7d0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x245, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x245, 4) | inferred |
| 269 | 0x3ad7d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x245, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x245, 4) | inferred |
| 270 | 0x3ad7dc | (ram, 0x327420, 8)((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff98, 8)) |  | (ram, 0x327420, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xfffff... | inferred |
| 271 | 0x3ad7dc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x24b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x24b, 4) | inferred |
| 272 | 0x3ad7dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x24b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x24b, 4) | inferred |
| 273 | 0x3ad7dc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x24b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x24b, 4) | inferred |
| 274 | 0x3ad7dc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x24b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x24b, 4) | inferred |
| 275 | 0x3ad7dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24b, 4) | inferred |
| 276 | 0x3ad7e0 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 277 | 0x3ad7e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ad80c, 1) |  | (ram, 0x3ad80c, 1), (unique, 0x31600, 1) | inferred |
| 278 | 0x3ad7f0 | (unique, 0x100002d4, 8) = (unique, 0x100002cc, 8) + (const, 0x250, 8) | (unique, 0x100002d4, 8) | (unique, 0x100002cc, 8), (const, 0x250, 8) | exact |
| 279 | 0x3ad7f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x3ad7f0 | (unique, 0x100002cc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002cc, 8) | (ram, 0x99a358, 8) | inferred |
| 281 | 0x3ad7f0 | (unique, 0xc200, 8) = cast((unique, 0x100002d4, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d4, 8) | inferred |
| 282 | 0x3ad7f4 | (register, 0x4040, 8)((register, 0x40b0, 8)) |  | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 283 | 0x3ad7f4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x257, 4) | inferred |
| 284 | 0x3ad7f4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x257, 4) | inferred |
| 285 | 0x3ad7f4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x257, 4) | inferred |
| 286 | 0x3ad7f4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x257, 4) | inferred |
| 287 | 0x3ad7f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x257, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x257, 4) | inferred |
| 288 | 0x3ad804 | (unique, 0x100002e4, 8) = (unique, 0x100002dc, 8) + (const, 0x250, 8) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (const, 0x250, 8) | exact |
| 289 | 0x3ad804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x3ad804 | (unique, 0x100002dc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002dc, 8) | (ram, 0x99a358, 8) | inferred |
| 291 | 0x3ad804 | (unique, 0xc200, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e4, 8) | inferred |
| 292 | 0x3ad808 | (register, 0x4040, 8)((register, 0x40a8, 8)) |  | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 293 | 0x3ad808 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x261, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x261, 4) | inferred |
| 294 | 0x3ad808 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x261, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x261, 4) | inferred |
| 295 | 0x3ad808 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x261, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x261, 4) | inferred |
| 296 | 0x3ad808 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x261, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x261, 4) | inferred |
| 297 | 0x3ad808 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x261, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x261, 4) | inferred |
| 298 | 0x3ad80c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 299 | 0x3ad80c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 300 | 0x3ad80c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 301 | 0x3ad80c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 302 | 0x3ad80c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 303 | 0x3ad814 | (unique, 0x100002f4, 8) = (unique, 0x100002ec, 8) + (const, 0x250, 8) | (unique, 0x100002f4, 8) | (unique, 0x100002ec, 8), (const, 0x250, 8) | exact |
| 304 | 0x3ad814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x3ad814 | (unique, 0x100002ec, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002ec, 8) | (ram, 0x99a358, 8) | inferred |
| 306 | 0x3ad814 | (unique, 0xc200, 8) = cast((unique, 0x100002f4, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f4, 8) | inferred |
| 307 | 0x3ad818 | (register, 0x4040, 8)((stack, 0xffffffffffffffa0, 8)) |  | (register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 308 | 0x3ad818 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x26a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x26a, 4) | inferred |
| 309 | 0x3ad818 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x26a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x26a, 4) | inferred |
| 310 | 0x3ad818 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x26a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x26a, 4) | inferred |
| 311 | 0x3ad818 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x26a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x26a, 4) | inferred |
| 312 | 0x3ad818 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26a, 4) | inferred |
| 313 | 0x3ad81c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 314 | 0x3ad820 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 315 | 0x3ad824 | (ram, 0x31eb20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31eb20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 316 | 0x3ad824 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x27a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x27a, 4) | inferred |
| 317 | 0x3ad824 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x27a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x27a, 4) | inferred |
| 318 | 0x3ad824 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x27a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x27a, 4) | inferred |
| 319 | 0x3ad824 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x27a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x27a, 4) | inferred |
| 320 | 0x3ad824 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27a, 4) | inferred |
| 321 | 0x3ad830 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x3ad830 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x27e, 4) | inferred |
| 323 | 0x3ad830 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x27e, 4) | inferred |
| 324 | 0x3ad830 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x27e, 4) | inferred |
| 325 | 0x3ad830 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x27e, 4) | inferred |
| 326 | 0x3ad830 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27e, 4) | inferred |
| 327 | 0x3ad838 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 328 | 0x3ad840 | (ram, 0x31eb20, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x31eb20, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 329 | 0x3ad840 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x289, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x289, 4) | inferred |
| 330 | 0x3ad840 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x289, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x289, 4) | inferred |
| 331 | 0x3ad840 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4000, 8), (const, 0x289, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4000, 8), (const, 0x289, 4) | inferred |
| 332 | 0x3ad840 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x289, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x289, 4) | inferred |
| 333 | 0x3ad840 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x289, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x289, 4) | inferred |
| 334 | 0x3ad844 | (stack, 0xffffffffffffff90, 8) = phi((register, 0x4000, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4000, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 335 | 0x3ad844 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 336 | 0x3ad844 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 337 | 0x3ad844 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 338 | 0x3ad844 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 339 | 0x3ad84c | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x3ad84c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x28d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x28d, 4) | inferred |
| 341 | 0x3ad84c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x28d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x28d, 4) | inferred |
| 342 | 0x3ad84c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x28d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x28d, 4) | inferred |
| 343 | 0x3ad84c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x28d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x28d, 4) | inferred |
| 344 | 0x3ad84c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28d, 4) | inferred |
| 345 | 0x3ad850 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 346 | 0x3ad854 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 347 | 0x3ad854 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 348 | 0x3ad854 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 349 | 0x3ad854 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 350 | 0x3ad854 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 351 | 0x3ad854 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 352 | 0x3ad870 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 353 | 0x3ad870 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 354 | 0x3ad870 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 355 | 0x3ad870 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 356 | 0x3ad870 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 357 | 0x3ad870 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 358 | 0x3ad870 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 359 | 0x3ad870 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 360 | 0x3ad870 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 361 | 0x3ad870 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x3ad4d0\n0x3ad4f4"]
    BB1["Block 1\n0x3ad854\n0x3ad870"]
    BB2["Block 2\n0x3ad4f8\n0x3ad4f8"]
    BB3["Block 3\n0x3ad854\n0x3ad870"]
    BB4["Block 4\n0x3ad4fc\n0x3ad510"]
    BB5["Block 5\n0x3ad850\n0x3ad870"]
    BB6["Block 6\n0x3ad514\n0x3ad568"]
    BB7["Block 7\n0x3ad56c\n0x3ad57c"]
    BB8["Block 8\n0x3ad580\n0x3ad598"]
    BB9["Block 9\n0x3ad5b8\n0x3ad5ec"]
    BB10["Block 10\n0x3ad618\n0x3ad61c"]
    BB11["Block 11\n0x3ad5f0\n0x3ad5f4"]
    BB12["Block 12\n0x3ad620\n0x3ad620"]
    BB13["Block 13\n0x3ad624\n0x3ad634"]
    BB14["Block 14\n0x3ad5f8\n0x3ad5fc"]
    BB15["Block 15\n0x3ad600\n0x3ad614"]
    BB16["Block 16\n0x3ad638\n0x3ad668"]
    BB17["Block 17\n0x3ad744\n0x3ad748"]
    BB18["Block 18\n0x3ad66c\n0x3ad6b4"]
    BB19["Block 19\n0x3ad6b8\n0x3ad6c0"]
    BB20["Block 20\n0x3ad6c4\n0x3ad710"]
    BB21["Block 21\n0x3ad714\n0x3ad740"]
    BB22["Block 22\n0x3ad74c\n0x3ad790"]
    BB23["Block 23\n0x3ad794\n0x3ad79c"]
    BB24["Block 24\n0x3ad7a0\n0x3ad7a4"]
    BB25["Block 25\n0x3ad7a8\n0x3ad7c4"]
    BB26["Block 26\n0x3ad7c8\n0x3ad7e0"]
    BB27["Block 27\n0x3ad7e4\n0x3ad808"]
    BB28["Block 28\n0x3ad80c\n0x3ad870"]
    BB29["Block 29\n0x3ad838\n0x3ad840"]
    BB30["Block 30\n0x3ad844\n0x3ad84c"]
    BB31["Block 31\n0x3ad59c\n0x3ad5b4"]
    BB32["Block 32\n0x3ad850\n0x3ad870"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB32
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB30
    BB7 -->|"branch false"| BB31
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB31
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ad4d0 | 0x3ad4f4 | 0 | 2 |
| 1 | 0x3ad854 | 0x3ad870 | 1 | 0 |
| 2 | 0x3ad4f8 | 0x3ad4f8 | 1 | 2 |
| 3 | 0x3ad854 | 0x3ad870 | 1 | 0 |
| 4 | 0x3ad4fc | 0x3ad510 | 1 | 2 |
| 5 | 0x3ad850 | 0x3ad870 | 1 | 0 |
| 6 | 0x3ad514 | 0x3ad568 | 1 | 2 |
| 7 | 0x3ad56c | 0x3ad57c | 1 | 2 |
| 8 | 0x3ad580 | 0x3ad598 | 1 | 2 |
| 9 | 0x3ad5b8 | 0x3ad5ec | 1 | 2 |
| 10 | 0x3ad618 | 0x3ad61c | 1 | 1 |
| 11 | 0x3ad5f0 | 0x3ad5f4 | 1 | 2 |
| 12 | 0x3ad620 | 0x3ad620 | 1 | 1 |
| 13 | 0x3ad624 | 0x3ad634 | 2 | 1 |
| 14 | 0x3ad5f8 | 0x3ad5fc | 1 | 2 |
| 15 | 0x3ad600 | 0x3ad614 | 1 | 1 |
| 16 | 0x3ad638 | 0x3ad668 | 3 | 2 |
| 17 | 0x3ad744 | 0x3ad748 | 1 | 1 |
| 18 | 0x3ad66c | 0x3ad6b4 | 1 | 2 |
| 19 | 0x3ad6b8 | 0x3ad6c0 | 1 | 1 |
| 20 | 0x3ad6c4 | 0x3ad710 | 2 | 2 |
| 21 | 0x3ad714 | 0x3ad740 | 2 | 1 |
| 22 | 0x3ad74c | 0x3ad790 | 2 | 2 |
| 23 | 0x3ad794 | 0x3ad79c | 1 | 2 |
| 24 | 0x3ad7a0 | 0x3ad7a4 | 1 | 1 |
| 25 | 0x3ad7a8 | 0x3ad7c4 | 2 | 2 |
| 26 | 0x3ad7c8 | 0x3ad7e0 | 2 | 2 |
| 27 | 0x3ad7e4 | 0x3ad808 | 1 | 1 |
| 28 | 0x3ad80c | 0x3ad870 | 2 | 0 |
| 29 | 0x3ad838 | 0x3ad840 | 1 | 1 |
| 30 | 0x3ad844 | 0x3ad84c | 2 | 1 |
| 31 | 0x3ad59c | 0x3ad5b4 | 2 | 1 |
| 32 | 0x3ad850 | 0x3ad870 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x3ad4d0\n0x3ad4f7"]
    BB1["Block 1\n0x3ad4f8\n0x3ad4fb"]
    BB2["Block 2\n0x3ad4fc\n0x3ad513"]
    BB3["Block 3\n0x3ad514\n0x3ad56b"]
    BB4["Block 4\n0x3ad56c\n0x3ad57f"]
    BB5["Block 5\n0x3ad580\n0x3ad59b"]
    BB6["Block 6\n0x3ad59c\n0x3ad5b7"]
    BB7["Block 7\n0x3ad5b8\n0x3ad5ef"]
    BB8["Block 8\n0x3ad5f0\n0x3ad5f7"]
    BB9["Block 9\n0x3ad5f8\n0x3ad5ff"]
    BB10["Block 10\n0x3ad600\n0x3ad617"]
    BB11["Block 11\n0x3ad618\n0x3ad61f"]
    BB12["Block 12\n0x3ad620\n0x3ad623"]
    BB13["Block 13\n0x3ad624\n0x3ad637"]
    BB14["Block 14\n0x3ad638\n0x3ad66b"]
    BB15["Block 15\n0x3ad66c\n0x3ad6b7"]
    BB16["Block 16\n0x3ad6b8\n0x3ad6c3"]
    BB17["Block 17\n0x3ad6c4\n0x3ad713"]
    BB18["Block 18\n0x3ad714\n0x3ad743"]
    BB19["Block 19\n0x3ad744\n0x3ad74b"]
    BB20["Block 20\n0x3ad74c\n0x3ad793"]
    BB21["Block 21\n0x3ad794\n0x3ad79f"]
    BB22["Block 22\n0x3ad7a0\n0x3ad7a7"]
    BB23["Block 23\n0x3ad7a8\n0x3ad7c7"]
    BB24["Block 24\n0x3ad7c8\n0x3ad7e3"]
    BB25["Block 25\n0x3ad7e4\n0x3ad80b"]
    BB26["Block 26\n0x3ad80c\n0x3ad837"]
    BB27["Block 27\n0x3ad838\n0x3ad843"]
    BB28["Block 28\n0x3ad844\n0x3ad84f"]
    BB29["Block 29\n0x3ad850\n0x3ad853"]
    BB30["Block 30\n0x3ad854\n0x3ad873"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB30
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB29
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB29
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ad4d0 | 0x3ad4f7 | 10 |
| 1 | 0x3ad4f8 | 0x3ad4fb | 1 |
| 2 | 0x3ad4fc | 0x3ad513 | 6 |
| 3 | 0x3ad514 | 0x3ad56b | 22 |
| 4 | 0x3ad56c | 0x3ad57f | 5 |
| 5 | 0x3ad580 | 0x3ad59b | 7 |
| 6 | 0x3ad59c | 0x3ad5b7 | 7 |
| 7 | 0x3ad5b8 | 0x3ad5ef | 14 |
| 8 | 0x3ad5f0 | 0x3ad5f7 | 2 |
| 9 | 0x3ad5f8 | 0x3ad5ff | 2 |
| 10 | 0x3ad600 | 0x3ad617 | 6 |
| 11 | 0x3ad618 | 0x3ad61f | 2 |
| 12 | 0x3ad620 | 0x3ad623 | 1 |
| 13 | 0x3ad624 | 0x3ad637 | 5 |
| 14 | 0x3ad638 | 0x3ad66b | 13 |
| 15 | 0x3ad66c | 0x3ad6b7 | 19 |
| 16 | 0x3ad6b8 | 0x3ad6c3 | 3 |
| 17 | 0x3ad6c4 | 0x3ad713 | 20 |
| 18 | 0x3ad714 | 0x3ad743 | 12 |
| 19 | 0x3ad744 | 0x3ad74b | 2 |
| 20 | 0x3ad74c | 0x3ad793 | 18 |
| 21 | 0x3ad794 | 0x3ad79f | 3 |
| 22 | 0x3ad7a0 | 0x3ad7a7 | 2 |
| 23 | 0x3ad7a8 | 0x3ad7c7 | 8 |
| 24 | 0x3ad7c8 | 0x3ad7e3 | 7 |
| 25 | 0x3ad7e4 | 0x3ad80b | 10 |
| 26 | 0x3ad80c | 0x3ad837 | 11 |
| 27 | 0x3ad838 | 0x3ad843 | 3 |
| 28 | 0x3ad844 | 0x3ad84f | 3 |
| 29 | 0x3ad850 | 0x3ad853 | 1 |
| 30 | 0x3ad854 | 0x3ad873 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 9 | 13 |
| 11 | 14 |
| 14 | 15 |
| 9 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 16 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 26 | 28 |
| 22 | 29 |
| 6 | 30 |
| 7 | 31 |
| 4 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |
| parameter | imageName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x329910, 8) |
| call_arg | callee: (ram, 0x319b00, 8) |
| call_arg | callee: (ram, 0x3223d0, 8) |
| call_arg | callee: (ram, 0x3192e0, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| call_arg | callee: (ram, 0x31eb20, 8) |
| call_arg | callee: (ram, 0x326010, 8) |
| call_arg | callee: (ram, 0x31e1a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000187, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x330e30, 8) |
| call_arg | callee: (ram, 0x324660, 8) |
| call_arg | callee: (ram, 0x31aa40, 8) |
| call_arg | callee: (ram, 0x3224c0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d200, 8) |
| call_arg | callee: (ram, 0x327420, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31eb20, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| call_arg | callee: (ram, 0x31eb20, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |

## Call Graph

```mermaid
flowchart LR
    RtPNGImageWrite["RtPNGImageWrite"]
    RtPNGImageWrite_caller["RtPNGImageWrite"]
    RtPNGImageWrite_caller --> RtPNGImageWrite
    RwStreamOpen_callee["RwStreamOpen"]
    RtPNGImageWrite -->|"call"| RwStreamOpen_callee
    png_create_write_struct_2_callee["png_create_write_struct_2"]
    RtPNGImageWrite -->|"call"| png_create_write_struct_2_callee
    png_create_info_struct_callee["png_create_info_struct"]
    RtPNGImageWrite -->|"call"| png_create_info_struct_callee
    png_set_longjmp_fn_callee["png_set_longjmp_fn"]
    RtPNGImageWrite -->|"call"| png_set_longjmp_fn_callee
    setjmp_callee["setjmp"]
    RtPNGImageWrite -->|"call"| setjmp_callee
    RwStreamClose_callee["RwStreamClose"]
    RtPNGImageWrite -->|"call"| RwStreamClose_callee
    png_destroy_write_struct_callee["png_destroy_write_struct"]
    RtPNGImageWrite -->|"call"| png_destroy_write_struct_callee
    png_set_write_fn_callee["png_set_write_fn"]
    RtPNGImageWrite -->|"call"| png_set_write_fn_callee
    png_set_IHDR_callee["png_set_IHDR"]
    RtPNGImageWrite -->|"call"| png_set_IHDR_callee
    None_callee[""]
    RtPNGImageWrite --->|"indirect"| None_callee
    None_callee[""]
    RtPNGImageWrite --->|"indirect"| None_callee
    png_set_PLTE_callee["png_set_PLTE"]
    RtPNGImageWrite -->|"call"| png_set_PLTE_callee
    png_set_tRNS_callee["png_set_tRNS"]
    RtPNGImageWrite -->|"call"| png_set_tRNS_callee
    png_write_info_callee["png_write_info"]
    RtPNGImageWrite -->|"call"| png_write_info_callee
    png_set_packing_callee["png_set_packing"]
    RtPNGImageWrite -->|"call"| png_set_packing_callee
    None_callee[""]
    RtPNGImageWrite --->|"indirect"| None_callee
    png_write_image_callee["png_write_image"]
    RtPNGImageWrite -->|"call"| png_write_image_callee
    png_write_end_callee["png_write_end"]
    RtPNGImageWrite -->|"call"| png_write_end_callee
    None_callee[""]
    RtPNGImageWrite --->|"indirect"| None_callee
    None_callee[""]
    RtPNGImageWrite --->|"indirect"| None_callee
    None_callee[""]
    RtPNGImageWrite --->|"indirect"| None_callee
    png_destroy_write_struct_callee["png_destroy_write_struct"]
    RtPNGImageWrite -->|"call"| png_destroy_write_struct_callee
    RwStreamClose_callee["RwStreamClose"]
    RtPNGImageWrite -->|"call"| RwStreamClose_callee
    png_destroy_write_struct_callee["png_destroy_write_struct"]
    RtPNGImageWrite -->|"call"| png_destroy_write_struct_callee
    RwStreamClose_callee["RwStreamClose"]
    RtPNGImageWrite -->|"call"| RwStreamClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtPNGImageWrite` | `—` | `0x3215a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x3ad508` | No | Yes | RwStreamOpen |
| `png_create_write_struct_2` | `—` | `0x329910` | `0x3ad55c` | No | Yes | png_create_write_struct_2 |
| `png_create_info_struct` | `—` | `0x319b00` | `0x3ad570` | No | Yes | png_create_info_struct |
| `png_set_longjmp_fn` | `—` | `0x3223d0` | `0x3ad590` | No | Yes | png_set_longjmp_fn |
| `setjmp` | `<EXTERNAL>` | `0x3192e0` | `0x3ad594` | No | Yes | setjmp |
| `RwStreamClose` | `—` | `0x325d20` | `0x3ad5a4` | No | Yes | RwStreamClose |
| `png_destroy_write_struct` | `—` | `0x31eb20` | `0x3ad5b0` | No | Yes | png_destroy_write_struct |
| `png_set_write_fn` | `—` | `0x326010` | `0x3ad5d0` | No | Yes | png_set_write_fn |
| `png_set_IHDR` | `—` | `0x31e1a0` | `0x3ad65c` | No | Yes | png_set_IHDR |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ad690` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ad6a8` | Yes | No |  |
| `png_set_PLTE` | `—` | `0x330e30` | `0x3ad724` | No | Yes | png_set_PLTE |
| `png_set_tRNS` | `—` | `0x324660` | `0x3ad73c` | No | Yes | png_set_tRNS |
| `png_write_info` | `—` | `0x31aa40` | `0x3ad754` | No | Yes | png_write_info |
| `png_set_packing` | `—` | `0x3224c0` | `0x3ad75c` | No | Yes | png_set_packing |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3ad784` | Yes | No |  |
| `png_write_image` | `—` | `0x31d200` | `0x3ad7d0` | No | Yes | png_write_image |
| `png_write_end` | `—` | `0x327420` | `0x3ad7dc` | No | Yes | png_write_end |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ad7f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ad808` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ad818` | Yes | No |  |
| `png_destroy_write_struct` | `—` | `0x31eb20` | `0x3ad824` | No | Yes | png_destroy_write_struct |
| `RwStreamClose` | `—` | `0x325d20` | `0x3ad830` | No | Yes | RwStreamClose |
| `png_destroy_write_struct` | `—` | `0x31eb20` | `0x3ad840` | No | Yes | png_destroy_write_struct |
| `RwStreamClose` | `—` | `0x325d20` | `0x3ad84c` | No | Yes | RwStreamClose |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b80` | — | — | DATA | No | Yes |
| `0x3215ac` | RtPNGImageWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x86a910` | — | — | INDIRECTION | No | Yes |
| `0x896e48` | — | — | DATA | No | Yes |
