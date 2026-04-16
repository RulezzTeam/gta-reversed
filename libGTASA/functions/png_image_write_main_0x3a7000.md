# Function: `png_image_write_main`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a7000` |
| **Signature** | `int png_image_write_main(png_voidp argument)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 583 |
| **Body Range** | `0x3a7000` .. `0x3a791b` |

## Function Metadata

**Comment:**

pngwrite.c:1930
DWARF DIE: 1897a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a7000
 * Signature: int png_image_write_main(png_voidp argument)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_set_benign_errors @ 0x32af10 | (global)
 * CALLEE: png_set_IHDR @ 0x31e1a0 | (global)
 * CALLEE: png_set_gAMA_fixed @ 0x323470 | (global)
 * CALLEE: png_set_cHRM_fixed @ 0x328c10 | (global)
 * CALLEE: png_write_info @ 0x3a5c20 | (global)
 * CALLEE: png_set_swap @ 0x31cd10 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_set_PLTE @ 0x330e30 | (global)
 * CALLEE: png_set_tRNS @ 0x324660 | (global)
 * CALLEE: png_set_sRGB @ 0x32e1c0 | (global)
 * CALLEE: png_set_bgr @ 0x321c60 | (global)
 * CALLEE: png_set_swap_alpha @ 0x31eba0 | (global)
 * CALLEE: png_set_packing @ 0x3224c0 | (global)
 * CALLEE: png_set_filter @ 0x3a6768 | (global)
 * CALLEE: png_get_rowbytes @ 0x32cb50 | (global)
 * CALLEE: png_malloc @ 0x31b8e0 | (global)
 * CALLEE: png_safe_execute @ 0x32db70 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_write_row @ 0x3a6278 | (global)
 * CALLEE: png_write_end @ 0x3a5f20 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: _func_int_png_voidp * | _func_int_png_voidp
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: ushort | ushort
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: bool | bool
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: int | int
 * TYPE: undefined8 * | undefined8
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* WARNING: Type propagation algorithm not settling */
/* pngwrite.c:1930
   DWARF DIE: 1897a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_write_main(png_voidp argument)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  _func_int_png_voidp *function;
  png_structrp png_ptr;
  png_inforp info_ptr;
  uint uVar8;
  png_byte pVar9;
  ushort uVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  int iVar18;
  png_size_t size;
  png_voidp ptr;
  uint uVar19;
  ulong uVar20;
  long lVar21;
  uint uVar22;
  undefined8 *puVar23;
  long lVar24;
  long lVar25;
  uint uVar26;
  int iVar27;
  long lVar28;
  undefined1 *puVar29;
  undefined1 uVar30;
  uint uVar31;
  png_imagep image_in;
  png_const_bytep row;
  uint uVar32;
  png_uint_32 pVar33;
  long lVar34;
  uint uVar35;
  png_color apStack_468 [256];
  png_byte local_168 [256];
  long local_68;
  
                    /* Unresolved local var: png_image_write_control * display@[???]
                       Unresolved local var: png_imagep image@[???]
                       Unresolved local var: png_uint_32 format@[???]
                       Unresolved local var: png_structrp png_ptr@[???]
                       Unresolved local var: png_inforp info_ptr@[???]
                       Unresolved local var: int colormap@[???]
                       Unresolved local var: int linear@[???]
                       Unresolved local var: int alpha@[???]
                       Unresolved local var: int write_16bit@[???] */
  lVar14 = tpidr_el0;
  local_68 = *(long *)(lVar14 + 0x28);
  image_in = *(png_imagep *)argument;
  uVar8 = image_in->format;
  png_ptr = image_in->opaque->png_ptr;
  info_ptr = image_in->opaque->info_ptr;
  bVar15 = (uVar8 & 8) == 0;
  uVar4 = (uint)bVar15 & uVar8 >> 2;
  if (uVar4 == 1) {
    bVar16 = *(int *)((long)argument + 0x20) == 0;
  }
  else {
    bVar16 = false;
  }
  png_set_benign_errors(png_ptr,0);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint channels@[???] */
  uVar26 = 1;
  if ((image_in->format & 8) == 0) {
    uVar26 = (image_in->format & 3) + 1;
  }
  uVar22 = 0;
  if (uVar26 != 0) {
    uVar22 = 0x7fffffff / uVar26;
  }
  if (uVar22 < image_in->width) {
                    /* WARNING: Subroutine does not return */
    png_error(image_in->opaque->png_ptr,"image row stride too large");
  }
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: png_uint_32 png_row_stride@[???]
                       Unresolved local var: png_uint_32 check@[???] */
  uVar26 = uVar26 * image_in->width;
  uVar22 = *(uint *)((long)argument + 0x10);
  if (*(uint *)((long)argument + 0x10) == 0) {
    *(uint *)((long)argument + 0x10) = uVar26;
    uVar22 = uVar26;
  }
  uVar35 = -uVar22;
  if (-1 < (int)uVar22) {
    uVar35 = uVar22;
  }
  if (uVar35 < uVar26) {
                    /* WARNING: Subroutine does not return */
    png_error(image_in->opaque->png_ptr,"supplied row stride too small");
  }
  uVar22 = image_in->height;
  uVar35 = 0;
  if (uVar26 != 0) {
    uVar35 = 0xffffffff / uVar26;
  }
  if (uVar35 < uVar22) {
                    /* WARNING: Subroutine does not return */
    png_error(image_in->opaque->png_ptr,"memory image too large");
  }
  if ((uVar8 >> 3 & 1) == 0) {
    iVar18 = 0x10;
    if (!bVar16) {
      iVar18 = 8;
    }
    png_set_IHDR(png_ptr,info_ptr,image_in->width,uVar22,iVar18,uVar8 & 2 | (uVar8 & 1) << 2,0,0,0);
    if (bVar16) goto LAB_003a7140;
LAB_003a76f0:
    if ((image_in->flags & 1) == 0) {
      png_set_sRGB(png_ptr,info_ptr,0);
    }
    else {
      png_set_gAMA_fixed(png_ptr,info_ptr,0xb18f);
    }
    png_write_info(png_ptr,info_ptr);
  }
  else {
    if ((*(long *)((long)argument + 0x18) == 0) ||
       (uVar26 = image_in->colormap_entries, uVar26 == 0)) {
                    /* WARNING: Subroutine does not return */
      png_error(image_in->opaque->png_ptr,"no color-map for color-mapped image");
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: png_uint_32 entries@[???] */
    if (uVar26 < 0x11) {
      if (uVar26 < 5) {
        iVar18 = 1;
        if (2 < uVar26) {
          iVar18 = 2;
        }
      }
      else {
        iVar18 = 4;
      }
    }
    else {
      iVar18 = 8;
    }
    png_set_IHDR(png_ptr,info_ptr,image_in->width,uVar22,iVar18,3,0,0,0);
                    /* Begin: inline void png_image_set_PLTE(png_image_write_control * display)
                       Unresolved local var: png_color[256] palette@[DW_OP_breg31(sp): +120]
                       Unresolved local var: png_byte[256] tRNS@[DW_OP_breg31(sp): +888]
                       Unresolved local var: png_imagep image@[???]
                       Unresolved local var: void * cmap@[???]
                       Unresolved local var: png_uint_32 format@[???]
                       Unresolved local var: int entries@[???]
                       Unresolved local var: int afirst@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int num_trans@[???]
                       Unresolved local var: int bgr@[???] */
    puVar23 = *(undefined8 **)argument;
    lVar34 = *(long *)((long)argument + 0x18);
    uVar26 = *(uint *)((long)puVar23 + 0x1c);
    uVar22 = *(uint *)((long)puVar23 + 0x14);
    if (0xff < uVar26) {
      uVar26 = 0x100;
    }
    memset(local_168,0xff,0x100);
    memset(apStack_468,0,0x300);
    if ((int)uVar26 < 1) {
      iVar18 = 0;
    }
    else {
      bVar17 = (uVar22 & 0x21) == 0x21;
      uVar35 = (uint)((uVar22 & 0x21) == 0x21);
      lVar25 = 0;
      if (!bVar17) {
        lVar25 = 3;
      }
      uVar2 = uVar22 >> 3 & 2;
      lVar5 = 1;
      if (bVar17) {
        lVar5 = 2;
      }
      uVar3 = uVar22 & 3;
      uVar12 = uVar2 | uVar35;
      uVar1 = uVar3 + 1;
      uVar7 = 0;
      if (!bVar17) {
        uVar7 = (ulong)uVar3;
      }
      lVar21 = 0;
      lVar24 = 0;
      lVar28 = 0;
      iVar18 = 0;
      puVar29 = (undefined1 *)((ulong)apStack_468 | 1);
      lVar6 = lVar34;
      if (bVar17) {
        lVar6 = lVar34 + 1;
      }
      do {
        iVar27 = (int)lVar28;
        if ((uVar22 >> 2 & 1) == 0) {
          uVar32 = uVar22 & 3;
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: png_const_bytep entry@[???] */
          if (uVar32 != 0) {
            if (uVar32 != 1) {
              if (uVar32 != 2) {
                pVar9 = *(png_byte *)(lVar34 + lVar25 + lVar24);
                if (pVar9 != 0xff) {
                  iVar18 = iVar27 + 1;
                }
                local_168[lVar28] = pVar9;
              }
              puVar29[1] = *(undefined1 *)(lVar34 + (ulong)(uVar12 ^ 2) + lVar24);
              *puVar29 = *(undefined1 *)(lVar34 + lVar5 + lVar24);
              puVar29[-1] = *(undefined1 *)(lVar34 + (ulong)uVar12 + lVar24);
              goto LAB_003a7680;
            }
            pVar9 = *(png_byte *)(lVar34 + (ulong)(uVar35 ^ 1) + lVar24);
            if (pVar9 != 0xff) {
              iVar18 = iVar27 + 1;
            }
            local_168[lVar28] = pVar9;
          }
          uVar30 = *(undefined1 *)(lVar6 + lVar24);
LAB_003a751c:
          *puVar29 = uVar30;
          puVar29[-1] = uVar30;
          puVar29[1] = uVar30;
        }
        else if ((uVar1 & 1) == 0) {
                    /* Begin: lexical_block_1_0_1 - Disjoint
                       Unresolved local var: png_uint_32 reciprocal@[???] */
          uVar10 = *(ushort *)(lVar34 + uVar7 * 2 + lVar21);
          uVar32 = (uint)uVar10 * 0xff + 0x807f;
          uVar13 = uVar32 >> 0x10 & 0xff;
          uVar19 = 0;
          uVar31 = (uint)uVar10;
          if ((uVar13 != 0) && (uVar13 != 0xff)) {
            uVar19 = 0;
            if (uVar10 != 0) {
              uVar19 = ((uVar10 >> 1) + 0x7f7f8080) / uVar31;
            }
          }
          if (uVar13 != 0xff) {
            iVar18 = iVar27 + 1;
          }
          local_168[lVar28] = (png_byte)(uVar32 >> 0x10);
          if (uVar3 < 2) {
                    /* Begin: inline png_byte png_unpremultiply(png_uint_32 component, png_uint_32
                       alpha, png_uint_32 reciprocal) */
            uVar30 = 0xff;
            if ((0x7f < uVar31) &&
               (uVar11 = *(ushort *)(lVar34 + (ulong)bVar17 * 2 + lVar21), uVar11 < uVar10)) {
              if (uVar11 == 0) {
                uVar30 = 0;
              }
              else {
                if (uVar10 < 0xff7f) {
                  uVar32 = uVar19 * uVar11 + 0x40 >> 7;
                }
                else {
                  uVar32 = (uint)uVar11 * 0xff;
                }
                uVar30 = (undefined1)
                         ((uint)png_sRGB_base[uVar32 >> 0xf] +
                          ((uVar32 & 0x7fff) * (uint)png_sRGB_delta[uVar32 >> 0xf] >> 0xc) >> 8);
              }
            }
            *puVar29 = uVar30;
            puVar29[-1] = uVar30;
            puVar29[1] = uVar30;
          }
          else {
                    /* Begin: inline png_byte png_unpremultiply(png_uint_32 component, png_uint_32
                       alpha, png_uint_32 reciprocal) */
            uVar30 = 0xff;
            if ((0x7f < uVar31) &&
               (uVar11 = *(ushort *)(lVar34 + (ulong)(uVar12 ^ 2) * 2 + lVar21), uVar11 < uVar10)) {
              if (uVar11 == 0) {
                uVar30 = 0;
              }
              else {
                if (uVar10 < 0xff7f) {
                  uVar32 = uVar19 * uVar11 + 0x40 >> 7;
                }
                else {
                  uVar32 = (uint)uVar11 * 0xff;
                }
                uVar30 = (undefined1)
                         ((uint)png_sRGB_base[uVar32 >> 0xf] +
                          ((uVar32 & 0x7fff) * (uint)png_sRGB_delta[uVar32 >> 0xf] >> 0xc) >> 8);
              }
            }
            puVar29[1] = uVar30;
                    /* Begin: inline png_byte png_unpremultiply(png_uint_32 component, png_uint_32
                       alpha, png_uint_32 reciprocal) */
            uVar30 = 0xff;
            if ((0x7f < uVar10) &&
               (uVar11 = *(ushort *)(lVar34 + lVar5 * 2 + lVar21), uVar11 < uVar10)) {
              if (uVar11 == 0) {
                uVar30 = 0;
              }
              else {
                if (uVar10 < 0xff7f) {
                  uVar32 = uVar19 * uVar11 + 0x40 >> 7;
                }
                else {
                  uVar32 = (uint)uVar11 * 0xff;
                }
                uVar30 = (undefined1)
                         ((uint)png_sRGB_base[uVar32 >> 0xf] +
                          ((uVar32 & 0x7fff) * (uint)png_sRGB_delta[uVar32 >> 0xf] >> 0xc) >> 8);
              }
            }
            *puVar29 = uVar30;
                    /* Begin: inline png_byte png_unpremultiply(png_uint_32 component, png_uint_32
                       alpha, png_uint_32 reciprocal) */
            uVar30 = 0xff;
            if ((0x7f < uVar10) &&
               (uVar11 = *(ushort *)(lVar34 + (ulong)uVar12 * 2 + lVar21), uVar11 < uVar10)) {
              if (uVar11 == 0) {
                uVar30 = 0;
              }
              else {
                if (uVar10 < 0xff7f) {
                  uVar32 = uVar19 * uVar11 + 0x40 >> 7;
                }
                else {
                  uVar32 = (uint)uVar11 * 0xff;
                }
                uVar30 = (undefined1)
                         ((uint)png_sRGB_base[uVar32 >> 0xf] +
                          ((uVar32 & 0x7fff) * (uint)png_sRGB_delta[uVar32 >> 0xf] >> 0xc) >> 8);
              }
            }
            puVar29[-1] = uVar30;
          }
        }
        else {
          if (uVar3 < 2) {
            uVar20 = (ulong)*(ushort *)(lVar34 + lVar21) * 0xff >> 0xf;
            uVar30 = (undefined1)
                     ((uint)png_sRGB_base[uVar20] +
                      (((uint)*(ushort *)(lVar34 + lVar21) * 0xff & 0x7fff) *
                       (uint)png_sRGB_delta[uVar20] >> 0xc) >> 8);
            goto LAB_003a751c;
          }
          uVar10 = *(ushort *)(lVar34 + (ulong)(uVar2 ^ 2) * 2 + lVar21);
          uVar20 = (ulong)uVar10 * 0xff >> 0xf;
          puVar29[1] = (char)((uint)png_sRGB_base[uVar20] +
                              (((uint)uVar10 * 0xff & 0x7fff) * (uint)png_sRGB_delta[uVar20] >> 0xc)
                             >> 8);
          uVar10 = *(ushort *)(lVar34 + lVar21 + 2);
          uVar20 = (ulong)uVar10 * 0xff >> 0xf;
          *puVar29 = (char)((uint)png_sRGB_base[uVar20] +
                            (((uint)uVar10 * 0xff & 0x7fff) * (uint)png_sRGB_delta[uVar20] >> 0xc)
                           >> 8);
          uVar10 = *(ushort *)(lVar34 + (ulong)uVar2 * 2 + lVar21);
          uVar20 = (ulong)uVar10 * 0xff >> 0xf;
          puVar29[-1] = (char)((uint)png_sRGB_base[uVar20] +
                               (((uint)uVar10 * 0xff & 0x7fff) * (uint)png_sRGB_delta[uVar20] >> 0xc
                               ) >> 8);
        }
LAB_003a7680:
        lVar28 = lVar28 + 1;
        lVar24 = lVar24 + (ulong)uVar1;
        lVar21 = lVar21 + (ulong)uVar1 * 2;
        puVar29 = puVar29 + 3;
      } while (lVar28 < (long)(ulong)uVar26);
    }
    png_set_PLTE(*(png_structrp *)*puVar23,(png_inforp)((undefined8 *)*puVar23)[1],apStack_468,
                 uVar26);
    if (0 < iVar18) {
      png_set_tRNS(*(png_structrp *)*puVar23,(png_inforp)((undefined8 *)*puVar23)[1],local_168,
                   iVar18,(png_const_color_16p)0x0);
    }
    *(uint *)((long)puVar23 + 0x1c) = uVar26;
    if (!bVar16) goto LAB_003a76f0;
LAB_003a7140:
    png_set_gAMA_fixed(png_ptr,info_ptr,100000);
    if ((image_in->flags & 1) == 0) {
      png_set_cHRM_fixed(png_ptr,info_ptr,0x7a26,0x8084,64000,33000,30000,60000,15000,6000);
    }
    png_write_info(png_ptr,info_ptr);
                    /* Begin: lexical_block_2
                       Unresolved local var: png_uint_16 le@[???] */
    png_set_swap(png_ptr);
  }
  uVar26 = uVar8;
  if ((uVar8 >> 4 & 1) != 0) {
    if ((uVar8 & 10) == 2) {
      png_set_bgr(png_ptr);
    }
    uVar26 = uVar8 & 0xffffffef;
  }
  if ((uVar8 >> 5 & 1) != 0) {
    if (((uVar8 >> 3 & 1) == 0) && ((uVar26 & 1) != 0)) {
      png_set_swap_alpha(png_ptr);
    }
    uVar26 = uVar26 & 0xffffffdf;
  }
  if (((uVar8 >> 3 & 1) != 0) && (image_in->colormap_entries < 0x11)) {
    png_set_packing(png_ptr);
  }
  if (0xf < uVar26) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"png_write_image: unsupported transformation");
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: ptrdiff_t row_bytes@[???]
                       Unresolved local var: png_const_bytep row@[???] */
  lVar34 = *(long *)((long)argument + 8);
  lVar25 = (long)*(int *)((long)argument + 0x10) << (ulong)uVar4;
  if (lVar25 < 0) {
    lVar34 = lVar34 - lVar25 * (ulong)(image_in->height - 1);
  }
  *(long *)((long)argument + 0x28) = lVar34;
  *(long *)((long)argument + 0x30) = lVar25;
                    /* Begin: inline void png_set_compression_level(png_structrp png_ptr, int level)
                        */
  if ((((byte)image_in->flags >> 1 & 1) != 0) &&
     (png_set_filter(png_ptr,0,0), png_ptr != (png_structrp)0x0)) {
    png_ptr->zlib_level = 3;
  }
  if ((((uVar8 ^ 0xffffffff) & 5) == 0 && bVar15) ||
     (((uVar8 >> 3 & 1) == 0 && (*(int *)((long)argument + 0x20) != 0)))) {
                    /* Begin: lexical_block_5
                       Unresolved local var: png_bytep row@[???]
                       Unresolved local var: int result@[???] */
    size = png_get_rowbytes(png_ptr,info_ptr);
    ptr = png_malloc(png_ptr,size);
    function = png_write_image_16bit;
    if (!bVar16) {
      function = png_write_image_8bit;
    }
    *(png_voidp *)((long)argument + 0x38) = ptr;
    iVar18 = png_safe_execute(image_in,function,argument);
    *(undefined8 *)((long)argument + 0x38) = 0;
    png_free(png_ptr,ptr);
    if (iVar18 == 0) {
      iVar18 = 0;
      goto LAB_003a7888;
    }
  }
  else {
                    /* Begin: lexical_block_6
                       Unresolved local var: png_uint_32 y@[???]
                       Unresolved local var: png_const_bytep row@[???]
                       Unresolved local var: ptrdiff_t row_bytes@[???] */
    pVar33 = image_in->height;
    if (pVar33 != 0) {
      row = *(png_const_bytep *)((long)argument + 0x28);
      lVar34 = *(long *)((long)argument + 0x30);
      do {
        png_write_row(png_ptr,row);
        pVar33 = pVar33 - 1;
        row = row + lVar34;
      } while (pVar33 != 0);
    }
  }
  png_write_end(png_ptr,info_ptr);
  iVar18 = 1;
LAB_003a7888:
  if (*(long *)(lVar14 + 0x28) == local_68) {
    return iVar18;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a7020` | **CALLOTHER** | `(unique, 0x10000123, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3a7024` | **INT_ADD** | `(unique, 0x100006ab, 8)` | `(unique, 0x10000123, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3a7024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3a7024` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006ab, 8)` | Type cast without changing bit representation |
| 4 | `0x3a7030` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b3, 8)` | Load value from memory address |
| 5 | `0x3a7030` | **CAST** | `(unique, 0x100006b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x3a7034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000440, 8)` | Load value from memory address |
| 7 | `0x3a7034` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a7038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x3a7038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a703c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8)` | Load value from memory address |
| 11 | `0x3a703c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 12 | `0x3a703c` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3a703c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3a7040` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise AND |
| 15 | `0x3a7040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3a7048` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x3a7048` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x40d0, 4), (unique, 0x7f00, 4)` | Bitwise AND |
| 18 | `0x3a7048` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x3a7048` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x3a704c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 21 | `0x3a7054` | **CBRANCH** | `` | `(ram, 0x3a7068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3a7058` | **INT_ADD** | `(unique, 0x100006c3, 8)` | `(unique, 0x100006bb, 8), (const, 0x20, 8)` | Integer addition |
| 23 | `0x3a7058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x3a7058` | **CAST** | `(unique, 0x100006bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x3a7058` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006c3, 8)` | Type cast without changing bit representation |
| 26 | `0x3a705c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x3a7064` | **BRANCH** | `` | `(ram, 0x3a706c, 1)` | Unconditional jump to target address |
| 28 | `0x3a7068` | **COPY** | `(unique, 0x10000396, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x3a706c` | **MULTIEQUAL** | `(unique, 0x10000392, 1)` | `(register, 0x108, 1), (unique, 0x10000396, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3a7074` | **CALL** | `` | `(ram, 0x32af10, 8), (unique, 0x48400, 8), (const, 0x0, 4)` | Direct function call |
| 31 | `0x3a7074` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3a7078` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x3a7078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a707c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x3a707c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3a7084` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 37 | `0x3a7088` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise AND |
| 38 | `0x3a7088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x3a708c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3a708c` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x3a708c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3a708c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 43 | `0x3a7094` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x3a7094` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x3a7094` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3a7094` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(const, 0x7fffffff, 4), (unique, 0x3c500, 4)` | Unsigned integer division |
| 47 | `0x3a7094` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3a709c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 49 | `0x3a709c` | **CBRANCH** | `` | `(ram, 0x3a78b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3a70a0` | **INT_ADD** | `(unique, 0x100006d3, 8)` | `(unique, 0x100006cb, 8), (const, 0x10, 8)` | Integer addition |
| 51 | `0x3a70a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x3a70a0` | **CAST** | `(unique, 0x100006cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x3a70a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006d3, 8)` | Type cast without changing bit representation |
| 54 | `0x3a70a4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 55 | `0x3a70a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x3a70a8` | **CBRANCH** | `` | `(ram, 0x3a70b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3a70a8` | **COPY** | `(unique, 0x1000069b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 58 | `0x3a70b0` | **INT_ADD** | `(unique, 0x100006e3, 8)` | `(unique, 0x100006db, 8), (const, 0x10, 8)` | Integer addition |
| 59 | `0x3a70b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 60 | `0x3a70b0` | **COPY** | `(unique, 0x1000069f, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 61 | `0x3a70b0` | **CAST** | `(unique, 0x100006db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x3a70b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006e3, 8)` | Type cast without changing bit representation |
| 63 | `0x3a70b4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100006eb, 4)` | Signed integer less-than (<) |
| 64 | `0x3a70b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000069b, 4), (unique, 0x1000069f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3a70b4` | **CAST** | `(unique, 0x100006eb, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 66 | `0x3a70b8` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 67 | `0x3a70b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3a70b8` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000663, 4), (unique, 0x10000667, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3a70b8` | **COPY** | `(unique, 0x10000663, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 70 | `0x3a70b8` | **COPY** | `(unique, 0x10000667, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 71 | `0x3a70bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x39c00, 4), (unique, 0x55e00, 4)` | Unsigned integer less-than (<) |
| 72 | `0x3a70c0` | **CBRANCH** | `` | `(ram, 0x3a78cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3a70c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x3a70c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3a70cc` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x3a70cc` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x3a70cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3a70cc` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(const, 0xffffffff, 4), (unique, 0x55e00, 4)` | Unsigned integer division |
| 79 | `0x3a70cc` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3a70d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 81 | `0x3a70d4` | **CBRANCH** | `` | `(ram, 0x3a78e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3a70d8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x3a70d8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 84 | `0x3a70d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 85 | `0x3a70d8` | **CBRANCH** | `` | `(ram, 0x3a7108, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3a70dc` | **INT_ADD** | `(unique, 0x100006f7, 8)` | `(unique, 0x100006ef, 8), (const, 0x18, 8)` | Integer addition |
| 87 | `0x3a70dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x3a70dc` | **CAST** | `(unique, 0x100006ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 89 | `0x3a70dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006f7, 8)` | Type cast without changing bit representation |
| 90 | `0x3a70e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x3a70e0` | **CBRANCH** | `` | `(ram, 0x3a78f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3a70e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x3a70e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3a70e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x3a70e8` | **CBRANCH** | `` | `(ram, 0x3a78f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3a70ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x3a70ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3a70fc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Unsigned integer less-than (<) |
| 99 | `0x3a70fc` | **CBRANCH** | `` | `(ram, 0x3a71b8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3a7100` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 101 | `0x3a7104` | **BRANCH** | `` | `(ram, 0x3a71d4, 1)` | Unconditional jump to target address |
| 102 | `0x3a7108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x3a7108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3a710c` | **BOOL_NEGATE** | `(unique, 0x10000393, 1)` | `(unique, 0x10000392, 1)` | Boolean NOT (logical negation) |
| 105 | `0x3a7118` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise AND |
| 106 | `0x3a711c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000393, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3a711c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3a711c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 109 | `0x3a711c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 110 | `0x3a7120` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x1000016f, 4)` | Bitwise OR |
| 111 | `0x3a7120` | **INT_LEFT** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000032f, 4), (const, 0x2, 4)` | Left bit shift |
| 112 | `0x3a7120` | **INT_AND** | `(unique, 0x1000032f, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 113 | `0x3a7138` | **CALL** | `` | `(ram, 0x31e1a0, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (uniq...` | Direct function call |
| 114 | `0x3a7138` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3a713c` | **CBRANCH** | `` | `(ram, 0x3a76f0, 1), (unique, 0x10000392, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3a7140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3a7150` | **CALL** | `` | `(ram, 0x323470, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (cons...` | Direct function call |
| 118 | `0x3a7150` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3a7154` | **LOAD** | `(unique, 0x1000062b, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x3a7154` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3a7158` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000031b, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x3a7158` | **CBRANCH** | `` | `(ram, 0x3a7190, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3a7158` | **INT_AND** | `(unique, 0x1000031b, 1)` | `(unique, 0x1000062b, 4), (const, 0x1, 4)` | Bitwise AND |
| 124 | `0x3a718c` | **CALL** | `` | `(ram, 0x328c10, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (cons...` | Direct function call |
| 125 | `0x3a718c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3a7190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3a7198` | **CALL** | `` | `(ram, 0x3a5c20, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)` | Direct function call |
| 128 | `0x3a7198` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3a71a0` | **CALL** | `` | `(ram, 0x31cd10, 8), (unique, 0x48400, 8)` | Direct function call |
| 130 | `0x3a71a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3a71ac` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x3a71ac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 133 | `0x3a71ac` | **INT_NOTEQUAL** | `(unique, 0x1000060d, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 134 | `0x3a71ac` | **CBRANCH** | `` | `(ram, 0x3a7750, 1), (unique, 0x1000060d, 1)` | Conditional branch based on boolean condition |
| 135 | `0x3a71ac` | **MULTIEQUAL** | `(unique, 0x10000609, 4)` | `(unique, 0x100006a3, 4), (unique, 0x100006a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3a71ac` | **MULTIEQUAL** | `(unique, 0x1000060e, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x10000620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3a71bc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 138 | `0x3a71bc` | **CBRANCH** | `` | `(ram, 0x3a71c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3a71c0` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 140 | `0x3a71c4` | **BRANCH** | `` | `(ram, 0x3a71d4, 1)` | Unconditional jump to target address |
| 141 | `0x3a71d0` | **INT_LESS** | `(unique, 0x34800, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 142 | `0x3a71d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x34800, 1)` | Conditional branch based on boolean condition |
| 143 | `0x3a71d0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 144 | `0x3a71d0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 145 | `0x3a71d4` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3a71f0` | **CALL** | `` | `(ram, 0x31e1a0, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (uniq...` | Direct function call |
| 147 | `0x3a71f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3a71f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ff, 8)` | Load value from memory address |
| 149 | `0x3a71f4` | **CAST** | `(unique, 0x100006ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 150 | `0x3a71f8` | **INT_ADD** | `(unique, 0x1000070f, 8)` | `(unique, 0x10000707, 8), (const, 0x18, 8)` | Integer addition |
| 151 | `0x3a71f8` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x3a71f8` | **CAST** | `(unique, 0x10000707, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 153 | `0x3a71f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000070f, 8)` | Type cast without changing bit representation |
| 154 | `0x3a7200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3a7204` | **INT_ADD** | `(unique, 0x1000071f, 8)` | `(unique, 0x10000717, 8), (const, 0x1c, 8)` | Integer addition |
| 156 | `0x3a7204` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x3a7204` | **CAST** | `(unique, 0x10000717, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 158 | `0x3a7204` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000071f, 8)` | Type cast without changing bit representation |
| 159 | `0x3a720c` | **INT_ADD** | `(unique, 0x1000072f, 8)` | `(unique, 0x10000727, 8), (const, 0x14, 8)` | Integer addition |
| 160 | `0x3a720c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x3a720c` | **CAST** | `(unique, 0x10000727, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 162 | `0x3a720c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000072f, 8)` | Type cast without changing bit representation |
| 163 | `0x3a7214` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 164 | `0x3a7218` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3a7218` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 166 | `0x3a7218` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3a721c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Bitwise AND |
| 168 | `0x3a7220` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 169 | `0x3a7230` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const, 0...` | Direct function call |
| 170 | `0x3a7230` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3a7234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3a7240` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 173 | `0x3a7240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3a724c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000737, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 175 | `0x3a724c` | **CBRANCH** | `` | `(ram, 0x3a769c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x3a724c` | **CAST** | `(unique, 0x10000737, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 177 | `0x3a7250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 178 | `0x3a7254` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 179 | `0x3a7258` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 180 | `0x3a7260` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 181 | `0x3a7260` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x3a7260` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x3a726c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 184 | `0x3a726c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000036b, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3a726c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000067b, 8), (unique, 0x10000683, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3a726c` | **BOOL_NEGATE** | `(unique, 0x1000036b, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 187 | `0x3a726c` | **COPY** | `(unique, 0x1000067b, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 188 | `0x3a726c` | **COPY** | `(unique, 0x10000683, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 189 | `0x3a7270` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x3a727c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Bitwise AND |
| 191 | `0x3a7280` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 192 | `0x3a7280` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x3a7280` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 194 | `0x3a7280` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x34c00, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3a7284` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (register, 0x4008, 8)` | Integer addition |
| 196 | `0x3a7288` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (unique, 0x3b500, 8)` | Integer addition |
| 197 | `0x3a7290` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 198 | `0x3a7290` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x3a7294` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x3a729c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x40e0, 4)` | Bitwise OR |
| 201 | `0x3a729c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 202 | `0x3a72a4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x34c00, 8), (const, 0x2, 8)` | Integer multiplication |
| 203 | `0x3a72a4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (unique, 0x8800, 8)` | Integer addition |
| 204 | `0x3a72a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3a72ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x3a72ac` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 207 | `0x3a72b0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 208 | `0x3a72b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000036d, 1)` | Conditional branch based on boolean condition |
| 209 | `0x3a72b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000066b, 8), (unique, 0x10000673, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3a72b0` | **BOOL_NEGATE** | `(unique, 0x1000036d, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 211 | `0x3a72b0` | **COPY** | `(unique, 0x1000066b, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 212 | `0x3a72b0` | **COPY** | `(unique, 0x10000673, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 213 | `0x3a72b4` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Bitwise exclusive OR |
| 214 | `0x3a72b8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (unique, 0x34c00, 8)` | Integer addition |
| 215 | `0x3a72c0` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4030, 8), (const, 0x2, 8)` | Integer multiplication |
| 216 | `0x3a72c0` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40d0, 8), (unique, 0xb900, 8)` | Integer addition |
| 217 | `0x3a72c4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 218 | `0x3a72c4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 219 | `0x3a72c4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40d0, 8), (unique, 0xb900, 8)` | Integer addition |
| 220 | `0x3a72c8` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Bitwise exclusive OR |
| 221 | `0x3a72c8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 222 | `0x3a72cc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 223 | `0x3a72d0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 224 | `0x3a72d4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 225 | `0x3a72d8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 226 | `0x3a72dc` | **INT_OR** | `(unique, 0x10000743, 8)` | `(unique, 0x1000073b, 8), (const, 0x1, 8)` | Bitwise OR |
| 227 | `0x3a72dc` | **CAST** | `(unique, 0x1000073b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 228 | `0x3a72dc` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10000743, 8)` | Type cast without changing bit representation |
| 229 | `0x3a72e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x3a72e0` | **INT_ADD** | `(unique, 0x34c00, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 231 | `0x3a72e0` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x1000065b, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3a72e0` | **COPY** | `(unique, 0x1000065b, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 233 | `0x3a72e4` | **INT_MULT** | `(register, 0x4028, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer multiplication |
| 234 | `0x3a72ec` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8)` | Integer multiplication |
| 235 | `0x3a72ec` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (unique, 0x8800, 8)` | Integer addition |
| 236 | `0x3a72f0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (register, 0x4008, 8)` | Integer addition |
| 237 | `0x3a72f4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 238 | `0x3a72f4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 239 | `0x3a72f4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40d0, 8), (unique, 0xb900, 8)` | Integer addition |
| 240 | `0x3a72f8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 241 | `0x3a72f8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 242 | `0x3a72f8` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40d0, 8), (unique, 0xb900, 8)` | Integer addition |
| 243 | `0x3a72fc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (register, 0x4070, 8)` | Integer addition |
| 244 | `0x3a7300` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer multiplication |
| 245 | `0x3a7300` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40d0, 8), (unique, 0xb900, 8)` | Integer addition |
| 246 | `0x3a730c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 247 | `0x3a730c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 248 | `0x3a730c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 249 | `0x3a730c` | **CBRANCH** | `` | `(ram, 0x3a7358, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 250 | `0x3a730c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3a730c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3a730c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3a730c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3a730c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3a730c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x3a730c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3a7310` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 258 | `0x3a7314` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 259 | `0x3a7314` | **CBRANCH** | `` | `(ram, 0x3a74a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 260 | `0x3a7318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 261 | `0x3a731c` | **CBRANCH** | `` | `(ram, 0x3a7494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x3a7320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 263 | `0x3a7324` | **CBRANCH** | `` | `(ram, 0x3a733c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3a732c` | **INT_ADD** | `(unique, 0x10000793, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Integer addition |
| 265 | `0x3a732c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 266 | `0x3a732c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000793, 8)` | Type cast without changing bit representation |
| 267 | `0x3a7330` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 268 | `0x3a7334` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3a7334` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 270 | `0x3a7334` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x40c0, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3a7338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 272 | `0x3a7338` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3a7338` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3a7338` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004c8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x3a733c` | **INT_ADD** | `(unique, 0x1000079b, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Integer addition |
| 276 | `0x3a733c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 277 | `0x3a733c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3a733c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3a733c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000079b, 8)` | Type cast without changing bit representation |
| 280 | `0x3a7340` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x3a7340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 282 | `0x3a7344` | **INT_ADD** | `(unique, 0x100007a3, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Integer addition |
| 283 | `0x3a7344` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 284 | `0x3a7344` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007a3, 8)` | Type cast without changing bit representation |
| 285 | `0x3a7348` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 286 | `0x3a734c` | **INT_ADD** | `(unique, 0x100007ab, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Integer addition |
| 287 | `0x3a734c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 288 | `0x3a734c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007ab, 8)` | Type cast without changing bit representation |
| 289 | `0x3a7350` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x3a7350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 291 | `0x3a7354` | **BRANCH** | `` | `(ram, 0x3a7680, 1)` | Unconditional jump to target address |
| 292 | `0x3a7358` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000031c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 293 | `0x3a7358` | **CBRANCH** | `` | `(ram, 0x3a73e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 294 | `0x3a7358` | **INT_AND** | `(unique, 0x1000031c, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 295 | `0x3a735c` | **INT_ADD** | `(unique, 0x1000076b, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | Integer addition |
| 296 | `0x3a735c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 297 | `0x3a735c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000076b, 8)` | Type cast without changing bit representation |
| 298 | `0x3a7364` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 299 | `0x3a7368` | **INT_MULT** | `(unique, 0x10000333, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Integer multiplication |
| 300 | `0x3a736c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000333, 4), (const, 0x807f, 4)` | Integer addition |
| 301 | `0x3a7370` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 302 | `0x3a7370` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 303 | `0x3a7374` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 304 | `0x3a7378` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 305 | `0x3a7378` | **CBRANCH** | `` | `(ram, 0x3a7394, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 306 | `0x3a7378` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 307 | `0x3a737c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 308 | `0x3a7380` | **CBRANCH** | `` | `(ram, 0x3a7394, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x3a738c` | **INT_ZEXT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000211, 2)` | Zero-extend integer to a larger bit-width |
| 310 | `0x3a738c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7f00, 4), (const, 0x7f7f8080, 4)` | Integer addition |
| 311 | `0x3a738c` | **INT_RIGHT** | `(unique, 0x10000211, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 312 | `0x3a7390` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x3a7390` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 314 | `0x3a7390` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 315 | `0x3a7390` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x23d00, 4), (register, 0x4070, 4)` | Unsigned integer division |
| 316 | `0x3a7394` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 317 | `0x3a7394` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x82b00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3a739c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 319 | `0x3a739c` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 320 | `0x3a739c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x40c0, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3a73a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 322 | `0x3a73a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 323 | `0x3a73a4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x1000062f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x3a73a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3a73a4` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3a73a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004e0, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x3a73a4` | **INT_RIGHT** | `(unique, 0x1000062f, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 328 | `0x3a73a8` | **CBRANCH** | `` | `(ram, 0x3a74b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 329 | `0x3a73ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 330 | `0x3a73b0` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 331 | `0x3a73b4` | **CBRANCH** | `` | `(ram, 0x3a7564, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 332 | `0x3a73bc` | **INT_ADD** | `(unique, 0x1000077b, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | Integer addition |
| 333 | `0x3a73bc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 334 | `0x3a73bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000077b, 8)` | Type cast without changing bit representation |
| 335 | `0x3a73c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than (<) |
| 336 | `0x3a73c4` | **CBRANCH** | `` | `(ram, 0x3a7564, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 337 | `0x3a73c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 338 | `0x3a73c8` | **CBRANCH** | `` | `(ram, 0x3a752c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 339 | `0x3a73d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a900, 2), (const, 0xff7f, 2)` | Unsigned integer less-than (<) |
| 340 | `0x3a73d4` | **CBRANCH** | `` | `(ram, 0x3a753c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 341 | `0x3a73d4` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 342 | `0x3a73dc` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4008, 4), (register, 0x40e0, 4)` | Integer multiplication |
| 343 | `0x3a73dc` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x40, 4)` | Integer addition |
| 344 | `0x3a73e0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 345 | `0x3a73e4` | **BRANCH** | `` | `(ram, 0x3a7544, 1)` | Unconditional jump to target address |
| 346 | `0x3a73e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 347 | `0x3a73ec` | **CBRANCH** | `` | `(ram, 0x3a74ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 348 | `0x3a73f0` | **INT_ADD** | `(unique, 0x10000753, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | Integer addition |
| 349 | `0x3a73f0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 350 | `0x3a73f0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 351 | `0x3a73f0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000753, 8)` | Type cast without changing bit representation |
| 352 | `0x3a73f4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (register, 0x4040, 8)` | Integer addition |
| 353 | `0x3a73fc` | **INT_MULT** | `(unique, 0x1000022b, 8)` | `(register, 0x4070, 8), (const, 0xff, 8)` | Integer multiplication |
| 354 | `0x3a7400` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 355 | `0x3a7404` | **INT_RIGHT** | `(register, 0x4008, 8)` | `(unique, 0x1000022b, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 356 | `0x3a7408` | **INT_MULT** | `(unique, 0x10000337, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Integer multiplication |
| 357 | `0x3a740c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003d8, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x3a740c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 359 | `0x3a740c` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x3a7410` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 361 | `0x3a7410` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x3a7410` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000398, 8), (register, 0x4008, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x3a7414` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000337, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 364 | `0x3a7418` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x40b8, 4)` | Integer multiplication |
| 365 | `0x3a7418` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 366 | `0x3a741c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 367 | `0x3a741c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (unique, 0x7f00, 4)` | Integer addition |
| 368 | `0x3a741c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 369 | `0x3a7424` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x3a7424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 371 | `0x3a7424` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000633, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 372 | `0x3a7424` | **INT_RIGHT** | `(unique, 0x10000633, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 373 | `0x3a7428` | **INT_ADD** | `(unique, 0x1000075b, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Integer addition |
| 374 | `0x3a7428` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 375 | `0x3a7428` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 376 | `0x3a7428` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000075b, 8)` | Type cast without changing bit representation |
| 377 | `0x3a7430` | **INT_MULT** | `(unique, 0x1000023f, 8)` | `(register, 0x4070, 8), (const, 0xff, 8)` | Integer multiplication |
| 378 | `0x3a7434` | **INT_RIGHT** | `(register, 0x4008, 8)` | `(unique, 0x1000023f, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 379 | `0x3a7438` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003e0, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x3a7438` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 381 | `0x3a7438` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x3a743c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 383 | `0x3a7440` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 384 | `0x3a7440` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x3a7440` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003a0, 8), (register, 0x4008, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x3a7444` | **INT_MULT** | `(unique, 0x1000033b, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Integer multiplication |
| 387 | `0x3a7448` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000033b, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 388 | `0x3a744c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x40e0, 4)` | Integer multiplication |
| 389 | `0x3a744c` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 390 | `0x3a7450` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 391 | `0x3a7450` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (unique, 0x7f00, 4)` | Integer addition |
| 392 | `0x3a7450` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 393 | `0x3a7458` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 394 | `0x3a7458` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000637, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x3a7458` | **INT_RIGHT** | `(unique, 0x10000637, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 396 | `0x3a745c` | **INT_ADD** | `(unique, 0x10000763, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | Integer addition |
| 397 | `0x3a745c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 398 | `0x3a745c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 399 | `0x3a745c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000763, 8)` | Type cast without changing bit representation |
| 400 | `0x3a7464` | **INT_MULT** | `(unique, 0x10000253, 8)` | `(register, 0x4070, 8), (const, 0xff, 8)` | Integer multiplication |
| 401 | `0x3a7468` | **INT_RIGHT** | `(register, 0x4008, 8)` | `(unique, 0x10000253, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 402 | `0x3a746c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 403 | `0x3a746c` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x3a746c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003a8, 8), (register, 0x4008, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x3a7470` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003e8, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x3a7470` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 407 | `0x3a7470` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x3a7474` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 409 | `0x3a7478` | **INT_MULT** | `(unique, 0x1000033f, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Integer multiplication |
| 410 | `0x3a747c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000033f, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 411 | `0x3a7480` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4008, 4)` | Integer multiplication |
| 412 | `0x3a7480` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 413 | `0x3a7484` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 414 | `0x3a7484` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (unique, 0x7f00, 4)` | Integer addition |
| 415 | `0x3a7484` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 416 | `0x3a748c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x3a748c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 418 | `0x3a748c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x1000063b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 419 | `0x3a748c` | **INT_RIGHT** | `(unique, 0x1000063b, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 420 | `0x3a7490` | **BRANCH** | `` | `(ram, 0x3a7680, 1)` | Unconditional jump to target address |
| 421 | `0x3a7498` | **INT_ADD** | `(unique, 0x100007b3, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Integer addition |
| 422 | `0x3a7498` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 423 | `0x3a7498` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007b3, 8)` | Type cast without changing bit representation |
| 424 | `0x3a749c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 425 | `0x3a74a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 426 | `0x3a74a0` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 427 | `0x3a74a0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x40c0, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3a74a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 429 | `0x3a74a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x3a74a4` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x3a74a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000510, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x3a74a8` | **INT_ADD** | `(unique, 0x100007bb, 8)` | `(unique, 0x34c00, 8), (register, 0x4048, 8)` | Integer addition |
| 433 | `0x3a74a8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 434 | `0x3a74a8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3a74a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x3a74a8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007bb, 8)` | Type cast without changing bit representation |
| 437 | `0x3a74ac` | **BRANCH** | `` | `(ram, 0x3a751c, 1)` | Unconditional jump to target address |
| 438 | `0x3a74b0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 439 | `0x3a74b4` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 440 | `0x3a74b8` | **CBRANCH** | `` | `(ram, 0x3a75d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 441 | `0x3a74c0` | **INT_ADD** | `(unique, 0x10000773, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | Integer addition |
| 442 | `0x3a74c0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 443 | `0x3a74c0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000773, 8)` | Type cast without changing bit representation |
| 444 | `0x3a74c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than (<) |
| 445 | `0x3a74c8` | **CBRANCH** | `` | `(ram, 0x3a75d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 446 | `0x3a74cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 447 | `0x3a74cc` | **CBRANCH** | `` | `(ram, 0x3a7534, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 448 | `0x3a74d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a900, 2), (const, 0xff7f, 2)` | Unsigned integer less-than (<) |
| 449 | `0x3a74d8` | **CBRANCH** | `` | `(ram, 0x3a75ac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 450 | `0x3a74d8` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 451 | `0x3a74e0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4008, 4), (register, 0x40e0, 4)` | Integer multiplication |
| 452 | `0x3a74e0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x40, 4)` | Integer addition |
| 453 | `0x3a74e4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 454 | `0x3a74e8` | **BRANCH** | `` | `(ram, 0x3a75b4, 1)` | Unconditional jump to target address |
| 455 | `0x3a74ec` | **INT_ADD** | `(unique, 0x1000074b, 8)` | `(register, 0x40d0, 8), (register, 0x4040, 8)` | Integer addition |
| 456 | `0x3a74ec` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 457 | `0x3a74ec` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 458 | `0x3a74ec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000074b, 8)` | Type cast without changing bit representation |
| 459 | `0x3a74f4` | **INT_MULT** | `(unique, 0x1000027f, 8)` | `(register, 0x4070, 8), (const, 0xff, 8)` | Integer multiplication |
| 460 | `0x3a74f8` | **INT_RIGHT** | `(register, 0x4008, 8)` | `(unique, 0x1000027f, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 461 | `0x3a74fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003f0, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x3a74fc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 463 | `0x3a74fc` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x3a7500` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 465 | `0x3a7504` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 466 | `0x3a7504` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x3a7504` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003b0, 8), (register, 0x4008, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x3a7508` | **INT_MULT** | `(unique, 0x10000343, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Integer multiplication |
| 469 | `0x3a750c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000343, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 470 | `0x3a7510` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x40e0, 4)` | Integer multiplication |
| 471 | `0x3a7510` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 472 | `0x3a7514` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 473 | `0x3a7514` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (unique, 0x7f00, 4)` | Integer addition |
| 474 | `0x3a7514` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 475 | `0x3a7518` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x1000063f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 476 | `0x3a7518` | **INT_RIGHT** | `(unique, 0x1000063f, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 477 | `0x3a751c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4070, 1)` | Store value to memory address |
| 478 | `0x3a751c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x3a751c` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(unique, 0x4a300, 1), (unique, 0x50c00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x3a751c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3a7520` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x3a7520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4070, 1)` | Store value to memory address |
| 483 | `0x3a7524` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x3a7524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4070, 1)` | Store value to memory address |
| 485 | `0x3a7528` | **BRANCH** | `` | `(ram, 0x3a7680, 1)` | Unconditional jump to target address |
| 486 | `0x3a752c` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 487 | `0x3a7530` | **BRANCH** | `` | `(ram, 0x3a7564, 1)` | Unconditional jump to target address |
| 488 | `0x3a7534` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 489 | `0x3a7538` | **BRANCH** | `` | `(ram, 0x3a75d4, 1)` | Unconditional jump to target address |
| 490 | `0x3a7540` | **INT_MULT** | `(unique, 0x10000347, 4)` | `(register, 0x40e0, 4), (const, 0xff, 4)` | Integer multiplication |
| 491 | `0x3a7544` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40b8, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 492 | `0x3a7544` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x50c00, 4), (unique, 0x10000347, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x3a7548` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 494 | `0x3a7548` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003f8, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x3a7548` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 496 | `0x3a7548` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x3a754c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 498 | `0x3a754c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 499 | `0x3a754c` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x3a754c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003b8, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x3a7550` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 502 | `0x3a7554` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4018, 4)` | Integer multiplication |
| 503 | `0x3a7554` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 504 | `0x3a7558` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 505 | `0x3a7558` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40e0, 4), (unique, 0x7f00, 4)` | Integer addition |
| 506 | `0x3a7558` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 507 | `0x3a755c` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x10000643, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 508 | `0x3a755c` | **INT_RIGHT** | `(unique, 0x10000643, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 509 | `0x3a7564` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x3a7564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40b8, 1)` | Store value to memory address |
| 511 | `0x3a7564` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1), (unique, 0x50c00, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x3a7568` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than (<) |
| 513 | `0x3a756c` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 514 | `0x3a7570` | **CBRANCH** | `` | `(ram, 0x3a760c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 515 | `0x3a7578` | **INT_ADD** | `(unique, 0x10000783, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | Integer addition |
| 516 | `0x3a7578` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 517 | `0x3a7578` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000783, 8)` | Type cast without changing bit representation |
| 518 | `0x3a757c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than (<) |
| 519 | `0x3a7580` | **CBRANCH** | `` | `(ram, 0x3a760c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 520 | `0x3a7584` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 521 | `0x3a7584` | **CBRANCH** | `` | `(ram, 0x3a75a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 522 | `0x3a7590` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a900, 2), (const, 0xff7f, 2)` | Unsigned integer less-than (<) |
| 523 | `0x3a7590` | **CBRANCH** | `` | `(ram, 0x3a75e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 524 | `0x3a7590` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 525 | `0x3a7598` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4008, 4), (register, 0x40e0, 4)` | Integer multiplication |
| 526 | `0x3a7598` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x40, 4)` | Integer addition |
| 527 | `0x3a759c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 528 | `0x3a75a0` | **BRANCH** | `` | `(ram, 0x3a75ec, 1)` | Unconditional jump to target address |
| 529 | `0x3a75a4` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 530 | `0x3a75a8` | **BRANCH** | `` | `(ram, 0x3a760c, 1)` | Unconditional jump to target address |
| 531 | `0x3a75b0` | **INT_MULT** | `(unique, 0x1000034b, 4)` | `(register, 0x40e0, 4), (const, 0xff, 4)` | Integer multiplication |
| 532 | `0x3a75b4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4070, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 533 | `0x3a75b4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x50c00, 4), (unique, 0x1000034b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x3a75b8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 535 | `0x3a75b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000400, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x3a75b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 537 | `0x3a75b8` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x3a75bc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 539 | `0x3a75bc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 540 | `0x3a75bc` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x3a75bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003c0, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x3a75c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 543 | `0x3a75c4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4018, 4)` | Integer multiplication |
| 544 | `0x3a75c4` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 545 | `0x3a75c8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 546 | `0x3a75c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (unique, 0x7f00, 4)` | Integer addition |
| 547 | `0x3a75c8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 548 | `0x3a75cc` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x10000647, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 549 | `0x3a75cc` | **INT_RIGHT** | `(unique, 0x10000647, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 550 | `0x3a75d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x40b8, 1)` | Store value to memory address |
| 551 | `0x3a75d4` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1), (unique, 0x50c00, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x3a75d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x3a75d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b8, 1)` | Store value to memory address |
| 554 | `0x3a75dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x3a75dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40b8, 1)` | Store value to memory address |
| 556 | `0x3a75e0` | **BRANCH** | `` | `(ram, 0x3a7680, 1)` | Unconditional jump to target address |
| 557 | `0x3a75e8` | **INT_MULT** | `(unique, 0x1000034f, 4)` | `(register, 0x40e0, 4), (const, 0xff, 4)` | Integer multiplication |
| 558 | `0x3a75ec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40b8, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 559 | `0x3a75ec` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x50c00, 4), (unique, 0x1000034f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x3a75f0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 561 | `0x3a75f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000408, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x3a75f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 563 | `0x3a75f0` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x3a75f4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 565 | `0x3a75f4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 566 | `0x3a75f4` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x3a75f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003c8, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x3a75f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 569 | `0x3a75fc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x40e0, 4)` | Integer multiplication |
| 570 | `0x3a75fc` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 571 | `0x3a7600` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 572 | `0x3a7600` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (unique, 0x7f00, 4)` | Integer addition |
| 573 | `0x3a7600` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 574 | `0x3a7604` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x1000064b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 575 | `0x3a7604` | **INT_RIGHT** | `(unique, 0x1000064b, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 576 | `0x3a760c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x40b8, 1)` | Store value to memory address |
| 577 | `0x3a760c` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1), (unique, 0x50c00, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x3a7610` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than (<) |
| 579 | `0x3a7614` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 580 | `0x3a7618` | **CBRANCH** | `` | `(ram, 0x3a767c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 581 | `0x3a7620` | **INT_ADD** | `(unique, 0x1000078b, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | Integer addition |
| 582 | `0x3a7620` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 583 | `0x3a7620` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000078b, 8)` | Type cast without changing bit representation |
| 584 | `0x3a7624` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than (<) |
| 585 | `0x3a7628` | **CBRANCH** | `` | `(ram, 0x3a767c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 586 | `0x3a762c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 587 | `0x3a762c` | **CBRANCH** | `` | `(ram, 0x3a764c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 588 | `0x3a7638` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a900, 2), (const, 0xff7f, 2)` | Unsigned integer less-than (<) |
| 589 | `0x3a7638` | **CBRANCH** | `` | `(ram, 0x3a7654, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 590 | `0x3a7638` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 591 | `0x3a7640` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4008, 4), (register, 0x40e0, 4)` | Integer multiplication |
| 592 | `0x3a7640` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x40, 4)` | Integer addition |
| 593 | `0x3a7644` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 594 | `0x3a7648` | **BRANCH** | `` | `(ram, 0x3a765c, 1)` | Unconditional jump to target address |
| 595 | `0x3a764c` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 596 | `0x3a7650` | **BRANCH** | `` | `(ram, 0x3a767c, 1)` | Unconditional jump to target address |
| 597 | `0x3a7658` | **INT_MULT** | `(unique, 0x10000353, 4)` | `(register, 0x40e0, 4), (const, 0xff, 4)` | Integer multiplication |
| 598 | `0x3a765c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4070, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 599 | `0x3a765c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x50c00, 4), (unique, 0x10000353, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x3a7660` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 601 | `0x3a7660` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000410, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x3a7660` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 603 | `0x3a7660` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x3a7664` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 605 | `0x3a7664` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 606 | `0x3a7664` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x3a7664` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003d0, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x3a7668` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 609 | `0x3a766c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4018, 4)` | Integer multiplication |
| 610 | `0x3a766c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 611 | `0x3a7670` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 612 | `0x3a7670` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (unique, 0x7f00, 4)` | Integer addition |
| 613 | `0x3a7670` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 614 | `0x3a7674` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x1000064f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 615 | `0x3a7674` | **INT_RIGHT** | `(unique, 0x1000064f, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 616 | `0x3a767c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x3a767c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b8, 1)` | Store value to memory address |
| 618 | `0x3a767c` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1), (unique, 0x50c00, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3a7680` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 620 | `0x3a7680` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x3c500, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x3a7680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x3a7684` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer addition |
| 623 | `0x3a7688` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4028, 8)` | Integer addition |
| 624 | `0x3a7690` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x3a7694` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100007c3, 8)` | Signed integer less-than (<) |
| 626 | `0x3a7694` | **CBRANCH** | `` | `(ram, 0x3a730c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 627 | `0x3a7694` | **CAST** | `(unique, 0x100007c3, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 628 | `0x3a76a0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 629 | `0x3a76a4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x3a76a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x3a76ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x3a76b0` | **LOAD** | `(unique, 0x100007cb, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 633 | `0x3a76b0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100007cb, 8)` | Type cast without changing bit representation |
| 634 | `0x3a76b8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100007d3, 8)` | Load value from memory address |
| 635 | `0x3a76b8` | **LOAD** | `(unique, 0x100007db, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 636 | `0x3a76b8` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x3a76b8` | **CAST** | `(unique, 0x100007d3, 8)` | `(unique, 0x100007cb, 8)` | Type cast without changing bit representation |
| 638 | `0x3a76b8` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x100007db, 8)` | Type cast without changing bit representation |
| 639 | `0x3a76bc` | **CALL** | `` | `(ram, 0x330e30, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (uniq...` | Direct function call |
| 640 | `0x3a76bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x3a76c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 642 | `0x3a76c4` | **CBRANCH** | `` | `(ram, 0x3a76e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 643 | `0x3a76c8` | **LOAD** | `(unique, 0x100007e3, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 644 | `0x3a76c8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100007e3, 8)` | Type cast without changing bit representation |
| 645 | `0x3a76cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x3a76d8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100007eb, 8)` | Load value from memory address |
| 647 | `0x3a76d8` | **LOAD** | `(unique, 0x100007f3, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 648 | `0x3a76d8` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x3a76d8` | **CAST** | `(unique, 0x100007eb, 8)` | `(unique, 0x100007e3, 8)` | Type cast without changing bit representation |
| 650 | `0x3a76d8` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x100007f3, 8)` | Type cast without changing bit representation |
| 651 | `0x3a76dc` | **CALL** | `` | `(ram, 0x324660, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (uniq...` | Direct function call |
| 652 | `0x3a76dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x3a76e0` | **INT_ADD** | `(unique, 0x10000803, 8)` | `(unique, 0x100007fb, 8), (const, 0x1c, 8)` | Integer addition |
| 654 | `0x3a76e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 655 | `0x3a76e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x3a76e0` | **CAST** | `(unique, 0x100007fb, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 657 | `0x3a76e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000803, 8)` | Type cast without changing bit representation |
| 658 | `0x3a76ec` | **CBRANCH** | `` | `(ram, 0x3a7140, 1), (unique, 0x10000629, 1)` | Conditional branch based on boolean condition |
| 659 | `0x3a76ec` | **BOOL_NEGATE** | `(unique, 0x10000629, 1)` | `(unique, 0x10000392, 1)` | Boolean NOT (logical negation) |
| 660 | `0x3a76f0` | **LOAD** | `(unique, 0x10000653, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 661 | `0x3a76f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x3a76f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x3a76f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000320, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 664 | `0x3a76f4` | **CBRANCH** | `` | `(ram, 0x3a770c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 665 | `0x3a76f4` | **INT_AND** | `(unique, 0x10000320, 1)` | `(unique, 0x10000653, 4), (const, 0x1, 4)` | Bitwise AND |
| 666 | `0x3a7704` | **CALL** | `` | `(ram, 0x32e1c0, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (cons...` | Direct function call |
| 667 | `0x3a7704` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x3a7708` | **BRANCH** | `` | `(ram, 0x3a771c, 1)` | Unconditional jump to target address |
| 669 | `0x3a7718` | **CALL** | `` | `(ram, 0x323470, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (cons...` | Direct function call |
| 670 | `0x3a7718` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x3a771c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x3a7724` | **CALL** | `` | `(ram, 0x3a5c20, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)` | Direct function call |
| 673 | `0x3a7724` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x3a772c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 675 | `0x3a772c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 676 | `0x3a772c` | **INT_NOTEQUAL** | `(unique, 0x1000061f, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 677 | `0x3a772c` | **CBRANCH** | `` | `(ram, 0x3a71ac, 1), (unique, 0x1000061f, 1)` | Conditional branch based on boolean condition |
| 678 | `0x3a772c` | **MULTIEQUAL** | `(unique, 0x10000620, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x3a772c` | **COPY** | `(unique, 0x100006a7, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 680 | `0x3a7734` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Bitwise AND |
| 681 | `0x3a7738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 682 | `0x3a773c` | **CBRANCH** | `` | `(ram, 0x3a7748, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 683 | `0x3a7744` | **CALL** | `` | `(ram, 0x321c60, 8), (unique, 0x48400, 8)` | Direct function call |
| 684 | `0x3a7744` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000620, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x3a7748` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 686 | `0x3a7748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000620, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x3a774c` | **COPY** | `(unique, 0x100006a3, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 688 | `0x3a7750` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 689 | `0x3a7750` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 690 | `0x3a7750` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 691 | `0x3a7750` | **CBRANCH** | `` | `(ram, 0x3a7760, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 692 | `0x3a7754` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000035b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 693 | `0x3a7754` | **CBRANCH** | `` | `(ram, 0x3a7760, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 694 | `0x3a7754` | **INT_AND** | `(unique, 0x1000035b, 4)` | `(unique, 0x10000609, 4), (const, 0x1, 4)` | Bitwise AND |
| 695 | `0x3a775c` | **CALL** | `` | `(ram, 0x31eba0, 8), (unique, 0x48400, 8)` | Direct function call |
| 696 | `0x3a775c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000060e, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x3a7760` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000609, 4), (const, 0xffffffdf, 4)` | Bitwise AND |
| 698 | `0x3a7760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000060e, 8), (unique, 0x1000060e, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x3a7764` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 700 | `0x3a7764` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 701 | `0x3a7764` | **INT_NOTEQUAL** | `(unique, 0x100005bc, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 702 | `0x3a7764` | **CBRANCH** | `` | `(ram, 0x3a777c, 1), (unique, 0x100005bc, 1)` | Conditional branch based on boolean condition |
| 703 | `0x3a7764` | **MULTIEQUAL** | `(unique, 0x100005b8, 4)` | `(unique, 0x24300, 4), (unique, 0x10000609, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x3a7764` | **MULTIEQUAL** | `(unique, 0x100005bd, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x1000060e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x3a7768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 706 | `0x3a7768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x3a7770` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Unsigned integer less-than (<) |
| 708 | `0x3a7770` | **CBRANCH** | `` | `(ram, 0x3a777c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 709 | `0x3a7778` | **CALL** | `` | `(ram, 0x3224c0, 8), (unique, 0x48400, 8)` | Direct function call |
| 710 | `0x3a7778` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100005bd, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x3a777c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 4), (unique, 0x100005b8, 4)` | Unsigned integer less-than (<) |
| 712 | `0x3a777c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100005bd, 8), (unique, 0x100005bd, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x3a7780` | **CBRANCH** | `` | `(ram, 0x3a7908, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 714 | `0x3a7784` | **INT_ADD** | `(unique, 0x10000813, 8)` | `(unique, 0x1000080b, 8), (const, 0x10, 8)` | Integer addition |
| 715 | `0x3a7784` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 716 | `0x3a7784` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 717 | `0x3a7784` | **CAST** | `(unique, 0x1000080b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 718 | `0x3a7784` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000813, 8)` | Type cast without changing bit representation |
| 719 | `0x3a778c` | **INT_ADD** | `(unique, 0x10000823, 8)` | `(unique, 0x1000081b, 8), (const, 0x8, 8)` | Integer addition |
| 720 | `0x3a778c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 721 | `0x3a778c` | **CAST** | `(unique, 0x1000081b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 722 | `0x3a778c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000823, 8)` | Type cast without changing bit representation |
| 723 | `0x3a7790` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Left bit shift |
| 724 | `0x3a7794` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 725 | `0x3a7794` | **CBRANCH** | `` | `(ram, 0x3a77a8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 726 | `0x3a7798` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 727 | `0x3a7798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x3a779c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 729 | `0x3a779c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 730 | `0x3a77a0` | **INT_MULT** | `(unique, 0x51b00, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer multiplication |
| 731 | `0x3a77a4` | **INT_SUB** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x51b00, 8)` | Integer subtraction |
| 732 | `0x3a77a8` | **INT_ADD** | `(unique, 0x10000833, 8)` | `(unique, 0x1000082b, 8), (const, 0x28, 8)` | Integer addition |
| 733 | `0x3a77a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 734 | `0x3a77a8` | **INT_ADD** | `(unique, 0x10000843, 8)` | `(unique, 0x1000083b, 8), (const, 0x30, 8)` | Integer addition |
| 735 | `0x3a77a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8)` | Store value to memory address |
| 736 | `0x3a77a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x3a77a8` | **CAST** | `(unique, 0x1000082b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 738 | `0x3a77a8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000833, 8)` | Type cast without changing bit representation |
| 739 | `0x3a77a8` | **CAST** | `(unique, 0x1000083b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 740 | `0x3a77a8` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000843, 8)` | Type cast without changing bit representation |
| 741 | `0x3a77ac` | **LOAD** | `(unique, 0x10000657, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 742 | `0x3a77ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x3a77ac` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000657, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 744 | `0x3a77b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000032a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 745 | `0x3a77b0` | **CBRANCH** | `` | `(ram, 0x3a77d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 746 | `0x3a77b0` | **INT_RIGHT** | `(unique, 0x10000329, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 747 | `0x3a77b0` | **INT_AND** | `(unique, 0x1000032a, 1)` | `(unique, 0x10000329, 1), (const, 0x1, 1)` | Bitwise AND |
| 748 | `0x3a77c0` | **CALL** | `` | `(ram, 0x3a6768, 8), (unique, 0x48400, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 749 | `0x3a77c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x3a77c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 751 | `0x3a77c4` | **CBRANCH** | `` | `(ram, 0x3a77d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 752 | `0x3a77cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 753 | `0x3a77cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x1f4, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x3a77d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x3a77d4` | **INT_XOR** | `(unique, 0x2c400, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 756 | `0x3a77d4` | **INT_AND** | `(unique, 0x2c600, 4)` | `(unique, 0x2c400, 4), (const, 0x5, 4)` | Bitwise AND |
| 757 | `0x3a77d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 758 | `0x3a77dc` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 759 | `0x3a77e0` | **CBRANCH** | `` | `(ram, 0x3a77f0, 1), (unique, 0x24900, 1)` | Conditional branch based on boolean condition |
| 760 | `0x3a77e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 761 | `0x3a77e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 762 | `0x3a77e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 763 | `0x3a77e4` | **CBRANCH** | `` | `(ram, 0x3a7854, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 764 | `0x3a77e8` | **INT_ADD** | `(unique, 0x10000853, 8)` | `(unique, 0x1000084b, 8), (const, 0x20, 8)` | Integer addition |
| 765 | `0x3a77e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 766 | `0x3a77e8` | **CAST** | `(unique, 0x1000084b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 767 | `0x3a77e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000853, 8)` | Type cast without changing bit representation |
| 768 | `0x3a77ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 769 | `0x3a77ec` | **CBRANCH** | `` | `(ram, 0x3a7854, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 770 | `0x3a77f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb50, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)` | Direct function call |
| 771 | `0x3a77f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x3a7804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (unique, 0x48400, 8), (register, 0x4000, 8)` | Direct function call |
| 773 | `0x3a7804` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x3a7810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3a7c38, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x3a7814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3a7ac4, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x3a7818` | **BOOL_NEGATE** | `(unique, 0x10000395, 1)` | `(unique, 0x10000392, 1)` | Boolean NOT (logical negation) |
| 777 | `0x3a7820` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000395, 1)` | Conditional branch based on boolean condition |
| 778 | `0x3a7820` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000068b, 8), (unique, 0x10000693, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x3a7820` | **COPY** | `(unique, 0x1000068b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 780 | `0x3a7820` | **COPY** | `(unique, 0x10000693, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 781 | `0x3a782c` | **INT_ADD** | `(unique, 0x10000863, 8)` | `(unique, 0x1000085b, 8), (const, 0x38, 8)` | Integer addition |
| 782 | `0x3a782c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 783 | `0x3a782c` | **CAST** | `(unique, 0x1000085b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 784 | `0x3a782c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000863, 8)` | Type cast without changing bit representation |
| 785 | `0x3a7830` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32db70, 8), (register, 0x40b0, 8), (unique, 0x3b500, 8), (reg...` | Direct function call |
| 786 | `0x3a7830` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x3a7840` | **INT_ADD** | `(unique, 0x10000873, 8)` | `(unique, 0x1000086b, 8), (const, 0x38, 8)` | Integer addition |
| 788 | `0x3a7840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 789 | `0x3a7840` | **CAST** | `(unique, 0x1000086b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 790 | `0x3a7840` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000873, 8)` | Type cast without changing bit representation |
| 791 | `0x3a7844` | **CALL** | `` | `(ram, 0x32cd20, 8), (unique, 0x48400, 8), (register, 0x4000, 8)` | Direct function call |
| 792 | `0x3a7844` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x3a7848` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 794 | `0x3a7848` | **CBRANCH** | `` | `(ram, 0x3a7878, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 795 | `0x3a784c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 796 | `0x3a7850` | **BRANCH** | `` | `(ram, 0x3a7888, 1)` | Unconditional jump to target address |
| 797 | `0x3a7854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 798 | `0x3a7854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x3a7858` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 800 | `0x3a7858` | **CBRANCH** | `` | `(ram, 0x3a7878, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 801 | `0x3a785c` | **INT_ADD** | `(unique, 0x10000883, 8)` | `(unique, 0x1000087b, 8), (const, 0x28, 8)` | Integer addition |
| 802 | `0x3a785c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 803 | `0x3a785c` | **INT_ADD** | `(unique, 0x10000893, 8)` | `(unique, 0x1000088b, 8), (const, 0x30, 8)` | Integer addition |
| 804 | `0x3a785c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 805 | `0x3a785c` | **CAST** | `(unique, 0x1000087b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 806 | `0x3a785c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000883, 8)` | Type cast without changing bit representation |
| 807 | `0x3a785c` | **CAST** | `(unique, 0x1000088b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 808 | `0x3a785c` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000893, 8)` | Type cast without changing bit representation |
| 809 | `0x3a7860` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x48400, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x3a7860` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x3a7860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x3a7868` | **CALL** | `` | `(ram, 0x3a6278, 8), (unique, 0x48400, 8), (register, 0x40b0, 8)` | Direct function call |
| 813 | `0x3a7868` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x3a786c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 815 | `0x3a7870` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x48700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x3a7874` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 817 | `0x3a7874` | **CBRANCH** | `` | `(ram, 0x3a7860, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 818 | `0x3a7878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x3a7880` | **CALL** | `` | `(ram, 0x3a5f20, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)` | Direct function call |
| 820 | `0x3a7880` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x3a7884` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 822 | `0x3a7888` | **INT_ADD** | `(unique, 0x1000089b, 8)` | `(unique, 0x10000123, 8), (const, 0x28, 8)` | Integer addition |
| 823 | `0x3a7888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 824 | `0x3a7888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x3a7888` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x3a7888` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000089b, 8)` | Type cast without changing bit representation |
| 827 | `0x3a7890` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 828 | `0x3a7894` | **CBRANCH** | `` | `(ram, 0x3a7918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 829 | `0x3a78b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 830 | `0x3a78b4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 831 | `0x3a78b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000598, 8)` | Load value from memory address |
| 832 | `0x3a78b8` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x3a78c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005dc, 8)` | Load value from memory address |
| 834 | `0x3a78c4` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x3a78c8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000428, 8)` | Direct function call |
| 836 | `0x3a78c8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 837 | `0x3a78c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x3a78c8` | **COPY** | `(unique, 0x10000428, 8)` | `(const, 0x8182a7, 8)` | Direct copy/assignment of a value |
| 839 | `0x3a78cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a0, 8)` | Load value from memory address |
| 840 | `0x3a78cc` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x3a78d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e4, 8)` | Load value from memory address |
| 842 | `0x3a78d8` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x3a78dc` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000420, 8)` | Direct function call |
| 844 | `0x3a78dc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 845 | `0x3a78dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x3a78dc` | **COPY** | `(unique, 0x10000420, 8)` | `(const, 0x818289, 8)` | Direct copy/assignment of a value |
| 847 | `0x3a78e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8)` | Load value from memory address |
| 848 | `0x3a78e0` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x3a78ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ec, 8)` | Load value from memory address |
| 850 | `0x3a78ec` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x3a78f0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000418, 8)` | Direct function call |
| 852 | `0x3a78f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 853 | `0x3a78f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x3a78f0` | **COPY** | `(unique, 0x10000418, 8)` | `(const, 0x818272, 8)` | Direct copy/assignment of a value |
| 855 | `0x3a78f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8)` | Load value from memory address |
| 856 | `0x3a78f4` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x3a7900` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8)` | Load value from memory address |
| 858 | `0x3a7900` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x3a7904` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000430, 8)` | Direct function call |
| 860 | `0x3a7904` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 861 | `0x3a7904` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x3a7904` | **COPY** | `(unique, 0x10000430, 8)` | `(const, 0x8182c2, 8)` | Direct copy/assignment of a value |
| 863 | `0x3a7914` | **CALL** | `` | `(ram, 0x32b3a0, 8), (unique, 0x48400, 8), (unique, 0x10000438, 8)` | Direct function call |
| 864 | `0x3a7914` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 865 | `0x3a7914` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x3a7914` | **COPY** | `(unique, 0x10000438, 8)` | `(const, 0x8182e6, 8)` | Direct copy/assignment of a value |
| 867 | `0x3a7918` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 868 | `0x3a7918` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 869 | `0x3a7918` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x24300, 4) | ? | — | 375 | 455 | 80 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 398 | 1715 | 1317 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 425 | 5884 | 5459 |
| lVar6 | (unique, 0x34c00, 8) | ? | — | 1188 | 2910 | 1722 |
| lVar6 | (unique, 0x34c00, 8) | ? | — | 476 | 2910 | 2434 |
| lVar6 | (unique, 0x1000065b, 8) | ? | — | 2910 | 7699 | 4789 |
| uVar7 | (unique, 0x3b500, 8) | ? | — | 481 | 3004 | 2523 |
| uVar7 | (unique, 0x1000066b, 8) | ? | — | 3004 | 7702 | 4698 |
| uVar7 | (unique, 0x10000673, 8) | ? | — | 3004 | 7703 | 4699 |
| uVar4 | (unique, 0x24900, 4) | ? | — | 73 | 80 | 7 |
| lVar5 | (unique, 0x34c00, 8) | ? | — | 407 | 2912 | 2505 |
| lVar5 | (unique, 0x34c00, 8) | ? | — | 377 | 2912 | 2535 |
| lVar5 | (unique, 0x34c00, 8) | ? | — | 380 | 2912 | 2532 |
| info_ptr | (unique, 0x48700, 8) | ? | — | 61 | 1998 | 1937 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 56 | 7711 | 7655 |
| function | (unique, 0x3b500, 8) | ? | — | 973 | 3009 | 2036 |
| function | (unique, 0x1000068b, 8) | ? | — | 3009 | 7706 | 4697 |
| function | (unique, 0x10000693, 8) | ? | — | 3009 | 7707 | 4698 |
| png_ptr | (unique, 0x48400, 8) | ? | — | 59 | 7631 | 7572 |
| uVar11 | (unique, 0x4a900, 2) | ? | — | 1626 | 5775 | 4149 |
| uVar11 | (unique, 0x4a900, 2) | ? | — | 1320 | 5735 | 4415 |
| uVar11 | (unique, 0x4a900, 2) | ? | — | 1415 | 5803 | 4388 |
| uVar11 | (unique, 0x4a900, 2) | ? | — | 1510 | 5826 | 4316 |
| uVar12 | (unique, 0x5a100, 4) | ? | — | 403 | 496 | 93 |
| pVar9 | (unique, 0x4a300, 1) | ? | — | 583 | 604 | 21 |
| pVar9 | (unique, 0x4a300, 1) | ? | — | 1163 | 1184 | 21 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 1776 | 5086 | 3310 |
| uVar10 | (unique, 0x4a900, 2) | ? | — | 1730 | 5079 | 3349 |
| uVar10 | (unique, 0x4a900, 2) | ? | — | 1818 | 5093 | 3275 |
| uVar10 | (unique, 0x4a900, 2) | ? | — | 1211 | 5724 | 4513 |
| bVar15 | (register, 0x108, 1) | ? | — | 66 | 7553 | 7487 |
| bVar16 | (unique, 0x10000392, 1) | ? | — | 2000 | 7687 | 5687 |
| bVar16 | (unique, 0x10000396, 1) | ? | — | 7558 | 7562 | 4 |
| bVar16 | (register, 0x108, 1) | ? | — | 97 | 7558 | 7461 |
| uVar13 | (unique, 0x81f00, 4) | ? | — | 1231 | 1270 | 39 |
| lVar14 | (unique, 0x10000123, 8) | ? | — | 45 | 2114 | 2069 |
| size | (register, 0x4000, 8) | ? | — | 931 | 935 | 4 |
| ptr | (register, 0x4000, 8) | ? | — | 935 | 981 | 46 |
| bVar17 | (register, 0x108, 1) | ? | — | 350 | 7492 | 7142 |
| iVar18 | (unique, 0x34700, 4) | ? | — | 1931 | 5653 | 3722 |
| iVar18 | (unique, 0x3b200, 4) | ? | — | 1998 | 2997 | 999 |
| iVar18 | (unique, 0x3c500, 4) | ? | — | 3023 | 5685 | 2662 |
| iVar18 | (unique, 0x3c500, 4) | ? | — | 3021 | 5681 | 2660 |
| iVar18 | (unique, 0x3c500, 4) | ? | — | 3018 | 5682 | 2664 |
| iVar18 | (unique, 0x3c500, 4) | ? | — | 597 | 3018 | 2421 |
| iVar18 | (unique, 0x3c500, 4) | ? | — | 1177 | 3021 | 1844 |
| iVar18 | (unique, 0x3c500, 4) | ? | — | 1279 | 3023 | 1744 |
| iVar18 | (register, 0x4000, 4) | ? | — | 973 | 982 | 9 |
| iVar18 | (register, 0x4000, 4) | ? | — | 4102 | 7547 | 3445 |
| iVar18 | (register, 0x4000, 4) | ? | — | 7545 | 7547 | 2 |
| iVar18 | (register, 0x4000, 4) | ? | — | 7546 | 7547 | 1 |
| iVar18 | (register, 0x4020, 4) | ? | — | 261 | 5653 | 5392 |
| iVar18 | (register, 0x4020, 4) | ? | — | 5653 | 5655 | 2 |
| iVar18 | (register, 0x4020, 4) | ? | — | 5653 | 5654 | 1 |
| iVar18 | (register, 0x4040, 4) | ? | — | 2997 | 4653 | 1656 |
| iVar18 | (register, 0x4040, 4) | ? | — | 4651 | 5653 | 1002 |
| iVar18 | (register, 0x4048, 4) | ? | — | 2997 | 4727 | 1730 |
| iVar18 | (register, 0x40c0, 4) | ? | — | 706 | 5686 | 4980 |
| iVar18 | (register, 0x40c0, 4) | ? | — | 5686 | 5687 | 1 |
| iVar18 | (register, 0x40c0, 4) | ? | — | 5682 | 5685 | 3 |
| iVar18 | (register, 0x40c0, 4) | ? | — | 5680 | 5685 | 5 |
| iVar18 | (register, 0x40c0, 4) | ? | — | 5680 | 5681 | 1 |
| iVar18 | (register, 0x40c0, 4) | ? | — | 3018 | 5685 | 2667 |
| iVar18 | (register, 0x40c0, 4) | ? | — | 5678 | 5679 | 1 |
| iVar18 | (register, 0x40c0, 4) | ? | — | 5679 | 5686 | 7 |
| lVar21 | (unique, 0x24100, 8) | ? | — | 650 | 4684 | 4034 |
| lVar21 | (register, 0x4040, 8) | ? | — | 650 | 4684 | 4034 |
| lVar21 | (register, 0x4040, 8) | ? | — | 467 | 4684 | 4217 |
| uVar22 | (unique, 0x48f00, 4) | ? | — | 186 | 1998 | 1812 |
| uVar22 | (unique, 0x48f00, 4) | ? | — | 280 | 551 | 271 |
| uVar22 | (unique, 0x82b00, 4) | ? | — | 148 | 3548 | 3400 |
| uVar22 | (unique, 0x82b00, 4) | ? | — | 133 | 3548 | 3415 |
| uVar22 | (unique, 0x82b00, 4) | ? | — | 136 | 3548 | 3412 |
| uVar22 | (unique, 0x1000069b, 4) | ? | — | 5620 | 7708 | 2088 |
| uVar22 | (unique, 0x1000069f, 4) | ? | — | 5620 | 7709 | 2089 |
| uVar22 | (register, 0x4048, 4) | ? | — | 170 | 7720 | 7550 |
| uVar19 | (unique, 0x82b00, 4) | ? | — | 1260 | 5718 | 4458 |
| uVar19 | (unique, 0x82b00, 4) | ? | — | 1263 | 5718 | 4455 |
| uVar19 | (register, 0x4008, 4) | ? | — | 1348 | 5718 | 4370 |
| uVar19 | (register, 0x4008, 4) | ? | — | 5717 | 5718 | 1 |
| uVar20 | (register, 0x4008, 8) | ? | — | 1865 | 7618 | 5753 |
| uVar20 | (register, 0x4008, 8) | ? | — | 1743 | 7612 | 5869 |
| uVar20 | (register, 0x4008, 8) | ? | — | 1780 | 7613 | 5833 |
| uVar20 | (register, 0x4008, 8) | ? | — | 1822 | 7614 | 5792 |
| lVar25 | (unique, 0x3b500, 8) | ? | — | 392 | 3006 | 2614 |
| lVar25 | (unique, 0x1000067b, 8) | ? | — | 3006 | 7704 | 4698 |
| lVar25 | (unique, 0x10000683, 8) | ? | — | 3006 | 7705 | 4699 |
| lVar25 | (register, 0x4048, 8) | ? | — | 849 | 874 | 25 |
| uVar26 | (unique, 0x24300, 4) | ? | — | 804 | 7637 | 6833 |
| uVar26 | (unique, 0x3b200, 4) | ? | — | 370 | 7730 | 7360 |
| uVar26 | (unique, 0x3b200, 4) | ? | — | 296 | 2994 | 2698 |
| uVar26 | (unique, 0x3c500, 4) | ? | — | 134 | 3035 | 2901 |
| uVar26 | (unique, 0x3c500, 4) | ? | — | 128 | 3035 | 2907 |
| uVar26 | (unique, 0x48f00, 4) | ? | — | 216 | 1929 | 1713 |
| uVar26 | (unique, 0x48f00, 4) | ? | — | 275 | 2994 | 2719 |
| uVar26 | (unique, 0x55e00, 4) | ? | — | 153 | 7709 | 7556 |
| uVar26 | (unique, 0x100005b8, 4) | ? | — | 831 | 7637 | 6806 |
| uVar26 | (unique, 0x10000609, 4) | ? | — | 804 | 7668 | 6864 |
| uVar26 | (unique, 0x100006a3, 4) | ? | — | 7668 | 7710 | 42 |
| uVar26 | (unique, 0x100006a7, 4) | ? | — | 7668 | 7711 | 43 |
| uVar26 | (register, 0x4050, 4) | ? | — | 3035 | 4778 | 1743 |
| puVar23 | (register, 0x4048, 8) | ? | — | 263 | 7755 | 7492 |
| lVar24 | (unique, 0x24100, 8) | ? | — | 643 | 4758 | 4115 |
| lVar24 | (register, 0x4048, 8) | ? | — | 582 | 4758 | 4176 |
| lVar24 | (register, 0x4048, 8) | ? | — | 468 | 4758 | 4290 |
| puVar29 | (unique, 0x23700, 8) | ? | — | 666 | 4973 | 4307 |
| puVar29 | (register, 0x4068, 8) | ? | — | 612 | 4973 | 4361 |
| puVar29 | (register, 0x4068, 8) | ? | — | 4973 | 7732 | 2759 |
| uVar30 | (unique, 0x4a300, 1) | ? | — | 1189 | 5900 | 4711 |
| uVar30 | (unique, 0x50c00, 1) | ? | — | 5899 | 5900 | 1 |
| uVar30 | (unique, 0x50c00, 1) | ? | — | 7514 | 7516 | 2 |
| uVar30 | (unique, 0x50c00, 1) | ? | — | 7508 | 7510 | 2 |
| uVar30 | (unique, 0x50c00, 1) | ? | — | 7518 | 7520 | 2 |
| uVar30 | (unique, 0x50c00, 1) | ? | — | 7524 | 7526 | 2 |
| uVar30 | (register, 0x4070, 1) | ? | — | 1194 | 5900 | 4706 |
| uVar30 | (register, 0x40b8, 1) | ? | — | 1699 | 7516 | 5817 |
| uVar30 | (register, 0x40b8, 1) | ? | — | 7513 | 7516 | 3 |
| uVar30 | (register, 0x40b8, 1) | ? | — | 7515 | 7516 | 1 |
| uVar30 | (register, 0x40b8, 1) | ? | — | 1393 | 7510 | 6117 |
| uVar30 | (register, 0x40b8, 1) | ? | — | 7507 | 7510 | 3 |
| uVar30 | (register, 0x40b8, 1) | ? | — | 7509 | 7510 | 1 |
| uVar30 | (register, 0x40b8, 1) | ? | — | 1488 | 7520 | 6032 |
| uVar30 | (register, 0x40b8, 1) | ? | — | 7517 | 7520 | 3 |
| uVar30 | (register, 0x40b8, 1) | ? | — | 7519 | 7520 | 1 |
| uVar30 | (register, 0x40b8, 1) | ? | — | 1583 | 7526 | 5943 |
| uVar30 | (register, 0x40b8, 1) | ? | — | 7523 | 7526 | 3 |
| uVar30 | (register, 0x40b8, 1) | ? | — | 7525 | 7526 | 1 |
| iVar27 | (register, 0x4050, 4) | ? | — | 597 | 5696 | 5099 |
| lVar28 | (unique, 0x23700, 8) | ? | — | 636 | 4817 | 4181 |
| lVar28 | (register, 0x4050, 8) | ? | — | 636 | 7617 | 6981 |
| lVar28 | (register, 0x4050, 8) | ? | — | 469 | 4817 | 4348 |
| row | (unique, 0x24100, 8) | ? | — | 1077 | 5373 | 4296 |
| row | (unique, 0x48400, 8) | ? | — | 1063 | 5373 | 4310 |
| row | (register, 0x40b0, 8) | ? | — | 1071 | 5373 | 4302 |
| uVar32 | (unique, 0x23d00, 4) | ? | — | 1221 | 7689 | 6468 |
| uVar32 | (unique, 0x24300, 4) | ? | — | 551 | 571 | 20 |
| uVar32 | (unique, 0x50c00, 4) | ? | — | 1659 | 5777 | 4118 |
| uVar32 | (unique, 0x50c00, 4) | ? | — | 1353 | 5737 | 4384 |
| uVar32 | (unique, 0x50c00, 4) | ? | — | 1448 | 5805 | 4357 |
| uVar32 | (unique, 0x50c00, 4) | ? | — | 1543 | 5828 | 4285 |
| uVar32 | (unique, 0x10000347, 4) | ? | — | 5737 | 5901 | 164 |
| uVar32 | (unique, 0x1000034b, 4) | ? | — | 5777 | 5902 | 125 |
| uVar32 | (unique, 0x1000034f, 4) | ? | — | 5805 | 5903 | 98 |
| uVar32 | (unique, 0x10000353, 4) | ? | — | 5828 | 5904 | 76 |
| uVar32 | (register, 0x4070, 4) | ? | — | 1662 | 5777 | 4115 |
| uVar32 | (register, 0x4070, 4) | ? | — | 1546 | 5828 | 4282 |
| uVar32 | (register, 0x40b8, 4) | ? | — | 1356 | 5737 | 4381 |
| uVar32 | (register, 0x40b8, 4) | ? | — | 1451 | 5805 | 4354 |
| uVar31 | (register, 0x4070, 4) | ? | — | 1263 | 5708 | 4445 |
| image_in | (register, 0x40b0, 8) | ? | — | 52 | 7636 | 7584 |
| uVar35 | (unique, 0x39c00, 4) | ? | — | 174 | 2993 | 2819 |
| uVar35 | (unique, 0x82b00, 4) | ? | — | 204 | 3547 | 3343 |
| uVar35 | (unique, 0x82b00, 4) | ? | — | 189 | 3547 | 3358 |
| uVar35 | (unique, 0x82b00, 4) | ? | — | 192 | 3547 | 3355 |
| uVar35 | (unique, 0x10000663, 4) | ? | — | 2993 | 7700 | 4707 |
| uVar35 | (unique, 0x10000667, 4) | ? | — | 2993 | 7701 | 4708 |
| uVar35 | (register, 0x40e0, 4) | ? | — | 361 | 5516 | 5155 |
| pVar33 | (unique, 0x48f00, 4) | ? | — | 1058 | 5879 | 4821 |
| pVar33 | (unique, 0x78c00, 4) | ? | — | 1072 | 5879 | 4807 |
| pVar33 | (register, 0x40b8, 4) | ? | — | 1072 | 5879 | 4807 |
| lVar34 | (unique, 0x24100, 8) | ? | — | 865 | 4697 | 3832 |
| lVar34 | (unique, 0x48700, 8) | ? | — | 1065 | 1077 | 12 |
| lVar34 | (register, 0x4040, 8) | ? | — | 872 | 4697 | 3825 |
| lVar34 | (register, 0x4040, 8) | ? | — | 847 | 4697 | 3850 |
| lVar34 | (register, 0x40d0, 8) | ? | — | 265 | 7699 | 7434 |
| local_68 | (unique, 0x100005bd, 8) | ? | — | 6770 | 7639 | 869 |
| local_68 | (unique, 0x1000060e, 8) | ? | — | 6769 | 7670 | 901 |
| local_68 | (unique, 0x10000620, 8) | ? | — | 6768 | 7683 | 915 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 6750 | 6704 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6750 | 6756 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6754 | 6793 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6761 | 6792 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6761 | 6805 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6762 | 6805 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6763 | 6805 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6763 | 6764 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6764 | 7683 | 919 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6756 | 6757 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6757 | 6758 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6758 | 6788 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6780 | 6787 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6780 | 6783 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6783 | 6784 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6782 | 6784 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6781 | 6785 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6785 | 6786 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6784 | 6786 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6784 | 6788 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6759 | 6788 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6759 | 6791 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6760 | 6791 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6791 | 6793 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6765 | 6793 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6766 | 6804 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6765 | 6804 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6767 | 6804 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6767 | 7683 | 916 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6768 | 6799 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6799 | 7670 | 871 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6769 | 6796 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6796 | 7639 | 843 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6770 | 6798 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6771 | 6798 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6772 | 6795 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6774 | 6795 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6774 | 6775 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6775 | 6776 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6776 | 6777 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6777 | 6794 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6773 | 6790 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6773 | 6790 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6778 | 6789 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6778 | 6794 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 995 | 6794 | 5799 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6751 | 6751 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6752 | 6752 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6753 | 6753 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6755 | 6755 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6771 | 6771 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6779 | 6779 | 0 |
| argument | (register, 0x4000, 8) | ? | — | 973 | 7773 | 6800 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argument | typedef png_voidp void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar18 | int | (register, 0x4000, 4) |
| iVar18 | int | (register, 0x4000, 4) |
| iVar18 | int | (register, 0x4000, 4) |
| iVar18 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (unique, 0x34c00, 8) | 0x3a72e0 | INT_ADD@0x3a74a8 |
| uVar7 | (unique, 0x3b500, 8) | 0x3a72b0 | INT_MULT@0x3a72ec |
| lVar5 | (unique, 0x34c00, 8) | 0x3a7280 | INT_MULT@0x3a72a4, INT_ADD@0x3a72b8 |
| function | (unique, 0x3b500, 8) | 0x3a7820 | CALL@0x3a7830 |
| bVar16 | (unique, 0x10000392, 1) | 0x3a706c | BOOL_NEGATE@0x3a710c, CBRANCH@0x3a713c, BOOL_NEGATE@0x3a76ec, BOOL_NEGATE@0x3a7818 |
| iVar18 | (unique, 0x3b200, 4) | 0x3a711c | CALL@0x3a7138 |
| iVar18 | (unique, 0x3c500, 4) | 0x3a739c | MULTIEQUAL@0x3a7680, MULTIEQUAL@0x3a7680 |
| iVar18 | (unique, 0x3c500, 4) | 0x3a74a0 | MULTIEQUAL@0x3a74a8 |
| iVar18 | (unique, 0x3c500, 4) | 0x3a7334 | MULTIEQUAL@0x3a733c |
| iVar18 | (register, 0x4000, 4) | 0x3a7888 | COPY@0x3a78b4 |
| iVar18 | (register, 0x4020, 4) | 0x3a71d4 | CALL@0x3a71f0 |
| iVar18 | (register, 0x40c0, 4) | 0x3a76a4 | INT_SLESS@0x3a76c4, CALL@0x3a76dc |
| iVar18 | (register, 0x40c0, 4) | 0x3a733c | MULTIEQUAL@0x3a7680 |
| iVar18 | (register, 0x40c0, 4) | 0x3a751c | MULTIEQUAL@0x3a7680 |
| iVar18 | (register, 0x40c0, 4) | 0x3a74a8 | MULTIEQUAL@0x3a751c |
| iVar18 | (register, 0x40c0, 4) | 0x3a730c | MULTIEQUAL@0x3a739c, MULTIEQUAL@0x3a7334, MULTIEQUAL@0x3a733c, MULTIEQUAL@0x3a74a0, MUL... |
| iVar18 | (register, 0x40c0, 4) | 0x3a7680 | MULTIEQUAL@0x3a730c, MULTIEQUAL@0x3a76a4 |
| lVar21 | (register, 0x4040, 8) | 0x3a730c | INT_ADD@0x3a74ec, INT_ADD@0x3a73f0, INT_ADD@0x3a73f4, INT_ADD@0x3a745c, INT_ADD@0x3a735... |
| uVar22 | (unique, 0x82b00, 4) | 0x3a7094 | INT_LESS@0x3a709c |
| uVar22 | (register, 0x4048, 4) | 0x3a70b4 | CAST@0x3a70b4, INT_2COMP@0x3a70b8, COPY@0x3a70b8 |
| uVar19 | (register, 0x4008, 4) | 0x3a7394 | INT_MULT@0x3a74e0, INT_MULT@0x3a73dc, INT_MULT@0x3a7598, INT_MULT@0x3a7640 |
| lVar25 | (unique, 0x3b500, 8) | 0x3a726c | INT_ADD@0x3a7288 |
| uVar26 | (unique, 0x3b200, 4) | 0x3a7218 | CAST@0x3a724c, INT_ZEXT@0x3a7270, CALL@0x3a76bc, STORE@0x3a76e0 |
| uVar26 | (unique, 0x3c500, 4) | 0x3a708c | INT_NOTEQUAL@0x3a7094, INT_DIV@0x3a7094, INT_MULT@0x3a70a4 |
| uVar26 | (unique, 0x100005b8, 4) | 0x3a7764 | INT_LESS@0x3a777c |
| uVar26 | (unique, 0x10000609, 4) | 0x3a71ac | INT_AND@0x3a7754, INT_AND@0x3a7760, MULTIEQUAL@0x3a7764 |
| lVar24 | (register, 0x4048, 8) | 0x3a730c | INT_ADD@0x3a732c, INT_ADD@0x3a733c, INT_ADD@0x3a7344, INT_ADD@0x3a734c, INT_ADD@0x3a749... |
| puVar29 | (register, 0x4068, 8) | 0x3a730c | PTRADD@0x3a7424, STORE@0x3a7458, PTRADD@0x3a748c, STORE@0x3a75d4, PTRADD@0x3a75d8, PTRA... |
| uVar30 | (register, 0x4070, 1) | 0x3a751c | STORE@0x3a751c, STORE@0x3a7520, STORE@0x3a7524 |
| uVar30 | (register, 0x40b8, 1) | 0x3a75d4 | STORE@0x3a75d4, STORE@0x3a75d8, STORE@0x3a75dc |
| uVar30 | (register, 0x40b8, 1) | 0x3a7564 | STORE@0x3a7564 |
| uVar30 | (register, 0x40b8, 1) | 0x3a760c | STORE@0x3a760c |
| uVar30 | (register, 0x40b8, 1) | 0x3a767c | STORE@0x3a767c |
| lVar28 | (register, 0x4050, 8) | 0x3a730c | SUBPIECE@0x3a730c, PTRADD@0x3a73a4, PTRADD@0x3a7338, PTRADD@0x3a74a4, INT_ADD@0x3a7680 |
| row | (register, 0x40b0, 8) | 0x3a7860 | CALL@0x3a7868, PTRADD@0x3a7870 |
| uVar32 | (register, 0x4070, 4) | 0x3a75b4 | INT_RIGHT@0x3a75b4, INT_AND@0x3a75c0 |
| uVar32 | (register, 0x4070, 4) | 0x3a765c | INT_RIGHT@0x3a765c, INT_AND@0x3a7668 |
| uVar32 | (register, 0x40b8, 4) | 0x3a7544 | INT_RIGHT@0x3a7544, INT_AND@0x3a7550 |
| uVar32 | (register, 0x40b8, 4) | 0x3a75ec | INT_RIGHT@0x3a75ec, INT_AND@0x3a75f8 |
| uVar35 | (unique, 0x39c00, 4) | 0x3a70b8 | INT_LESS@0x3a70bc |
| uVar35 | (unique, 0x82b00, 4) | 0x3a70cc | INT_LESS@0x3a70d4 |
| pVar33 | (register, 0x40b8, 4) | 0x3a7860 | INT_SUB@0x3a786c |
| lVar34 | (register, 0x4040, 8) | 0x3a77a8 | STORE@0x3a77a8 |
| local_68 | (unique, 0x100005bd, 8) | 0x3a7764 | INDIRECT@0x3a7778, MULTIEQUAL@0x3a777c, MULTIEQUAL@0x3a777c |
| local_68 | (unique, 0x1000060e, 8) | 0x3a71ac | INDIRECT@0x3a775c, MULTIEQUAL@0x3a7760, MULTIEQUAL@0x3a7760, MULTIEQUAL@0x3a7764 |
| local_68 | (unique, 0x10000620, 8) | 0x3a772c | INDIRECT@0x3a7744, MULTIEQUAL@0x3a7748, MULTIEQUAL@0x3a71ac |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a7140 | INDIRECT@0x3a7150 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a7190 | INDIRECT@0x3a7198 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a730c | INDIRECT@0x3a73a4, INDIRECT@0x3a7338, MULTIEQUAL@0x3a733c, INDIRECT@0x3a74a4, MULTIEQUA... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a733c | MULTIEQUAL@0x3a7680 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a74a8 | MULTIEQUAL@0x3a751c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a751c | MULTIEQUAL@0x3a7680 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a7680 | MULTIEQUAL@0x3a730c, MULTIEQUAL@0x3a76a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a76a4 | INDIRECT@0x3a76bc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a76e0 | MULTIEQUAL@0x3a7140, MULTIEQUAL@0x3a76f0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a76f0 | INDIRECT@0x3a7718, INDIRECT@0x3a7704 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a771c | INDIRECT@0x3a7724 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a7748 | MULTIEQUAL@0x3a71ac |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a7760 | MULTIEQUAL@0x3a7764 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a777c | INDIRECT@0x3a7914, INDIRECT@0x3a77c0, MULTIEQUAL@0x3a77d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a77d0 | INDIRECT@0x3a77f8, MULTIEQUAL@0x3a7860, MULTIEQUAL@0x3a7878 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a7860 | INDIRECT@0x3a7868 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a7878 | INDIRECT@0x3a7880 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a7888 | INT_EQUAL@0x3a7890, INDIRECT@0x3a7918 |

### SSA Def-Use Graph

Nodes: 221 | Edges: 714

## Decompiler AST

Nodes: 1888 | Edges: 1887

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a7000 | — |
| block_1 | BlockNode | B1 | 0x3a7068 | — |
| block_2 | BlockNode | B2 | 0x3a7058 | — |
| block_3 | BlockNode | B3 | 0x3a706c | — |
| block_4 | BlockNode | B4 | 0x3a708c | — |
| block_5 | BlockNode | B5 | 0x3a708c | — |
| block_6 | BlockNode | B6 | 0x3a7094 | — |
| block_7 | BlockNode | B7 | 0x3a7094 | — |
| block_8 | BlockNode | B8 | 0x3a78b8 | — |
| block_9 | BlockNode | B9 | 0x3a70a0 | — |
| block_10 | BlockNode | B10 | 0x3a70ac | — |
| block_11 | BlockNode | B11 | 0x3a70b4 | — |
| block_12 | BlockNode | B12 | 0x3a70b8 | — |
| block_13 | BlockNode | B13 | 0x3a70b8 | — |
| block_14 | BlockNode | B14 | 0x3a78cc | — |
| block_15 | BlockNode | B15 | 0x3a70c4 | — |
| block_16 | BlockNode | B16 | 0x3a70cc | — |
| block_17 | BlockNode | B17 | 0x3a70cc | — |
| block_18 | BlockNode | B18 | 0x3a78e0 | — |
| block_19 | BlockNode | B19 | 0x3a70d8 | — |
| block_20 | BlockNode | B20 | 0x3a7108 | — |
| block_21 | BlockNode | B21 | 0x3a711c | — |
| block_22 | BlockNode | B22 | 0x3a711c | — |
| block_23 | BlockNode | B23 | 0x3a70dc | — |
| block_24 | BlockNode | B24 | 0x3a70e4 | — |
| block_25 | BlockNode | B25 | 0x3a78f4 | — |
| block_26 | BlockNode | B26 | 0x3a70ec | — |
| block_27 | BlockNode | B27 | 0x3a71b8 | — |
| block_28 | BlockNode | B28 | 0x3a71c8 | — |
| block_29 | BlockNode | B29 | 0x3a71d0 | — |
| block_30 | BlockNode | B30 | 0x3a71c0 | — |
| block_31 | BlockNode | B31 | 0x3a7100 | — |
| block_32 | BlockNode | B32 | 0x3a71d4 | — |
| block_33 | BlockNode | B33 | 0x3a7218 | — |
| block_34 | BlockNode | B34 | 0x3a7218 | — |
| block_35 | BlockNode | B35 | 0x3a769c | — |
| block_36 | BlockNode | B36 | 0x3a7250 | — |
| block_37 | BlockNode | B37 | 0x3a726c | — |
| block_38 | BlockNode | B38 | 0x3a726c | — |
| block_39 | BlockNode | B39 | 0x3a7280 | — |
| block_40 | BlockNode | B40 | 0x3a7280 | — |
| block_41 | BlockNode | B41 | 0x3a72b0 | — |
| block_42 | BlockNode | B42 | 0x3a72b0 | — |
| block_43 | BlockNode | B43 | 0x3a72e0 | — |
| block_44 | BlockNode | B44 | 0x3a72e0 | — |
| block_45 | BlockNode | B45 | 0x3a730c | — |
| block_46 | BlockNode | B46 | 0x3a7358 | — |
| block_47 | BlockNode | B47 | 0x3a73e8 | — |
| block_48 | BlockNode | B48 | 0x3a74ec | — |
| block_49 | BlockNode | B49 | 0x3a73f0 | — |
| block_50 | BlockNode | B50 | 0x3a735c | — |
| block_51 | BlockNode | B51 | 0x3a737c | — |
| block_52 | BlockNode | B52 | 0x3a7384 | — |
| block_53 | BlockNode | B53 | 0x3a7390 | — |
| block_54 | BlockNode | B54 | 0x3a7394 | — |
| block_55 | BlockNode | B55 | 0x3a739c | — |
| block_56 | BlockNode | B56 | 0x3a739c | — |
| block_57 | BlockNode | B57 | 0x3a74b0 | — |
| block_58 | BlockNode | B58 | 0x3a74bc | — |
| block_59 | BlockNode | B59 | 0x3a74cc | — |
| block_60 | BlockNode | B60 | 0x3a7534 | — |
| block_61 | BlockNode | B61 | 0x3a74d0 | — |
| block_62 | BlockNode | B62 | 0x3a75ac | — |
| block_63 | BlockNode | B63 | 0x3a74dc | — |
| block_64 | BlockNode | B64 | 0x3a75b4 | — |
| block_65 | BlockNode | B65 | 0x3a75d4 | — |
| block_66 | BlockNode | B66 | 0x3a73ac | — |
| block_67 | BlockNode | B67 | 0x3a73b8 | — |
| block_68 | BlockNode | B68 | 0x3a73c8 | — |
| block_69 | BlockNode | B69 | 0x3a752c | — |
| block_70 | BlockNode | B70 | 0x3a73cc | — |
| block_71 | BlockNode | B71 | 0x3a753c | — |
| block_72 | BlockNode | B72 | 0x3a73d8 | — |
| block_73 | BlockNode | B73 | 0x3a7544 | — |
| block_74 | BlockNode | B74 | 0x3a7564 | — |
| block_75 | BlockNode | B75 | 0x3a7574 | — |
| block_76 | BlockNode | B76 | 0x3a7584 | — |
| block_77 | BlockNode | B77 | 0x3a75a4 | — |
| block_78 | BlockNode | B78 | 0x3a7588 | — |
| block_79 | BlockNode | B79 | 0x3a75e4 | — |
| block_80 | BlockNode | B80 | 0x3a7594 | — |
| block_81 | BlockNode | B81 | 0x3a75ec | — |
| block_82 | BlockNode | B82 | 0x3a760c | — |
| block_83 | BlockNode | B83 | 0x3a761c | — |
| block_84 | BlockNode | B84 | 0x3a762c | — |
| block_85 | BlockNode | B85 | 0x3a764c | — |
| block_86 | BlockNode | B86 | 0x3a7630 | — |
| block_87 | BlockNode | B87 | 0x3a7654 | — |
| block_88 | BlockNode | B88 | 0x3a763c | — |
| block_89 | BlockNode | B89 | 0x3a765c | — |
| block_90 | BlockNode | B90 | 0x3a767c | — |
| block_91 | BlockNode | B91 | 0x3a7310 | — |
| block_92 | BlockNode | B92 | 0x3a7318 | — |
| block_93 | BlockNode | B93 | 0x3a7320 | — |
| block_94 | BlockNode | B94 | 0x3a7328 | — |
| block_95 | BlockNode | B95 | 0x3a7334 | — |
| block_96 | BlockNode | B96 | 0x3a7334 | — |
| block_97 | BlockNode | B97 | 0x3a733c | — |
| block_98 | BlockNode | B98 | 0x3a7494 | — |
| block_99 | BlockNode | B99 | 0x3a74a0 | — |
| block_100 | BlockNode | B100 | 0x3a74a0 | — |
| block_101 | BlockNode | B101 | 0x3a74a8 | — |
| block_102 | BlockNode | B102 | 0x3a751c | — |
| block_103 | BlockNode | B103 | 0x3a7680 | — |
| block_104 | BlockNode | B104 | 0x3a76a4 | — |
| block_105 | BlockNode | B105 | 0x3a76c8 | — |
| block_106 | BlockNode | B106 | 0x3a76e0 | — |
| block_107 | BlockNode | B107 | 0x3a7140 | — |
| block_108 | BlockNode | B108 | 0x3a715c | — |
| block_109 | BlockNode | B109 | 0x3a7190 | — |
| block_110 | BlockNode | B110 | 0x3a76f0 | — |
| block_111 | BlockNode | B111 | 0x3a770c | — |
| block_112 | BlockNode | B112 | 0x3a76f8 | — |
| block_113 | BlockNode | B113 | 0x3a771c | — |
| block_114 | BlockNode | B114 | 0x3a772c | — |
| block_115 | BlockNode | B115 | 0x3a7730 | — |
| block_116 | BlockNode | B116 | 0x3a7740 | — |
| block_117 | BlockNode | B117 | 0x3a7748 | — |
| block_118 | BlockNode | B118 | 0x3a71ac | — |
| block_119 | BlockNode | B119 | 0x3a7750 | — |
| block_120 | BlockNode | B120 | 0x3a7754 | — |
| block_121 | BlockNode | B121 | 0x3a7758 | — |
| block_122 | BlockNode | B122 | 0x3a7760 | — |
| block_123 | BlockNode | B123 | 0x3a7764 | — |
| block_124 | BlockNode | B124 | 0x3a7768 | — |
| block_125 | BlockNode | B125 | 0x3a7774 | — |
| block_126 | BlockNode | B126 | 0x3a777c | — |
| block_127 | BlockNode | B127 | 0x3a7908 | — |
| block_128 | BlockNode | B128 | 0x3a7784 | — |
| block_129 | BlockNode | B129 | 0x3a7798 | — |
| block_130 | BlockNode | B130 | 0x3a77a8 | — |
| block_131 | BlockNode | B131 | 0x3a77b4 | — |
| block_132 | BlockNode | B132 | 0x3a77c8 | — |
| block_133 | BlockNode | B133 | 0x3a77d0 | — |
| block_134 | BlockNode | B134 | 0x3a77e4 | — |
| block_135 | BlockNode | B135 | 0x3a77e8 | — |
| block_136 | BlockNode | B136 | 0x3a77f0 | — |
| block_137 | BlockNode | B137 | 0x3a7820 | — |
| block_138 | BlockNode | B138 | 0x3a7820 | — |
| block_139 | BlockNode | B139 | 0x3a784c | — |
| block_140 | BlockNode | B140 | 0x3a7854 | — |
| block_141 | BlockNode | B141 | 0x3a785c | — |
| block_142 | BlockNode | B142 | 0x3a7860 | — |
| block_143 | BlockNode | B143 | 0x3a7878 | — |
| block_144 | BlockNode | B144 | 0x3a7888 | — |
| block_145 | BlockNode | B145 | 0x3a7918 | — |
| block_146 | BlockNode | B146 | 0x3a7898 | — |
| stmt_0 | StmtNode | call | 0x3a7020 | 0 |
| expr_1 | ExprNode | (unique, 0x10000123, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a7024 | 1 |
| expr_3 | ExprNode | (unique, 0x100006ab, 8) (unique, 0x10000123, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3a7024 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a7024 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ab, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3a7030 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100006b3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a7030 | 5 |
| expr_11 | ExprNode | (unique, 0x100006b3, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3a7034 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000440, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a7034 | 7 |
| expr_15 | ExprNode | (unique, 0x10000440, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3a7038 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a7038 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3a703c | 10 |
| expr_21 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100005cc, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3a703c | 11 |
| expr_23 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a703c | 12 |
| expr_25 | ExprNode | (unique, 0x100005cc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a703c | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a7040 | 14 |
| expr_29 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a7040 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a7048 | 16 |
| expr_33 | ExprNode | (unique, 0x7f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a7048 | 17 |
| expr_35 | ExprNode | (unique, 0x24900, 4) (register, 0x40d0, 4), (unique, 0x7f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a7048 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x24900, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a7048 | 19 |
| expr_39 | ExprNode | (register, 0x40d0, 4) (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a704c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3a7054 | 21 |
| expr_43 | ExprNode | None (ram, 0x3a7068, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a7058 | 22 |
| expr_45 | ExprNode | (unique, 0x100006c3, 8) (unique, 0x100006bb, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3a7058 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a7058 | 24 |
| expr_49 | ExprNode | (unique, 0x100006bb, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a7058 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a705c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3a7064 | 27 |
| expr_55 | ExprNode | None (ram, 0x3a706c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a7068 | 28 |
| expr_57 | ExprNode | (unique, 0x10000396, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a706c | 29 |
| expr_59 | ExprNode | (unique, 0x10000392, 1) (register, 0x108, 1), (unique, 0x10000396, 1) | — | — |
| stmt_60 | StmtNode | call | 0x3a7074 | 30 |
| expr_61 | ExprNode | None (ram, 0x32af10, 8), (unique, 0x48400, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a7074 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x6c, 4) | — | — |
| stmt_64 | StmtNode | load | 0x3a7078 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a7078 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x14, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3a707c | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a707c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a7084 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a7088 | 37 |
| expr_75 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a7088 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3a708c | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a708c | 40 |
| expr_81 | ExprNode | (unique, 0x3c500, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a708c | 41 |
| expr_83 | ExprNode | (unique, 0x3c500, 4) (register, 0x4050, 4), (unique, 0x3c500, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a708c | 42 |
| expr_85 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a7094 | 43 |
| expr_87 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a7094 | 44 |
| expr_89 | ExprNode | (unique, 0x82c00, 1) (unique, 0x3c500, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3a7094 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a7094 | 46 |
| expr_93 | ExprNode | (unique, 0x82b00, 4) (const, 0x7fffffff, 4), (unique, 0x3c500, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a7094 | 47 |
| expr_95 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a709c | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3a709c | 49 |
| expr_99 | ExprNode | None (ram, 0x3a78b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a70a0 | 50 |
| expr_101 | ExprNode | (unique, 0x100006d3, 8) (unique, 0x100006cb, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3a70a0 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a70a0 | 52 |
| expr_105 | ExprNode | (unique, 0x100006cb, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a70a0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006d3, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a70a4 | 54 |
| expr_109 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a70a8 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3a70a8 | 56 |
| expr_113 | ExprNode | None (ram, 0x3a70b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a70a8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000069b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a70b0 | 58 |
| expr_117 | ExprNode | (unique, 0x100006e3, 8) (unique, 0x100006db, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3a70b0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a70b0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000069f, 4) (unique, 0x55e00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a70b0 | 61 |
| expr_123 | ExprNode | (unique, 0x100006db, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a70b0 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006e3, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a70b4 | 63 |
| expr_127 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100006eb, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a70b4 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 4) (unique, 0x1000069b, 4), (unique, 0x1000069f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a70b4 | 65 |
| expr_131 | ExprNode | (unique, 0x100006eb, 4) (register, 0x4048, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a70b8 | 66 |
| expr_133 | ExprNode | (unique, 0x39c00, 4) (register, 0x4048, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x3a70b8 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a70b8 | 68 |
| expr_137 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000663, 4), (unique, 0x10000667, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a70b8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000663, 4) (unique, 0x39c00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a70b8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000667, 4) (register, 0x4048, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a70bc | 71 |
| expr_143 | ExprNode | (register, 0x105, 1) (unique, 0x39c00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3a70c0 | 72 |
| expr_145 | ExprNode | None (ram, 0x3a78cc, 1), (register, 0x105, 1) | — | — |
| stmt_146 | StmtNode | load | 0x3a70c4 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a70c4 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a70cc | 75 |
| expr_151 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a70cc | 76 |
| expr_153 | ExprNode | (unique, 0x82c00, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x3a70cc | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a70cc | 78 |
| expr_157 | ExprNode | (unique, 0x82b00, 4) (const, 0xffffffff, 4), (unique, 0x55e00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a70cc | 79 |
| expr_159 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a70d4 | 80 |
| expr_161 | ExprNode | (unique, 0x1d00, 1) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3a70d4 | 81 |
| expr_163 | ExprNode | None (ram, 0x3a78e0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a70d8 | 82 |
| expr_165 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a70d8 | 83 |
| expr_167 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a70d8 | 84 |
| expr_169 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3a70d8 | 85 |
| expr_171 | ExprNode | None (ram, 0x3a7108, 1), (unique, 0x30c00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a70dc | 86 |
| expr_173 | ExprNode | (unique, 0x100006f7, 8) (unique, 0x100006ef, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3a70dc | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a70dc | 88 |
| expr_177 | ExprNode | (unique, 0x100006ef, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a70dc | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006f7, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a70e0 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3a70e0 | 91 |
| expr_183 | ExprNode | None (ram, 0x3a78f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | load | 0x3a70e4 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a70e4 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x1c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a70e8 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x3a70e8 | 95 |
| expr_191 | ExprNode | None (ram, 0x3a78f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | load | 0x3a70ec | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a70ec | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0xc, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a70fc | 98 |
| expr_197 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (const, 0x11, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x3a70fc | 99 |
| expr_199 | ExprNode | None (ram, 0x3a71b8, 1), (unique, 0x2000, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a7100 | 100 |
| expr_201 | ExprNode | (register, 0x4020, 4) (const, 0x8, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x3a7104 | 101 |
| expr_203 | ExprNode | None (ram, 0x3a71d4, 1) | — | — |
| stmt_204 | StmtNode | load | 0x3a7108 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a7108 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a710c | 104 |
| expr_209 | ExprNode | (unique, 0x10000393, 1) (unique, 0x10000392, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a7118 | 105 |
| expr_211 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3a711c | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (unique, 0x10000393, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a711c | 107 |
| expr_215 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a711c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a711c | 109 |
| expr_219 | ExprNode | (register, 0x4048, 4) (const, 0x10, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a7120 | 110 |
| expr_221 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x1000016f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a7120 | 111 |
| expr_223 | ExprNode | (unique, 0x1000016f, 4) (unique, 0x1000032f, 4), (const, 0x2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a7120 | 112 |
| expr_225 | ExprNode | (unique, 0x1000032f, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | call | 0x3a7138 | 113 |
| expr_227 | ExprNode | None (ram, 0x31e1a0, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_228 | StmtNode | assignment | 0x3a7138 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7ce, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x3a713c | 115 |
| expr_231 | ExprNode | None (ram, 0x3a76f0, 1), (unique, 0x10000392, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a7140 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | call | 0x3a7150 | 117 |
| expr_235 | ExprNode | None (ram, 0x323470, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (const, ... | — | — |
| stmt_236 | StmtNode | assignment | 0x3a7150 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x45f, 4) | — | — |
| stmt_238 | StmtNode | load | 0x3a7154 | 119 |
| expr_239 | ExprNode | (unique, 0x1000062b, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a7154 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a7158 | 121 |
| expr_243 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000031b, 1), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x3a7158 | 122 |
| expr_245 | ExprNode | None (ram, 0x3a7190, 1), (unique, 0x30c00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a7158 | 123 |
| expr_247 | ExprNode | (unique, 0x1000031b, 1) (unique, 0x1000062b, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | call | 0x3a718c | 124 |
| expr_249 | ExprNode | None (ram, 0x328c10, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (const, ... | — | — |
| stmt_250 | StmtNode | assignment | 0x3a718c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x477, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a7190 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | call | 0x3a7198 | 127 |
| expr_255 | ExprNode | None (ram, 0x3a5c20, 8), (unique, 0x48400, 8), (unique, 0x48700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a7198 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x47b, 4) | — | — |
| stmt_258 | StmtNode | call | 0x3a71a0 | 129 |
| expr_259 | ExprNode | None (ram, 0x31cd10, 8), (unique, 0x48400, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a71a0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x47e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a71ac | 131 |
| expr_263 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a71ac | 132 |
| expr_265 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a71ac | 133 |
| expr_267 | ExprNode | (unique, 0x1000060d, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x3a71ac | 134 |
| expr_269 | ExprNode | None (ram, 0x3a7750, 1), (unique, 0x1000060d, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a71ac | 135 |
| expr_271 | ExprNode | (unique, 0x10000609, 4) (unique, 0x100006a3, 4), (unique, 0x100006a7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a71ac | 136 |
| expr_273 | ExprNode | (unique, 0x1000060e, 8) (stack, 0xffffffffffffff98, 8), (unique, 0x10000620, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a71bc | 137 |
| expr_275 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x3a71bc | 138 |
| expr_277 | ExprNode | None (ram, 0x3a71c8, 1), (unique, 0x2000, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a71c0 | 139 |
| expr_279 | ExprNode | (register, 0x4020, 4) (const, 0x4, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3a71c4 | 140 |
| expr_281 | ExprNode | None (ram, 0x3a71d4, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a71d0 | 141 |
| expr_283 | ExprNode | (unique, 0x34800, 1) (const, 0x2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x3a71d0 | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (unique, 0x34800, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a71d0 | 143 |
| expr_287 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a71d0 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a71d4 | 145 |
| expr_291 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (register, 0x4020, 4), (register... | — | — |
| stmt_292 | StmtNode | call | 0x3a71f0 | 146 |
| expr_293 | ExprNode | None (ram, 0x31e1a0, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_294 | StmtNode | assignment | 0x3a71f0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x105, 4) | — | — |
| stmt_296 | StmtNode | load | 0x3a71f4 | 148 |
| expr_297 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100006ff, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a71f4 | 149 |
| expr_299 | ExprNode | (unique, 0x100006ff, 8) (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a71f8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000070f, 8) (unique, 0x10000707, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3a71f8 | 151 |
| expr_303 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a71f8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000707, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a71f8 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000070f, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a7200 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a7204 | 155 |
| expr_311 | ExprNode | (unique, 0x1000071f, 8) (unique, 0x10000717, 8), (const, 0x1c, 8) | — | — |
| stmt_312 | StmtNode | load | 0x3a7204 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a7204 | 157 |
| expr_315 | ExprNode | (unique, 0x10000717, 8) (register, 0x4048, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a7204 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000071f, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a720c | 159 |
| expr_319 | ExprNode | (unique, 0x1000072f, 8) (unique, 0x10000727, 8), (const, 0x14, 8) | — | — |
| stmt_320 | StmtNode | load | 0x3a720c | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a720c | 161 |
| expr_323 | ExprNode | (unique, 0x10000727, 8) (register, 0x4048, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a720c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000072f, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a7214 | 163 |
| expr_327 | ExprNode | (register, 0x105, 1) (const, 0xff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x3a7218 | 164 |
| expr_329 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a7218 | 165 |
| expr_331 | ExprNode | (unique, 0x3b200, 4) (const, 0x100, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a7218 | 166 |
| expr_333 | ExprNode | (unique, 0x3b200, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a721c | 167 |
| expr_335 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0x21, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a7220 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x21, 4) | — | — |
| stmt_338 | StmtNode | call | 0x3a7230 | 169 |
| expr_339 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const, 0x10... | — | — |
| stmt_340 | StmtNode | assignment | 0x3a7230 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x13c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a7234 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_344 | StmtNode | call | 0x3a7240 | 172 |
| expr_345 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x300... | — | — |
| stmt_346 | StmtNode | assignment | 0x3a7240 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x14a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a724c | 174 |
| expr_349 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000737, 4), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x3a724c | 175 |
| expr_351 | ExprNode | None (ram, 0x3a769c, 1), (unique, 0x2400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a7020 | (unique, 0x10000123, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000123, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3a7024 | (unique, 0x100006ab, 8) = (unique, 0x10000123, 8) + (const, 0x28, 8) | (unique, 0x100006ab, 8) | (unique, 0x10000123, 8), (const, 0x28, 8) | exact |
| 2 | 0x3a7024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3a7024 | (unique, 0xc200, 8) = cast((unique, 0x100006ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ab, 8) | inferred |
| 4 | 0x3a7030 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100006b3, 8) | exact |
| 5 | 0x3a7030 | (unique, 0x100006b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006b3, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x3a7034 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000440, 8) | exact |
| 7 | 0x3a7034 | (unique, 0x10000440, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3a7038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x3a7038 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 10 | 0x3a703c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100005cc, 8) | exact |
| 11 | 0x3a703c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 12 | 0x3a703c | (unique, 0x100005cc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3a703c | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3a7040 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 15 | 0x3a7040 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3a7048 | (unique, 0x7f00, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 17 | 0x3a7048 | (unique, 0x24900, 4) = int_and((register, 0x40d0, 4), (unique, 0x7f00, 4)) | (unique, 0x24900, 4) | (register, 0x40d0, 4), (unique, 0x7f00, 4) | inferred |
| 18 | 0x3a7048 | (register, 0x4040, 8) = int_zext((unique, 0x24900, 4)) | (register, 0x4040, 8) | (unique, 0x24900, 4) | inferred |
| 19 | 0x3a7048 | (register, 0x40d0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40d0, 4) | (register, 0x108, 1) | inferred |
| 20 | 0x3a704c | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x1, 4) | inferred |
| 21 | 0x3a7054 | if ((register, 0x108, 1)) goto (ram, 0x3a7068, 1) |  | (ram, 0x3a7068, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3a7058 | (unique, 0x100006c3, 8) = (unique, 0x100006bb, 8) + (const, 0x20, 8) | (unique, 0x100006c3, 8) | (unique, 0x100006bb, 8), (const, 0x20, 8) | exact |
| 23 | 0x3a7058 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x3a7058 | (unique, 0x100006bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006bb, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3a7058 | (unique, 0xc000, 8) = cast((unique, 0x100006c3, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c3, 8) | inferred |
| 26 | 0x3a705c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x3a7064 | branch((ram, 0x3a706c, 1)) |  | (ram, 0x3a706c, 1) | inferred |
| 28 | 0x3a7068 | (unique, 0x10000396, 1) = copy((const, 0x0, 1)) | (unique, 0x10000396, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x3a706c | (unique, 0x10000392, 1) = phi((register, 0x108, 1), (unique, 0x10000396, 1)) | (unique, 0x10000392, 1) | (register, 0x108, 1), (unique, 0x10000396, 1) | inferred |
| 30 | 0x3a7074 | (ram, 0x32af10, 8)((unique, 0x48400, 8), (const, 0x0, 4)) |  | (ram, 0x32af10, 8), (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 31 | 0x3a7074 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x6c, 4) | inferred |
| 32 | 0x3a7078 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x3a7078 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 34 | 0x3a707c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x3a707c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 36 | 0x3a7084 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 37 | 0x3a7088 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 38 | 0x3a7088 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 39 | 0x3a708c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x3a708c | (unique, 0x3c500, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 41 | 0x3a708c | (unique, 0x3c500, 4) = phi((register, 0x4050, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4050, 4), (unique, 0x3c500, 4) | inferred |
| 42 | 0x3a708c | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 43 | 0x3a7094 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x3a7094 | (unique, 0x82c00, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 45 | 0x3a7094 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 46 | 0x3a7094 | (unique, 0x82b00, 4) = int_div((const, 0x7fffffff, 4), (unique, 0x3c500, 4)) | (unique, 0x82b00, 4) | (const, 0x7fffffff, 4), (unique, 0x3c500, 4) | inferred |
| 47 | 0x3a7094 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 48 | 0x3a709c | (unique, 0x1d00, 1) = int_less((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x3a709c | if ((unique, 0x1d00, 1)) goto (ram, 0x3a78b8, 1) |  | (ram, 0x3a78b8, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x3a70a0 | (unique, 0x100006d3, 8) = (unique, 0x100006cb, 8) + (const, 0x10, 8) | (unique, 0x100006d3, 8) | (unique, 0x100006cb, 8), (const, 0x10, 8) | exact |
| 51 | 0x3a70a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x3a70a0 | (unique, 0x100006cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006cb, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x3a70a0 | (unique, 0xc000, 8) = cast((unique, 0x100006d3, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d3, 8) | inferred |
| 54 | 0x3a70a4 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x48f00, 4) | inferred |
| 55 | 0x3a70a8 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x3a70a8 | if ((unique, 0x31300, 1)) goto (ram, 0x3a70b4, 1) |  | (ram, 0x3a70b4, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x3a70a8 | (unique, 0x1000069b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000069b, 4) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x3a70b0 | (unique, 0x100006e3, 8) = (unique, 0x100006db, 8) + (const, 0x10, 8) | (unique, 0x100006e3, 8) | (unique, 0x100006db, 8), (const, 0x10, 8) | exact |
| 59 | 0x3a70b0 | *((unique, 0xc000, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4) | exact |
| 60 | 0x3a70b0 | (unique, 0x1000069f, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x1000069f, 4) | (unique, 0x55e00, 4) | inferred |
| 61 | 0x3a70b0 | (unique, 0x100006db, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006db, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x3a70b0 | (unique, 0xc000, 8) = cast((unique, 0x100006e3, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e3, 8) | inferred |
| 63 | 0x3a70b4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100006eb, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100006eb, 4) | inferred |
| 64 | 0x3a70b4 | (register, 0x4048, 4) = phi((unique, 0x1000069b, 4), (unique, 0x1000069f, 4)) | (register, 0x4048, 4) | (unique, 0x1000069b, 4), (unique, 0x1000069f, 4) | inferred |
| 65 | 0x3a70b4 | (unique, 0x100006eb, 4) = cast((register, 0x4048, 4)) | (unique, 0x100006eb, 4) | (register, 0x4048, 4) | inferred |
| 66 | 0x3a70b8 | (unique, 0x39c00, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x39c00, 4) | (register, 0x4048, 4) | inferred |
| 67 | 0x3a70b8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 68 | 0x3a70b8 | (unique, 0x39c00, 4) = phi((unique, 0x10000663, 4), (unique, 0x10000667, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000663, 4), (unique, 0x10000667, 4) | inferred |
| 69 | 0x3a70b8 | (unique, 0x10000663, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000663, 4) | (unique, 0x39c00, 4) | inferred |
| 70 | 0x3a70b8 | (unique, 0x10000667, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000667, 4) | (register, 0x4048, 4) | inferred |
| 71 | 0x3a70bc | (register, 0x105, 1) = int_less((unique, 0x39c00, 4), (unique, 0x55e00, 4)) | (register, 0x105, 1) | (unique, 0x39c00, 4), (unique, 0x55e00, 4) | inferred |
| 72 | 0x3a70c0 | if ((register, 0x105, 1)) goto (ram, 0x3a78cc, 1) |  | (ram, 0x3a78cc, 1), (register, 0x105, 1) | inferred |
| 73 | 0x3a70c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x3a70c4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 75 | 0x3a70cc | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x3a70cc | (unique, 0x82c00, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 77 | 0x3a70cc | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 78 | 0x3a70cc | (unique, 0x82b00, 4) = int_div((const, 0xffffffff, 4), (unique, 0x55e00, 4)) | (unique, 0x82b00, 4) | (const, 0xffffffff, 4), (unique, 0x55e00, 4) | inferred |
| 79 | 0x3a70cc | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 80 | 0x3a70d4 | (unique, 0x1d00, 1) = int_less((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 81 | 0x3a70d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a78e0, 1) |  | (ram, 0x3a78e0, 1), (unique, 0x1d00, 1) | inferred |
| 82 | 0x3a70d8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 83 | 0x3a70d8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 84 | 0x3a70d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 85 | 0x3a70d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a7108, 1) |  | (ram, 0x3a7108, 1), (unique, 0x30c00, 1) | inferred |
| 86 | 0x3a70dc | (unique, 0x100006f7, 8) = (unique, 0x100006ef, 8) + (const, 0x18, 8) | (unique, 0x100006f7, 8) | (unique, 0x100006ef, 8), (const, 0x18, 8) | exact |
| 87 | 0x3a70dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x3a70dc | (unique, 0x100006ef, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006ef, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x3a70dc | (unique, 0xc200, 8) = cast((unique, 0x100006f7, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f7, 8) | inferred |
| 90 | 0x3a70e0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3a70e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a78f4, 1) |  | (ram, 0x3a78f4, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x3a70e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x3a70e4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x1c, 8) | inferred |
| 94 | 0x3a70e8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 95 | 0x3a70e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3a78f4, 1) |  | (ram, 0x3a78f4, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x3a70ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x3a70ec | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 98 | 0x3a70fc | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (const, 0x11, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (const, 0x11, 4) | inferred |
| 99 | 0x3a70fc | if ((unique, 0x2000, 1)) goto (ram, 0x3a71b8, 1) |  | (ram, 0x3a71b8, 1), (unique, 0x2000, 1) | inferred |
| 100 | 0x3a7100 | (register, 0x4020, 4) = copy((const, 0x8, 4)) | (register, 0x4020, 4) | (const, 0x8, 4) | inferred |
| 101 | 0x3a7104 | branch((ram, 0x3a71d4, 1)) |  | (ram, 0x3a71d4, 1) | inferred |
| 102 | 0x3a7108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x3a7108 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 104 | 0x3a710c | (unique, 0x10000393, 1) = bool_negate((unique, 0x10000392, 1)) | (unique, 0x10000393, 1) | (unique, 0x10000392, 1) | inferred |
| 105 | 0x3a7118 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 106 | 0x3a711c | if ((unique, 0x10000393, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000393, 1) | inferred |
| 107 | 0x3a711c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 108 | 0x3a711c | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 109 | 0x3a711c | (register, 0x4048, 4) = copy((const, 0x10, 4)) | (register, 0x4048, 4) | (const, 0x10, 4) | inferred |
| 110 | 0x3a7120 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x1000016f, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x1000016f, 4) | inferred |
| 111 | 0x3a7120 | (unique, 0x1000016f, 4) = int_left((unique, 0x1000032f, 4), (const, 0x2, 4)) | (unique, 0x1000016f, 4) | (unique, 0x1000032f, 4), (const, 0x2, 4) | inferred |
| 112 | 0x3a7120 | (unique, 0x1000032f, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x1000032f, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 113 | 0x3a7138 | (ram, 0x31e1a0, 8)((unique, 0x48400, 8), (unique, 0x48700, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (unique, 0x28400, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x31e1a0, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (un... | inferred |
| 114 | 0x3a7138 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7ce, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7ce, 4) | inferred |
| 115 | 0x3a713c | if ((unique, 0x10000392, 1)) goto (ram, 0x3a76f0, 1) |  | (ram, 0x3a76f0, 1), (unique, 0x10000392, 1) | inferred |
| 116 | 0x3a7140 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 117 | 0x3a7150 | (ram, 0x323470, 8)((unique, 0x48400, 8), (unique, 0x48700, 8), (const, 0x186a0, 4)) |  | (ram, 0x323470, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (co... | inferred |
| 118 | 0x3a7150 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x45f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x45f, 4) | inferred |
| 119 | 0x3a7154 | (unique, 0x1000062b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000062b, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x3a7154 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 121 | 0x3a7158 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000031b, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000031b, 1), (const, 0x0, 4) | inferred |
| 122 | 0x3a7158 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a7190, 1) |  | (ram, 0x3a7190, 1), (unique, 0x30c00, 1) | inferred |
| 123 | 0x3a7158 | (unique, 0x1000031b, 1) = int_and((unique, 0x1000062b, 4), (const, 0x1, 4)) | (unique, 0x1000031b, 1) | (unique, 0x1000062b, 4), (const, 0x1, 4) | inferred |
| 124 | 0x3a718c | (ram, 0x328c10, 8)((unique, 0x48400, 8), (unique, 0x48700, 8), (const, 0x7a26, 4), (const, 0x8084, 4), (const, 0xfa00, 4), (const, 0x80e8, 4), (const, 0x7530, 4), (const, 0xea60, 4), (const, 0x3a98, 4), (const, 0x1770, 4)) |  | (ram, 0x328c10, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (co... | inferred |
| 125 | 0x3a718c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x477, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x477, 4) | inferred |
| 126 | 0x3a7190 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 127 | 0x3a7198 | (ram, 0x3a5c20, 8)((unique, 0x48400, 8), (unique, 0x48700, 8)) |  | (ram, 0x3a5c20, 8), (unique, 0x48400, 8), (unique, 0x48700, 8) | inferred |
| 128 | 0x3a7198 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x47b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x47b, 4) | inferred |
| 129 | 0x3a71a0 | (ram, 0x31cd10, 8)((unique, 0x48400, 8)) |  | (ram, 0x31cd10, 8), (unique, 0x48400, 8) | inferred |
| 130 | 0x3a71a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x47e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x47e, 4) | inferred |
| 131 | 0x3a71ac | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 132 | 0x3a71ac | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 133 | 0x3a71ac | (unique, 0x1000060d, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000060d, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 134 | 0x3a71ac | if ((unique, 0x1000060d, 1)) goto (ram, 0x3a7750, 1) |  | (ram, 0x3a7750, 1), (unique, 0x1000060d, 1) | inferred |
| 135 | 0x3a71ac | (unique, 0x10000609, 4) = phi((unique, 0x100006a3, 4), (unique, 0x100006a7, 4)) | (unique, 0x10000609, 4) | (unique, 0x100006a3, 4), (unique, 0x100006a7, 4) | inferred |
| 136 | 0x3a71ac | (unique, 0x1000060e, 8) = phi((stack, 0xffffffffffffff98, 8), (unique, 0x10000620, 8)) | (unique, 0x1000060e, 8) | (stack, 0xffffffffffffff98, 8), (unique, 0x10000620, 8) | inferred |
| 137 | 0x3a71bc | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 138 | 0x3a71bc | if ((unique, 0x2000, 1)) goto (ram, 0x3a71c8, 1) |  | (ram, 0x3a71c8, 1), (unique, 0x2000, 1) | inferred |
| 139 | 0x3a71c0 | (register, 0x4020, 4) = copy((const, 0x4, 4)) | (register, 0x4020, 4) | (const, 0x4, 4) | inferred |
| 140 | 0x3a71c4 | branch((ram, 0x3a71d4, 1)) |  | (ram, 0x3a71d4, 1) | inferred |
| 141 | 0x3a71d0 | (unique, 0x34800, 1) = int_less((const, 0x2, 4), (unique, 0x48f00, 4)) | (unique, 0x34800, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 142 | 0x3a71d0 | if ((unique, 0x34800, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x34800, 1) | inferred |
| 143 | 0x3a71d0 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 144 | 0x3a71d0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 145 | 0x3a71d4 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4040, 4)... | inferred |
| 146 | 0x3a71f0 | (ram, 0x31e1a0, 8)((unique, 0x48400, 8), (unique, 0x48700, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4020, 4), (const, 0x3, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x31e1a0, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (un... | inferred |
| 147 | 0x3a71f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x105, 4) | inferred |
| 148 | 0x3a71f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100006ff, 8) | exact |
| 149 | 0x3a71f4 | (unique, 0x100006ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006ff, 8) | (register, 0x4000, 8) | inferred |
| 150 | 0x3a71f8 | (unique, 0x1000070f, 8) = (unique, 0x10000707, 8) + (const, 0x18, 8) | (unique, 0x1000070f, 8) | (unique, 0x10000707, 8), (const, 0x18, 8) | exact |
| 151 | 0x3a71f8 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x3a71f8 | (unique, 0x10000707, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000707, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x3a71f8 | (unique, 0xc200, 8) = cast((unique, 0x1000070f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000070f, 8) | inferred |
| 154 | 0x3a7200 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 155 | 0x3a7204 | (unique, 0x1000071f, 8) = (unique, 0x10000717, 8) + (const, 0x1c, 8) | (unique, 0x1000071f, 8) | (unique, 0x10000717, 8), (const, 0x1c, 8) | exact |
| 156 | 0x3a7204 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x3a7204 | (unique, 0x10000717, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000717, 8) | (register, 0x4048, 8) | inferred |
| 158 | 0x3a7204 | (unique, 0xc000, 8) = cast((unique, 0x1000071f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000071f, 8) | inferred |
| 159 | 0x3a720c | (unique, 0x1000072f, 8) = (unique, 0x10000727, 8) + (const, 0x14, 8) | (unique, 0x1000072f, 8) | (unique, 0x10000727, 8), (const, 0x14, 8) | exact |
| 160 | 0x3a720c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x3a720c | (unique, 0x10000727, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000727, 8) | (register, 0x4048, 8) | inferred |
| 162 | 0x3a720c | (unique, 0xc000, 8) = cast((unique, 0x1000072f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072f, 8) | inferred |
| 163 | 0x3a7214 | (register, 0x105, 1) = int_less((const, 0xff, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0xff, 4), (unique, 0x48f00, 4) | inferred |
| 164 | 0x3a7218 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 165 | 0x3a7218 | (unique, 0x3b200, 4) = copy((const, 0x100, 4)) | (unique, 0x3b200, 4) | (const, 0x100, 4) | inferred |
| 166 | 0x3a7218 | (unique, 0x3b200, 4) = phi((unique, 0x48f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | inferred |
| 167 | 0x3a721c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0x21, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0x21, 4) | inferred |
| 168 | 0x3a7220 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x21, 4) | inferred |
| 169 | 0x3a7230 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0xff, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const,... | inferred |
| 170 | 0x3a7230 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13c, 4) | inferred |
| 171 | 0x3a7234 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 172 | 0x3a7240 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x300, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 173 | 0x3a7240 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14a, 4) | inferred |
| 174 | 0x3a724c | (unique, 0x2400, 1) = int_sless((unique, 0x10000737, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000737, 4), (const, 0x1, 4) | inferred |
| 175 | 0x3a724c | if ((unique, 0x2400, 1)) goto (ram, 0x3a769c, 1) |  | (ram, 0x3a769c, 1), (unique, 0x2400, 1) | inferred |
| 176 | 0x3a724c | (unique, 0x10000737, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000737, 4) | (unique, 0x3b200, 4) | inferred |
| 177 | 0x3a7250 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x21, 4) | inferred |
| 178 | 0x3a7254 | (register, 0x4078, 8) = copy((const, 0x3, 8)) | (register, 0x4078, 8) | (const, 0x3, 8) | inferred |
| 179 | 0x3a7258 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 180 | 0x3a7260 | (unique, 0x3f800, 4) = int_xor((register, 0x40e0, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | inferred |
| 181 | 0x3a7260 | (register, 0x4008, 8) = int_zext((unique, 0x3f800, 4)) | (register, 0x4008, 8) | (unique, 0x3f800, 4) | inferred |
| 182 | 0x3a7260 | (register, 0x40e0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40e0, 4) | (register, 0x108, 1) | inferred |
| 183 | 0x3a726c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 184 | 0x3a726c | if ((unique, 0x1000036b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000036b, 1) | inferred |
| 185 | 0x3a726c | (unique, 0x3b500, 8) = phi((unique, 0x1000067b, 8), (unique, 0x10000683, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000067b, 8), (unique, 0x10000683, 8) | inferred |
| 186 | 0x3a726c | (unique, 0x1000036b, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000036b, 1) | (register, 0x108, 1) | inferred |
| 187 | 0x3a726c | (unique, 0x1000067b, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000067b, 8) | (unique, 0x3b500, 8) | inferred |
| 188 | 0x3a726c | (unique, 0x10000683, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000683, 8) | (register, 0x4078, 8) | inferred |
| 189 | 0x3a7270 | (register, 0x4060, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4060, 8) | (unique, 0x3b200, 4) | inferred |
| 190 | 0x3a727c | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x2, 4) | inferred |
| 191 | 0x3a7280 | (unique, 0x34c00, 8) = copy((const, 0x1, 8)) | (unique, 0x34c00, 8) | (const, 0x1, 8) | inferred |
| 192 | 0x3a7280 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 193 | 0x3a7280 | (unique, 0x34c00, 8) = copy((const, 0x2, 8)) | (unique, 0x34c00, 8) | (const, 0x2, 8) | inferred |
| 194 | 0x3a7280 | (unique, 0x34c00, 8) = phi((unique, 0x34c00, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (unique, 0x34c00, 8), (unique, 0x34c00, 8) | inferred |
| 195 | 0x3a7284 | (unique, 0x24100, 8) = (register, 0x40d0, 8) + (register, 0x4008, 8) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (register, 0x4008, 8) | exact |
| 196 | 0x3a7288 | (unique, 0x24100, 8) = (register, 0x40d0, 8) + (unique, 0x3b500, 8) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (unique, 0x3b500, 8) | exact |
| 197 | 0x3a7290 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 198 | 0x3a7290 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 199 | 0x3a7294 | (register, 0x4030, 8) = int_zext((register, 0x108, 1)) | (register, 0x4030, 8) | (register, 0x108, 1) | inferred |
| 200 | 0x3a729c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (register, 0x40e0, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (register, 0x40e0, 4) | inferred |
| 201 | 0x3a729c | (register, 0x4008, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4008, 8) | (unique, 0x5a100, 4) | inferred |
| 202 | 0x3a72a4 | (unique, 0x8800, 8) = int_mult((unique, 0x34c00, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (unique, 0x34c00, 8), (const, 0x2, 8) | inferred |
| 203 | 0x3a72a4 | (unique, 0x24100, 8) = (register, 0x40d0, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (unique, 0x8800, 8) | exact |
| 204 | 0x3a72a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 205 | 0x3a72ac | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 206 | 0x3a72ac | (register, 0x4000, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4000, 8) | (unique, 0x22f00, 4) | inferred |
| 207 | 0x3a72b0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 208 | 0x3a72b0 | if ((unique, 0x1000036d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000036d, 1) | inferred |
| 209 | 0x3a72b0 | (unique, 0x3b500, 8) = phi((unique, 0x1000066b, 8), (unique, 0x10000673, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000066b, 8), (unique, 0x10000673, 8) | inferred |
| 210 | 0x3a72b0 | (unique, 0x1000036d, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000036d, 1) | (register, 0x108, 1) | inferred |
| 211 | 0x3a72b0 | (unique, 0x1000066b, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000066b, 8) | (unique, 0x3b500, 8) | inferred |
| 212 | 0x3a72b0 | (unique, 0x10000673, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000673, 8) | (register, 0x4058, 8) | inferred |
| 213 | 0x3a72b4 | (unique, 0x3f800, 4) = int_xor((unique, 0x24300, 4), (const, 0x2, 4)) | (unique, 0x3f800, 4) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 214 | 0x3a72b8 | (unique, 0x24100, 8) = (register, 0x40d0, 8) + (unique, 0x34c00, 8) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (unique, 0x34c00, 8) | exact |
| 215 | 0x3a72c0 | (unique, 0xb900, 8) = int_mult((register, 0x4030, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (register, 0x4030, 8), (const, 0x2, 8) | inferred |
| 216 | 0x3a72c0 | (unique, 0x22800, 8) = (register, 0x40d0, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40d0, 8), (unique, 0xb900, 8) | exact |
| 217 | 0x3a72c4 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 218 | 0x3a72c4 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 219 | 0x3a72c4 | (unique, 0x22800, 8) = (register, 0x40d0, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40d0, 8), (unique, 0xb900, 8) | exact |
| 220 | 0x3a72c8 | (unique, 0x3f800, 4) = int_xor((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x3f800, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 221 | 0x3a72c8 | (register, 0x4070, 8) = int_zext((unique, 0x3f800, 4)) | (register, 0x4070, 8) | (unique, 0x3f800, 4) | inferred |
| 222 | 0x3a72cc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 223 | 0x3a72d0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 224 | 0x3a72d4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 225 | 0x3a72d8 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 226 | 0x3a72dc | (unique, 0x10000743, 8) = int_or((unique, 0x1000073b, 8), (const, 0x1, 8)) | (unique, 0x10000743, 8) | (unique, 0x1000073b, 8), (const, 0x1, 8) | inferred |
| 227 | 0x3a72dc | (unique, 0x1000073b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000073b, 8) | (unique, 0x23700, 8) | inferred |
| 228 | 0x3a72dc | (register, 0x4068, 8) = cast((unique, 0x10000743, 8)) | (register, 0x4068, 8) | (unique, 0x10000743, 8) | inferred |
| 229 | 0x3a72e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 230 | 0x3a72e0 | (unique, 0x34c00, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x34c00, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 231 | 0x3a72e0 | (unique, 0x34c00, 8) = phi((unique, 0x1000065b, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (unique, 0x1000065b, 8), (unique, 0x34c00, 8) | inferred |
| 232 | 0x3a72e0 | (unique, 0x1000065b, 8) = copy((register, 0x40d0, 8)) | (unique, 0x1000065b, 8) | (register, 0x40d0, 8) | inferred |
| 233 | 0x3a72e4 | (register, 0x4028, 8) = int_mult((register, 0x4000, 8), (const, 0x2, 8)) | (register, 0x4028, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 234 | 0x3a72ec | (unique, 0x8800, 8) = int_mult((unique, 0x3b500, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (unique, 0x3b500, 8), (const, 0x2, 8) | inferred |
| 235 | 0x3a72ec | (unique, 0x24100, 8) = (register, 0x40d0, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (unique, 0x8800, 8) | exact |
| 236 | 0x3a72f0 | (unique, 0x24100, 8) = (register, 0x40d0, 8) + (register, 0x4008, 8) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (register, 0x4008, 8) | exact |
| 237 | 0x3a72f4 | (unique, 0xab00, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0xab00, 8) | (unique, 0x5a100, 4) | inferred |
| 238 | 0x3a72f4 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 239 | 0x3a72f4 | (unique, 0x22800, 8) = (register, 0x40d0, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40d0, 8), (unique, 0xb900, 8) | exact |
| 240 | 0x3a72f8 | (unique, 0xab00, 8) = int_zext((unique, 0x3f800, 4)) | (unique, 0xab00, 8) | (unique, 0x3f800, 4) | inferred |
| 241 | 0x3a72f8 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 242 | 0x3a72f8 | (unique, 0x22800, 8) = (register, 0x40d0, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40d0, 8), (unique, 0xb900, 8) | exact |
| 243 | 0x3a72fc | (unique, 0x24100, 8) = (register, 0x40d0, 8) + (register, 0x4070, 8) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (register, 0x4070, 8) | exact |
| 244 | 0x3a7300 | (unique, 0xb900, 8) = int_mult((register, 0x4070, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 245 | 0x3a7300 | (unique, 0x22800, 8) = (register, 0x40d0, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40d0, 8), (unique, 0xb900, 8) | exact |
| 246 | 0x3a730c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 247 | 0x3a730c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 248 | 0x3a730c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 249 | 0x3a730c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a7358, 1) |  | (ram, 0x3a7358, 1), (unique, 0x30c00, 1) | inferred |
| 250 | 0x3a730c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 251 | 0x3a730c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 252 | 0x3a730c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 253 | 0x3a730c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 254 | 0x3a730c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 255 | 0x3a730c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 256 | 0x3a730c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 257 | 0x3a7310 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 258 | 0x3a7314 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 259 | 0x3a7314 | if ((unique, 0x31500, 1)) goto (ram, 0x3a74a8, 1) |  | (ram, 0x3a74a8, 1), (unique, 0x31500, 1) | inferred |
| 260 | 0x3a7318 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 261 | 0x3a731c | if ((register, 0x108, 1)) goto (ram, 0x3a7494, 1) |  | (ram, 0x3a7494, 1), (register, 0x108, 1) | inferred |
| 262 | 0x3a7320 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 263 | 0x3a7324 | if ((register, 0x108, 1)) goto (ram, 0x3a733c, 1) |  | (ram, 0x3a733c, 1), (register, 0x108, 1) | inferred |
| 264 | 0x3a732c | (unique, 0x10000793, 8) = (unique, 0x24100, 8) + (register, 0x4048, 8) | (unique, 0x10000793, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | exact |
| 265 | 0x3a732c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 266 | 0x3a732c | (unique, 0xe300, 8) = cast((unique, 0x10000793, 8)) | (unique, 0xe300, 8) | (unique, 0x10000793, 8) | inferred |
| 267 | 0x3a7330 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xff, 1) | inferred |
| 268 | 0x3a7334 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 269 | 0x3a7334 | (unique, 0x3c500, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 270 | 0x3a7334 | (unique, 0x3c500, 4) = phi((register, 0x40c0, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x40c0, 4), (unique, 0x3c500, 4) | inferred |
| 271 | 0x3a7338 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 272 | 0x3a7338 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x25c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x25c, 4) | inferred |
| 273 | 0x3a7338 | (unique, 0x100004c8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x100004c8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 274 | 0x3a7338 | (unique, 0xe300, 8) = ptradd((unique, 0x100004c8, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004c8, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 275 | 0x3a733c | (unique, 0x1000079b, 8) = (unique, 0x24100, 8) + (register, 0x4048, 8) | (unique, 0x1000079b, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | exact |
| 276 | 0x3a733c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 277 | 0x3a733c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x3c500, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x3c500, 4) | inferred |
| 278 | 0x3a733c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 279 | 0x3a733c | (unique, 0xe300, 8) = cast((unique, 0x1000079b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000079b, 8) | inferred |
| 280 | 0x3a7340 | (unique, 0xbc00, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 281 | 0x3a7340 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 282 | 0x3a7344 | (unique, 0x100007a3, 8) = (unique, 0x24100, 8) + (register, 0x4048, 8) | (unique, 0x100007a3, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | exact |
| 283 | 0x3a7344 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 284 | 0x3a7344 | (unique, 0xe300, 8) = cast((unique, 0x100007a3, 8)) | (unique, 0xe300, 8) | (unique, 0x100007a3, 8) | inferred |
| 285 | 0x3a7348 | *((register, 0x4068, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x4a300, 1) | exact |
| 286 | 0x3a734c | (unique, 0x100007ab, 8) = (unique, 0x24100, 8) + (register, 0x4048, 8) | (unique, 0x100007ab, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | exact |
| 287 | 0x3a734c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 288 | 0x3a734c | (unique, 0xe300, 8) = cast((unique, 0x100007ab, 8)) | (unique, 0xe300, 8) | (unique, 0x100007ab, 8) | inferred |
| 289 | 0x3a7350 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 290 | 0x3a7350 | *((unique, 0xcb00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a300, 1) | exact |
| 291 | 0x3a7354 | branch((ram, 0x3a7680, 1)) |  | (ram, 0x3a7680, 1) | inferred |
| 292 | 0x3a7358 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000031c, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000031c, 4), (const, 0x0, 4) | inferred |
| 293 | 0x3a7358 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a73e8, 1) |  | (ram, 0x3a73e8, 1), (unique, 0x30c00, 1) | inferred |
| 294 | 0x3a7358 | (unique, 0x1000031c, 4) = int_and((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x1000031c, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 295 | 0x3a735c | (unique, 0x1000076b, 8) = (unique, 0x24100, 8) + (register, 0x4040, 8) | (unique, 0x1000076b, 8) | (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 296 | 0x3a735c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 297 | 0x3a735c | (unique, 0xe300, 8) = cast((unique, 0x1000076b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000076b, 8) | inferred |
| 298 | 0x3a7364 | (register, 0x4070, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 4) | (unique, 0x4a900, 2) | inferred |
| 299 | 0x3a7368 | (unique, 0x10000333, 4) = int_mult((register, 0x4070, 4), (const, 0xff, 4)) | (unique, 0x10000333, 4) | (register, 0x4070, 4), (const, 0xff, 4) | inferred |
| 300 | 0x3a736c | (unique, 0x23d00, 4) = (unique, 0x10000333, 4) + (const, 0x807f, 4) | (unique, 0x23d00, 4) | (unique, 0x10000333, 4), (const, 0x807f, 4) | exact |
| 301 | 0x3a7370 | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0x10, 4) | inferred |
| 302 | 0x3a7370 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 303 | 0x3a7374 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 304 | 0x3a7378 | (unique, 0x31500, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 305 | 0x3a7378 | if ((unique, 0x31500, 1)) goto (ram, 0x3a7394, 1) |  | (ram, 0x3a7394, 1), (unique, 0x31500, 1) | inferred |
| 306 | 0x3a7378 | (register, 0x4070, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 4) | (unique, 0x4a900, 2) | inferred |
| 307 | 0x3a737c | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0xff, 4) | inferred |
| 308 | 0x3a7380 | if ((register, 0x108, 1)) goto (ram, 0x3a7394, 1) |  | (ram, 0x3a7394, 1), (register, 0x108, 1) | inferred |
| 309 | 0x3a738c | (unique, 0x7f00, 4) = int_zext((unique, 0x10000211, 2)) | (unique, 0x7f00, 4) | (unique, 0x10000211, 2) | inferred |
| 310 | 0x3a738c | (unique, 0x23d00, 4) = (unique, 0x7f00, 4) + (const, 0x7f7f8080, 4) | (unique, 0x23d00, 4) | (unique, 0x7f00, 4), (const, 0x7f7f8080, 4) | exact |
| 311 | 0x3a738c | (unique, 0x10000211, 2) = int_right((unique, 0x4a900, 2), (const, 0x1, 4)) | (unique, 0x10000211, 2) | (unique, 0x4a900, 2), (const, 0x1, 4) | inferred |
| 312 | 0x3a7390 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 313 | 0x3a7390 | (unique, 0x82c00, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x82c00, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 314 | 0x3a7390 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 315 | 0x3a7390 | (unique, 0x82b00, 4) = int_div((unique, 0x23d00, 4), (register, 0x4070, 4)) | (unique, 0x82b00, 4) | (unique, 0x23d00, 4), (register, 0x4070, 4) | inferred |
| 316 | 0x3a7394 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0xff, 4) | inferred |
| 317 | 0x3a7394 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x82b00, 4),... | inferred |
| 318 | 0x3a739c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 319 | 0x3a739c | (unique, 0x3c500, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 320 | 0x3a739c | (unique, 0x3c500, 4) = phi((register, 0x40c0, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x40c0, 4), (unique, 0x3c500, 4) | inferred |
| 321 | 0x3a73a0 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 322 | 0x3a73a4 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 323 | 0x3a73a4 | (unique, 0x74900, 1) = subpiece((unique, 0x1000062f, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x1000062f, 4), (const, 0x0, 4) | inferred |
| 324 | 0x3a73a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x510, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x510, 4) | inferred |
| 325 | 0x3a73a4 | (unique, 0x100004e0, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x100004e0, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 326 | 0x3a73a4 | (unique, 0xe300, 8) = ptradd((unique, 0x100004e0, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004e0, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 327 | 0x3a73a4 | (unique, 0x1000062f, 4) = int_right((unique, 0x23d00, 4), (const, 0x10, 4)) | (unique, 0x1000062f, 4) | (unique, 0x23d00, 4), (const, 0x10, 4) | inferred |
| 328 | 0x3a73a8 | if ((register, 0x105, 1)) goto (ram, 0x3a74b0, 1) |  | (ram, 0x3a74b0, 1), (register, 0x105, 1) | inferred |
| 329 | 0x3a73ac | (register, 0x105, 1) = int_less((const, 0x7f, 4), (register, 0x4070, 4)) | (register, 0x105, 1) | (const, 0x7f, 4), (register, 0x4070, 4) | inferred |
| 330 | 0x3a73b0 | (register, 0x40b8, 1) = copy((const, 0xff, 1)) | (register, 0x40b8, 1) | (const, 0xff, 1) | inferred |
| 331 | 0x3a73b4 | if ((register, 0x105, 1)) goto (ram, 0x3a7564, 1) |  | (ram, 0x3a7564, 1), (register, 0x105, 1) | inferred |
| 332 | 0x3a73bc | (unique, 0x1000077b, 8) = (unique, 0x22800, 8) + (register, 0x4040, 8) | (unique, 0x1000077b, 8) | (unique, 0x22800, 8), (register, 0x4040, 8) | exact |
| 333 | 0x3a73bc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 334 | 0x3a73bc | (unique, 0xe300, 8) = cast((unique, 0x1000077b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000077b, 8) | inferred |
| 335 | 0x3a73c0 | (register, 0x105, 1) = int_less((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (register, 0x105, 1) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 336 | 0x3a73c4 | if ((register, 0x105, 1)) goto (ram, 0x3a7564, 1) |  | (ram, 0x3a7564, 1), (register, 0x105, 1) | inferred |
| 337 | 0x3a73c8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 338 | 0x3a73c8 | if ((unique, 0x31500, 1)) goto (ram, 0x3a752c, 1) |  | (ram, 0x3a752c, 1), (unique, 0x31500, 1) | inferred |
| 339 | 0x3a73d4 | (unique, 0x1d00, 1) = int_less((unique, 0x4a900, 2), (const, 0xff7f, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a900, 2), (const, 0xff7f, 2) | inferred |
| 340 | 0x3a73d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a753c, 1) |  | (ram, 0x3a753c, 1), (unique, 0x1d00, 1) | inferred |
| 341 | 0x3a73d4 | (register, 0x40e0, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x40e0, 4) | (unique, 0x4a900, 2) | inferred |
| 342 | 0x3a73dc | (unique, 0x51200, 4) = int_mult((register, 0x4008, 4), (register, 0x40e0, 4)) | (unique, 0x51200, 4) | (register, 0x4008, 4), (register, 0x40e0, 4) | inferred |
| 343 | 0x3a73dc | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x40, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x40, 4) | exact |
| 344 | 0x3a73e0 | (unique, 0x50c00, 4) = int_right((unique, 0x51400, 4), (const, 0x7, 4)) | (unique, 0x50c00, 4) | (unique, 0x51400, 4), (const, 0x7, 4) | inferred |
| 345 | 0x3a73e4 | branch((ram, 0x3a7544, 1)) |  | (ram, 0x3a7544, 1) | inferred |
| 346 | 0x3a73e8 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 347 | 0x3a73ec | if ((register, 0x105, 1)) goto (ram, 0x3a74ec, 1) |  | (ram, 0x3a74ec, 1), (register, 0x105, 1) | inferred |
| 348 | 0x3a73f0 | (unique, 0x10000753, 8) = (unique, 0x22800, 8) + (register, 0x4040, 8) | (unique, 0x10000753, 8) | (unique, 0x22800, 8), (register, 0x4040, 8) | exact |
| 349 | 0x3a73f0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 350 | 0x3a73f0 | (register, 0x4070, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 8) | (unique, 0x4a900, 2) | inferred |
| 351 | 0x3a73f0 | (unique, 0xe300, 8) = cast((unique, 0x10000753, 8)) | (unique, 0xe300, 8) | (unique, 0x10000753, 8) | inferred |
| 352 | 0x3a73f4 | (unique, 0x24100, 8) = (register, 0x40d0, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (register, 0x4040, 8) | exact |
| 353 | 0x3a73fc | (unique, 0x1000022b, 8) = int_mult((register, 0x4070, 8), (const, 0xff, 8)) | (unique, 0x1000022b, 8) | (register, 0x4070, 8), (const, 0xff, 8) | inferred |
| 354 | 0x3a7400 | (register, 0x4070, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 4) | (unique, 0x4a900, 2) | inferred |
| 355 | 0x3a7404 | (register, 0x4008, 8) = int_right((unique, 0x1000022b, 8), (const, 0xf, 8)) | (register, 0x4008, 8) | (unique, 0x1000022b, 8), (const, 0xf, 8) | inferred |
| 356 | 0x3a7408 | (unique, 0x10000337, 4) = int_mult((register, 0x4070, 4), (const, 0xff, 4)) | (unique, 0x10000337, 4) | (register, 0x4070, 4), (const, 0xff, 4) | inferred |
| 357 | 0x3a740c | (unique, 0xe300, 8) = ptradd((unique, 0x100003d8, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003d8, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 358 | 0x3a740c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 359 | 0x3a740c | (unique, 0x100003d8, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x100003d8, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 360 | 0x3a7410 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 361 | 0x3a7410 | (unique, 0x10000398, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x10000398, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 362 | 0x3a7410 | (unique, 0xe300, 8) = ptradd((unique, 0x10000398, 8), (register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000398, 8), (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 363 | 0x3a7414 | (unique, 0x24300, 4) = int_and((unique, 0x10000337, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000337, 4), (const, 0x7fff, 4) | inferred |
| 364 | 0x3a7418 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x40b8, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x40b8, 4) | inferred |
| 365 | 0x3a7418 | (register, 0x40b8, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40b8, 4) | (unique, 0x4a300, 1) | inferred |
| 366 | 0x3a741c | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 367 | 0x3a741c | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (unique, 0x7f00, 4) | exact |
| 368 | 0x3a741c | (register, 0x4008, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4008, 4) | (unique, 0x4a900, 2) | inferred |
| 369 | 0x3a7424 | (unique, 0xbc00, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 370 | 0x3a7424 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 371 | 0x3a7424 | (unique, 0x74700, 1) = subpiece((unique, 0x10000633, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000633, 4), (const, 0x0, 4) | inferred |
| 372 | 0x3a7424 | (unique, 0x10000633, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x10000633, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 373 | 0x3a7428 | (unique, 0x1000075b, 8) = (unique, 0x24100, 8) + (const, 0x2, 8) | (unique, 0x1000075b, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | exact |
| 374 | 0x3a7428 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 375 | 0x3a7428 | (register, 0x4070, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 8) | (unique, 0x4a500, 2) | inferred |
| 376 | 0x3a7428 | (unique, 0xbe00, 8) = cast((unique, 0x1000075b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000075b, 8) | inferred |
| 377 | 0x3a7430 | (unique, 0x1000023f, 8) = int_mult((register, 0x4070, 8), (const, 0xff, 8)) | (unique, 0x1000023f, 8) | (register, 0x4070, 8), (const, 0xff, 8) | inferred |
| 378 | 0x3a7434 | (register, 0x4008, 8) = int_right((unique, 0x1000023f, 8), (const, 0xf, 8)) | (register, 0x4008, 8) | (unique, 0x1000023f, 8), (const, 0xf, 8) | inferred |
| 379 | 0x3a7438 | (unique, 0xe300, 8) = ptradd((unique, 0x100003e0, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003e0, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 380 | 0x3a7438 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 381 | 0x3a7438 | (unique, 0x100003e0, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x100003e0, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 382 | 0x3a743c | (register, 0x4070, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 4) | (unique, 0x4a500, 2) | inferred |
| 383 | 0x3a7440 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 384 | 0x3a7440 | (unique, 0x100003a0, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x100003a0, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 385 | 0x3a7440 | (unique, 0xe300, 8) = ptradd((unique, 0x100003a0, 8), (register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100003a0, 8), (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 386 | 0x3a7444 | (unique, 0x1000033b, 4) = int_mult((register, 0x4070, 4), (const, 0xff, 4)) | (unique, 0x1000033b, 4) | (register, 0x4070, 4), (const, 0xff, 4) | inferred |
| 387 | 0x3a7448 | (unique, 0x24300, 4) = int_and((unique, 0x1000033b, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000033b, 4), (const, 0x7fff, 4) | inferred |
| 388 | 0x3a744c | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x40e0, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x40e0, 4) | inferred |
| 389 | 0x3a744c | (register, 0x40e0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40e0, 4) | (unique, 0x4a300, 1) | inferred |
| 390 | 0x3a7450 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 391 | 0x3a7450 | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (unique, 0x7f00, 4) | exact |
| 392 | 0x3a7450 | (register, 0x4008, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4008, 4) | (unique, 0x4a900, 2) | inferred |
| 393 | 0x3a7458 | *((register, 0x4068, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74700, 1) | exact |
| 394 | 0x3a7458 | (unique, 0x74700, 1) = subpiece((unique, 0x10000637, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000637, 4), (const, 0x0, 4) | inferred |
| 395 | 0x3a7458 | (unique, 0x10000637, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x10000637, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 396 | 0x3a745c | (unique, 0x10000763, 8) = (unique, 0x22800, 8) + (register, 0x4040, 8) | (unique, 0x10000763, 8) | (unique, 0x22800, 8), (register, 0x4040, 8) | exact |
| 397 | 0x3a745c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 398 | 0x3a745c | (register, 0x4070, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 8) | (unique, 0x4a900, 2) | inferred |
| 399 | 0x3a745c | (unique, 0xe300, 8) = cast((unique, 0x10000763, 8)) | (unique, 0xe300, 8) | (unique, 0x10000763, 8) | inferred |
| 400 | 0x3a7464 | (unique, 0x10000253, 8) = int_mult((register, 0x4070, 8), (const, 0xff, 8)) | (unique, 0x10000253, 8) | (register, 0x4070, 8), (const, 0xff, 8) | inferred |
| 401 | 0x3a7468 | (register, 0x4008, 8) = int_right((unique, 0x10000253, 8), (const, 0xf, 8)) | (register, 0x4008, 8) | (unique, 0x10000253, 8), (const, 0xf, 8) | inferred |
| 402 | 0x3a746c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 403 | 0x3a746c | (unique, 0x100003a8, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x100003a8, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 404 | 0x3a746c | (unique, 0xe300, 8) = ptradd((unique, 0x100003a8, 8), (register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100003a8, 8), (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 405 | 0x3a7470 | (unique, 0xe300, 8) = ptradd((unique, 0x100003e8, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003e8, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 406 | 0x3a7470 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 407 | 0x3a7470 | (unique, 0x100003e8, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x100003e8, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 408 | 0x3a7474 | (register, 0x4070, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 4) | (unique, 0x4a900, 2) | inferred |
| 409 | 0x3a7478 | (unique, 0x1000033f, 4) = int_mult((register, 0x4070, 4), (const, 0xff, 4)) | (unique, 0x1000033f, 4) | (register, 0x4070, 4), (const, 0xff, 4) | inferred |
| 410 | 0x3a747c | (unique, 0x24300, 4) = int_and((unique, 0x1000033f, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000033f, 4), (const, 0x7fff, 4) | inferred |
| 411 | 0x3a7480 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4008, 4) | inferred |
| 412 | 0x3a7480 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 413 | 0x3a7484 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 414 | 0x3a7484 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (unique, 0x7f00, 4) | exact |
| 415 | 0x3a7484 | (register, 0x40b8, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x40b8, 4) | (unique, 0x4a900, 2) | inferred |
| 416 | 0x3a748c | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 417 | 0x3a748c | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 418 | 0x3a748c | (unique, 0x74e00, 1) = subpiece((unique, 0x1000063b, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x1000063b, 4), (const, 0x0, 4) | inferred |
| 419 | 0x3a748c | (unique, 0x1000063b, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x1000063b, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 420 | 0x3a7490 | branch((ram, 0x3a7680, 1)) |  | (ram, 0x3a7680, 1) | inferred |
| 421 | 0x3a7498 | (unique, 0x100007b3, 8) = (unique, 0x24100, 8) + (register, 0x4048, 8) | (unique, 0x100007b3, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | exact |
| 422 | 0x3a7498 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 423 | 0x3a7498 | (unique, 0xe300, 8) = cast((unique, 0x100007b3, 8)) | (unique, 0xe300, 8) | (unique, 0x100007b3, 8) | inferred |
| 424 | 0x3a749c | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xff, 1) | inferred |
| 425 | 0x3a74a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 426 | 0x3a74a0 | (unique, 0x3c500, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 427 | 0x3a74a0 | (unique, 0x3c500, 4) = phi((register, 0x40c0, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x40c0, 4), (unique, 0x3c500, 4) | inferred |
| 428 | 0x3a74a4 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 429 | 0x3a74a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4a0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4a0, 4) | inferred |
| 430 | 0x3a74a4 | (unique, 0x10000510, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x10000510, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 431 | 0x3a74a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000510, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000510, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 432 | 0x3a74a8 | (unique, 0x100007bb, 8) = (unique, 0x34c00, 8) + (register, 0x4048, 8) | (unique, 0x100007bb, 8) | (unique, 0x34c00, 8), (register, 0x4048, 8) | exact |
| 433 | 0x3a74a8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 434 | 0x3a74a8 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x3c500, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x3c500, 4) | inferred |
| 435 | 0x3a74a8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 436 | 0x3a74a8 | (unique, 0xe300, 8) = cast((unique, 0x100007bb, 8)) | (unique, 0xe300, 8) | (unique, 0x100007bb, 8) | inferred |
| 437 | 0x3a74ac | branch((ram, 0x3a751c, 1)) |  | (ram, 0x3a751c, 1) | inferred |
| 438 | 0x3a74b0 | (register, 0x105, 1) = int_less((const, 0x7f, 4), (register, 0x4070, 4)) | (register, 0x105, 1) | (const, 0x7f, 4), (register, 0x4070, 4) | inferred |
| 439 | 0x3a74b4 | (register, 0x40b8, 1) = copy((const, 0xff, 1)) | (register, 0x40b8, 1) | (const, 0xff, 1) | inferred |
| 440 | 0x3a74b8 | if ((register, 0x105, 1)) goto (ram, 0x3a75d4, 1) |  | (ram, 0x3a75d4, 1), (register, 0x105, 1) | inferred |
| 441 | 0x3a74c0 | (unique, 0x10000773, 8) = (unique, 0x22800, 8) + (register, 0x4040, 8) | (unique, 0x10000773, 8) | (unique, 0x22800, 8), (register, 0x4040, 8) | exact |
| 442 | 0x3a74c0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 443 | 0x3a74c0 | (unique, 0xe300, 8) = cast((unique, 0x10000773, 8)) | (unique, 0xe300, 8) | (unique, 0x10000773, 8) | inferred |
| 444 | 0x3a74c4 | (register, 0x105, 1) = int_less((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (register, 0x105, 1) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 445 | 0x3a74c8 | if ((register, 0x105, 1)) goto (ram, 0x3a75d4, 1) |  | (ram, 0x3a75d4, 1), (register, 0x105, 1) | inferred |
| 446 | 0x3a74cc | (unique, 0x31500, 1) = int_equal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 447 | 0x3a74cc | if ((unique, 0x31500, 1)) goto (ram, 0x3a7534, 1) |  | (ram, 0x3a7534, 1), (unique, 0x31500, 1) | inferred |
| 448 | 0x3a74d8 | (unique, 0x1d00, 1) = int_less((unique, 0x4a900, 2), (const, 0xff7f, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a900, 2), (const, 0xff7f, 2) | inferred |
| 449 | 0x3a74d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a75ac, 1) |  | (ram, 0x3a75ac, 1), (unique, 0x1d00, 1) | inferred |
| 450 | 0x3a74d8 | (register, 0x40e0, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x40e0, 4) | (unique, 0x4a900, 2) | inferred |
| 451 | 0x3a74e0 | (unique, 0x51200, 4) = int_mult((register, 0x4008, 4), (register, 0x40e0, 4)) | (unique, 0x51200, 4) | (register, 0x4008, 4), (register, 0x40e0, 4) | inferred |
| 452 | 0x3a74e0 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x40, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x40, 4) | exact |
| 453 | 0x3a74e4 | (unique, 0x50c00, 4) = int_right((unique, 0x51400, 4), (const, 0x7, 4)) | (unique, 0x50c00, 4) | (unique, 0x51400, 4), (const, 0x7, 4) | inferred |
| 454 | 0x3a74e8 | branch((ram, 0x3a75b4, 1)) |  | (ram, 0x3a75b4, 1) | inferred |
| 455 | 0x3a74ec | (unique, 0x1000074b, 8) = (register, 0x40d0, 8) + (register, 0x4040, 8) | (unique, 0x1000074b, 8) | (register, 0x40d0, 8), (register, 0x4040, 8) | exact |
| 456 | 0x3a74ec | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 457 | 0x3a74ec | (register, 0x4070, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 8) | (unique, 0x4a900, 2) | inferred |
| 458 | 0x3a74ec | (unique, 0xe300, 8) = cast((unique, 0x1000074b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000074b, 8) | inferred |
| 459 | 0x3a74f4 | (unique, 0x1000027f, 8) = int_mult((register, 0x4070, 8), (const, 0xff, 8)) | (unique, 0x1000027f, 8) | (register, 0x4070, 8), (const, 0xff, 8) | inferred |
| 460 | 0x3a74f8 | (register, 0x4008, 8) = int_right((unique, 0x1000027f, 8), (const, 0xf, 8)) | (register, 0x4008, 8) | (unique, 0x1000027f, 8), (const, 0xf, 8) | inferred |
| 461 | 0x3a74fc | (unique, 0xe300, 8) = ptradd((unique, 0x100003f0, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003f0, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 462 | 0x3a74fc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 463 | 0x3a74fc | (unique, 0x100003f0, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x100003f0, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 464 | 0x3a7500 | (register, 0x4070, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 4) | (unique, 0x4a900, 2) | inferred |
| 465 | 0x3a7504 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 466 | 0x3a7504 | (unique, 0x100003b0, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x100003b0, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 467 | 0x3a7504 | (unique, 0xe300, 8) = ptradd((unique, 0x100003b0, 8), (register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100003b0, 8), (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 468 | 0x3a7508 | (unique, 0x10000343, 4) = int_mult((register, 0x4070, 4), (const, 0xff, 4)) | (unique, 0x10000343, 4) | (register, 0x4070, 4), (const, 0xff, 4) | inferred |
| 469 | 0x3a750c | (unique, 0x24300, 4) = int_and((unique, 0x10000343, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000343, 4), (const, 0x7fff, 4) | inferred |
| 470 | 0x3a7510 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x40e0, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x40e0, 4) | inferred |
| 471 | 0x3a7510 | (register, 0x40e0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40e0, 4) | (unique, 0x4a300, 1) | inferred |
| 472 | 0x3a7514 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 473 | 0x3a7514 | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (unique, 0x7f00, 4) | exact |
| 474 | 0x3a7514 | (register, 0x4008, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4008, 4) | (unique, 0x4a900, 2) | inferred |
| 475 | 0x3a7518 | (unique, 0x50c00, 1) = subpiece((unique, 0x1000063f, 4), (const, 0x0, 4)) | (unique, 0x50c00, 1) | (unique, 0x1000063f, 4), (const, 0x0, 4) | inferred |
| 476 | 0x3a7518 | (unique, 0x1000063f, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x1000063f, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 477 | 0x3a751c | *((register, 0x4068, 8)) = (register, 0x4070, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4070, 1) | exact |
| 478 | 0x3a751c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 479 | 0x3a751c | (register, 0x4070, 1) = phi((unique, 0x4a300, 1), (unique, 0x50c00, 1)) | (register, 0x4070, 1) | (unique, 0x4a300, 1), (unique, 0x50c00, 1) | inferred |
| 480 | 0x3a751c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 481 | 0x3a7520 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 482 | 0x3a7520 | *((unique, 0xcb00, 8)) = (register, 0x4070, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4070, 1) | exact |
| 483 | 0x3a7524 | (unique, 0xbc00, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 484 | 0x3a7524 | *((unique, 0xbc00, 8)) = (register, 0x4070, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4070, 1) | exact |
| 485 | 0x3a7528 | branch((ram, 0x3a7680, 1)) |  | (ram, 0x3a7680, 1) | inferred |
| 486 | 0x3a752c | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 487 | 0x3a7530 | branch((ram, 0x3a7564, 1)) |  | (ram, 0x3a7564, 1) | inferred |
| 488 | 0x3a7534 | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 489 | 0x3a7538 | branch((ram, 0x3a75d4, 1)) |  | (ram, 0x3a75d4, 1) | inferred |
| 490 | 0x3a7540 | (unique, 0x10000347, 4) = int_mult((register, 0x40e0, 4), (const, 0xff, 4)) | (unique, 0x10000347, 4) | (register, 0x40e0, 4), (const, 0xff, 4) | inferred |
| 491 | 0x3a7544 | (unique, 0x50c00, 4) = int_right((register, 0x40b8, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (register, 0x40b8, 4), (const, 0xf, 4) | inferred |
| 492 | 0x3a7544 | (register, 0x40b8, 4) = phi((unique, 0x50c00, 4), (unique, 0x10000347, 4)) | (register, 0x40b8, 4) | (unique, 0x50c00, 4), (unique, 0x10000347, 4) | inferred |
| 493 | 0x3a7548 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 494 | 0x3a7548 | (unique, 0xe300, 8) = ptradd((unique, 0x100003f8, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003f8, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 495 | 0x3a7548 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 496 | 0x3a7548 | (unique, 0x100003f8, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x100003f8, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 497 | 0x3a754c | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 498 | 0x3a754c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 499 | 0x3a754c | (unique, 0x100003b8, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x100003b8, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1248 | local_4e0 | undefined4 | local | 0 | 0 | 0 |
| -1240 | local_4d8 | undefined4 | local | 0 | 0 | 0 |
| -1224 | local_4c8 | undefined8 | local | 0 | 0 | 0 |
| -1212 | local_4bc | undefined4 | local | 0 | 0 | 0 |
| -1208 | local_4b8 | undefined8 | local | 0 | 0 | 0 |
| -1200 | local_4b0 | undefined4 | local | 0 | 0 | 0 |
| -1192 | local_4a8 | undefined8 | local | 0 | 0 | 0 |
| -1184 | local_4a0 | undefined8 | local | 0 | 0 | 0 |
| -1176 | local_498 | undefined8 | local | 0 | 0 | 0 |
| -1168 | local_490 | undefined8 | local | 0 | 0 | 0 |
| -1160 | local_488 | undefined8 | local | 0 | 0 | 0 |
| -1152 | local_480 | undefined8 | local | 0 | 0 | 0 |
| -1144 | local_478 | undefined8 | local | 0 | 0 | 0 |
| -1136 | local_470 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 147 | **Edges:** 216

```mermaid
flowchart TD
    BB0["Block 0\n0x3a7000\n0x3a7054"]
    BB1["Block 1\n0x3a7068\n0x3a7068"]
    BB2["Block 2\n0x3a7058\n0x3a7064"]
    BB3["Block 3\n0x3a706c\n0x3a708c"]
    BB4["Block 4\n0x3a708c\n0x3a708c"]
    BB5["Block 5\n0x3a708c\n0x3a7094"]
    BB6["Block 6\n0x3a7094\n0x3a7094"]
    BB7["Block 7\n0x3a7094\n0x3a709c"]
    BB8["Block 8\n0x3a78b8\n0x3a78c8"]
    BB9["Block 9\n0x3a70a0\n0x3a70a8"]
    BB10["Block 10\n0x3a70ac\n0x3a70b0"]
    BB11["Block 11\n0x3a70b4\n0x3a70b8"]
    BB12["Block 12\n0x3a70b8\n0x3a70b8"]
    BB13["Block 13\n0x3a70b8\n0x3a70c0"]
    BB14["Block 14\n0x3a78cc\n0x3a78dc"]
    BB15["Block 15\n0x3a70c4\n0x3a70cc"]
    BB16["Block 16\n0x3a70cc\n0x3a70cc"]
    BB17["Block 17\n0x3a70cc\n0x3a70d4"]
    BB18["Block 18\n0x3a78e0\n0x3a78f0"]
    BB19["Block 19\n0x3a70d8\n0x3a70d8"]
    BB20["Block 20\n0x3a7108\n0x3a711c"]
    BB21["Block 21\n0x3a711c\n0x3a711c"]
    BB22["Block 22\n0x3a711c\n0x3a713c"]
    BB23["Block 23\n0x3a70dc\n0x3a70e0"]
    BB24["Block 24\n0x3a70e4\n0x3a70e8"]
    BB25["Block 25\n0x3a78f4\n0x3a7904"]
    BB26["Block 26\n0x3a70ec\n0x3a70fc"]
    BB27["Block 27\n0x3a71b8\n0x3a71bc"]
    BB28["Block 28\n0x3a71c8\n0x3a71d0"]
    BB29["Block 29\n0x3a71d0\n0x3a71d0"]
    BB30["Block 30\n0x3a71c0\n0x3a71c4"]
    BB31["Block 31\n0x3a7100\n0x3a7104"]
    BB32["Block 32\n0x3a71d4\n0x3a7218"]
    BB33["Block 33\n0x3a7218\n0x3a7218"]
    BB34["Block 34\n0x3a7218\n0x3a724c"]
    BB35["Block 35\n0x3a769c\n0x3a76a0"]
    BB36["Block 36\n0x3a7250\n0x3a726c"]
    BB37["Block 37\n0x3a726c\n0x3a726c"]
    BB38["Block 38\n0x3a726c\n0x3a7280"]
    BB39["Block 39\n0x3a7280\n0x3a7280"]
    BB40["Block 40\n0x3a7280\n0x3a72b0"]
    BB41["Block 41\n0x3a72b0\n0x3a72b0"]
    BB42["Block 42\n0x3a72b0\n0x3a72e0"]
    BB43["Block 43\n0x3a72e0\n0x3a72e0"]
    BB44["Block 44\n0x3a72e0\n0x3a7308"]
    BB45["Block 45\n0x3a730c\n0x3a730c"]
    BB46["Block 46\n0x3a7358\n0x3a7358"]
    BB47["Block 47\n0x3a73e8\n0x3a73ec"]
    BB48["Block 48\n0x3a74ec\n0x3a7518"]
    BB49["Block 49\n0x3a73f0\n0x3a7490"]
    BB50["Block 50\n0x3a735c\n0x3a7378"]
    BB51["Block 51\n0x3a737c\n0x3a7380"]
    BB52["Block 52\n0x3a7384\n0x3a7390"]
    BB53["Block 53\n0x3a7390\n0x3a7390"]
    BB54["Block 54\n0x3a7394\n0x3a739c"]
    BB55["Block 55\n0x3a739c\n0x3a739c"]
    BB56["Block 56\n0x3a739c\n0x3a73a8"]
    BB57["Block 57\n0x3a74b0\n0x3a74b8"]
    BB58["Block 58\n0x3a74bc\n0x3a74c8"]
    BB59["Block 59\n0x3a74cc\n0x3a74cc"]
    BB60["Block 60\n0x3a7534\n0x3a7538"]
    BB61["Block 61\n0x3a74d0\n0x3a74d8"]
    BB62["Block 62\n0x3a75ac\n0x3a75b0"]
    BB63["Block 63\n0x3a74dc\n0x3a74e8"]
    BB64["Block 64\n0x3a75b4\n0x3a75d0"]
    BB65["Block 65\n0x3a75d4\n0x3a75e0"]
    BB66["Block 66\n0x3a73ac\n0x3a73b4"]
    BB67["Block 67\n0x3a73b8\n0x3a73c4"]
    BB68["Block 68\n0x3a73c8\n0x3a73c8"]
    BB69["Block 69\n0x3a752c\n0x3a7530"]
    BB70["Block 70\n0x3a73cc\n0x3a73d4"]
    BB71["Block 71\n0x3a753c\n0x3a7540"]
    BB72["Block 72\n0x3a73d8\n0x3a73e4"]
    BB73["Block 73\n0x3a7544\n0x3a7560"]
    BB74["Block 74\n0x3a7564\n0x3a7570"]
    BB75["Block 75\n0x3a7574\n0x3a7580"]
    BB76["Block 76\n0x3a7584\n0x3a7584"]
    BB77["Block 77\n0x3a75a4\n0x3a75a8"]
    BB78["Block 78\n0x3a7588\n0x3a7590"]
    BB79["Block 79\n0x3a75e4\n0x3a75e8"]
    BB80["Block 80\n0x3a7594\n0x3a75a0"]
    BB81["Block 81\n0x3a75ec\n0x3a7608"]
    BB82["Block 82\n0x3a760c\n0x3a7618"]
    BB83["Block 83\n0x3a761c\n0x3a7628"]
    BB84["Block 84\n0x3a762c\n0x3a762c"]
    BB85["Block 85\n0x3a764c\n0x3a7650"]
    BB86["Block 86\n0x3a7630\n0x3a7638"]
    BB87["Block 87\n0x3a7654\n0x3a7658"]
    BB88["Block 88\n0x3a763c\n0x3a7648"]
    BB89["Block 89\n0x3a765c\n0x3a7678"]
    BB90["Block 90\n0x3a767c\n0x3a767c"]
    BB91["Block 91\n0x3a7310\n0x3a7314"]
    BB92["Block 92\n0x3a7318\n0x3a731c"]
    BB93["Block 93\n0x3a7320\n0x3a7324"]
    BB94["Block 94\n0x3a7328\n0x3a7334"]
    BB95["Block 95\n0x3a7334\n0x3a7334"]
    BB96["Block 96\n0x3a7334\n0x3a7338"]
    BB97["Block 97\n0x3a733c\n0x3a7354"]
    BB98["Block 98\n0x3a7494\n0x3a74a0"]
    BB99["Block 99\n0x3a74a0\n0x3a74a0"]
    BB100["Block 100\n0x3a74a0\n0x3a74a4"]
    BB101["Block 101\n0x3a74a8\n0x3a74ac"]
    BB102["Block 102\n0x3a751c\n0x3a7528"]
    BB103["Block 103\n0x3a7680\n0x3a7694"]
    BB104["Block 104\n0x3a76a4\n0x3a76c4"]
    BB105["Block 105\n0x3a76c8\n0x3a76dc"]
    BB106["Block 106\n0x3a76e0\n0x3a76ec"]
    BB107["Block 107\n0x3a7140\n0x3a7158"]
    BB108["Block 108\n0x3a715c\n0x3a718c"]
    BB109["Block 109\n0x3a7190\n0x3a71a8"]
    BB110["Block 110\n0x3a76f0\n0x3a76f4"]
    BB111["Block 111\n0x3a770c\n0x3a7718"]
    BB112["Block 112\n0x3a76f8\n0x3a7708"]
    BB113["Block 113\n0x3a771c\n0x3a772c"]
    BB114["Block 114\n0x3a772c\n0x3a772c"]
    BB115["Block 115\n0x3a7730\n0x3a773c"]
    BB116["Block 116\n0x3a7740\n0x3a7744"]
    BB117["Block 117\n0x3a7748\n0x3a774c"]
    BB118["Block 118\n0x3a71ac\n0x3a71ac"]
    BB119["Block 119\n0x3a7750\n0x3a7750"]
    BB120["Block 120\n0x3a7754\n0x3a7754"]
    BB121["Block 121\n0x3a7758\n0x3a775c"]
    BB122["Block 122\n0x3a7760\n0x3a7764"]
    BB123["Block 123\n0x3a7764\n0x3a7764"]
    BB124["Block 124\n0x3a7768\n0x3a7770"]
    BB125["Block 125\n0x3a7774\n0x3a7778"]
    BB126["Block 126\n0x3a777c\n0x3a7780"]
    BB127["Block 127\n0x3a7908\n0x3a7914"]
    BB128["Block 128\n0x3a7784\n0x3a7794"]
    BB129["Block 129\n0x3a7798\n0x3a77a4"]
    BB130["Block 130\n0x3a77a8\n0x3a77b0"]
    BB131["Block 131\n0x3a77b4\n0x3a77c4"]
    BB132["Block 132\n0x3a77c8\n0x3a77cc"]
    BB133["Block 133\n0x3a77d0\n0x3a77e0"]
    BB134["Block 134\n0x3a77e4\n0x3a77e4"]
    BB135["Block 135\n0x3a77e8\n0x3a77ec"]
    BB136["Block 136\n0x3a77f0\n0x3a7820"]
    BB137["Block 137\n0x3a7820\n0x3a7820"]
    BB138["Block 138\n0x3a7820\n0x3a7848"]
    BB139["Block 139\n0x3a784c\n0x3a7850"]
    BB140["Block 140\n0x3a7854\n0x3a7858"]
    BB141["Block 141\n0x3a785c\n0x3a785c"]
    BB142["Block 142\n0x3a7860\n0x3a7874"]
    BB143["Block 143\n0x3a7878\n0x3a7884"]
    BB144["Block 144\n0x3a7888\n0x3a7894"]
    BB145["Block 145\n0x3a7918\n0x3a7918"]
    BB146["Block 146\n0x3a7898\n0x3a78b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB110
    BB22 -->|"branch true"| BB107
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB104
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB91
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB50
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB102
    BB49 -->|"fallthrough"| BB103
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB66
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB65
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB65
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB65
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB103
    BB66 -->|"branch false"| BB74
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB74
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB74
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB82
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB82
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB82
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB90
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB90
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB90
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"fallthrough"| BB103
    BB91 -->|"branch false"| BB101
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB98
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB97
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB103
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB100
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB45
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB110
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"fallthrough"| BB114
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB112
    BB111 -->|"fallthrough"| BB113
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB118
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB123
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB122
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB126
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB127
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB133
    BB130 -->|"branch true"| BB131
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB136
    BB134 -->|"branch false"| BB140
    BB134 -->|"branch true"| BB135
    BB135 -->|"branch false"| BB140
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB138
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB143
    BB138 -->|"branch true"| BB139
    BB139 -->|"fallthrough"| BB144
    BB140 -->|"branch false"| BB143
    BB140 -->|"branch true"| BB141
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"branch false"| BB143
    BB142 -->|"branch true"| BB142
    BB143 -->|"fallthrough"| BB144
    BB144 -->|"branch false"| BB145
    BB144 -->|"branch true"| BB146
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a7000 | 0x3a7054 | 0 | 2 |
| 1 | 0x3a7068 | 0x3a7068 | 1 | 1 |
| 2 | 0x3a7058 | 0x3a7064 | 1 | 1 |
| 3 | 0x3a706c | 0x3a708c | 2 | 2 |
| 4 | 0x3a708c | 0x3a708c | 1 | 1 |
| 5 | 0x3a708c | 0x3a7094 | 2 | 2 |
| 6 | 0x3a7094 | 0x3a7094 | 1 | 1 |
| 7 | 0x3a7094 | 0x3a709c | 2 | 2 |
| 8 | 0x3a78b8 | 0x3a78c8 | 1 | 0 |
| 9 | 0x3a70a0 | 0x3a70a8 | 1 | 2 |
| 10 | 0x3a70ac | 0x3a70b0 | 1 | 1 |
| 11 | 0x3a70b4 | 0x3a70b8 | 2 | 2 |
| 12 | 0x3a70b8 | 0x3a70b8 | 1 | 1 |
| 13 | 0x3a70b8 | 0x3a70c0 | 2 | 2 |
| 14 | 0x3a78cc | 0x3a78dc | 1 | 0 |
| 15 | 0x3a70c4 | 0x3a70cc | 1 | 2 |
| 16 | 0x3a70cc | 0x3a70cc | 1 | 1 |
| 17 | 0x3a70cc | 0x3a70d4 | 2 | 2 |
| 18 | 0x3a78e0 | 0x3a78f0 | 1 | 0 |
| 19 | 0x3a70d8 | 0x3a70d8 | 1 | 2 |
| 20 | 0x3a7108 | 0x3a711c | 1 | 2 |
| 21 | 0x3a711c | 0x3a711c | 1 | 1 |
| 22 | 0x3a711c | 0x3a713c | 2 | 2 |
| 23 | 0x3a70dc | 0x3a70e0 | 1 | 2 |
| 24 | 0x3a70e4 | 0x3a70e8 | 1 | 2 |
| 25 | 0x3a78f4 | 0x3a7904 | 2 | 0 |
| 26 | 0x3a70ec | 0x3a70fc | 1 | 2 |
| 27 | 0x3a71b8 | 0x3a71bc | 1 | 2 |
| 28 | 0x3a71c8 | 0x3a71d0 | 1 | 2 |
| 29 | 0x3a71d0 | 0x3a71d0 | 1 | 1 |
| 30 | 0x3a71c0 | 0x3a71c4 | 1 | 1 |
| 31 | 0x3a7100 | 0x3a7104 | 1 | 1 |
| 32 | 0x3a71d4 | 0x3a7218 | 4 | 2 |
| 33 | 0x3a7218 | 0x3a7218 | 1 | 1 |
| 34 | 0x3a7218 | 0x3a724c | 2 | 2 |
| 35 | 0x3a769c | 0x3a76a0 | 1 | 1 |
| 36 | 0x3a7250 | 0x3a726c | 1 | 2 |
| 37 | 0x3a726c | 0x3a726c | 1 | 1 |
| 38 | 0x3a726c | 0x3a7280 | 2 | 2 |
| 39 | 0x3a7280 | 0x3a7280 | 1 | 1 |
| 40 | 0x3a7280 | 0x3a72b0 | 2 | 2 |
| 41 | 0x3a72b0 | 0x3a72b0 | 1 | 1 |
| 42 | 0x3a72b0 | 0x3a72e0 | 2 | 2 |
| 43 | 0x3a72e0 | 0x3a72e0 | 1 | 1 |
| 44 | 0x3a72e0 | 0x3a7308 | 2 | 1 |
| 45 | 0x3a730c | 0x3a730c | 2 | 2 |
| 46 | 0x3a7358 | 0x3a7358 | 1 | 2 |
| 47 | 0x3a73e8 | 0x3a73ec | 1 | 2 |
| 48 | 0x3a74ec | 0x3a7518 | 1 | 1 |
| 49 | 0x3a73f0 | 0x3a7490 | 1 | 1 |
| 50 | 0x3a735c | 0x3a7378 | 1 | 2 |
| 51 | 0x3a737c | 0x3a7380 | 1 | 2 |
| 52 | 0x3a7384 | 0x3a7390 | 1 | 2 |
| 53 | 0x3a7390 | 0x3a7390 | 1 | 1 |
| 54 | 0x3a7394 | 0x3a739c | 4 | 2 |
| 55 | 0x3a739c | 0x3a739c | 1 | 1 |
| 56 | 0x3a739c | 0x3a73a8 | 2 | 2 |
| 57 | 0x3a74b0 | 0x3a74b8 | 1 | 2 |
| 58 | 0x3a74bc | 0x3a74c8 | 1 | 2 |
| 59 | 0x3a74cc | 0x3a74cc | 1 | 2 |
| 60 | 0x3a7534 | 0x3a7538 | 1 | 1 |
| 61 | 0x3a74d0 | 0x3a74d8 | 1 | 2 |
| 62 | 0x3a75ac | 0x3a75b0 | 1 | 1 |
| 63 | 0x3a74dc | 0x3a74e8 | 1 | 1 |
| 64 | 0x3a75b4 | 0x3a75d0 | 2 | 1 |
| 65 | 0x3a75d4 | 0x3a75e0 | 4 | 1 |
| 66 | 0x3a73ac | 0x3a73b4 | 1 | 2 |
| 67 | 0x3a73b8 | 0x3a73c4 | 1 | 2 |
| 68 | 0x3a73c8 | 0x3a73c8 | 1 | 2 |
| 69 | 0x3a752c | 0x3a7530 | 1 | 1 |
| 70 | 0x3a73cc | 0x3a73d4 | 1 | 2 |
| 71 | 0x3a753c | 0x3a7540 | 1 | 1 |
| 72 | 0x3a73d8 | 0x3a73e4 | 1 | 1 |
| 73 | 0x3a7544 | 0x3a7560 | 2 | 1 |
| 74 | 0x3a7564 | 0x3a7570 | 4 | 2 |
| 75 | 0x3a7574 | 0x3a7580 | 1 | 2 |
| 76 | 0x3a7584 | 0x3a7584 | 1 | 2 |
| 77 | 0x3a75a4 | 0x3a75a8 | 1 | 1 |
| 78 | 0x3a7588 | 0x3a7590 | 1 | 2 |
| 79 | 0x3a75e4 | 0x3a75e8 | 1 | 1 |
| 80 | 0x3a7594 | 0x3a75a0 | 1 | 1 |
| 81 | 0x3a75ec | 0x3a7608 | 2 | 1 |
| 82 | 0x3a760c | 0x3a7618 | 4 | 2 |
| 83 | 0x3a761c | 0x3a7628 | 1 | 2 |
| 84 | 0x3a762c | 0x3a762c | 1 | 2 |
| 85 | 0x3a764c | 0x3a7650 | 1 | 1 |
| 86 | 0x3a7630 | 0x3a7638 | 1 | 2 |
| 87 | 0x3a7654 | 0x3a7658 | 1 | 1 |
| 88 | 0x3a763c | 0x3a7648 | 1 | 1 |
| 89 | 0x3a765c | 0x3a7678 | 2 | 1 |
| 90 | 0x3a767c | 0x3a767c | 4 | 1 |
| 91 | 0x3a7310 | 0x3a7314 | 1 | 2 |
| 92 | 0x3a7318 | 0x3a731c | 1 | 2 |
| 93 | 0x3a7320 | 0x3a7324 | 1 | 2 |
| 94 | 0x3a7328 | 0x3a7334 | 1 | 2 |
| 95 | 0x3a7334 | 0x3a7334 | 1 | 1 |
| 96 | 0x3a7334 | 0x3a7338 | 2 | 1 |
| 97 | 0x3a733c | 0x3a7354 | 2 | 1 |
| 98 | 0x3a7494 | 0x3a74a0 | 1 | 2 |
| 99 | 0x3a74a0 | 0x3a74a0 | 1 | 1 |
| 100 | 0x3a74a0 | 0x3a74a4 | 2 | 1 |
| 101 | 0x3a74a8 | 0x3a74ac | 2 | 1 |
| 102 | 0x3a751c | 0x3a7528 | 2 | 1 |
| 103 | 0x3a7680 | 0x3a7694 | 5 | 2 |
| 104 | 0x3a76a4 | 0x3a76c4 | 2 | 2 |
| 105 | 0x3a76c8 | 0x3a76dc | 1 | 1 |
| 106 | 0x3a76e0 | 0x3a76ec | 2 | 2 |
| 107 | 0x3a7140 | 0x3a7158 | 2 | 2 |
| 108 | 0x3a715c | 0x3a718c | 1 | 1 |
| 109 | 0x3a7190 | 0x3a71a8 | 2 | 1 |
| 110 | 0x3a76f0 | 0x3a76f4 | 2 | 2 |
| 111 | 0x3a770c | 0x3a7718 | 1 | 1 |
| 112 | 0x3a76f8 | 0x3a7708 | 1 | 1 |
| 113 | 0x3a771c | 0x3a772c | 2 | 1 |
| 114 | 0x3a772c | 0x3a772c | 2 | 2 |
| 115 | 0x3a7730 | 0x3a773c | 1 | 2 |
| 116 | 0x3a7740 | 0x3a7744 | 1 | 1 |
| 117 | 0x3a7748 | 0x3a774c | 2 | 1 |
| 118 | 0x3a71ac | 0x3a71ac | 2 | 2 |
| 119 | 0x3a7750 | 0x3a7750 | 1 | 2 |
| 120 | 0x3a7754 | 0x3a7754 | 1 | 2 |
| 121 | 0x3a7758 | 0x3a775c | 1 | 1 |
| 122 | 0x3a7760 | 0x3a7764 | 3 | 1 |
| 123 | 0x3a7764 | 0x3a7764 | 2 | 2 |
| 124 | 0x3a7768 | 0x3a7770 | 1 | 2 |
| 125 | 0x3a7774 | 0x3a7778 | 1 | 1 |
| 126 | 0x3a777c | 0x3a7780 | 3 | 2 |
| 127 | 0x3a7908 | 0x3a7914 | 1 | 0 |
| 128 | 0x3a7784 | 0x3a7794 | 1 | 2 |
| 129 | 0x3a7798 | 0x3a77a4 | 1 | 1 |
| 130 | 0x3a77a8 | 0x3a77b0 | 2 | 2 |
| 131 | 0x3a77b4 | 0x3a77c4 | 1 | 2 |
| 132 | 0x3a77c8 | 0x3a77cc | 1 | 1 |
| 133 | 0x3a77d0 | 0x3a77e0 | 3 | 2 |
| 134 | 0x3a77e4 | 0x3a77e4 | 1 | 2 |
| 135 | 0x3a77e8 | 0x3a77ec | 1 | 2 |
| 136 | 0x3a77f0 | 0x3a7820 | 2 | 2 |
| 137 | 0x3a7820 | 0x3a7820 | 1 | 1 |
| 138 | 0x3a7820 | 0x3a7848 | 2 | 2 |
| 139 | 0x3a784c | 0x3a7850 | 1 | 1 |
| 140 | 0x3a7854 | 0x3a7858 | 2 | 2 |
| 141 | 0x3a785c | 0x3a785c | 1 | 1 |
| 142 | 0x3a7860 | 0x3a7874 | 2 | 2 |
| 143 | 0x3a7878 | 0x3a7884 | 3 | 1 |
| 144 | 0x3a7888 | 0x3a7894 | 2 | 2 |
| 145 | 0x3a7918 | 0x3a7918 | 1 | 0 |
| 146 | 0x3a7898 | 0x3a78b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 118 | **Edges:** 174

```mermaid
flowchart TD
    BB0["Block 0\n0x3a7000\n0x3a7057"]
    BB1["Block 1\n0x3a7058\n0x3a7067"]
    BB2["Block 2\n0x3a7068\n0x3a706b"]
    BB3["Block 3\n0x3a706c\n0x3a709f"]
    BB4["Block 4\n0x3a70a0\n0x3a70ab"]
    BB5["Block 5\n0x3a70ac\n0x3a70b3"]
    BB6["Block 6\n0x3a70b4\n0x3a70c3"]
    BB7["Block 7\n0x3a70c4\n0x3a70d7"]
    BB8["Block 8\n0x3a70d8\n0x3a70db"]
    BB9["Block 9\n0x3a70dc\n0x3a70e3"]
    BB10["Block 10\n0x3a70e4\n0x3a70eb"]
    BB11["Block 11\n0x3a70ec\n0x3a70ff"]
    BB12["Block 12\n0x3a7100\n0x3a7107"]
    BB13["Block 13\n0x3a7108\n0x3a713f"]
    BB14["Block 14\n0x3a7140\n0x3a715b"]
    BB15["Block 15\n0x3a715c\n0x3a718f"]
    BB16["Block 16\n0x3a7190\n0x3a71ab"]
    BB17["Block 17\n0x3a71ac\n0x3a71af"]
    BB18["Block 18\n0x3a71b0\n0x3a71b3"]
    BB19["Block 19\n0x3a71b4\n0x3a71b7"]
    BB20["Block 20\n0x3a71b8\n0x3a71bf"]
    BB21["Block 21\n0x3a71c0\n0x3a71c7"]
    BB22["Block 22\n0x3a71c8\n0x3a71d3"]
    BB23["Block 23\n0x3a71d4\n0x3a724f"]
    BB24["Block 24\n0x3a7250\n0x3a730b"]
    BB25["Block 25\n0x3a730c\n0x3a730f"]
    BB26["Block 26\n0x3a7310\n0x3a7317"]
    BB27["Block 27\n0x3a7318\n0x3a731f"]
    BB28["Block 28\n0x3a7320\n0x3a7327"]
    BB29["Block 29\n0x3a7328\n0x3a733b"]
    BB30["Block 30\n0x3a733c\n0x3a7357"]
    BB31["Block 31\n0x3a7358\n0x3a735b"]
    BB32["Block 32\n0x3a735c\n0x3a737b"]
    BB33["Block 33\n0x3a737c\n0x3a7383"]
    BB34["Block 34\n0x3a7384\n0x3a7393"]
    BB35["Block 35\n0x3a7394\n0x3a73ab"]
    BB36["Block 36\n0x3a73ac\n0x3a73b7"]
    BB37["Block 37\n0x3a73b8\n0x3a73c7"]
    BB38["Block 38\n0x3a73c8\n0x3a73cb"]
    BB39["Block 39\n0x3a73cc\n0x3a73d7"]
    BB40["Block 40\n0x3a73d8\n0x3a73e7"]
    BB41["Block 41\n0x3a73e8\n0x3a73ef"]
    BB42["Block 42\n0x3a73f0\n0x3a7493"]
    BB43["Block 43\n0x3a7494\n0x3a74a7"]
    BB44["Block 44\n0x3a74a8\n0x3a74af"]
    BB45["Block 45\n0x3a74b0\n0x3a74bb"]
    BB46["Block 46\n0x3a74bc\n0x3a74cb"]
    BB47["Block 47\n0x3a74cc\n0x3a74cf"]
    BB48["Block 48\n0x3a74d0\n0x3a74db"]
    BB49["Block 49\n0x3a74dc\n0x3a74eb"]
    BB50["Block 50\n0x3a74ec\n0x3a751b"]
    BB51["Block 51\n0x3a751c\n0x3a752b"]
    BB52["Block 52\n0x3a752c\n0x3a7533"]
    BB53["Block 53\n0x3a7534\n0x3a753b"]
    BB54["Block 54\n0x3a753c\n0x3a7543"]
    BB55["Block 55\n0x3a7544\n0x3a7563"]
    BB56["Block 56\n0x3a7564\n0x3a7573"]
    BB57["Block 57\n0x3a7574\n0x3a7583"]
    BB58["Block 58\n0x3a7584\n0x3a7587"]
    BB59["Block 59\n0x3a7588\n0x3a7593"]
    BB60["Block 60\n0x3a7594\n0x3a75a3"]
    BB61["Block 61\n0x3a75a4\n0x3a75ab"]
    BB62["Block 62\n0x3a75ac\n0x3a75b3"]
    BB63["Block 63\n0x3a75b4\n0x3a75d3"]
    BB64["Block 64\n0x3a75d4\n0x3a75e3"]
    BB65["Block 65\n0x3a75e4\n0x3a75eb"]
    BB66["Block 66\n0x3a75ec\n0x3a760b"]
    BB67["Block 67\n0x3a760c\n0x3a761b"]
    BB68["Block 68\n0x3a761c\n0x3a762b"]
    BB69["Block 69\n0x3a762c\n0x3a762f"]
    BB70["Block 70\n0x3a7630\n0x3a763b"]
    BB71["Block 71\n0x3a763c\n0x3a764b"]
    BB72["Block 72\n0x3a764c\n0x3a7653"]
    BB73["Block 73\n0x3a7654\n0x3a765b"]
    BB74["Block 74\n0x3a765c\n0x3a767b"]
    BB75["Block 75\n0x3a767c\n0x3a767f"]
    BB76["Block 76\n0x3a7680\n0x3a7697"]
    BB77["Block 77\n0x3a7698\n0x3a769b"]
    BB78["Block 78\n0x3a769c\n0x3a76a3"]
    BB79["Block 79\n0x3a76a4\n0x3a76c7"]
    BB80["Block 80\n0x3a76c8\n0x3a76df"]
    BB81["Block 81\n0x3a76e0\n0x3a76ef"]
    BB82["Block 82\n0x3a76f0\n0x3a76f7"]
    BB83["Block 83\n0x3a76f8\n0x3a770b"]
    BB84["Block 84\n0x3a770c\n0x3a771b"]
    BB85["Block 85\n0x3a771c\n0x3a772f"]
    BB86["Block 86\n0x3a7730\n0x3a773f"]
    BB87["Block 87\n0x3a7740\n0x3a7747"]
    BB88["Block 88\n0x3a7748\n0x3a774f"]
    BB89["Block 89\n0x3a7750\n0x3a7753"]
    BB90["Block 90\n0x3a7754\n0x3a7757"]
    BB91["Block 91\n0x3a7758\n0x3a775f"]
    BB92["Block 92\n0x3a7760\n0x3a7767"]
    BB93["Block 93\n0x3a7768\n0x3a7773"]
    BB94["Block 94\n0x3a7774\n0x3a777b"]
    BB95["Block 95\n0x3a777c\n0x3a7783"]
    BB96["Block 96\n0x3a7784\n0x3a7797"]
    BB97["Block 97\n0x3a7798\n0x3a77a7"]
    BB98["Block 98\n0x3a77a8\n0x3a77b3"]
    BB99["Block 99\n0x3a77b4\n0x3a77c7"]
    BB100["Block 100\n0x3a77c8\n0x3a77cf"]
    BB101["Block 101\n0x3a77d0\n0x3a77e3"]
    BB102["Block 102\n0x3a77e4\n0x3a77e7"]
    BB103["Block 103\n0x3a77e8\n0x3a77ef"]
    BB104["Block 104\n0x3a77f0\n0x3a784b"]
    BB105["Block 105\n0x3a784c\n0x3a7853"]
    BB106["Block 106\n0x3a7854\n0x3a785b"]
    BB107["Block 107\n0x3a785c\n0x3a785f"]
    BB108["Block 108\n0x3a7860\n0x3a7877"]
    BB109["Block 109\n0x3a7878\n0x3a7887"]
    BB110["Block 110\n0x3a7888\n0x3a7897"]
    BB111["Block 111\n0x3a7898\n0x3a78b7"]
    BB112["Block 112\n0x3a78b8\n0x3a78cb"]
    BB113["Block 113\n0x3a78cc\n0x3a78df"]
    BB114["Block 114\n0x3a78e0\n0x3a78f3"]
    BB115["Block 115\n0x3a78f4\n0x3a7907"]
    BB116["Block 116\n0x3a7908\n0x3a7917"]
    BB117["Block 117\n0x3a7918\n0x3a791b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB112
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB113
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB114
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB115
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB115
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB23
    BB13 -->|"CONDITIONAL JUMP"| BB82
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB86
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB89
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB93
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB95
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB78
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB44
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB43
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB76
    BB31 -->|"CONDITIONAL JUMP"| BB41
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB45
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB56
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB56
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB52
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB54
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB55
    BB41 -->|"CONDITIONAL JUMP"| BB50
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB76
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB51
    BB45 -->|"CONDITIONAL JUMP"| BB64
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB64
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB53
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB62
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB63
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB76
    BB52 -->|"UNCONDITIONAL JUMP"| BB56
    BB53 -->|"UNCONDITIONAL JUMP"| BB64
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB67
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB67
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB65
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB66
    BB61 -->|"UNCONDITIONAL JUMP"| BB67
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB76
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB75
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB75
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB74
    BB72 -->|"UNCONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB25
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB79
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB14
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB85
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB17
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB18
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB92
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB95
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB116
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB101
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB104
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB106
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB106
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB109
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB110
    BB106 -->|"CONDITIONAL JUMP"| BB109
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB117
    BB110 -->|"FALL THROUGH"| BB111
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a7000 | 0x3a7057 | 22 |
| 1 | 0x3a7058 | 0x3a7067 | 4 |
| 2 | 0x3a7068 | 0x3a706b | 1 |
| 3 | 0x3a706c | 0x3a709f | 13 |
| 4 | 0x3a70a0 | 0x3a70ab | 3 |
| 5 | 0x3a70ac | 0x3a70b3 | 2 |
| 6 | 0x3a70b4 | 0x3a70c3 | 4 |
| 7 | 0x3a70c4 | 0x3a70d7 | 5 |
| 8 | 0x3a70d8 | 0x3a70db | 1 |
| 9 | 0x3a70dc | 0x3a70e3 | 2 |
| 10 | 0x3a70e4 | 0x3a70eb | 2 |
| 11 | 0x3a70ec | 0x3a70ff | 5 |
| 12 | 0x3a7100 | 0x3a7107 | 2 |
| 13 | 0x3a7108 | 0x3a713f | 14 |
| 14 | 0x3a7140 | 0x3a715b | 7 |
| 15 | 0x3a715c | 0x3a718f | 13 |
| 16 | 0x3a7190 | 0x3a71ab | 7 |
| 17 | 0x3a71ac | 0x3a71af | 1 |
| 18 | 0x3a71b0 | 0x3a71b3 | 1 |
| 19 | 0x3a71b4 | 0x3a71b7 | 1 |
| 20 | 0x3a71b8 | 0x3a71bf | 2 |
| 21 | 0x3a71c0 | 0x3a71c7 | 2 |
| 22 | 0x3a71c8 | 0x3a71d3 | 3 |
| 23 | 0x3a71d4 | 0x3a724f | 31 |
| 24 | 0x3a7250 | 0x3a730b | 47 |
| 25 | 0x3a730c | 0x3a730f | 1 |
| 26 | 0x3a7310 | 0x3a7317 | 2 |
| 27 | 0x3a7318 | 0x3a731f | 2 |
| 28 | 0x3a7320 | 0x3a7327 | 2 |
| 29 | 0x3a7328 | 0x3a733b | 5 |
| 30 | 0x3a733c | 0x3a7357 | 7 |
| 31 | 0x3a7358 | 0x3a735b | 1 |
| 32 | 0x3a735c | 0x3a737b | 8 |
| 33 | 0x3a737c | 0x3a7383 | 2 |
| 34 | 0x3a7384 | 0x3a7393 | 4 |
| 35 | 0x3a7394 | 0x3a73ab | 6 |
| 36 | 0x3a73ac | 0x3a73b7 | 3 |
| 37 | 0x3a73b8 | 0x3a73c7 | 4 |
| 38 | 0x3a73c8 | 0x3a73cb | 1 |
| 39 | 0x3a73cc | 0x3a73d7 | 3 |
| 40 | 0x3a73d8 | 0x3a73e7 | 4 |
| 41 | 0x3a73e8 | 0x3a73ef | 2 |
| 42 | 0x3a73f0 | 0x3a7493 | 41 |
| 43 | 0x3a7494 | 0x3a74a7 | 5 |
| 44 | 0x3a74a8 | 0x3a74af | 2 |
| 45 | 0x3a74b0 | 0x3a74bb | 3 |
| 46 | 0x3a74bc | 0x3a74cb | 4 |
| 47 | 0x3a74cc | 0x3a74cf | 1 |
| 48 | 0x3a74d0 | 0x3a74db | 3 |
| 49 | 0x3a74dc | 0x3a74eb | 4 |
| 50 | 0x3a74ec | 0x3a751b | 12 |
| 51 | 0x3a751c | 0x3a752b | 4 |
| 52 | 0x3a752c | 0x3a7533 | 2 |
| 53 | 0x3a7534 | 0x3a753b | 2 |
| 54 | 0x3a753c | 0x3a7543 | 2 |
| 55 | 0x3a7544 | 0x3a7563 | 8 |
| 56 | 0x3a7564 | 0x3a7573 | 4 |
| 57 | 0x3a7574 | 0x3a7583 | 4 |
| 58 | 0x3a7584 | 0x3a7587 | 1 |
| 59 | 0x3a7588 | 0x3a7593 | 3 |
| 60 | 0x3a7594 | 0x3a75a3 | 4 |
| 61 | 0x3a75a4 | 0x3a75ab | 2 |
| 62 | 0x3a75ac | 0x3a75b3 | 2 |
| 63 | 0x3a75b4 | 0x3a75d3 | 8 |
| 64 | 0x3a75d4 | 0x3a75e3 | 4 |
| 65 | 0x3a75e4 | 0x3a75eb | 2 |
| 66 | 0x3a75ec | 0x3a760b | 8 |
| 67 | 0x3a760c | 0x3a761b | 4 |
| 68 | 0x3a761c | 0x3a762b | 4 |
| 69 | 0x3a762c | 0x3a762f | 1 |
| 70 | 0x3a7630 | 0x3a763b | 3 |
| 71 | 0x3a763c | 0x3a764b | 4 |
| 72 | 0x3a764c | 0x3a7653 | 2 |
| 73 | 0x3a7654 | 0x3a765b | 2 |
| 74 | 0x3a765c | 0x3a767b | 8 |
| 75 | 0x3a767c | 0x3a767f | 1 |
| 76 | 0x3a7680 | 0x3a7697 | 6 |
| 77 | 0x3a7698 | 0x3a769b | 1 |
| 78 | 0x3a769c | 0x3a76a3 | 2 |
| 79 | 0x3a76a4 | 0x3a76c7 | 9 |
| 80 | 0x3a76c8 | 0x3a76df | 6 |
| 81 | 0x3a76e0 | 0x3a76ef | 4 |
| 82 | 0x3a76f0 | 0x3a76f7 | 2 |
| 83 | 0x3a76f8 | 0x3a770b | 5 |
| 84 | 0x3a770c | 0x3a771b | 4 |
| 85 | 0x3a771c | 0x3a772f | 5 |
| 86 | 0x3a7730 | 0x3a773f | 4 |
| 87 | 0x3a7740 | 0x3a7747 | 2 |
| 88 | 0x3a7748 | 0x3a774f | 2 |
| 89 | 0x3a7750 | 0x3a7753 | 1 |
| 90 | 0x3a7754 | 0x3a7757 | 1 |
| 91 | 0x3a7758 | 0x3a775f | 2 |
| 92 | 0x3a7760 | 0x3a7767 | 2 |
| 93 | 0x3a7768 | 0x3a7773 | 3 |
| 94 | 0x3a7774 | 0x3a777b | 2 |
| 95 | 0x3a777c | 0x3a7783 | 2 |
| 96 | 0x3a7784 | 0x3a7797 | 5 |
| 97 | 0x3a7798 | 0x3a77a7 | 4 |
| 98 | 0x3a77a8 | 0x3a77b3 | 3 |
| 99 | 0x3a77b4 | 0x3a77c7 | 5 |
| 100 | 0x3a77c8 | 0x3a77cf | 2 |
| 101 | 0x3a77d0 | 0x3a77e3 | 5 |
| 102 | 0x3a77e4 | 0x3a77e7 | 1 |
| 103 | 0x3a77e8 | 0x3a77ef | 2 |
| 104 | 0x3a77f0 | 0x3a784b | 23 |
| 105 | 0x3a784c | 0x3a7853 | 2 |
| 106 | 0x3a7854 | 0x3a785b | 2 |
| 107 | 0x3a785c | 0x3a785f | 1 |
| 108 | 0x3a7860 | 0x3a7877 | 6 |
| 109 | 0x3a7878 | 0x3a7887 | 4 |
| 110 | 0x3a7888 | 0x3a7897 | 4 |
| 111 | 0x3a7898 | 0x3a78b7 | 8 |
| 112 | 0x3a78b8 | 0x3a78cb | 5 |
| 113 | 0x3a78cc | 0x3a78df | 5 |
| 114 | 0x3a78e0 | 0x3a78f3 | 5 |
| 115 | 0x3a78f4 | 0x3a7907 | 5 |
| 116 | 0x3a7908 | 0x3a7917 | 4 |
| 117 | 0x3a7918 | 0x3a791b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 13 | 14 |
| 13 | 15 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 23 |
| 23 | 24 |
| 23 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 26 | 31 |
| 26 | 32 |
| 34 | 35 |
| 34 | 36 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 46 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 50 | 54 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 61 | 64 |
| 57 | 65 |
| 56 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 70 | 72 |
| 70 | 73 |
| 66 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 78 | 80 |
| 78 | 81 |
| 74 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 84 | 86 |
| 86 | 87 |
| 86 | 88 |
| 86 | 89 |
| 82 | 90 |
| 45 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 92 | 98 |
| 104 | 105 |
| 104 | 106 |
| 107 | 108 |
| 107 | 109 |
| 110 | 111 |
| 110 | 112 |
| 110 | 113 |
| 114 | 115 |
| 115 | 116 |
| 115 | 117 |
| 114 | 118 |
| 118 | 119 |
| 119 | 120 |
| 120 | 121 |
| 119 | 122 |
| 118 | 123 |
| 123 | 124 |
| 124 | 125 |
| 123 | 126 |
| 126 | 127 |
| 126 | 128 |
| 128 | 129 |
| 128 | 130 |
| 130 | 131 |
| 131 | 132 |
| 130 | 133 |
| 133 | 134 |
| 134 | 135 |
| 133 | 136 |
| 138 | 139 |
| 134 | 140 |
| 140 | 141 |
| 141 | 142 |
| 144 | 145 |
| 144 | 146 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argument | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32af10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31e1a0, 8) |
| call_arg | callee: (ram, 0x323470, 8) |
| call_arg | callee: (ram, 0x328c10, 8) |
| call_arg | callee: (ram, 0x3a5c20, 8) |
| call_arg | callee: (ram, 0x31cd10, 8) |
| call_arg | callee: (ram, 0x31e1a0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x330e30, 8) |

## Call Graph

```mermaid
flowchart LR
    png_image_write_main["png_image_write_main"]
    png_image_write_memory_caller["png_image_write_memory"]
    png_image_write_memory_caller --> png_image_write_main
    None_callee[""]
    png_image_write_main -->|"call"| None_callee
    png_set_benign_errors_callee["png_set_benign_errors"]
    png_image_write_main -->|"call"| png_set_benign_errors_callee
    png_set_IHDR_callee["png_set_IHDR"]
    png_image_write_main -->|"call"| png_set_IHDR_callee
    png_set_gAMA_fixed_callee["png_set_gAMA_fixed"]
    png_image_write_main -->|"call"| png_set_gAMA_fixed_callee
    png_set_cHRM_fixed_callee["png_set_cHRM_fixed"]
    png_image_write_main -->|"call"| png_set_cHRM_fixed_callee
    png_write_info_callee["png_write_info"]
    png_image_write_main -->|"call"| png_write_info_callee
    png_set_swap_callee["png_set_swap"]
    png_image_write_main -->|"call"| png_set_swap_callee
    png_set_IHDR_callee["png_set_IHDR"]
    png_image_write_main -->|"call"| png_set_IHDR_callee
    memset_callee["memset"]
    png_image_write_main -->|"call"| memset_callee
    memset_callee["memset"]
    png_image_write_main -->|"call"| memset_callee
    png_set_PLTE_callee["png_set_PLTE"]
    png_image_write_main -->|"call"| png_set_PLTE_callee
    png_set_tRNS_callee["png_set_tRNS"]
    png_image_write_main -->|"call"| png_set_tRNS_callee
    png_set_sRGB_callee["png_set_sRGB"]
    png_image_write_main -->|"call"| png_set_sRGB_callee
    png_set_gAMA_fixed_callee["png_set_gAMA_fixed"]
    png_image_write_main -->|"call"| png_set_gAMA_fixed_callee
    png_write_info_callee["png_write_info"]
    png_image_write_main -->|"call"| png_write_info_callee
    png_set_bgr_callee["png_set_bgr"]
    png_image_write_main -->|"call"| png_set_bgr_callee
    png_set_swap_alpha_callee["png_set_swap_alpha"]
    png_image_write_main -->|"call"| png_set_swap_alpha_callee
    png_set_packing_callee["png_set_packing"]
    png_image_write_main -->|"call"| png_set_packing_callee
    png_set_filter_callee["png_set_filter"]
    png_image_write_main -->|"call"| png_set_filter_callee
    png_get_rowbytes_callee["png_get_rowbytes"]
    png_image_write_main -->|"call"| png_get_rowbytes_callee
    png_malloc_callee["png_malloc"]
    png_image_write_main -->|"call"| png_malloc_callee
    png_safe_execute_callee["png_safe_execute"]
    png_image_write_main -->|"call"| png_safe_execute_callee
    png_free_callee["png_free"]
    png_image_write_main -->|"call"| png_free_callee
    png_write_row_callee["png_write_row"]
    png_image_write_main -->|"call"| png_write_row_callee
    png_write_end_callee["png_write_end"]
    png_image_write_main -->|"call"| png_write_end_callee
    png_error_callee["png_error"]
    png_image_write_main -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_write_main -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_write_main -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_write_main -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_write_main -->|"call"| png_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_image_write_main -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_write_memory` | `—` | `0x3a6ec8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a7020` | No | No |  |
| `png_set_benign_errors` | `—` | `0x32af10` | `0x3a7074` | No | Yes | png_set_benign_errors |
| `png_set_IHDR` | `—` | `0x31e1a0` | `0x3a7138` | No | Yes | png_set_IHDR |
| `png_set_gAMA_fixed` | `—` | `0x323470` | `0x3a7150` | No | Yes | png_set_gAMA_fixed |
| `png_set_cHRM_fixed` | `—` | `0x328c10` | `0x3a718c` | No | Yes | png_set_cHRM_fixed |
| `png_write_info` | `—` | `0x3a5c20` | `0x3a7198` | No | No |  |
| `png_set_swap` | `—` | `0x31cd10` | `0x3a71a0` | No | Yes | png_set_swap |
| `png_set_IHDR` | `—` | `0x31e1a0` | `0x3a71f0` | No | Yes | png_set_IHDR |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3a7230` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3a7240` | No | Yes | memset |
| `png_set_PLTE` | `—` | `0x330e30` | `0x3a76bc` | No | Yes | png_set_PLTE |
| `png_set_tRNS` | `—` | `0x324660` | `0x3a76dc` | No | Yes | png_set_tRNS |
| `png_set_sRGB` | `—` | `0x32e1c0` | `0x3a7704` | No | Yes | png_set_sRGB |
| `png_set_gAMA_fixed` | `—` | `0x323470` | `0x3a7718` | No | Yes | png_set_gAMA_fixed |
| `png_write_info` | `—` | `0x3a5c20` | `0x3a7724` | No | No |  |
| `png_set_bgr` | `—` | `0x321c60` | `0x3a7744` | No | Yes | png_set_bgr |
| `png_set_swap_alpha` | `—` | `0x31eba0` | `0x3a775c` | No | Yes | png_set_swap_alpha |
| `png_set_packing` | `—` | `0x3224c0` | `0x3a7778` | No | Yes | png_set_packing |
| `png_set_filter` | `—` | `0x3a6768` | `0x3a77c0` | No | No |  |
| `png_get_rowbytes` | `—` | `0x32cb50` | `0x3a77f8` | No | Yes | png_get_rowbytes |
| `png_malloc` | `—` | `0x31b8e0` | `0x3a7804` | No | Yes | png_malloc |
| `png_safe_execute` | `—` | `0x32db70` | `0x3a7830` | No | Yes | png_safe_execute |
| `png_free` | `—` | `0x32cd20` | `0x3a7844` | No | Yes | png_free |
| `png_write_row` | `—` | `0x3a6278` | `0x3a7868` | No | No |  |
| `png_write_end` | `—` | `0x3a5f20` | `0x3a7880` | No | No |  |
| `png_error` | `—` | `0x32b3a0` | `0x3a78c8` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a78dc` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a78f0` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a7904` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a7914` | No | Yes | png_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a7918` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a7b0` | — | — | INDIRECTION | No | Yes |
| `0x8967a0` | — | — | DATA | No | Yes |
| `0x3a6f08` | png_image_write_memory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6f80` | png_image_write_to_stdio | — | PARAM | No | Yes |
| `0x3a6edc` | png_image_write_memory | — | DATA | No | Yes |
| `0x3a6ee0` | png_image_write_memory | — | DATA | No | Yes |
| `0x3a6f7c` | png_image_write_to_stdio | — | DATA | No | Yes |
| `0x3a7808` | png_image_write_main | — | DATA | No | Yes |
| `0x3a780c` | png_image_write_main | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_image_write_main | — | WRITE | Yes | Yes |
