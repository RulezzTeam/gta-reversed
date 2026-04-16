# Function: `RtPNGImageRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ad8c8` |
| **Signature** | `RwImage * RtPNGImageRead(RwChar * imageName)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 293 |
| **Body Range** | `0x3ad8c8` .. `0x3add5b` |

## Function Metadata

**Comment:**

rtpng.cpp:573
DWARF DIE: 194671
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ad8c8
 * Signature: RwImage * RtPNGImageRead(RwChar * imageName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: png_create_read_struct_2 @ 0x3310e0 | (global)
 * CALLEE: png_create_info_struct @ 0x319b00 | (global)
 * CALLEE: png_set_longjmp_fn @ 0x3223d0 | (global)
 * CALLEE: setjmp @ 0x3192e0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * CALLEE: png_destroy_read_struct @ 0x31d450 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: png_set_read_fn @ 0x31ce60 | (global)
 * CALLEE: png_read_info @ 0x31a7b0 | (global)
 * CALLEE: png_get_IHDR @ 0x323d40 | (global)
 * CALLEE: png_set_strip_16 @ 0x31add0 | (global)
 * CALLEE: png_set_expand_gray_1_2_4_to_8 @ 0x31c830 | (global)
 * CALLEE: png_set_filler @ 0x31d480 | (global)
 * CALLEE: png_set_packing @ 0x3224c0 | (global)
 * CALLEE: png_set_gray_to_rgb @ 0x3244d0 | (global)
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: RwImageAllocatePixels @ 0x330c20 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: RwImageFreePixels @ 0x31d150 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: png_get_valid @ 0x319420 | (global)
 * CALLEE: png_get_PLTE @ 0x32a130 | (global)
 * CALLEE: png_get_tRNS @ 0x321b00 | (global)
 * CALLEE: png_read_image @ 0x32a6c0 | (global)
 * CALLEE: png_read_end @ 0x3298a0 | (global)
 * TYPE: typedef png_color_16p png_color_16 * | typedef png_color_16p png_color_16
 * TYPE: int | int
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: uint | uint
 * TYPE: typedef png_colorp png_color * | typedef png_colorp png_color
 * TYPE: png_uint_32[2] | png_uint_32[2
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: png_struct * | png_struct
 * TYPE: png_info * | png_info
 * TYPE: RwChar * | RwChar
 * TYPE: ulong | ulong
 * TYPE: png_byte * | png_byte
 * TYPE: __jmp_buf_tag * | __jmp_buf_tag
 * TYPE: RwImage * | RwImage
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* rtpng.cpp:573
   DWARF DIE: 194671
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RtPNGImageRead(RwChar *imageName)

{
  ulong uVar1;
  png_byte *ppVar2;
  RwRGBA *pRVar3;
  RwUInt8 RVar4;
  int iVar5;
  RwInt32 RVar6;
  png_uint_32 pVar7;
  RwStream *stream;
  __jmp_buf_tag *__env;
  RwImage *image;
  RwImage *pRVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  RwUInt8 *pRVar12;
  png_color_16p local_90;
  int local_84;
  png_colorp local_80;
  png_uint_32 local_78 [2];
  png_uint_32 local_70;
  uint local_6c;
  png_struct *local_68;
  png_info *local_60;
  RwError local_58;
  int iStack_4c;
  int local_48;
  int local_44;
  
  if (imageName == (RwChar *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_58 = (RwError)((ulong)local_58 & 0xffffffff00000000);
    RVar6 = _rwerror(-0x7fffffea);
    local_58.errorCode = RVar6;
    RwErrorSet(&local_58);
    return (RwImage *)0x0;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUnionStream UnionStream@[???] */
  stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMREAD,imageName);
  if (stream == (RwStream *)0x0) {
    return (RwImage *)0x0;
  }
  local_58.pluginID = 0;
  local_58.errorCode = 0;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwStream * unqualified_stream@[???]
                       Unresolved local var: png_bytepp rowPointers@[???]
                       Unresolved local var: png_infop info_ptr@[???]
                       Unresolved local var: png_structp png_ptr@[???]
                       Unresolved local var: png_uint_32 depth@[???]
                       Unresolved local var: int interlace_type@[???]
                       Unresolved local var: int color_type@[???]
                       Unresolved local var: int bit_depth@[???]
                       Unresolved local var: RwImage * image@[???]
                       Unresolved local var: RwUnionPNGUInt32 width@[???]
                       Unresolved local var: RwUnionPNGUInt32 height@[???] */
  local_60 = (png_const_inforp)0x0;
  local_68 = (png_struct *)0x0;
  local_6c = 0;
  local_70 = 0;
  local_78[0] = 0;
  local_68 = png_create_read_struct_2
                       ("1.6.34",(png_voidp)0x0,(png_error_ptr)0x0,(png_error_ptr)0x0,(png_voidp)0x0
                        ,PNGMalloc,PNGFree);
  if (local_68 == (png_structp)0x0) goto LAB_003adbac;
  local_60 = png_create_info_struct(local_68);
  if (local_60 == (png_infop)0x0) {
    RwStreamClose(stream,(void *)0x0);
    png_destroy_read_struct(&local_68,(png_infopp)0x0,(png_infopp)0x0);
    return (RwImage *)0x0;
  }
  __env = (__jmp_buf_tag *)png_set_longjmp_fn(local_68,longjmp,0x100);
  iVar5 = setjmp(__env);
  if (iVar5 != 0) {
    if (local_58 != (RwError)0x0) {
                    /* Begin: inline void PNGFree(png_structp png_ptr, png_voidp memPtr) */
      (**(code **)((long)RwEngineInstance + 0x250))(local_58);
      local_58.pluginID = 0;
      local_58.errorCode = 0;
    }
    RwStreamClose(stream,(void *)0x0);
    png_destroy_read_struct(&local_68,&local_60,(png_infopp)0x0);
    return (RwImage *)0x0;
  }
  png_set_read_fn(local_68,stream,PNGRead);
  png_read_info(local_68,local_60);
  png_get_IHDR(local_68,local_60,&local_70,local_78,&local_44,&local_48,&iStack_4c,(int *)0x0,
               (int *)0x0);
  png_set_strip_16(local_68);
  switch(local_48) {
  case 0:
    local_6c = 8;
    if (local_44 < 8) {
      png_set_expand_gray_1_2_4_to_8(local_68);
    }
    break;
  case 2:
    local_6c = 0x20;
    png_set_filler(local_68,0xff,1);
    break;
  case 3:
    local_6c = 8;
    if (local_44 < 8) {
      png_set_packing(local_68);
      local_6c = 4;
    }
    break;
  case 4:
    local_6c = 0x20;
    png_set_gray_to_rgb(local_68);
    break;
  case 6:
    local_6c = 0x20;
  }
  image = RwImageCreate(local_70,local_78[0],local_6c);
  if (image == (RwImage *)0x0) goto LAB_003add4c;
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: RwUInt8 * imagePixels@[???]
                       Unresolved local var: RwRGBA * imagePallette@[???]
                       Unresolved local var: RwUInt32 imageStride@[???]
                       Unresolved local var: RwInt32 i@[???] */
  pRVar8 = RwImageAllocatePixels(image);
  if (pRVar8 != (RwImage *)0x0) {
                    /* Begin: inline png_voidp PNGMalloc(png_structp png_ptr, png_size_t size)
                       Unresolved local var: png_voidp memPtr@[???] */
    pRVar12 = image->cpPixels;
    pRVar3 = image->palette;
    iVar5 = image->stride;
    local_58 = (RwError)(**(code **)((long)RwEngineInstance + 0x248))((long)(int)(local_78[0] << 3))
    ;
    if (local_58 != (RwError)0x0) {
      if (0 < (int)local_78[0]) {
        uVar9 = 0;
        lVar11 = 0;
        do {
          uVar1 = (ulong)uVar9;
          uVar9 = uVar9 + iVar5;
          *(RwUInt8 **)((long)local_58 + lVar11 * 8) = pRVar12 + uVar1;
          lVar11 = lVar11 + 1;
        } while ((int)lVar11 < (int)local_78[0]);
      }
      if (local_6c == 4) {
        if (pRVar3 != (RwRGBA *)0x0) {
LAB_003adbe8:
          if (local_6c != 0x1f) {
            lVar11 = 0;
            pRVar12 = &(pRVar3->super_RwRGBA_Base).field_0.field_0.alpha;
            do {
              RVar4 = (RwUInt8)lVar11;
              pRVar12[-1] = RVar4;
              pRVar12[-2] = RVar4;
              ((anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 *)
              (pRVar12 + -3))->red = RVar4;
              *pRVar12 = 0xff;
              lVar11 = lVar11 + 1;
              pRVar12 = pRVar12 + 4;
            } while (lVar11 < 1 << (ulong)(local_6c & 0x1f));
          }
          pVar7 = png_get_valid(local_68,local_60,8);
                    /* Begin: lexical_block_0_0_1_1
                       Unresolved local var: int num_palette@[???]
                       Unresolved local var: png_colorp palette@[???] */
          if ((pVar7 != 0) &&
             (png_get_PLTE(local_68,local_60,&local_80,(int *)&local_90), 0 < (int)local_90)) {
            lVar10 = 0;
            lVar11 = 0;
            pRVar12 = &(pRVar3->super_RwRGBA_Base).field_0.field_0.green;
            do {
              lVar11 = lVar11 + 1;
              ((anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 *)
              (pRVar12 + -1))->red = (&local_80->red)[lVar10];
              *pRVar12 = (&local_80->green)[lVar10];
              ppVar2 = &local_80->blue + lVar10;
              lVar10 = lVar10 + 3;
              pRVar12[1] = *ppVar2;
              pRVar12 = pRVar12 + 4;
            } while (lVar11 < (int)local_90);
          }
          pVar7 = png_get_valid(local_68,local_60,0x10);
                    /* Begin: lexical_block_0_0_1_2
                       Unresolved local var: png_color_16p trans_values@[???]
                       Unresolved local var: int num_trans@[???]
                       Unresolved local var: png_bytep trans@[???] */
          if ((pVar7 != 0) &&
             (png_get_tRNS(local_68,local_60,(png_bytep *)&local_80,&local_84,&local_90),
             0 < local_84)) {
            lVar11 = 0;
            pRVar12 = &(pRVar3->super_RwRGBA_Base).field_0.field_0.alpha;
            do {
              ppVar2 = &local_80->red + lVar11;
              lVar11 = lVar11 + 1;
              *pRVar12 = *ppVar2;
              pRVar12 = pRVar12 + 4;
            } while (lVar11 < local_84);
          }
        }
      }
      else if ((pRVar3 != (RwRGBA *)0x0) && (local_6c == 8)) goto LAB_003adbe8;
      png_read_image(local_68,(png_bytepp)local_58);
      png_read_end(local_68,local_60);
      png_destroy_read_struct(&local_68,&local_60,(png_infopp)0x0);
      local_68 = (png_structp)0x0;
      local_60 = (png_const_inforp)0x0;
                    /* Begin: inline void PNGFree(png_structp png_ptr, png_voidp memPtr) */
      (**(code **)((long)RwEngineInstance + 0x250))(local_58);
      local_58.pluginID = 0;
      local_58.errorCode = 0;
LAB_003add4c:
      RwStreamClose(stream,(void *)0x0);
      return image;
    }
    RwImageFreePixels(image);
  }
  RwImageDestroy(image);
LAB_003adbac:
  RwStreamClose(stream,(void *)0x0);
  return (RwImage *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ad8e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3ad8e4` | **CBRANCH** | `` | `(ram, 0x3ad9d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ad8f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x40...` | Direct function call |
| 3 | `0x3ad8f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3ad8f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3ad8f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3ad8f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3ad8f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3ad8f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3ad8fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3ad8fc` | **CBRANCH** | `` | `(ram, 0x3adbb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3ad928` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 12 | `0x3ad928` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x3ad928` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x3ad92c` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3ad930` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x3ad934` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x3ad938` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x3ad93c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x3ad940` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3310e0, 8), (unique, 0x100001db, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 20 | `0x3ad940` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3ad940` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3ad940` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3ad940` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3ad940` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3ad940` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3ad940` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3ad940` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3ad940` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3ad940` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3ad940` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3ad940` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3ad940` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(const, 0x0, 8), (const, 0x3ad874, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3ad940` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8), (const, 0x3ad88c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3ad940` | **COPY** | `(unique, 0x100001db, 8)` | `(const, 0x815314, 8)` | Direct copy/assignment of a value |
| 35 | `0x3ad94c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x3ad94c` | **CBRANCH** | `` | `(ram, 0x3adbac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3ad954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319b00, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x3ad954` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3ad954` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3ad954` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3ad954` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3ad954` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3ad954` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3ad954` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4000, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3ad954` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3ad954` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3ad954` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3ad954` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3ad954` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3ad960` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x3ad960` | **CBRANCH** | `` | `(ram, 0x3ad9f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3ad974` | **CALL** | `(unique, 0x1000039d, 8)` | `(ram, 0x3223d0, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x100001...` | Direct function call |
| 53 | `0x3ad974` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3ad974` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3ad974` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3ad974` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3ad974` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3ad974` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3ad974` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3ad974` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4000, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3ad974` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3ad974` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3ad974` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3ad974` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3ad974` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(const, 0x0, 8), (const, 0xe3e190, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3ad974` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000039d, 8)` | Type cast without changing bit representation |
| 67 | `0x3ad978` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192e0, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x3ad978` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3ad978` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3ad978` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3ad978` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3ad978` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3ad978` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3ad978` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3ad978` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3ad978` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3ad978` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3ad978` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3ad978` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3ad97c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x3ad97c` | **CBRANCH** | `` | `(ram, 0x3ada10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3ad984` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x3ad984` | **CBRANCH** | `` | `(ram, 0x3ad9a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3ad998` | **INT_ADD** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (const, 0x250, 8)` | Integer addition |
| 85 | `0x3ad998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x3ad998` | **CAST** | `(unique, 0x100003a5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 87 | `0x3ad998` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 88 | `0x3ad99c` | **CALLIND** | `` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Indirect (virtual/computed) function call |
| 89 | `0x3ad99c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3ad99c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3ad99c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3ad99c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3ad99c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3ad99c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3ad99c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3ad9a0` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 97 | `0x3ad9a0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x3ad9a0` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x3ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3ad9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3ad9a4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3ad9ac` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 107 | `0x3ad9ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3ad9ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3ad9ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3ad9ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3ad9ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3ad9ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3ad9ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3ad9b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3ad9b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3ad9bc` | **CALL** | `` | `(ram, 0x31d450, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 117 | `0x3ad9bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3ad9bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3ad9bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3ad9bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3ad9bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3ad9bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3ad9bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3ad9d8` | **INT_AND** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 125 | `0x3ad9d8` | **CAST** | `(unique, 0x1000038d, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Type cast without changing bit representation |
| 126 | `0x3ad9d8` | **CAST** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000395, 8)` | Type cast without changing bit representation |
| 127 | `0x3ad9dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000016, 4)` | Direct function call |
| 128 | `0x3ad9dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3ad9dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3ad9e0` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x3ad9e0` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 132 | `0x3ad9e0` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 133 | `0x3ad9e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3ad9e8` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 135 | `0x3ad9e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3ad9e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3ad9f8` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 138 | `0x3ad9f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3ad9f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3ad9f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3ad9f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3ad9f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4000, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3ad9f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3ad9f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3ad9fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3ada08` | **CALL** | `` | `(ram, 0x31d450, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x...` | Direct function call |
| 147 | `0x3ada08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3ada08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3ada08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3ada08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3ada08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3ada08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3ada08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3ada20` | **CALL** | `` | `(ram, 0x31ce60, 8), (stack, 0xffffffffffffff98, 8), (register, 0x4000...` | Direct function call |
| 155 | `0x3ada20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3ada20` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3ada20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3ada20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3ada20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3ada20` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3ada20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3ada20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3ada20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3ada20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3ada20` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3ada20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3ada20` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(const, 0x0, 8), (const, 0x3add5c, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3ada2c` | **CALL** | `` | `(ram, 0x31a7b0, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xfffffff...` | Direct function call |
| 169 | `0x3ada2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3ada2c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3ada2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3ada2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3ada2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3ada2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3ada2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3ada2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3ada2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3ada2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3ada2c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3ada2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3ada38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3ada3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3ada40` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3ada44` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3ada48` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3ada54` | **CALL** | `` | `(ram, 0x323d40, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xfffffff...` | Direct function call |
| 187 | `0x3ada54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3ada54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3ada54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3ada54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3ada54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3ada54` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3ada54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3ada54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3ada54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3ada54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3ada54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3ada54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3ada5c` | **CALL** | `` | `(ram, 0x31add0, 8), (stack, 0xffffffffffffff98, 8)` | Direct function call |
| 200 | `0x3ada5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3ada5c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3ada5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3ada5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3ada5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3ada5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3ada5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3ada5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3ada5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3ada5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3ada5c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3ada5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3ada7c` | **BRANCHIND** | `` | `(stack, 0xffffffffffffffb8, 4)` | Indirect (computed) branch; target from register/memory |
| 213 | `0x3ada84` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 214 | `0x3ada90` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 215 | `0x3ada90` | **CBRANCH** | `` | `(ram, 0x3adafc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3ada98` | **CALL** | `` | `(ram, 0x31c830, 8), (stack, 0xffffffffffffff98, 8)` | Direct function call |
| 217 | `0x3ada98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3ada98` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3ada98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3ada98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3ada98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3ada98` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3ada98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3ada98` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3ada98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3ada98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3ada9c` | **BRANCH** | `` | `(ram, 0x3adafc, 1)` | Unconditional jump to target address |
| 228 | `0x3adaa4` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 229 | `0x3adab4` | **CALL** | `` | `(ram, 0x31d480, 8), (stack, 0xffffffffffffff98, 8), (const, 0xff, 4),...` | Direct function call |
| 230 | `0x3adab4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3adab4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3adab4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3adab4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3adab4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3adab4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3adab4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3adab4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3adab4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3adab4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3adab8` | **BRANCH** | `` | `(ram, 0x3adafc, 1)` | Unconditional jump to target address |
| 241 | `0x3adac0` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 242 | `0x3adacc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 243 | `0x3adacc` | **CBRANCH** | `` | `(ram, 0x3adafc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 244 | `0x3adad4` | **CALL** | `` | `(ram, 0x3224c0, 8), (stack, 0xffffffffffffff98, 8)` | Direct function call |
| 245 | `0x3adad4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3adad4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3adad4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3adad4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3adad4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3adad4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3adad4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3adad4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3adad4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3adad4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3adad8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 256 | `0x3adadc` | **BRANCH** | `` | `(ram, 0x3adaf8, 1)` | Unconditional jump to target address |
| 257 | `0x3adae4` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 258 | `0x3adaec` | **CALL** | `` | `(ram, 0x3244d0, 8), (stack, 0xffffffffffffff98, 8)` | Direct function call |
| 259 | `0x3adaec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3adaec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3adaec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3adaec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3adaec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3adaec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3adaec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3adaec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3adaec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3adaec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3adaf0` | **BRANCH** | `` | `(ram, 0x3adafc, 1)` | Unconditional jump to target address |
| 270 | `0x3adaf4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 271 | `0x3adafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3adafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3adafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3adafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x3adafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3adafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3adafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3adafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3adafc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3adafc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3adb08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (stack, 0xffffffffffffff90, 4), (stack, 0xfffffff...` | Direct function call |
| 282 | `0x3adb08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3adb08` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3adb08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3adb08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3adb08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3adb08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3adb08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3adb08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3adb08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3adb08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3adb10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 293 | `0x3adb10` | **CBRANCH** | `` | `(ram, 0x3add4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 294 | `0x3adb18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 295 | `0x3adb18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3adb18` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3adb18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3adb18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3adb18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3adb18` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3adb18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3adb18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3adb18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3adb18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3adb1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 306 | `0x3adb1c` | **CBRANCH** | `` | `(ram, 0x3adba4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 307 | `0x3adb24` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 308 | `0x3adb24` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 309 | `0x3adb24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3adb24` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3adb28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x3adb28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x3adb34` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3, 4)` | Left bit shift |
| 314 | `0x3adb3c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x100003b5, 4)` | Sign-extend integer to a larger bit-width |
| 315 | `0x3adb3c` | **CAST** | `(unique, 0x100003b5, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 316 | `0x3adb40` | **INT_ADD** | `(unique, 0x100003c1, 8)` | `(unique, 0x100003b9, 8), (const, 0x248, 8)` | Integer addition |
| 317 | `0x3adb40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x3adb40` | **CAST** | `(unique, 0x100003b9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 319 | `0x3adb40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003c1, 8)` | Type cast without changing bit representation |
| 320 | `0x3adb44` | **CALLIND** | `(unique, 0x100003c9, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 321 | `0x3adb44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3adb44` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3adb44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3adb44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3adb44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3adb44` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3adb44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3adb44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3adb44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3adb44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3adb44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003c9, 8)` | Type cast without changing bit representation |
| 332 | `0x3adb50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 333 | `0x3adb50` | **CBRANCH** | `` | `(ram, 0x3adb9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 334 | `0x3adb5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100003d1, 4)` | Signed integer less-than (<) |
| 335 | `0x3adb5c` | **CBRANCH** | `` | `(ram, 0x3adb88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 336 | `0x3adb5c` | **CAST** | `(unique, 0x100003d1, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| 337 | `0x3adb60` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 338 | `0x3adb64` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 339 | `0x3adb68` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3adb68` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3adb68` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3adb6c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 343 | `0x3adb6c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x3adb70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Integer addition |
| 345 | `0x3adb74` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 346 | `0x3adb74` | **INT_ADD** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003d5, 8), (unique, 0xda00, 8)` | Integer addition |
| 347 | `0x3adb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 348 | `0x3adb74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3adb74` | **CAST** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 350 | `0x3adb74` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003dd, 8)` | Type cast without changing bit representation |
| 351 | `0x3adb7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 352 | `0x3adb80` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 353 | `0x3adb84` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (unique, 0x100003e5, 4)` | Signed integer less-than (<) |
| 354 | `0x3adb84` | **CBRANCH** | `` | `(ram, 0x3adb68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 355 | `0x3adb84` | **CAST** | `(unique, 0x100003e5, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| 356 | `0x3adb88` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3adb8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 358 | `0x3adb90` | **CBRANCH** | `` | `(ram, 0x3adbd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 359 | `0x3adb94` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 360 | `0x3adb94` | **CBRANCH** | `` | `(ram, 0x3adbe8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 361 | `0x3adba0` | **CALL** | `` | `(ram, 0x31d150, 8), (register, 0x4000, 8)` | Direct function call |
| 362 | `0x3adba0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3adba0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3adba0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3adba0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3adba0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3adba0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4000, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3adba0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3adba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3adba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3adba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3adba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3adba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3adba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3adba4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3adba8` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 377 | `0x3adba8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3adba8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3adba8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3adba8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3adba8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3adba8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3adba8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3adbac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x3adbac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3adbac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x3adbac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x3adbac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x3adbac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x3adbac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x3adbb4` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 392 | `0x3adbb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x3adbb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3adbb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3adbb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3adbb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3adbb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3adbb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3adbbc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 400 | `0x3adbbc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 401 | `0x3adbbc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 402 | `0x3adbbc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 403 | `0x3adbbc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 404 | `0x3adbbc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 405 | `0x3adbbc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 406 | `0x3adbd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 407 | `0x3adbd4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 408 | `0x3adbd4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 409 | `0x3adbd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 410 | `0x3adbd4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 411 | `0x3adbd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 412 | `0x3adbd4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 413 | `0x3adbd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 414 | `0x3adbd4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 415 | `0x3adbd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 416 | `0x3adbd4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 417 | `0x3adbd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 418 | `0x3adbdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 419 | `0x3adbdc` | **CBRANCH** | `` | `(ram, 0x3add08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 420 | `0x3adbe0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 421 | `0x3adbe4` | **CBRANCH** | `` | `(ram, 0x3add08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 422 | `0x3adbec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| 423 | `0x3adbf0` | **CBRANCH** | `` | `(ram, 0x3adc28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 424 | `0x3adbf4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 425 | `0x3adbf8` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x3adbf8` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x3adbf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x3adbf8` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 429 | `0x3adc00` | **COPY** | `(unique, 0x1000037d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 430 | `0x3adc04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x3adc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 432 | `0x3adc04` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x3adc04` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3adc04` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000037d, 8), (unique, 0x10000385, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3adc04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3adc04` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3adc08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x3adc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 439 | `0x3adc08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x3adc0c` | **PTRADD** | `(unique, 0x100003f1, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x3adc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 442 | `0x3adc0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3adc0c` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x3adc0c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003f1, 8)` | Type cast without changing bit representation |
| 445 | `0x3adc10` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x3adc10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1)` | Store value to memory address |
| 447 | `0x3adc10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x3adc18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 449 | `0x3adc1c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f, 4)` | Bitwise AND |
| 450 | `0x3adc1c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 451 | `0x3adc1c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 452 | `0x3adc20` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 453 | `0x3adc24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 454 | `0x3adc24` | **CBRANCH** | `` | `(ram, 0x3adc04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 455 | `0x3adc24` | **COPY** | `(unique, 0x10000385, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 456 | `0x3adc28` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x3adc34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319420, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xfffffff...` | Direct function call |
| 458 | `0x3adc34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3adc34` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3adc34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3adc34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3adc34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3adc34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3adc34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x3adc34` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3adc34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4000, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3adc34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3adc38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 469 | `0x3adc38` | **CBRANCH** | `` | `(ram, 0x3adcac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 470 | `0x3adc44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x3adc48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x3adc4c` | **CALL** | `` | `(ram, 0x32a130, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xfffffff...` | Direct function call |
| 473 | `0x3adc4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3adc4c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3adc4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3adc4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x3adc4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3adc4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x3adc4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3adc4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3adc4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3adc4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3adc4c` | **CAST** | `(unique, 0x100003f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 484 | `0x3adc58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff70, 4)` | Signed integer less-than (<) |
| 485 | `0x3adc58` | **CBRANCH** | `` | `(ram, 0x3adcac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 486 | `0x3adc5c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 487 | `0x3adc60` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 488 | `0x3adc64` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x3adc64` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x3adc64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000401, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x3adc64` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 492 | `0x3adc68` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x3adc68` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x3adc68` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x3adc68` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3adc6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 497 | `0x3adc70` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 498 | `0x3adc70` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x3adc70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000027b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x3adc74` | **PTRADD** | `(unique, 0x10000409, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x3adc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 502 | `0x3adc74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3adc74` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x3adc74` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000409, 8)` | Type cast without changing bit representation |
| 505 | `0x3adc80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 506 | `0x3adc80` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x3adc80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x3adc84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 509 | `0x3adc84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3adc90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 511 | `0x3adc90` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x3adc90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002bb, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x3adc94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 514 | `0x3adc98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x3adc98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 516 | `0x3adc98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x3adc9c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(stack, 0xffffffffffffff70, 4)` | Sign-extend integer to a larger bit-width |
| 518 | `0x3adca0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x3adca8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 520 | `0x3adca8` | **CBRANCH** | `` | `(ram, 0x3adc68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 521 | `0x3adcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x3adcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x3adcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3adcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x3adcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3adcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x3adcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x3adcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x3adcac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x3adcb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319420, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xfffffff...` | Direct function call |
| 531 | `0x3adcb8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x3adcb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x3adcb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3adcb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3adcb8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3adcb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3adcb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3adcb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3adcb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3adcbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 541 | `0x3adcbc` | **CBRANCH** | `` | `(ram, 0x3add08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 542 | `0x3adcc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x3adccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x3adcd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x3adcd4` | **CALL** | `` | `(ram, 0x321b00, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xfffffff...` | Direct function call |
| 546 | `0x3adcd4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x3adcd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x3adcd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3adcd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x3adcd4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x3adcd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3adcd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3adcd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3adcd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3adcd4` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 556 | `0x3adce0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff7c, 4)` | Signed integer less-than (<) |
| 557 | `0x3adce0` | **CBRANCH** | `` | `(ram, 0x3add08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 558 | `0x3adce4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 559 | `0x3adce8` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x3adce8` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x3adce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000419, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x3adce8` | **COPY** | `(unique, 0x1000036d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 563 | `0x3adce8` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 564 | `0x3adcec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x3adcec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000036d, 8), (unique, 0x10000375, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x3adcec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x3adcf0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 568 | `0x3adcf0` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x3adcf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002f3, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x3adcf4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 571 | `0x3adcf8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x3adcf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 573 | `0x3adcf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3adcfc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(stack, 0xffffffffffffff7c, 4)` | Sign-extend integer to a larger bit-width |
| 575 | `0x3add04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 576 | `0x3add04` | **CBRANCH** | `` | `(ram, 0x3adcec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 577 | `0x3add04` | **COPY** | `(unique, 0x10000375, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 578 | `0x3add08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x3add08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x3add08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x3add08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x3add08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x3add08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x3add08` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x3add10` | **CALL** | `` | `(ram, 0x32a6c0, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x100004...` | Direct function call |
| 586 | `0x3add10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x3add10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x3add10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3add10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x3add10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3add10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3add10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3add10` | **CAST** | `(unique, 0x10000421, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Type cast without changing bit representation |
| 594 | `0x3add1c` | **CALL** | `` | `(ram, 0x3298a0, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xfffffff...` | Direct function call |
| 595 | `0x3add1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x3add1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x3add1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x3add1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x3add1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x3add1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x3add1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x3add20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x3add24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x3add2c` | **CALL** | `` | `(ram, 0x31d450, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 605 | `0x3add2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x3add2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x3add2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x3add2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x3add2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x3add2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x3add2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x3add30` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 613 | `0x3add34` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 614 | `0x3add40` | **INT_ADD** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x250, 8)` | Integer addition |
| 615 | `0x3add40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x3add40` | **CAST** | `(unique, 0x10000429, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 617 | `0x3add40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 618 | `0x3add44` | **CALLIND** | `` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Indirect (virtual/computed) function call |
| 619 | `0x3add44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x3add44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x3add44` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x3add44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x3add44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x3add44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x3add44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x3add48` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 627 | `0x3add48` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 628 | `0x3add48` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 629 | `0x3add4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x3add4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x3add4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x3add4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x3add4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x3add4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x3add4c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x3add54` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 637 | `0x3add54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x3add54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x3add54` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x3add54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x3add54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x3add54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x3add54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2693 | 2693 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2693 | 2694 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2694 | 2695 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2695 | 2698 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2698 | 2699 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2699 | 2700 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2700 | 2701 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2701 | 2702 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2702 | 2703 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2703 | 2731 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2707 | 2731 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2706 | 2731 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2705 | 2731 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2704 | 2731 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2708 | 2731 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2708 | 2709 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2709 | 2710 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2710 | 2714 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2714 | 2715 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 585 | 2715 | 2130 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2738 | 2738 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2738 | 2739 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2739 | 2740 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2740 | 2743 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2743 | 2744 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2744 | 2745 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2745 | 2746 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2746 | 2747 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2747 | 2748 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2748 | 2776 | 28 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2752 | 2776 | 24 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2751 | 2776 | 25 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2750 | 2776 | 26 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2749 | 2776 | 27 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2753 | 2776 | 23 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2753 | 2754 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2754 | 2755 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2755 | 2759 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2759 | 2772 | 13 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2760 | 2772 | 12 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2761 | 2772 | 11 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2761 | 2762 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 721 | 2762 | 2041 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 85 | 2874 | 2789 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2874 | 2910 | 36 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2875 | 2878 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2878 | 2879 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2879 | 2914 | 35 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2903 | 2914 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2904 | 2914 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2904 | 2905 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2905 | 2905 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2876 | 2877 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2877 | 2877 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2880 | 2881 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2881 | 2882 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2882 | 2883 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2883 | 2911 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2887 | 2911 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2886 | 2911 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2885 | 2911 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2884 | 2911 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 300 | 2911 | 2611 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2888 | 2908 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2889 | 2909 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2890 | 2906 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2891 | 2909 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2892 | 2909 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2892 | 2910 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2893 | 2910 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2893 | 2893 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2894 | 2907 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2895 | 2907 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2896 | 2907 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2896 | 2906 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2897 | 2906 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2898 | 2906 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2898 | 2899 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2899 | 2900 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2900 | 2901 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2901 | 2908 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2902 | 2908 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2902 | 2902 | 0 |
| local_6c | (register, 0x4040, 4) | ? | — | 2599 | 2956 | 357 |
| local_6c | (register, 0x4040, 4) | ? | — | 2600 | 2956 | 356 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 82 | 2919 | 2837 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2919 | 2955 | 36 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2920 | 2923 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2923 | 2924 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2924 | 2959 | 35 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2948 | 2959 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2949 | 2959 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2949 | 2950 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2950 | 2950 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2921 | 2922 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2922 | 2922 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2925 | 2926 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2926 | 2927 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2927 | 2928 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2928 | 2956 | 28 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 880 | 2956 | 2076 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2932 | 2956 | 24 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 868 | 2931 | 2063 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2931 | 2956 | 25 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 842 | 2956 | 2114 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2930 | 2930 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 834 | 2929 | 2095 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2929 | 2956 | 27 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 300 | 2956 | 2656 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2933 | 2953 | 20 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2934 | 2954 | 20 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 414 | 2951 | 2537 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2936 | 2954 | 18 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2937 | 2954 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2937 | 2955 | 18 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2938 | 2955 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2938 | 2938 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2939 | 2952 | 13 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2940 | 2952 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2941 | 2952 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2941 | 2951 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2942 | 2951 | 9 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2943 | 2951 | 8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2943 | 2944 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2944 | 2945 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2945 | 2946 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2946 | 2953 | 7 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2947 | 2953 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2947 | 2947 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2783 | 2783 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2783 | 2784 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2784 | 2785 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2785 | 2788 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2788 | 2789 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2789 | 2790 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2790 | 2791 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2791 | 2792 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2792 | 2793 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2793 | 2821 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2797 | 2821 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2796 | 2821 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2795 | 2821 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2794 | 2821 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2798 | 2821 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2798 | 2799 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2799 | 2800 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2800 | 2804 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2804 | 2817 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2805 | 3660 | 855 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2806 | 2817 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2806 | 2807 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2807 | 3667 | 860 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 88 | 2829 | 2741 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2829 | 2865 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2830 | 2833 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2833 | 2834 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2834 | 2869 | 35 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2858 | 2869 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2859 | 2869 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2859 | 2860 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2860 | 2860 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2831 | 2832 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2832 | 2832 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2835 | 2836 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2836 | 2837 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2837 | 2838 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2838 | 2866 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2842 | 2866 | 24 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2841 | 2866 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2840 | 2866 | 26 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2839 | 2866 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 300 | 2866 | 2566 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2843 | 2863 | 20 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 324 | 2864 | 2540 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2845 | 3735 | 890 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2846 | 2864 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2847 | 2864 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2847 | 2865 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2848 | 2865 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2848 | 2848 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2849 | 2862 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2850 | 2862 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2851 | 2862 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2851 | 2861 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2852 | 2861 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2853 | 2861 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2853 | 2854 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2854 | 2855 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2855 | 2856 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2856 | 2863 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2857 | 2863 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2857 | 2857 | 0 |
| local_58 | (register, 0x4000, 8) | ? | — | 338 | 3733 | 3395 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3723 | 3723 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3058 | 3709 | 651 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3058 | 3094 | 36 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3059 | 3062 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3062 | 3063 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 121 | 3098 | 2977 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3087 | 3087 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3098 | 3712 | 614 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3088 | 3098 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3088 | 3089 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3089 | 3089 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3055 | 3724 | 669 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3053 | 3055 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3054 | 3056 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3056 | 3056 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3060 | 3061 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3061 | 3061 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3064 | 3065 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3065 | 3066 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3066 | 3067 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3067 | 3095 | 28 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3071 | 3095 | 24 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3070 | 3095 | 25 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3069 | 3095 | 26 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3068 | 3095 | 27 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3072 | 3095 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3072 | 3092 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3073 | 3093 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3074 | 3074 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3075 | 3093 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3076 | 3093 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3076 | 3094 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3077 | 3094 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3077 | 3077 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3078 | 3091 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3079 | 3091 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3080 | 3091 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3080 | 3090 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3081 | 3090 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3082 | 3743 | 661 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3082 | 3083 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3083 | 3084 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 467 | 3085 | 2618 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3085 | 3085 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3092 | 3716 | 624 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3086 | 3092 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3086 | 3086 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3102 | 3102 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3102 | 3103 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3103 | 3104 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3104 | 3107 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3107 | 3108 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3108 | 3109 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3109 | 3110 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3110 | 3111 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3111 | 3112 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 289 | 3112 | 2823 |
| local_68 | (register, 0x4000, 8) | ? | — | 90 | 3000 | 2910 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 79 | 2964 | 2885 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2964 | 2964 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 114 | 2968 | 2854 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2968 | 2969 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 213 | 3004 | 2791 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2993 | 3004 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2994 | 3004 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2994 | 2995 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2995 | 2995 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2966 | 2967 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2967 | 2967 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 219 | 2971 | 2752 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 246 | 2972 | 2726 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 250 | 2973 | 2723 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 838 | 3001 | 2163 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2977 | 3001 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2976 | 3001 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2975 | 3001 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2974 | 3001 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2978 | 3001 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2978 | 2998 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2979 | 2999 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 549 | 2996 | 2447 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2981 | 2999 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2982 | 2999 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2982 | 3000 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2983 | 3000 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2983 | 2983 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 571 | 2997 | 2426 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2985 | 2997 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 678 | 2997 | 2319 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 707 | 2996 | 2289 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2987 | 2996 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 429 | 2996 | 2567 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 435 | 2989 | 2554 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2989 | 2990 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2990 | 2990 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 455 | 2991 | 2536 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2991 | 2998 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2992 | 2998 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2992 | 2992 | 0 |
| local_60 | (register, 0x4000, 8) | ? | — | 100 | 3013 | 2913 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 76 | 3009 | 2933 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3009 | 3045 | 36 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3010 | 3010 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3013 | 3014 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3014 | 3049 | 35 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3038 | 3049 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3039 | 3049 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3039 | 3040 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3040 | 3040 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3011 | 3012 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3012 | 3012 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 219 | 3016 | 2797 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 246 | 3017 | 2771 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3017 | 3018 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3018 | 3046 | 28 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3022 | 3046 | 24 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3021 | 3046 | 25 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3020 | 3046 | 26 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3019 | 3046 | 27 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3023 | 3046 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3023 | 3043 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3024 | 3044 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 549 | 3041 | 2492 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3026 | 3044 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3027 | 3044 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3027 | 3045 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3028 | 3045 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3028 | 3028 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 571 | 3042 | 2471 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3030 | 3042 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 678 | 3042 | 2364 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 707 | 3041 | 2334 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3032 | 3041 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3033 | 3041 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 435 | 3034 | 2599 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3034 | 3035 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3035 | 3035 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 458 | 3036 | 2578 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3036 | 3043 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3037 | 3043 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3037 | 3037 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3147 | 3147 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3147 | 3148 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3148 | 3149 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3149 | 3152 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3152 | 3153 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3153 | 3154 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3154 | 3155 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3155 | 3156 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3156 | 3157 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 858 | 3157 | 2299 |
| imageName | (register, 0x4000, 8) | ? | — | 33 | 39 | 6 |
| uVar1 | (unique, 0xab00, 8) | ? | — | 360 | 366 | 6 |
| ppVar2 | (unique, 0xbc00, 8) | ? | — | 639 | 3661 | 3022 |
| ppVar2 | (unique, 0xe300, 8) | ? | — | 737 | 3668 | 2931 |
| __env | (register, 0x4000, 8) | ? | — | 116 | 3725 | 3609 |
| image | (register, 0x4000, 8) | ? | — | 300 | 3684 | 3384 |
| pVar7 | (register, 0x4000, 4) | ? | — | 549 | 550 | 1 |
| pVar7 | (register, 0x4000, 4) | ? | — | 678 | 679 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 39 | 795 | 756 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 317 | 373 | 56 |
| iVar5 | (register, 0x4000, 4) | ? | — | 116 | 117 | 1 |
| RVar6 | (register, 0x4000, 4) | ? | — | 816 | 3715 | 2899 |
| pRVar3 | (unique, 0x48700, 8) | ? | — | 313 | 3665 | 3352 |
| RVar4 | (unique, 0x74e00, 1) | ? | — | 504 | 1369 | 865 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 2434 | 3679 | 1245 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 657 | 2434 | 1777 |
| pRVar12 | (unique, 0x48400, 8) | ? | — | 311 | 366 | 55 |
| pRVar12 | (unique, 0x1000036d, 8) | ? | — | 2376 | 3719 | 1343 |
| pRVar12 | (unique, 0x10000375, 8) | ? | — | 2376 | 3720 | 1344 |
| pRVar12 | (unique, 0x1000037d, 8) | ? | — | 2380 | 3721 | 1341 |
| pRVar12 | (unique, 0x10000385, 8) | ? | — | 2380 | 3722 | 1342 |
| pRVar12 | (register, 0x4048, 8) | ? | — | 503 | 2380 | 1877 |
| pRVar12 | (register, 0x4048, 8) | ? | — | 748 | 2376 | 1628 |
| pRVar12 | (register, 0x4050, 8) | ? | — | 612 | 2434 | 1822 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 644 | 2323 | 1679 |
| lVar10 | (register, 0x4040, 8) | ? | — | 644 | 3661 | 3017 |
| lVar10 | (register, 0x4040, 8) | ? | — | 587 | 2323 | 1736 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 389 | 2383 | 1994 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 521 | 2325 | 1804 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 601 | 2378 | 1777 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 742 | 2321 | 1579 |
| lVar11 | (register, 0x4040, 8) | ? | — | 521 | 2325 | 1804 |
| lVar11 | (register, 0x4040, 8) | ? | — | 490 | 2325 | 1835 |
| lVar11 | (register, 0x4040, 8) | ? | — | 742 | 3668 | 2926 |
| lVar11 | (register, 0x4040, 8) | ? | — | 723 | 2321 | 1598 |
| lVar11 | (register, 0x4048, 8) | ? | — | 380 | 2383 | 2003 |
| lVar11 | (register, 0x4048, 8) | ? | — | 357 | 2383 | 2026 |
| lVar11 | (register, 0x4048, 8) | ? | — | 601 | 2378 | 1777 |
| lVar11 | (register, 0x4048, 8) | ? | — | 588 | 2378 | 1790 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 306 | 307 | 1 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 373 | 2610 | 2237 |
| uVar9 | (register, 0x4040, 4) | ? | — | 360 | 2610 | 2250 |
| uVar9 | (register, 0x4040, 4) | ? | — | 2609 | 2610 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| imageName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_58 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 8) |
| local_68 | png_struct * | (register, 0x4000, 8) |
| local_60 | png_info * | (register, 0x4000, 8) |
| imageName | RwChar * | (register, 0x4000, 8) |
| __env | __jmp_buf_tag * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar8 | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3adafc | INDIRECT@0x3adb08 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x3adafc | INDIRECT@0x3adb08 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x3adcac | INDIRECT@0x3adcb8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3ad9a4 | INDIRECT@0x3ad9ac |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3adafc | INDIRECT@0x3adb08, CALL@0x3adb08 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3adba4 | INDIRECT@0x3adba8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3adbac | INDIRECT@0x3adbb4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3adcac | INDIRECT@0x3adcb8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3add08 | INDIRECT@0x3add10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3add4c | INDIRECT@0x3add54 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3ad9a4 | INDIRECT@0x3ad9ac |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3adafc | INDIRECT@0x3adb08, CALL@0x3adb08 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3adba4 | INDIRECT@0x3adba8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3adbac | INDIRECT@0x3adbb4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3adcac | INDIRECT@0x3adcb8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3add08 | INDIRECT@0x3add10 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3add4c | INDIRECT@0x3add54 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3adafc | INDIRECT@0x3adb08 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3adcac | INDIRECT@0x3adcb8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3ad9a4 | INDIRECT@0x3ad9ac |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3adafc | INDIRECT@0x3adb08, CALL@0x3adb08 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3adba4 | INDIRECT@0x3adba8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3adbac | INDIRECT@0x3adbb4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3adcac | INDIRECT@0x3adcb8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3add08 | INDIRECT@0x3add10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3add4c | INDIRECT@0x3add54 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3ad9a4 | INDIRECT@0x3ad9ac |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3adafc | INDIRECT@0x3adb08 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3adba4 | INDIRECT@0x3adba8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3adbac | INDIRECT@0x3adbb4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3adcac | INDIRECT@0x3adcb8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3add08 | CAST@0x3add10, INDIRECT@0x3add10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3add4c | INDIRECT@0x3add54 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ad9a4 | INDIRECT@0x3ad9ac |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3adafc | INDIRECT@0x3adb08 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3adba4 | INDIRECT@0x3adba8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3adbac | INDIRECT@0x3adbb4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3adcac | INDIRECT@0x3adcb8, CALL@0x3adcb8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3add08 | INDIRECT@0x3add10, CALL@0x3add10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3add4c | INDIRECT@0x3add54 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3ad9a4 | INDIRECT@0x3ad9ac |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3adafc | INDIRECT@0x3adb08 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3adba4 | INDIRECT@0x3adba8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3adbac | INDIRECT@0x3adbb4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3adcac | INDIRECT@0x3adcb8, CALL@0x3adcb8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3add08 | INDIRECT@0x3add10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3add4c | INDIRECT@0x3add54 |
| pRVar12 | (register, 0x4048, 8) | 0x3adc04 | PTRADD@0x3adc04, PTRADD@0x3adc08, PTRADD@0x3adc0c, PTRADD@0x3adc10, STORE@0x3adc10 |
| pRVar12 | (register, 0x4048, 8) | 0x3adcec | PTRADD@0x3adcf8, STORE@0x3adcf8 |
| pRVar12 | (register, 0x4050, 8) | 0x3adc68 | PTRADD@0x3adc74, STORE@0x3adc84, PTRADD@0x3adc98, PTRADD@0x3adca0 |
| lVar10 | (register, 0x4040, 8) | 0x3adc68 | PTRADD@0x3adc70, PTRADD@0x3adc80, PTRADD@0x3adc90, INT_ADD@0x3adc94 |
| lVar11 | (register, 0x4040, 8) | 0x3adc04 | SUBPIECE@0x3adc04, INT_ADD@0x3adc18 |
| lVar11 | (register, 0x4040, 8) | 0x3adcec | PTRADD@0x3adcf0, INT_ADD@0x3adcf4 |
| lVar11 | (register, 0x4048, 8) | 0x3adb68 | INT_MULT@0x3adb74, INT_ADD@0x3adb7c |
| lVar11 | (register, 0x4048, 8) | 0x3adc68 | INT_ADD@0x3adc6c |
| uVar9 | (register, 0x4040, 4) | 0x3adb68 | INT_ZEXT@0x3adb6c, INT_ADD@0x3adb70 |

### SSA Def-Use Graph

Nodes: 387 | Edges: 965

## Decompiler AST

Nodes: 1334 | Edges: 1333

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ad8c8 | — |
| block_1 | BlockNode | B1 | 0x3ad9d0 | — |
| block_2 | BlockNode | B2 | 0x3ad8e8 | — |
| block_3 | BlockNode | B3 | 0x3adbb8 | — |
| block_4 | BlockNode | B4 | 0x3ad900 | — |
| block_5 | BlockNode | B5 | 0x3ad950 | — |
| block_6 | BlockNode | B6 | 0x3ad9f0 | — |
| block_7 | BlockNode | B7 | 0x3ad964 | — |
| block_8 | BlockNode | B8 | 0x3ad980 | — |
| block_9 | BlockNode | B9 | 0x3ad988 | — |
| block_10 | BlockNode | B10 | 0x3ad9a4 | — |
| block_11 | BlockNode | B11 | 0x3ada10 | — |
| block_12 | BlockNode | B12 | 0x3adaf4 | — |
| block_13 | BlockNode | B13 | 0x3adae0 | — |
| block_14 | BlockNode | B14 | 0x3adabc | — |
| block_15 | BlockNode | B15 | 0x3adad0 | — |
| block_16 | BlockNode | B16 | 0x3adaa0 | — |
| block_17 | BlockNode | B17 | 0x3ada80 | — |
| block_18 | BlockNode | B18 | 0x3ada94 | — |
| block_19 | BlockNode | B19 | 0x3adafc | — |
| block_20 | BlockNode | B20 | 0x3adb14 | — |
| block_21 | BlockNode | B21 | 0x3adb20 | — |
| block_22 | BlockNode | B22 | 0x3adb54 | — |
| block_23 | BlockNode | B23 | 0x3adb60 | — |
| block_24 | BlockNode | B24 | 0x3adb68 | — |
| block_25 | BlockNode | B25 | 0x3adb88 | — |
| block_26 | BlockNode | B26 | 0x3adbd8 | — |
| block_27 | BlockNode | B27 | 0x3adbe0 | — |
| block_28 | BlockNode | B28 | 0x3adb94 | — |
| block_29 | BlockNode | B29 | 0x3adbe8 | — |
| block_30 | BlockNode | B30 | 0x3adbf4 | — |
| block_31 | BlockNode | B31 | 0x3adc04 | — |
| block_32 | BlockNode | B32 | 0x3adc28 | — |
| block_33 | BlockNode | B33 | 0x3adc3c | — |
| block_34 | BlockNode | B34 | 0x3adc5c | — |
| block_35 | BlockNode | B35 | 0x3adc68 | — |
| block_36 | BlockNode | B36 | 0x3adcac | — |
| block_37 | BlockNode | B37 | 0x3adcc0 | — |
| block_38 | BlockNode | B38 | 0x3adce4 | — |
| block_39 | BlockNode | B39 | 0x3adcec | — |
| block_40 | BlockNode | B40 | 0x3add08 | — |
| block_41 | BlockNode | B41 | 0x3adbbc | — |
| block_42 | BlockNode | B42 | 0x3adb9c | — |
| block_43 | BlockNode | B43 | 0x3adba4 | — |
| block_44 | BlockNode | B44 | 0x3adbac | — |
| stmt_0 | StmtNode | assignment | 0x3ad8e4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ad8e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ad9d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3ad8f4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (... | — | — |
| stmt_6 | StmtNode | assignment | 0x3ad8f4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x27, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ad8f4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ad8f4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ad8f4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ad8f4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ad8f4 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ad8fc | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3ad8fc | 10 |
| expr_21 | ExprNode | None (ram, 0x3adbb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ad928 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x3ad928 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ad928 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ad92c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ad930 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ad934 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ad938 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ad93c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x3ad940 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x3310e0, 8), (unique, 0x100001db, 8), (const, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x3ad940 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x5a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ad940 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x5a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ad940 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ad940 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ad940 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ad940 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ad940 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ad940 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ad940 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ad940 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ad940 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ad940 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ad940 | 32 |
| expr_65 | ExprNode | (unique, 0x100001c3, 8) (const, 0x0, 8), (const, 0x3ad874, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ad940 | 33 |
| expr_67 | ExprNode | (unique, 0x100001cb, 8) (const, 0x0, 8), (const, 0x3ad88c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ad940 | 34 |
| expr_69 | ExprNode | (unique, 0x100001db, 8) (const, 0x815314, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ad94c | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3ad94c | 36 |
| expr_73 | ExprNode | None (ram, 0x3adbac, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x3ad954 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x319b00, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ad954 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x64, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ad954 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x64, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ad954 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x64, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ad954 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x64, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ad954 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x64, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ad954 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x64, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ad954 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4000, 8), (const, 0x64, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ad954 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x64, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ad954 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x64, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ad954 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x64, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ad954 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x64, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ad954 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ad960 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x3ad960 | 51 |
| expr_103 | ExprNode | None (ram, 0x3ad9f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x3ad974 | 52 |
| expr_105 | ExprNode | (unique, 0x1000039d, 8) (ram, 0x3223d0, 8), (stack, 0xffffffffffffff98, 8), (... | — | — |
| stmt_106 | StmtNode | assignment | 0x3ad974 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x72, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ad974 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x72, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ad974 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x72, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ad974 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x72, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ad974 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x72, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ad974 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x72, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ad974 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ad974 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4000, 8), (const, 0x72, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ad974 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x72, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ad974 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x72, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ad974 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x72, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ad974 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ad974 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e3, 8) (const, 0x0, 8), (const, 0xe3e190, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ad974 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x1000039d, 8) | — | — |
| stmt_134 | StmtNode | call | 0x3ad978 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x3192e0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ad978 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x74, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ad978 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x74, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ad978 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x74, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ad978 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x74, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ad978 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x74, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ad978 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x74, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ad978 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x74, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ad978 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x74, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ad978 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x74, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ad978 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x74, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ad978 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x74, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ad978 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ad97c | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3ad97c | 81 |
| expr_163 | ExprNode | None (ram, 0x3ada10, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ad984 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3ad984 | 83 |
| expr_167 | ExprNode | None (ram, 0x3ad9a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ad998 | 84 |
| expr_169 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (const, 0x250, 8) | — | — |
| stmt_170 | StmtNode | load | 0x3ad998 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ad998 | 86 |
| expr_173 | ExprNode | (unique, 0x100003a5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ad998 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ad, 8) | — | — |
| stmt_176 | StmtNode | call | 0x3ad99c | 88 |
| expr_177 | ExprNode | None (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ad99c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x86, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ad99c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x86, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ad99c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x86, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ad99c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ad99c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x86, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ad99c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x86, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ad99c | 95 |
| expr_191 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ad9a0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x3ad9a0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ad9a0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ad9a4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x3ad9a4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x3ad9a4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x3ad9a4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x3ad9a4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x3ad9a4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x3ad9a4 | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_212 | StmtNode | call | 0x3ad9ac | 106 |
| expr_213 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ad9ac | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ad9ac | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x8d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ad9ac | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x8d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ad9ac | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ad9ac | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ad9ac | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ad9ac | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ad9b0 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ad9b4 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_232 | StmtNode | call | 0x3ad9bc | 116 |
| expr_233 | ExprNode | None (ram, 0x31d450, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_234 | StmtNode | assignment | 0x3ad9bc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x9e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ad9bc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x9e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ad9bc | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x9e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ad9bc | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ad9bc | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x9e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ad9bc | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x9e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ad9bc | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ad9d8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ad9d8 | 125 |
| expr_251 | ExprNode | (unique, 0x1000038d, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ad9d8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x10000395, 8) | — | — |
| stmt_254 | StmtNode | call | 0x3ad9dc | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000016, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ad9dc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x330, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ad9dc | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x330, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ad9e0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ad9e0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x3ad9e0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ad9e4 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_268 | StmtNode | call | 0x3ad9e8 | 134 |
| expr_269 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ad9e8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x33b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ad9e8 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33b, 4) | — | — |
| stmt_274 | StmtNode | call | 0x3ad9f8 | 137 |
| expr_275 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ad9f8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x31b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ad9f8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x31b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ad9f8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x31b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ad9f8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x31b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ad9f8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4000, 8), (const, 0x31b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ad9f8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x31b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ad9f8 | 144 |
| expr_289 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ad9fc | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_292 | StmtNode | call | 0x3ada08 | 146 |
| expr_293 | ExprNode | None (ram, 0x31d450, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ada08 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x326, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ada08 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x326, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ada08 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x326, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ada08 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x326, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ada08 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x326, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ada08 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x326, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ada08 | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x326, 4) | — | — |
| stmt_308 | StmtNode | call | 0x3ada20 | 154 |
| expr_309 | ExprNode | None (ram, 0x31ce60, 8), (stack, 0xffffffffffffff98, 8), (register, 0x4000, 8... | — | — |
| stmt_310 | StmtNode | assignment | 0x3ada20 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xd5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ada20 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xd5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ada20 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xd5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ada20 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ada20 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ada20 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xd5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ada20 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ada20 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xd5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ada20 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ada20 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ada20 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ada20 | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd5, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ada20 | 167 |
| expr_335 | ExprNode | (unique, 0x100001d3, 8) (const, 0x0, 8), (const, 0x3add5c, 8) | — | — |
| stmt_336 | StmtNode | call | 0x3ada2c | 168 |
| expr_337 | ExprNode | None (ram, 0x31a7b0, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x3ada2c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xdb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ada2c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xdb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ada2c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xdb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ada2c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ada2c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ada2c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xdb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ada2c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ada2c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ada2c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xdb, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ada2c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ada2c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xdb, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ada2c | 180 |
| expr_361 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ada38 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ada3c | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ada40 | 183 |
| expr_367 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ada44 | 184 |
| expr_369 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ada48 | 185 |
| expr_371 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_372 | StmtNode | call | 0x3ada54 | 186 |
| expr_373 | ExprNode | None (ram, 0x323d40, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x3ada54 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xf6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ada54 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xf6, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ada54 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xf6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ada54 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf6, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ada54 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ada54 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xf6, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ada54 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf6, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ada54 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xf6, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ada54 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xf6, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ada54 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3ada54 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3ada54 | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf6, 4) | — | — |
| stmt_398 | StmtNode | call | 0x3ada5c | 199 |
| expr_399 | ExprNode | None (ram, 0x31add0, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ada5c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xfa, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3ada5c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xfa, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ada5c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xfa, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ada5c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xfa, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ada5c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xfa, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3ada5c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xfa, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3ada5c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfa, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ada5c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xfa, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3ada5c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xfa, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3ada5c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3ada5c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3ada5c | 211 |
| expr_423 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfa, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x3ada7c | 212 |
| expr_425 | ExprNode | None (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3ada84 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3ada90 | 214 |
| expr_429 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffffbc, 4), (const, 0x8, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x3ada90 | 215 |
| expr_431 | ExprNode | None (ram, 0x3adafc, 1), (unique, 0x2800, 1) | — | — |
| stmt_432 | StmtNode | call | 0x3ada98 | 216 |
| expr_433 | ExprNode | None (ram, 0x31c830, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3ada98 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x385, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3ada98 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x385, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3ada98 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x385, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3ada98 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x385, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3ada98 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x385, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3ada98 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x385, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3ada98 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x385, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3ada98 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x385, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3ada98 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x385, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3ada98 | 226 |
| expr_453 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x385, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ad8e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ad8e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3ad9d0, 1) |  | (ram, 0x3ad9d0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ad8f4 | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x1, 4), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x... | inferred |
| 3 | 0x3ad8f4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x27, 4) | inferred |
| 4 | 0x3ad8f4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x27, 4) | inferred |
| 5 | 0x3ad8f4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x27, 4) | inferred |
| 6 | 0x3ad8f4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x27, 4) | inferred |
| 7 | 0x3ad8f4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x27, 4) | inferred |
| 8 | 0x3ad8f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 9 | 0x3ad8fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3ad8fc | if ((unique, 0x31600, 1)) goto (ram, 0x3adbb8, 1) |  | (ram, 0x3adbb8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3ad928 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 12 | 0x3ad928 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x3ad928 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x3ad92c | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3ad930 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x3ad934 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x3ad938 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x3ad93c | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x3ad940 | (register, 0x4000, 8) = (ram, 0x3310e0, 8)((unique, 0x100001db, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (unique, 0x100001c3, 8), (unique, 0x100001cb, 8)) | (register, 0x4000, 8) | (ram, 0x3310e0, 8), (unique, 0x100001db, 8), (const, 0x0, 8), (cons... | inferred |
| 20 | 0x3ad940 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5a, 4) | inferred |
| 21 | 0x3ad940 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x5a, 4) | inferred |
| 22 | 0x3ad940 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5a, 4) | inferred |
| 23 | 0x3ad940 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5a, 4) | inferred |
| 24 | 0x3ad940 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5a, 4) | inferred |
| 25 | 0x3ad940 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5a, 4) | inferred |
| 26 | 0x3ad940 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5a, 4) | inferred |
| 27 | 0x3ad940 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5a, 4) | inferred |
| 28 | 0x3ad940 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4) | inferred |
| 29 | 0x3ad940 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5a, 4) | inferred |
| 30 | 0x3ad940 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4) | inferred |
| 31 | 0x3ad940 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 32 | 0x3ad940 | (unique, 0x100001c3, 8) = ptrsub((const, 0x0, 8), (const, 0x3ad874, 8)) | (unique, 0x100001c3, 8) | (const, 0x0, 8), (const, 0x3ad874, 8) | inferred |
| 33 | 0x3ad940 | (unique, 0x100001cb, 8) = ptrsub((const, 0x0, 8), (const, 0x3ad88c, 8)) | (unique, 0x100001cb, 8) | (const, 0x0, 8), (const, 0x3ad88c, 8) | inferred |
| 34 | 0x3ad940 | (unique, 0x100001db, 8) = copy((const, 0x815314, 8)) | (unique, 0x100001db, 8) | (const, 0x815314, 8) | inferred |
| 35 | 0x3ad94c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3ad94c | if ((unique, 0x31600, 1)) goto (ram, 0x3adbac, 1) |  | (ram, 0x3adbac, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x3ad954 | (register, 0x4000, 8) = (ram, 0x319b00, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x319b00, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x3ad954 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x64, 4) | inferred |
| 39 | 0x3ad954 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x64, 4) | inferred |
| 40 | 0x3ad954 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x64, 4) | inferred |
| 41 | 0x3ad954 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x64, 4) | inferred |
| 42 | 0x3ad954 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x64, 4) | inferred |
| 43 | 0x3ad954 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x64, 4) | inferred |
| 44 | 0x3ad954 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4000, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4000, 8), (const, 0x64, 4) | inferred |
| 45 | 0x3ad954 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x64, 4) | inferred |
| 46 | 0x3ad954 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x64, 4) | inferred |
| 47 | 0x3ad954 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x64, 4) | inferred |
| 48 | 0x3ad954 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x64, 4) | inferred |
| 49 | 0x3ad954 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 50 | 0x3ad960 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3ad960 | if ((unique, 0x31600, 1)) goto (ram, 0x3ad9f0, 1) |  | (ram, 0x3ad9f0, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x3ad974 | (unique, 0x1000039d, 8) = (ram, 0x3223d0, 8)((stack, 0xffffffffffffff98, 8), (unique, 0x100001e3, 8), (const, 0x100, 8)) | (unique, 0x1000039d, 8) | (ram, 0x3223d0, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x1000... | inferred |
| 53 | 0x3ad974 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x72, 4) | inferred |
| 54 | 0x3ad974 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x72, 4) | inferred |
| 55 | 0x3ad974 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x72, 4) | inferred |
| 56 | 0x3ad974 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x72, 4) | inferred |
| 57 | 0x3ad974 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x72, 4) | inferred |
| 58 | 0x3ad974 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x72, 4) | inferred |
| 59 | 0x3ad974 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | inferred |
| 60 | 0x3ad974 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4000, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4000, 8), (const, 0x72, 4) | inferred |
| 61 | 0x3ad974 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x72, 4) | inferred |
| 62 | 0x3ad974 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x72, 4) | inferred |
| 63 | 0x3ad974 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x72, 4) | inferred |
| 64 | 0x3ad974 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 65 | 0x3ad974 | (unique, 0x100001e3, 8) = ptrsub((const, 0x0, 8), (const, 0xe3e190, 8)) | (unique, 0x100001e3, 8) | (const, 0x0, 8), (const, 0xe3e190, 8) | inferred |
| 66 | 0x3ad974 | (register, 0x4000, 8) = cast((unique, 0x1000039d, 8)) | (register, 0x4000, 8) | (unique, 0x1000039d, 8) | inferred |
| 67 | 0x3ad978 | (register, 0x4000, 4) = (ram, 0x3192e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3192e0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x3ad978 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x74, 4) | inferred |
| 69 | 0x3ad978 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x74, 4) | inferred |
| 70 | 0x3ad978 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x74, 4) | inferred |
| 71 | 0x3ad978 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x74, 4) | inferred |
| 72 | 0x3ad978 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x74, 4) | inferred |
| 73 | 0x3ad978 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x74, 4) | inferred |
| 74 | 0x3ad978 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x74, 4) | inferred |
| 75 | 0x3ad978 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x74, 4) | inferred |
| 76 | 0x3ad978 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x74, 4) | inferred |
| 77 | 0x3ad978 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x74, 4) | inferred |
| 78 | 0x3ad978 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x74, 4) | inferred |
| 79 | 0x3ad978 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 80 | 0x3ad97c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 81 | 0x3ad97c | if ((unique, 0x31500, 1)) goto (ram, 0x3ada10, 1) |  | (ram, 0x3ada10, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x3ad984 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3ad984 | if ((unique, 0x31600, 1)) goto (ram, 0x3ad9a4, 1) |  | (ram, 0x3ad9a4, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x3ad998 | (unique, 0x100003ad, 8) = (unique, 0x100003a5, 8) + (const, 0x250, 8) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (const, 0x250, 8) | exact |
| 85 | 0x3ad998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x3ad998 | (unique, 0x100003a5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003a5, 8) | (ram, 0x99a358, 8) | inferred |
| 87 | 0x3ad998 | (unique, 0xc200, 8) = cast((unique, 0x100003ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ad, 8) | inferred |
| 88 | 0x3ad99c | (register, 0x4040, 8)((stack, 0xffffffffffffffa8, 8)) |  | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 89 | 0x3ad99c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x86, 4) | inferred |
| 90 | 0x3ad99c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x86, 4) | inferred |
| 91 | 0x3ad99c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x86, 4) | inferred |
| 92 | 0x3ad99c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | inferred |
| 93 | 0x3ad99c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x86, 4) | inferred |
| 94 | 0x3ad99c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x86, 4) | inferred |
| 95 | 0x3ad99c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 96 | 0x3ad9a0 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 97 | 0x3ad9a0 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x3ad9a0 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x3ad9a4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 100 | 0x3ad9a4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 101 | 0x3ad9a4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 102 | 0x3ad9a4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 103 | 0x3ad9a4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 104 | 0x3ad9a4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 105 | 0x3ad9a4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 106 | 0x3ad9ac | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3ad9ac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8d, 4) | inferred |
| 108 | 0x3ad9ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8d, 4) | inferred |
| 109 | 0x3ad9ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8d, 4) | inferred |
| 110 | 0x3ad9ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8d, 4) | inferred |
| 111 | 0x3ad9ac | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8d, 4) | inferred |
| 112 | 0x3ad9ac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4) | inferred |
| 113 | 0x3ad9ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8d, 4) | inferred |
| 114 | 0x3ad9b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 115 | 0x3ad9b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 116 | 0x3ad9bc | (ram, 0x31d450, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x31d450, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 117 | 0x3ad9bc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x9e, 4) | inferred |
| 118 | 0x3ad9bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x9e, 4) | inferred |
| 119 | 0x3ad9bc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x9e, 4) | inferred |
| 120 | 0x3ad9bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9e, 4) | inferred |
| 121 | 0x3ad9bc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x9e, 4) | inferred |
| 122 | 0x3ad9bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9e, 4) | inferred |
| 123 | 0x3ad9bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9e, 4) | inferred |
| 124 | 0x3ad9d8 | (unique, 0x10000395, 8) = int_and((unique, 0x1000038d, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0xffffffff00000000, 8) | inferred |
| 125 | 0x3ad9d8 | (unique, 0x1000038d, 8) = cast((stack, 0xffffffffffffffa8, 8)) | (unique, 0x1000038d, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 126 | 0x3ad9d8 | (stack, 0xffffffffffffffa8, 8) = cast((unique, 0x10000395, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000395, 8) | inferred |
| 127 | 0x3ad9dc | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000016, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000016, 4) | inferred |
| 128 | 0x3ad9dc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x330, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x330, 4) | inferred |
| 129 | 0x3ad9dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x330, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x330, 4) | inferred |
| 130 | 0x3ad9e0 | (stack, 0xffffffffffffffa8, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 131 | 0x3ad9e0 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 132 | 0x3ad9e0 | (stack, 0xffffffffffffffac, 4) = copy((register, 0x4000, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x4000, 4) | inferred |
| 133 | 0x3ad9e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 134 | 0x3ad9e8 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 135 | 0x3ad9e8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x33b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x33b, 4) | inferred |
| 136 | 0x3ad9e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33b, 4) | inferred |
| 137 | 0x3ad9f8 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x3ad9f8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x31b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x31b, 4) | inferred |
| 139 | 0x3ad9f8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x31b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x31b, 4) | inferred |
| 140 | 0x3ad9f8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x31b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x31b, 4) | inferred |
| 141 | 0x3ad9f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x31b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x31b, 4) | inferred |
| 142 | 0x3ad9f8 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4000, 8), (const, 0x31b, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4000, 8), (const, 0x31b, 4) | inferred |
| 143 | 0x3ad9f8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x31b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x31b, 4) | inferred |
| 144 | 0x3ad9f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31b, 4) | inferred |
| 145 | 0x3ad9fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 146 | 0x3ada08 | (ram, 0x31d450, 8)((unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x31d450, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, ... | inferred |
| 147 | 0x3ada08 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x326, 4) | inferred |
| 148 | 0x3ada08 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x326, 4) | inferred |
| 149 | 0x3ada08 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x326, 4) | inferred |
| 150 | 0x3ada08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x326, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x326, 4) | inferred |
| 151 | 0x3ada08 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x326, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x326, 4) | inferred |
| 152 | 0x3ada08 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x326, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x326, 4) | inferred |
| 153 | 0x3ada08 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x326, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x326, 4) | inferred |
| 154 | 0x3ada20 | (ram, 0x31ce60, 8)((stack, 0xffffffffffffff98, 8), (register, 0x4000, 8), (unique, 0x100001d3, 8)) |  | (ram, 0x31ce60, 8), (stack, 0xffffffffffffff98, 8), (register, 0x40... | inferred |
| 155 | 0x3ada20 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd5, 4) | inferred |
| 156 | 0x3ada20 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xd5, 4) | inferred |
| 157 | 0x3ada20 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd5, 4) | inferred |
| 158 | 0x3ada20 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd5, 4) | inferred |
| 159 | 0x3ada20 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd5, 4) | inferred |
| 160 | 0x3ada20 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd5, 4) | inferred |
| 161 | 0x3ada20 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd5, 4) | inferred |
| 162 | 0x3ada20 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xd5, 4) | inferred |
| 163 | 0x3ada20 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd5, 4) | inferred |
| 164 | 0x3ada20 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd5, 4) | inferred |
| 165 | 0x3ada20 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd5, 4) | inferred |
| 166 | 0x3ada20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd5, 4) | inferred |
| 167 | 0x3ada20 | (unique, 0x100001d3, 8) = ptrsub((const, 0x0, 8), (const, 0x3add5c, 8)) | (unique, 0x100001d3, 8) | (const, 0x0, 8), (const, 0x3add5c, 8) | inferred |
| 168 | 0x3ada2c | (ram, 0x31a7b0, 8)((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffffa0, 8)) |  | (ram, 0x31a7b0, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xfffff... | inferred |
| 169 | 0x3ada2c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xdb, 4) | inferred |
| 170 | 0x3ada2c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xdb, 4) | inferred |
| 171 | 0x3ada2c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xdb, 4) | inferred |
| 172 | 0x3ada2c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdb, 4) | inferred |
| 173 | 0x3ada2c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdb, 4) | inferred |
| 174 | 0x3ada2c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xdb, 4) | inferred |
| 175 | 0x3ada2c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | inferred |
| 176 | 0x3ada2c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4) | inferred |
| 177 | 0x3ada2c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xdb, 4) | inferred |
| 178 | 0x3ada2c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4) | inferred |
| 179 | 0x3ada2c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xdb, 4) | inferred |
| 180 | 0x3ada2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdb, 4) | inferred |
| 181 | 0x3ada38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 182 | 0x3ada3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 183 | 0x3ada40 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 184 | 0x3ada44 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 185 | 0x3ada48 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 186 | 0x3ada54 | (ram, 0x323d40, 8)((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffffa0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x323d40, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xfffff... | inferred |
| 187 | 0x3ada54 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xf6, 4) | inferred |
| 188 | 0x3ada54 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xf6, 4) | inferred |
| 189 | 0x3ada54 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf6, 4) | inferred |
| 190 | 0x3ada54 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf6, 4) | inferred |
| 191 | 0x3ada54 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf6, 4) | inferred |
| 192 | 0x3ada54 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf6, 4) | inferred |
| 193 | 0x3ada54 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf6, 4) | inferred |
| 194 | 0x3ada54 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xf6, 4) | inferred |
| 195 | 0x3ada54 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf6, 4) | inferred |
| 196 | 0x3ada54 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4) | inferred |
| 197 | 0x3ada54 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4) | inferred |
| 198 | 0x3ada54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf6, 4) | inferred |
| 199 | 0x3ada5c | (ram, 0x31add0, 8)((stack, 0xffffffffffffff98, 8)) |  | (ram, 0x31add0, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 200 | 0x3ada5c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xfa, 4) | inferred |
| 201 | 0x3ada5c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xfa, 4) | inferred |
| 202 | 0x3ada5c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xfa, 4) | inferred |
| 203 | 0x3ada5c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xfa, 4) | inferred |
| 204 | 0x3ada5c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xfa, 4) | inferred |
| 205 | 0x3ada5c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xfa, 4) | inferred |
| 206 | 0x3ada5c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfa, 4) | inferred |
| 207 | 0x3ada5c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xfa, 4) | inferred |
| 208 | 0x3ada5c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xfa, 4) | inferred |
| 209 | 0x3ada5c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4) | inferred |
| 210 | 0x3ada5c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4) | inferred |
| 211 | 0x3ada5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfa, 4) | inferred |
| 212 | 0x3ada7c | goto *((stack, 0xffffffffffffffb8, 4)) |  | (stack, 0xffffffffffffffb8, 4) | inferred |
| 213 | 0x3ada84 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x8, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x8, 4) | inferred |
| 214 | 0x3ada90 | (unique, 0x2800, 1) = int_sless((stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffffbc, 4), (const, 0x8, 4) | inferred |
| 215 | 0x3ada90 | if ((unique, 0x2800, 1)) goto (ram, 0x3adafc, 1) |  | (ram, 0x3adafc, 1), (unique, 0x2800, 1) | inferred |
| 216 | 0x3ada98 | (ram, 0x31c830, 8)((stack, 0xffffffffffffff98, 8)) |  | (ram, 0x31c830, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 217 | 0x3ada98 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x385, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x385, 4) | inferred |
| 218 | 0x3ada98 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x385, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x385, 4) | inferred |
| 219 | 0x3ada98 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x385, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x385, 4) | inferred |
| 220 | 0x3ada98 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x385, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x385, 4) | inferred |
| 221 | 0x3ada98 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x385, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x385, 4) | inferred |
| 222 | 0x3ada98 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x385, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x385, 4) | inferred |
| 223 | 0x3ada98 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x385, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x385, 4) | inferred |
| 224 | 0x3ada98 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x385, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x385, 4) | inferred |
| 225 | 0x3ada98 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x385, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x385, 4) | inferred |
| 226 | 0x3ada98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x385, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x385, 4) | inferred |
| 227 | 0x3ada9c | branch((ram, 0x3adafc, 1)) |  | (ram, 0x3adafc, 1) | inferred |
| 228 | 0x3adaa4 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x20, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x20, 4) | inferred |
| 229 | 0x3adab4 | (ram, 0x31d480, 8)((stack, 0xffffffffffffff98, 8), (const, 0xff, 4), (const, 0x1, 4)) |  | (ram, 0x31d480, 8), (stack, 0xffffffffffffff98, 8), (const, 0xff, 4... | inferred |
| 230 | 0x3adab4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x36c, 4) | inferred |
| 231 | 0x3adab4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x36c, 4) | inferred |
| 232 | 0x3adab4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x36c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x36c, 4) | inferred |
| 233 | 0x3adab4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x36c, 4) | inferred |
| 234 | 0x3adab4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x36c, 4) | inferred |
| 235 | 0x3adab4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x36c, 4) | inferred |
| 236 | 0x3adab4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x36c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x36c, 4) | inferred |
| 237 | 0x3adab4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x36c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x36c, 4) | inferred |
| 238 | 0x3adab4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x36c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x36c, 4) | inferred |
| 239 | 0x3adab4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36c, 4) | inferred |
| 240 | 0x3adab8 | branch((ram, 0x3adafc, 1)) |  | (ram, 0x3adafc, 1) | inferred |
| 241 | 0x3adac0 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x8, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x8, 4) | inferred |
| 242 | 0x3adacc | (unique, 0x2800, 1) = int_sless((stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffffbc, 4), (const, 0x8, 4) | inferred |
| 243 | 0x3adacc | if ((unique, 0x2800, 1)) goto (ram, 0x3adafc, 1) |  | (ram, 0x3adafc, 1), (unique, 0x2800, 1) | inferred |
| 244 | 0x3adad4 | (ram, 0x3224c0, 8)((stack, 0xffffffffffffff98, 8)) |  | (ram, 0x3224c0, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 245 | 0x3adad4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x35f, 4) | inferred |
| 246 | 0x3adad4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x35f, 4) | inferred |
| 247 | 0x3adad4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x35f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x35f, 4) | inferred |
| 248 | 0x3adad4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x35f, 4) | inferred |
| 249 | 0x3adad4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x35f, 4) | inferred |
| 250 | 0x3adad4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x35f, 4) | inferred |
| 251 | 0x3adad4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x35f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x35f, 4) | inferred |
| 252 | 0x3adad4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x35f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x35f, 4) | inferred |
| 253 | 0x3adad4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x35f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x35f, 4) | inferred |
| 254 | 0x3adad4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35f, 4) | inferred |
| 255 | 0x3adad8 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 256 | 0x3adadc | branch((ram, 0x3adaf8, 1)) |  | (ram, 0x3adaf8, 1) | inferred |
| 257 | 0x3adae4 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x20, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x20, 4) | inferred |
| 258 | 0x3adaec | (ram, 0x3244d0, 8)((stack, 0xffffffffffffff98, 8)) |  | (ram, 0x3244d0, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 259 | 0x3adaec | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x346, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x346, 4) | inferred |
| 260 | 0x3adaec | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x346, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x346, 4) | inferred |
| 261 | 0x3adaec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x346, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x346, 4) | inferred |
| 262 | 0x3adaec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x346, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x346, 4) | inferred |
| 263 | 0x3adaec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x346, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x346, 4) | inferred |
| 264 | 0x3adaec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x346, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x346, 4) | inferred |
| 265 | 0x3adaec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x346, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x346, 4) | inferred |
| 266 | 0x3adaec | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x346, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x346, 4) | inferred |
| 267 | 0x3adaec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x346, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x346, 4) | inferred |
| 268 | 0x3adaec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x346, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x346, 4) | inferred |
| 269 | 0x3adaf0 | branch((ram, 0x3adafc, 1)) |  | (ram, 0x3adafc, 1) | inferred |
| 270 | 0x3adaf4 | (register, 0x4040, 4) = copy((const, 0x20, 4)) | (register, 0x4040, 4) | (const, 0x20, 4) | inferred |
| 271 | 0x3adafc | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 272 | 0x3adafc | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 273 | 0x3adafc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 274 | 0x3adafc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 275 | 0x3adafc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 276 | 0x3adafc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 277 | 0x3adafc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 278 | 0x3adafc | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 279 | 0x3adafc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 280 | 0x3adafc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 281 | 0x3adb08 | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (stack, 0xffffffffffffff90, 4), (stack, 0xfffff... | inferred |
| 282 | 0x3adb08 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x12c, 4) | inferred |
| 283 | 0x3adb08 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x12c, 4) | inferred |
| 284 | 0x3adb08 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x12c, 4) | inferred |
| 285 | 0x3adb08 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x12c, 4) | inferred |
| 286 | 0x3adb08 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12c, 4) | inferred |
| 287 | 0x3adb08 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x12c, 4) | inferred |
| 288 | 0x3adb08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12c, 4) | inferred |
| 289 | 0x3adb08 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x12c, 4) | inferred |
| 290 | 0x3adb08 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x12c, 4) | inferred |
| 291 | 0x3adb08 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12c, 4) | inferred |
| 292 | 0x3adb10 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x3adb10 | if ((unique, 0x31600, 1)) goto (ram, 0x3add4c, 1) |  | (ram, 0x3add4c, 1), (unique, 0x31600, 1) | inferred |
| 294 | 0x3adb18 | (register, 0x4000, 8) = (ram, 0x330c20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x3adb18 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x132, 4) | inferred |
| 296 | 0x3adb18 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x132, 4) | inferred |
| 297 | 0x3adb18 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x132, 4) | inferred |
| 298 | 0x3adb18 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x132, 4) | inferred |
| 299 | 0x3adb18 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x132, 4) | inferred |
| 300 | 0x3adb18 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x132, 4) | inferred |
| 301 | 0x3adb18 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x132, 4) | inferred |
| 302 | 0x3adb18 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x132, 4) | inferred |
| 303 | 0x3adb18 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x132, 4) | inferred |
| 304 | 0x3adb18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x132, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x132, 4) | inferred |
| 305 | 0x3adb1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x3adb1c | if ((unique, 0x31600, 1)) goto (ram, 0x3adba4, 1) |  | (ram, 0x3adba4, 1), (unique, 0x31600, 1) | inferred |
| 307 | 0x3adb24 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 308 | 0x3adb24 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 309 | 0x3adb24 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 310 | 0x3adb24 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 311 | 0x3adb28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x3adb28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 313 | 0x3adb34 | (unique, 0x4fd00, 4) = int_left((stack, 0xffffffffffffff88, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3, 4) | inferred |
| 314 | 0x3adb3c | (register, 0x4000, 8) = int_sext((unique, 0x100003b5, 4)) | (register, 0x4000, 8) | (unique, 0x100003b5, 4) | inferred |
| 315 | 0x3adb3c | (unique, 0x100003b5, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x100003b5, 4) | (unique, 0x4fd00, 4) | inferred |
| 316 | 0x3adb40 | (unique, 0x100003c1, 8) = (unique, 0x100003b9, 8) + (const, 0x248, 8) | (unique, 0x100003c1, 8) | (unique, 0x100003b9, 8), (const, 0x248, 8) | exact |
| 317 | 0x3adb40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x3adb40 | (unique, 0x100003b9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003b9, 8) | (ram, 0x99a358, 8) | inferred |
| 319 | 0x3adb40 | (unique, 0xc200, 8) = cast((unique, 0x100003c1, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c1, 8) | inferred |
| 320 | 0x3adb44 | (unique, 0x100003c9, 8) = (register, 0x4048, 8)((register, 0x4000, 8)) | (unique, 0x100003c9, 8) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 321 | 0x3adb44 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x14d, 4) | inferred |
| 322 | 0x3adb44 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x14d, 4) | inferred |
| 323 | 0x3adb44 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x14d, 4) | inferred |
| 324 | 0x3adb44 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14d, 4) | inferred |
| 325 | 0x3adb44 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x14d, 4) | inferred |
| 326 | 0x3adb44 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x14d, 4) | inferred |
| 327 | 0x3adb44 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14d, 4) | inferred |
| 328 | 0x3adb44 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x14d, 4) | inferred |
| 329 | 0x3adb44 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x14d, 4) | inferred |
| 330 | 0x3adb44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14d, 4) | inferred |
| 331 | 0x3adb44 | (register, 0x4000, 8) = cast((unique, 0x100003c9, 8)) | (register, 0x4000, 8) | (unique, 0x100003c9, 8) | inferred |
| 332 | 0x3adb50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x3adb50 | if ((unique, 0x31600, 1)) goto (ram, 0x3adb9c, 1) |  | (ram, 0x3adb9c, 1), (unique, 0x31600, 1) | inferred |
| 334 | 0x3adb5c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100003d1, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100003d1, 4) | inferred |
| 335 | 0x3adb5c | if ((unique, 0x2400, 1)) goto (ram, 0x3adb88, 1) |  | (ram, 0x3adb88, 1), (unique, 0x2400, 1) | inferred |
| 336 | 0x3adb5c | (unique, 0x100003d1, 4) = cast((stack, 0xffffffffffffff88, 4)) | (unique, 0x100003d1, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 337 | 0x3adb60 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 338 | 0x3adb64 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 339 | 0x3adb68 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 340 | 0x3adb68 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 341 | 0x3adb68 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 342 | 0x3adb6c | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 343 | 0x3adb6c | (unique, 0x22800, 8) = ptradd((unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 344 | 0x3adb70 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | exact |
| 345 | 0x3adb74 | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 346 | 0x3adb74 | (unique, 0x100003dd, 8) = (unique, 0x100003d5, 8) + (unique, 0xda00, 8) | (unique, 0x100003dd, 8) | (unique, 0x100003d5, 8), (unique, 0xda00, 8) | exact |
| 347 | 0x3adb74 | *((unique, 0xe300, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | exact |
| 348 | 0x3adb74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17e, 4) | inferred |
| 349 | 0x3adb74 | (unique, 0x100003d5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8) | inferred |
| 350 | 0x3adb74 | (unique, 0xe300, 8) = cast((unique, 0x100003dd, 8)) | (unique, 0xe300, 8) | (unique, 0x100003dd, 8) | inferred |
| 351 | 0x3adb7c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 352 | 0x3adb80 | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 353 | 0x3adb84 | (unique, 0x2800, 1) = int_sless((register, 0x4048, 4), (unique, 0x100003e5, 4)) | (unique, 0x2800, 1) | (register, 0x4048, 4), (unique, 0x100003e5, 4) | inferred |
| 354 | 0x3adb84 | if ((unique, 0x2800, 1)) goto (ram, 0x3adb68, 1) |  | (ram, 0x3adb68, 1), (unique, 0x2800, 1) | inferred |
| 355 | 0x3adb84 | (unique, 0x100003e5, 4) = cast((stack, 0xffffffffffffff88, 4)) | (unique, 0x100003e5, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 356 | 0x3adb88 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 357 | 0x3adb8c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff94, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff94, 4), (const, 0x4, 4) | inferred |
| 358 | 0x3adb90 | if ((register, 0x108, 1)) goto (ram, 0x3adbd8, 1) |  | (ram, 0x3adbd8, 1), (register, 0x108, 1) | inferred |
| 359 | 0x3adb94 | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 360 | 0x3adb94 | if ((unique, 0x31400, 1)) goto (ram, 0x3adbe8, 1) |  | (ram, 0x3adbe8, 1), (unique, 0x31400, 1) | inferred |
| 361 | 0x3adba0 | (ram, 0x31d150, 8)((register, 0x4000, 8)) |  | (ram, 0x31d150, 8), (register, 0x4000, 8) | inferred |
| 362 | 0x3adba0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x30f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x30f, 4) | inferred |
| 363 | 0x3adba0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x30f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x30f, 4) | inferred |
| 364 | 0x3adba0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x30f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x30f, 4) | inferred |
| 365 | 0x3adba0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x30f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x30f, 4) | inferred |
| 366 | 0x3adba0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x30f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x30f, 4) | inferred |
| 367 | 0x3adba0 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4000, 8), (const, 0x30f, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4000, 8), (const, 0x30f, 4) | inferred |
| 368 | 0x3adba0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30f, 4) | inferred |
| 369 | 0x3adba4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 370 | 0x3adba4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 371 | 0x3adba4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 372 | 0x3adba4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 373 | 0x3adba4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 374 | 0x3adba4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 375 | 0x3adba4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 376 | 0x3adba8 | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 377 | 0x3adba8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x312, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x312, 4) | inferred |
| 378 | 0x3adba8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x312, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x312, 4) | inferred |
| 379 | 0x3adba8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x312, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x312, 4) | inferred |
| 380 | 0x3adba8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x312, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x312, 4) | inferred |
| 381 | 0x3adba8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x312, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x312, 4) | inferred |
| 382 | 0x3adba8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x312, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x312, 4) | inferred |
| 383 | 0x3adba8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x312, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x312, 4) | inferred |
| 384 | 0x3adbac | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 385 | 0x3adbac | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 386 | 0x3adbac | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 387 | 0x3adbac | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4000, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4000, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 388 | 0x3adbac | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 389 | 0x3adbac | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 390 | 0x3adbac | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 391 | 0x3adbb4 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x3adbb4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x316, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x316, 4) | inferred |
| 393 | 0x3adbb4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x316, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x316, 4) | inferred |
| 394 | 0x3adbb4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x316, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x316, 4) | inferred |
| 395 | 0x3adbb4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x316, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x316, 4) | inferred |
| 396 | 0x3adbb4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x316, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x316, 4) | inferred |
| 397 | 0x3adbb4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x316, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x316, 4) | inferred |
| 398 | 0x3adbb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x316, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x316, 4) | inferred |
| 399 | 0x3adbbc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 400 | 0x3adbbc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 401 | 0x3adbbc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 402 | 0x3adbbc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 403 | 0x3adbbc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 404 | 0x3adbbc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 405 | 0x3adbbc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 406 | 0x3adbd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 407 | 0x3adbd4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 408 | 0x3adbd4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 409 | 0x3adbd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 410 | 0x3adbd4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 411 | 0x3adbd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 412 | 0x3adbd4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 413 | 0x3adbd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 414 | 0x3adbd4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 415 | 0x3adbd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 416 | 0x3adbd4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 417 | 0x3adbd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 418 | 0x3adbdc | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 419 | 0x3adbdc | if ((unique, 0x31600, 1)) goto (ram, 0x3add08, 1) |  | (ram, 0x3add08, 1), (unique, 0x31600, 1) | inferred |
| 420 | 0x3adbe0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff94, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff94, 4), (const, 0x8, 4) | inferred |
| 421 | 0x3adbe4 | if ((register, 0x108, 1)) goto (ram, 0x3add08, 1) |  | (ram, 0x3add08, 1), (register, 0x108, 1) | inferred |
| 422 | 0x3adbec | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff94, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff94, 4), (const, 0x1f, 4) | inferred |
| 423 | 0x3adbf0 | if ((register, 0x108, 1)) goto (ram, 0x3adc28, 1) |  | (ram, 0x3adc28, 1), (register, 0x108, 1) | inferred |
| 424 | 0x3adbf4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 425 | 0x3adbf8 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 426 | 0x3adbf8 | (unique, 0x10000313, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 427 | 0x3adbf8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x3, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e9, 8), (const, 0x3, 8) | inferred |
| 428 | 0x3adbf8 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 4)) | (unique, 0x100003e9, 8) | (unique, 0x10000313, 8), (const, 0x0, 4) | inferred |
| 429 | 0x3adc00 | (unique, 0x1000037d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000037d, 8) | (unique, 0x23700, 8) | inferred |
| 430 | 0x3adc04 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 431 | 0x3adc04 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 432 | 0x3adc04 | (unique, 0x74e00, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 433 | 0x3adc04 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 434 | 0x3adc04 | (register, 0x4048, 8) = phi((unique, 0x1000037d, 8), (unique, 0x10000385, 8)) | (register, 0x4048, 8) | (unique, 0x1000037d, 8), (unique, 0x10000385, 8) | inferred |
| 435 | 0x3adc04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f8, 4) | inferred |
| 436 | 0x3adc04 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 437 | 0x3adc08 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 438 | 0x3adc08 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 439 | 0x3adc08 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fb, 4) | inferred |
| 440 | 0x3adc0c | (unique, 0x100003f1, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0x100003f1, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 441 | 0x3adc0c | *((unique, 0x1000034b, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000034b, 8), (unique, 0x74e00, 1) | exact |
| 442 | 0x3adc0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fe, 4) | inferred |
| 443 | 0x3adc0c | (unique, 0x1000034b, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 444 | 0x3adc0c | (unique, 0xcb00, 8) = cast((unique, 0x100003f1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003f1, 8) | inferred |
| 445 | 0x3adc10 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 446 | 0x3adc10 | *((register, 0x4048, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | exact |
| 447 | 0x3adc10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x202, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x202, 4) | inferred |
| 448 | 0x3adc18 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 449 | 0x3adc1c | (unique, 0x4ee00, 4) = int_and((stack, 0xffffffffffffff94, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1f, 4) | inferred |
| 450 | 0x3adc1c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 451 | 0x3adc1c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 452 | 0x3adc20 | (unique, 0xb700, 8) = int_sext((unique, 0x4f200, 4)) | (unique, 0xb700, 8) | (unique, 0x4f200, 4) | inferred |
| 453 | 0x3adc24 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 454 | 0x3adc24 | if ((unique, 0x2400, 1)) goto (ram, 0x3adc04, 1) |  | (ram, 0x3adc04, 1), (unique, 0x2400, 1) | inferred |
| 455 | 0x3adc24 | (unique, 0x10000385, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000385, 8) | (register, 0x4048, 8) | inferred |
| 456 | 0x3adc28 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 457 | 0x3adc34 | (register, 0x4000, 4) = (ram, 0x319420, 8)((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffffa0, 8), (const, 0x8, 4)) | (register, 0x4000, 4) | (ram, 0x319420, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xfffff... | inferred |
| 458 | 0x3adc34 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x225, 4) | inferred |
| 459 | 0x3adc34 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x225, 4) | inferred |
| 460 | 0x3adc34 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x225, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x225, 4) | inferred |
| 461 | 0x3adc34 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x225, 4) | inferred |
| 462 | 0x3adc34 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x225, 4) | inferred |
| 463 | 0x3adc34 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x225, 4) | inferred |
| 464 | 0x3adc34 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x225, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x225, 4) | inferred |
| 465 | 0x3adc34 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x225, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x225, 4) | inferred |
| 466 | 0x3adc34 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4000, 8), (const, 0x225, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4000, 8), (const, 0x225, 4) | inferred |
| 467 | 0x3adc34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x225, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x225, 4) | inferred |
| 468 | 0x3adc38 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 469 | 0x3adc38 | if ((unique, 0x31500, 1)) goto (ram, 0x3adcac, 1) |  | (ram, 0x3adcac, 1), (unique, 0x31500, 1) | inferred |
| 470 | 0x3adc44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 471 | 0x3adc48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 472 | 0x3adc4c | (ram, 0x32a130, 8)((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffffa0, 8), (unique, 0x23700, 8), (unique, 0x100003f9, 8)) |  | (ram, 0x32a130, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xfffff... | inferred |
| 473 | 0x3adc4c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x23b, 4) | inferred |
| 474 | 0x3adc4c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x23b, 4) | inferred |
| 475 | 0x3adc4c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x23b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x23b, 4) | inferred |
| 476 | 0x3adc4c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x23b, 4) | inferred |
| 477 | 0x3adc4c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x23b, 4) | inferred |
| 478 | 0x3adc4c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x23b, 4) | inferred |
| 479 | 0x3adc4c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x23b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x23b, 4) | inferred |
| 480 | 0x3adc4c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x23b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x23b, 4) | inferred |
| 481 | 0x3adc4c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x23b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x23b, 4) | inferred |
| 482 | 0x3adc4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23b, 4) | inferred |
| 483 | 0x3adc4c | (unique, 0x100003f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f9, 8) | (unique, 0x23700, 8) | inferred |
| 484 | 0x3adc58 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 485 | 0x3adc58 | if ((unique, 0x2400, 1)) goto (ram, 0x3adcac, 1) |  | (ram, 0x3adcac, 1), (unique, 0x2400, 1) | inferred |
| 486 | 0x3adc5c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 487 | 0x3adc60 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 488 | 0x3adc64 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 489 | 0x3adc64 | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 490 | 0x3adc64 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000401, 8), (const, 0x1, 8) | inferred |
| 491 | 0x3adc64 | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 4)) | (unique, 0x10000401, 8) | (unique, 0x10000323, 8), (const, 0x0, 4) | inferred |
| 492 | 0x3adc68 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 493 | 0x3adc68 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 494 | 0x3adc68 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 495 | 0x3adc68 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 496 | 0x3adc6c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 497 | 0x3adc70 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 498 | 0x3adc70 | (unique, 0x1000027b, 8) = ptrsub((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 499 | 0x3adc70 | (unique, 0xe300, 8) = ptradd((unique, 0x1000027b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000027b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x3ad8c8\n0x3ad8e4"]
    BB1["Block 1\n0x3ad9d0\n0x3adbd4"]
    BB2["Block 2\n0x3ad8e8\n0x3ad8fc"]
    BB3["Block 3\n0x3adbb8\n0x3adbd4"]
    BB4["Block 4\n0x3ad900\n0x3ad94c"]
    BB5["Block 5\n0x3ad950\n0x3ad960"]
    BB6["Block 6\n0x3ad9f0\n0x3adbd4"]
    BB7["Block 7\n0x3ad964\n0x3ad97c"]
    BB8["Block 8\n0x3ad980\n0x3ad984"]
    BB9["Block 9\n0x3ad988\n0x3ad9a0"]
    BB10["Block 10\n0x3ad9a4\n0x3adbd4"]
    BB11["Block 11\n0x3ada10\n0x3ada7c"]
    BB12["Block 12\n0x3adaf4\n0x3adaf4"]
    BB13["Block 13\n0x3adae0\n0x3adaf0"]
    BB14["Block 14\n0x3adabc\n0x3adacc"]
    BB15["Block 15\n0x3adad0\n0x3adadc"]
    BB16["Block 16\n0x3adaa0\n0x3adab8"]
    BB17["Block 17\n0x3ada80\n0x3ada90"]
    BB18["Block 18\n0x3ada94\n0x3ada9c"]
    BB19["Block 19\n0x3adafc\n0x3adb10"]
    BB20["Block 20\n0x3adb14\n0x3adb1c"]
    BB21["Block 21\n0x3adb20\n0x3adb50"]
    BB22["Block 22\n0x3adb54\n0x3adb5c"]
    BB23["Block 23\n0x3adb60\n0x3adb64"]
    BB24["Block 24\n0x3adb68\n0x3adb84"]
    BB25["Block 25\n0x3adb88\n0x3adb90"]
    BB26["Block 26\n0x3adbd8\n0x3adbdc"]
    BB27["Block 27\n0x3adbe0\n0x3adbe4"]
    BB28["Block 28\n0x3adb94\n0x3adb94"]
    BB29["Block 29\n0x3adbe8\n0x3adbf0"]
    BB30["Block 30\n0x3adbf4\n0x3adc00"]
    BB31["Block 31\n0x3adc04\n0x3adc24"]
    BB32["Block 32\n0x3adc28\n0x3adc38"]
    BB33["Block 33\n0x3adc3c\n0x3adc58"]
    BB34["Block 34\n0x3adc5c\n0x3adc64"]
    BB35["Block 35\n0x3adc68\n0x3adca8"]
    BB36["Block 36\n0x3adcac\n0x3adcbc"]
    BB37["Block 37\n0x3adcc0\n0x3adce0"]
    BB38["Block 38\n0x3adce4\n0x3adce8"]
    BB39["Block 39\n0x3adcec\n0x3add04"]
    BB40["Block 40\n0x3add08\n0x3add48"]
    BB41["Block 41\n0x3adbbc\n0x3add58"]
    BB42["Block 42\n0x3adb9c\n0x3adba0"]
    BB43["Block 43\n0x3adba4\n0x3adba8"]
    BB44["Block 44\n0x3adbac\n0x3adbd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB44
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"switch case"| BB17
    BB11 -->|"switch case"| BB19
    BB11 -->|"switch case"| BB16
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB41
    BB20 -->|"branch false"| BB43
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB42
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB40
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB40
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB40
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB41
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ad8c8 | 0x3ad8e4 | 0 | 2 |
| 1 | 0x3ad9d0 | 0x3adbd4 | 1 | 0 |
| 2 | 0x3ad8e8 | 0x3ad8fc | 1 | 2 |
| 3 | 0x3adbb8 | 0x3adbd4 | 1 | 0 |
| 4 | 0x3ad900 | 0x3ad94c | 1 | 2 |
| 5 | 0x3ad950 | 0x3ad960 | 1 | 2 |
| 6 | 0x3ad9f0 | 0x3adbd4 | 1 | 0 |
| 7 | 0x3ad964 | 0x3ad97c | 1 | 2 |
| 8 | 0x3ad980 | 0x3ad984 | 1 | 2 |
| 9 | 0x3ad988 | 0x3ad9a0 | 1 | 1 |
| 10 | 0x3ad9a4 | 0x3adbd4 | 2 | 0 |
| 11 | 0x3ada10 | 0x3ada7c | 1 | 6 |
| 12 | 0x3adaf4 | 0x3adaf4 | 1 | 1 |
| 13 | 0x3adae0 | 0x3adaf0 | 1 | 1 |
| 14 | 0x3adabc | 0x3adacc | 1 | 2 |
| 15 | 0x3adad0 | 0x3adadc | 1 | 1 |
| 16 | 0x3adaa0 | 0x3adab8 | 1 | 1 |
| 17 | 0x3ada80 | 0x3ada90 | 1 | 2 |
| 18 | 0x3ada94 | 0x3ada9c | 1 | 1 |
| 19 | 0x3adafc | 0x3adb10 | 8 | 2 |
| 20 | 0x3adb14 | 0x3adb1c | 1 | 2 |
| 21 | 0x3adb20 | 0x3adb50 | 1 | 2 |
| 22 | 0x3adb54 | 0x3adb5c | 1 | 2 |
| 23 | 0x3adb60 | 0x3adb64 | 1 | 1 |
| 24 | 0x3adb68 | 0x3adb84 | 2 | 2 |
| 25 | 0x3adb88 | 0x3adb90 | 2 | 2 |
| 26 | 0x3adbd8 | 0x3adbdc | 1 | 2 |
| 27 | 0x3adbe0 | 0x3adbe4 | 1 | 2 |
| 28 | 0x3adb94 | 0x3adb94 | 1 | 2 |
| 29 | 0x3adbe8 | 0x3adbf0 | 2 | 2 |
| 30 | 0x3adbf4 | 0x3adc00 | 1 | 1 |
| 31 | 0x3adc04 | 0x3adc24 | 2 | 2 |
| 32 | 0x3adc28 | 0x3adc38 | 2 | 2 |
| 33 | 0x3adc3c | 0x3adc58 | 1 | 2 |
| 34 | 0x3adc5c | 0x3adc64 | 1 | 1 |
| 35 | 0x3adc68 | 0x3adca8 | 2 | 2 |
| 36 | 0x3adcac | 0x3adcbc | 3 | 2 |
| 37 | 0x3adcc0 | 0x3adce0 | 1 | 2 |
| 38 | 0x3adce4 | 0x3adce8 | 1 | 1 |
| 39 | 0x3adcec | 0x3add04 | 2 | 2 |
| 40 | 0x3add08 | 0x3add48 | 6 | 1 |
| 41 | 0x3adbbc | 0x3add58 | 2 | 0 |
| 42 | 0x3adb9c | 0x3adba0 | 1 | 1 |
| 43 | 0x3adba4 | 0x3adba8 | 2 | 1 |
| 44 | 0x3adbac | 0x3adbd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x3ad8c8\n0x3ad8e7"]
    BB1["Block 1\n0x3ad8e8\n0x3ad8ff"]
    BB2["Block 2\n0x3ad900\n0x3ad94f"]
    BB3["Block 3\n0x3ad950\n0x3ad963"]
    BB4["Block 4\n0x3ad964\n0x3ad97f"]
    BB5["Block 5\n0x3ad980\n0x3ad987"]
    BB6["Block 6\n0x3ad988\n0x3ad9a3"]
    BB7["Block 7\n0x3ad9a4\n0x3ad9cf"]
    BB8["Block 8\n0x3ad9d0\n0x3ad9ef"]
    BB9["Block 9\n0x3ad9f0\n0x3ada0f"]
    BB10["Block 10\n0x3ada10\n0x3ada6b"]
    BB11["Block 11\n0x3ada6c\n0x3ada7b"]
    BB12["Block 12\n0x3ada7c\n0x3ada7f"]
    BB13["Block 13\n0x3ada80\n0x3ada93"]
    BB14["Block 14\n0x3ada94\n0x3ada9f"]
    BB15["Block 15\n0x3adaa0\n0x3adabb"]
    BB16["Block 16\n0x3adabc\n0x3adacf"]
    BB17["Block 17\n0x3adad0\n0x3adadf"]
    BB18["Block 18\n0x3adae0\n0x3adaf3"]
    BB19["Block 19\n0x3adaf4\n0x3adaf7"]
    BB20["Block 20\n0x3adaf8\n0x3adafb"]
    BB21["Block 21\n0x3adafc\n0x3adb13"]
    BB22["Block 22\n0x3adb14\n0x3adb1f"]
    BB23["Block 23\n0x3adb20\n0x3adb53"]
    BB24["Block 24\n0x3adb54\n0x3adb5f"]
    BB25["Block 25\n0x3adb60\n0x3adb67"]
    BB26["Block 26\n0x3adb68\n0x3adb87"]
    BB27["Block 27\n0x3adb88\n0x3adb93"]
    BB28["Block 28\n0x3adb94\n0x3adb97"]
    BB29["Block 29\n0x3adb98\n0x3adb9b"]
    BB30["Block 30\n0x3adb9c\n0x3adba3"]
    BB31["Block 31\n0x3adba4\n0x3adbab"]
    BB32["Block 32\n0x3adbac\n0x3adbb7"]
    BB33["Block 33\n0x3adbb8\n0x3adbbb"]
    BB34["Block 34\n0x3adbbc\n0x3adbd7"]
    BB35["Block 35\n0x3adbd8\n0x3adbdf"]
    BB36["Block 36\n0x3adbe0\n0x3adbe7"]
    BB37["Block 37\n0x3adbe8\n0x3adbf3"]
    BB38["Block 38\n0x3adbf4\n0x3adc03"]
    BB39["Block 39\n0x3adc04\n0x3adc27"]
    BB40["Block 40\n0x3adc28\n0x3adc3b"]
    BB41["Block 41\n0x3adc3c\n0x3adc5b"]
    BB42["Block 42\n0x3adc5c\n0x3adc67"]
    BB43["Block 43\n0x3adc68\n0x3adcab"]
    BB44["Block 44\n0x3adcac\n0x3adcbf"]
    BB45["Block 45\n0x3adcc0\n0x3adce3"]
    BB46["Block 46\n0x3adce4\n0x3adceb"]
    BB47["Block 47\n0x3adcec\n0x3add07"]
    BB48["Block 48\n0x3add08\n0x3add4b"]
    BB49["Block 49\n0x3add4c\n0x3add5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB33
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB32
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB34
    BB8 -->|"UNCONDITIONAL JUMP"| BB33
    BB9 -->|"UNCONDITIONAL JUMP"| BB33
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB21
    BB12 -->|"COMPUTED JUMP"| BB15
    BB12 -->|"COMPUTED JUMP"| BB16
    BB12 -->|"COMPUTED JUMP"| BB18
    BB12 -->|"COMPUTED JUMP"| BB19
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB49
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB35
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB37
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB48
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB35 -->|"CONDITIONAL JUMP"| BB48
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB48
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ad8c8 | 0x3ad8e7 | 8 |
| 1 | 0x3ad8e8 | 0x3ad8ff | 6 |
| 2 | 0x3ad900 | 0x3ad94f | 20 |
| 3 | 0x3ad950 | 0x3ad963 | 5 |
| 4 | 0x3ad964 | 0x3ad97f | 7 |
| 5 | 0x3ad980 | 0x3ad987 | 2 |
| 6 | 0x3ad988 | 0x3ad9a3 | 7 |
| 7 | 0x3ad9a4 | 0x3ad9cf | 11 |
| 8 | 0x3ad9d0 | 0x3ad9ef | 8 |
| 9 | 0x3ad9f0 | 0x3ada0f | 8 |
| 10 | 0x3ada10 | 0x3ada6b | 23 |
| 11 | 0x3ada6c | 0x3ada7b | 4 |
| 12 | 0x3ada7c | 0x3ada7f | 1 |
| 13 | 0x3ada80 | 0x3ada93 | 5 |
| 14 | 0x3ada94 | 0x3ada9f | 3 |
| 15 | 0x3adaa0 | 0x3adabb | 7 |
| 16 | 0x3adabc | 0x3adacf | 5 |
| 17 | 0x3adad0 | 0x3adadf | 4 |
| 18 | 0x3adae0 | 0x3adaf3 | 5 |
| 19 | 0x3adaf4 | 0x3adaf7 | 1 |
| 20 | 0x3adaf8 | 0x3adafb | 1 |
| 21 | 0x3adafc | 0x3adb13 | 6 |
| 22 | 0x3adb14 | 0x3adb1f | 3 |
| 23 | 0x3adb20 | 0x3adb53 | 13 |
| 24 | 0x3adb54 | 0x3adb5f | 3 |
| 25 | 0x3adb60 | 0x3adb67 | 2 |
| 26 | 0x3adb68 | 0x3adb87 | 8 |
| 27 | 0x3adb88 | 0x3adb93 | 3 |
| 28 | 0x3adb94 | 0x3adb97 | 1 |
| 29 | 0x3adb98 | 0x3adb9b | 1 |
| 30 | 0x3adb9c | 0x3adba3 | 2 |
| 31 | 0x3adba4 | 0x3adbab | 2 |
| 32 | 0x3adbac | 0x3adbb7 | 3 |
| 33 | 0x3adbb8 | 0x3adbbb | 1 |
| 34 | 0x3adbbc | 0x3adbd7 | 7 |
| 35 | 0x3adbd8 | 0x3adbdf | 2 |
| 36 | 0x3adbe0 | 0x3adbe7 | 2 |
| 37 | 0x3adbe8 | 0x3adbf3 | 3 |
| 38 | 0x3adbf4 | 0x3adc03 | 4 |
| 39 | 0x3adc04 | 0x3adc27 | 9 |
| 40 | 0x3adc28 | 0x3adc3b | 5 |
| 41 | 0x3adc3c | 0x3adc5b | 8 |
| 42 | 0x3adc5c | 0x3adc67 | 3 |
| 43 | 0x3adc68 | 0x3adcab | 17 |
| 44 | 0x3adcac | 0x3adcbf | 5 |
| 45 | 0x3adcc0 | 0x3adce3 | 9 |
| 46 | 0x3adce4 | 0x3adceb | 2 |
| 47 | 0x3adcec | 0x3add07 | 7 |
| 48 | 0x3add08 | 0x3add4b | 17 |
| 49 | 0x3add4c | 0x3add5b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 11 | 16 |
| 11 | 17 |
| 17 | 18 |
| 11 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 25 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 25 | 40 |
| 19 | 41 |
| 21 | 42 |
| 20 | 43 |
| 4 | 44 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 11 | — | 6 | 0..5 | 17, 19, 16, 14, 13, 12 | out_edges=6 |
| indirect_branch | 1 | 0x3ada7c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | imageName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x3310e0, 8) |
| call_arg | callee: (ram, 0x319b00, 8) |
| call_arg | callee: (ram, 0x3223d0, 8) |
| call_arg | callee: (ram, 0x3192e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| call_arg | callee: (ram, 0x31d450, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| call_arg | callee: (ram, 0x31d450, 8) |
| call_arg | callee: (ram, 0x31ce60, 8) |
| call_arg | callee: (ram, 0x31a7b0, 8) |
| call_arg | callee: (ram, 0x323d40, 8) |
| call_arg | callee: (ram, 0x31add0, 8) |
| call_arg | callee: (ram, 0x31c830, 8) |
| call_arg | callee: (ram, 0x31d480, 8) |
| call_arg | callee: (ram, 0x3224c0, 8) |
| call_arg | callee: (ram, 0x3244d0, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d150, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtPNGImageRead["RtPNGImageRead"]
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> RtPNGImageRead
    RwStreamOpen_callee["RwStreamOpen"]
    RtPNGImageRead -->|"call"| RwStreamOpen_callee
    png_create_read_struct_2_callee["png_create_read_struct_2"]
    RtPNGImageRead -->|"call"| png_create_read_struct_2_callee
    png_create_info_struct_callee["png_create_info_struct"]
    RtPNGImageRead -->|"call"| png_create_info_struct_callee
    png_set_longjmp_fn_callee["png_set_longjmp_fn"]
    RtPNGImageRead -->|"call"| png_set_longjmp_fn_callee
    setjmp_callee["setjmp"]
    RtPNGImageRead -->|"call"| setjmp_callee
    None_callee[""]
    RtPNGImageRead --->|"indirect"| None_callee
    RwStreamClose_callee["RwStreamClose"]
    RtPNGImageRead -->|"call"| RwStreamClose_callee
    png_destroy_read_struct_callee["png_destroy_read_struct"]
    RtPNGImageRead -->|"call"| png_destroy_read_struct_callee
    _rwerror_callee["_rwerror"]
    RtPNGImageRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RtPNGImageRead -->|"call"| RwErrorSet_callee
    RwStreamClose_callee["RwStreamClose"]
    RtPNGImageRead -->|"call"| RwStreamClose_callee
    png_destroy_read_struct_callee["png_destroy_read_struct"]
    RtPNGImageRead -->|"call"| png_destroy_read_struct_callee
    png_set_read_fn_callee["png_set_read_fn"]
    RtPNGImageRead -->|"call"| png_set_read_fn_callee
    png_read_info_callee["png_read_info"]
    RtPNGImageRead -->|"call"| png_read_info_callee
    png_get_IHDR_callee["png_get_IHDR"]
    RtPNGImageRead -->|"call"| png_get_IHDR_callee
    png_set_strip_16_callee["png_set_strip_16"]
    RtPNGImageRead -->|"call"| png_set_strip_16_callee
    png_set_expand_gray_1_2_4_to_8_callee["png_set_expand_gray_1_2_4_to_8"]
    RtPNGImageRead -->|"call"| png_set_expand_gray_1_2_4_to_8_callee
    png_set_filler_callee["png_set_filler"]
    RtPNGImageRead -->|"call"| png_set_filler_callee
    png_set_packing_callee["png_set_packing"]
    RtPNGImageRead -->|"call"| png_set_packing_callee
    png_set_gray_to_rgb_callee["png_set_gray_to_rgb"]
    RtPNGImageRead -->|"call"| png_set_gray_to_rgb_callee
    RwImageCreate_callee["RwImageCreate"]
    RtPNGImageRead -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    RtPNGImageRead -->|"call"| RwImageAllocatePixels_callee
    None_callee[""]
    RtPNGImageRead --->|"indirect"| None_callee
    RwImageFreePixels_callee["RwImageFreePixels"]
    RtPNGImageRead -->|"call"| RwImageFreePixels_callee
    RwImageDestroy_callee["RwImageDestroy"]
    RtPNGImageRead -->|"call"| RwImageDestroy_callee
    RwStreamClose_callee["RwStreamClose"]
    RtPNGImageRead -->|"call"| RwStreamClose_callee
    png_get_valid_callee["png_get_valid"]
    RtPNGImageRead -->|"call"| png_get_valid_callee
    png_get_PLTE_callee["png_get_PLTE"]
    RtPNGImageRead -->|"call"| png_get_PLTE_callee
    png_get_valid_callee["png_get_valid"]
    RtPNGImageRead -->|"call"| png_get_valid_callee
    png_get_tRNS_callee["png_get_tRNS"]
    RtPNGImageRead -->|"call"| png_get_tRNS_callee
    png_read_image_callee["png_read_image"]
    RtPNGImageRead -->|"call"| png_read_image_callee
    png_read_end_callee["png_read_end"]
    RtPNGImageRead -->|"call"| png_read_end_callee
    png_destroy_read_struct_callee["png_destroy_read_struct"]
    RtPNGImageRead -->|"call"| png_destroy_read_struct_callee
    None_callee[""]
    RtPNGImageRead --->|"indirect"| None_callee
    RwStreamClose_callee["RwStreamClose"]
    RtPNGImageRead -->|"call"| RwStreamClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtPNGImageRead` | `—` | `0x31f1e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x3ad8f4` | No | Yes | RwStreamOpen |
| `png_create_read_struct_2` | `—` | `0x3310e0` | `0x3ad940` | No | Yes | png_create_read_struct_2 |
| `png_create_info_struct` | `—` | `0x319b00` | `0x3ad954` | No | Yes | png_create_info_struct |
| `png_set_longjmp_fn` | `—` | `0x3223d0` | `0x3ad974` | No | Yes | png_set_longjmp_fn |
| `setjmp` | `<EXTERNAL>` | `0x3192e0` | `0x3ad978` | No | Yes | setjmp |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ad99c` | Yes | No |  |
| `RwStreamClose` | `—` | `0x325d20` | `0x3ad9ac` | No | Yes | RwStreamClose |
| `png_destroy_read_struct` | `—` | `0x31d450` | `0x3ad9bc` | No | Yes | png_destroy_read_struct |
| `_rwerror` | `—` | `0x32c620` | `0x3ad9dc` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3ad9e8` | No | Yes | RwErrorSet |
| `RwStreamClose` | `—` | `0x325d20` | `0x3ad9f8` | No | Yes | RwStreamClose |
| `png_destroy_read_struct` | `—` | `0x31d450` | `0x3ada08` | No | Yes | png_destroy_read_struct |
| `png_set_read_fn` | `—` | `0x31ce60` | `0x3ada20` | No | Yes | png_set_read_fn |
| `png_read_info` | `—` | `0x31a7b0` | `0x3ada2c` | No | Yes | png_read_info |
| `png_get_IHDR` | `—` | `0x323d40` | `0x3ada54` | No | Yes | png_get_IHDR |
| `png_set_strip_16` | `—` | `0x31add0` | `0x3ada5c` | No | Yes | png_set_strip_16 |
| `png_set_expand_gray_1_2_4_to_8` | `—` | `0x31c830` | `0x3ada98` | No | Yes | png_set_expand_gray_1_2_4_to_8 |
| `png_set_filler` | `—` | `0x31d480` | `0x3adab4` | No | Yes | png_set_filler |
| `png_set_packing` | `—` | `0x3224c0` | `0x3adad4` | No | Yes | png_set_packing |
| `png_set_gray_to_rgb` | `—` | `0x3244d0` | `0x3adaec` | No | Yes | png_set_gray_to_rgb |
| `RwImageCreate` | `—` | `0x3193a0` | `0x3adb08` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x3adb18` | No | Yes | RwImageAllocatePixels |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3adb44` | Yes | No |  |
| `RwImageFreePixels` | `—` | `0x31d150` | `0x3adba0` | No | Yes | RwImageFreePixels |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3adba8` | No | Yes | RwImageDestroy |
| `RwStreamClose` | `—` | `0x325d20` | `0x3adbb4` | No | Yes | RwStreamClose |
| `png_get_valid` | `—` | `0x319420` | `0x3adc34` | No | Yes | png_get_valid |
| `png_get_PLTE` | `—` | `0x32a130` | `0x3adc4c` | No | Yes | png_get_PLTE |
| `png_get_valid` | `—` | `0x319420` | `0x3adcb8` | No | Yes | png_get_valid |
| `png_get_tRNS` | `—` | `0x321b00` | `0x3adcd4` | No | Yes | png_get_tRNS |
| `png_read_image` | `—` | `0x32a6c0` | `0x3add10` | No | Yes | png_read_image |
| `png_read_end` | `—` | `0x3298a0` | `0x3add1c` | No | Yes | png_read_end |
| `png_destroy_read_struct` | `—` | `0x31d450` | `0x3add2c` | No | Yes | png_destroy_read_struct |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3add44` | Yes | No |  |
| `RwStreamClose` | `—` | `0x325d20` | `0x3add54` | No | Yes | RwStreamClose |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9409a0` | — | — | DATA | No | Yes |
| `0x31f1ec` | RtPNGImageRead | — | COMPUTED_CALL | Yes | Yes |
| `0x86a938` | — | — | INDIRECTION | No | Yes |
| `0x896ed8` | — | — | DATA | No | Yes |
