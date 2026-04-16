# Function: `png_set_quantize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3994dc` |
| **Signature** | `void png_set_quantize(png_structrp png_ptr, png_colorp palette, int num_palette, int maximum_colors, png_const_uint_16p histogram, int full_quantize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 530 |
| **Body Range** | `0x3994dc` .. `0x399d23` |

## Function Metadata

**Comment:**

pngrtran.c:417
DWARF DIE: 17b16c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3994dc
 * Signature: void png_set_quantize(png_structrp png_ptr, png_colorp palette, int num_palette, int maximum_colors, png_const_uint_16p histogram, int full_quantize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_malloc @ 0x31b8e0 | (global)
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_calloc @ 0x327040 | (global)
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: typedef png_colorp png_color * | typedef png_colorp png_color
 * TYPE: long | long
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_uint_16p png_uint_16 * | typedef png_const_uint_16p png_uint_16
 * TYPE: png_byte * | png_byte
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: png_bytep * | png_bytep
 */

/* pngrtran.c:417
   DWARF DIE: 17b16c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_quantize(png_structrp png_ptr,png_colorp palette,int num_palette,int maximum_colors,
                     png_const_uint_16p histogram,int full_quantize)

{
  int iVar1;
  png_colorp ppVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  undefined2 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  bool bVar17;
  png_bytep ppVar18;
  undefined8 *puVar19;
  png_voidp pvVar20;
  undefined8 *ptr;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  png_colorp ppVar24;
  undefined8 uVar25;
  long *plVar26;
  long lVar27;
  ulong uVar28;
  png_byte *ppVar29;
  ulong uVar30;
  png_byte pVar31;
  undefined4 uVar32;
  png_byte *ppVar33;
  byte *pbVar34;
  png_bytep ppVar35;
  uint uVar36;
  png_voidp pvVar37;
  long lVar38;
  png_bytep *pppVar39;
  long lVar40;
  int iVar41;
  int iVar42;
  ulong size;
  
  size = (ulong)(uint)num_palette;
                    /* Begin: inline int png_rtran_ok(png_structrp png_ptr, int need_IHDR) */
  if (png_ptr != (png_structrp)0x0) {
    if ((png_ptr->flags >> 6 & 1) != 0) {
      png_app_error(png_ptr,"invalid after png_start_read_image or png_read_update_info");
      return;
    }
    png_ptr->flags = png_ptr->flags | 0x4000;
    png_ptr->transformations = png_ptr->transformations | 0x40;
    if (full_quantize == 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???] */
      ppVar18 = png_malloc(png_ptr,size);
      png_ptr->quantize_index = ppVar18;
      if ((0 < num_palette) && (*ppVar18 = '\0', num_palette != 1)) {
        uVar22 = 1;
        do {
          png_ptr->quantize_index[uVar22] = (png_byte)uVar22;
          uVar22 = uVar22 + 1;
        } while (size != uVar22);
      }
    }
    if (maximum_colors < num_palette) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int num_new_palette@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int max_d@[???]
                       Unresolved local var: png_dsortp t@[???]
                       Unresolved local var: png_dsortpp hash@[???] */
      ppVar18 = png_malloc(png_ptr,size);
      if (histogram == (png_const_uint_16p)0x0) {
        png_ptr->index_to_palette = ppVar18;
        ppVar18 = png_malloc(png_ptr,size);
        png_ptr->palette_to_index = ppVar18;
        if (0 < num_palette) {
          uVar22 = 0;
          do {
            png_ptr->index_to_palette[uVar22] = (png_byte)uVar22;
            png_ptr->palette_to_index[uVar22] = (png_byte)uVar22;
            uVar22 = uVar22 + 1;
          } while (size != uVar22);
        }
        pppVar39 = &png_ptr->index_to_palette;
        pvVar20 = png_calloc(png_ptr,0x1808);
        puVar19 = (undefined8 *)0x0;
        lVar23 = 0x60;
        uVar22 = size;
        do {
          iVar42 = (int)uVar22;
          iVar41 = 1;
          lVar27 = 0;
          do {
            if (iVar42 + -1 <= lVar27) {
              if (puVar19 != (undefined8 *)0x0) {
                lVar27 = 0;
                do {
                  for (plVar26 = *(long **)((long)pvVar20 + lVar27 * 8); plVar26 != (long *)0x0;
                      plVar26 = (long *)*plVar26) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: png_dsortp p@[???] */
                    ppVar18 = *pppVar39;
                    bVar10 = *(byte *)(plVar26 + 1);
                    iVar41 = (int)uVar22;
                    if (((int)(uint)ppVar18[bVar10] < iVar41) &&
                       (bVar11 = *(byte *)((long)plVar26 + 9), (int)(uint)ppVar18[bVar11] < iVar41))
                    {
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: int j@[???]
                       Unresolved local var: int next_j@[???] */
                      bVar17 = (uVar22 & 1) != 0;
                      uVar3 = (uint)bVar11;
                      if (bVar17) {
                        uVar3 = (uint)bVar10;
                      }
                      uVar22 = (long)iVar41 - 1;
                      ppVar24 = palette + uVar22;
                      ppVar2 = palette + ppVar18[uVar3];
                      uVar4 = (uint)bVar10;
                      if (bVar17) {
                        uVar4 = (uint)bVar11;
                      }
                      ppVar2->blue = ppVar24->blue;
                      pVar31 = ppVar24->green;
                      ppVar2->red = ppVar24->red;
                      ppVar2->green = pVar31;
                      if (0 < num_palette && full_quantize == 0) {
                        uVar30 = 0;
                        do {
                    /* Begin: lexical_block_1_1_0_0
                       Unresolved local var: int k@[???] */
                          ppVar35 = png_ptr->quantize_index;
                          bVar10 = ppVar35[uVar30];
                          if (bVar10 == ppVar18[uVar3]) {
                            ppVar35[uVar30] = ppVar18[uVar4];
                            ppVar35 = png_ptr->quantize_index;
                            bVar10 = ppVar35[uVar30];
                          }
                          if ((uint)uVar22 == (uint)bVar10) {
                            ppVar35[uVar30] = (*pppVar39)[uVar3];
                          }
                          ppVar18 = *pppVar39;
                          uVar30 = uVar30 + 1;
                        } while (size != uVar30);
                      }
                      ppVar18[png_ptr->palette_to_index[uVar22]] = ppVar18[uVar3];
                      png_ptr->palette_to_index[png_ptr->index_to_palette[uVar3]] =
                           png_ptr->palette_to_index[uVar22];
                      png_ptr->index_to_palette[uVar3] = (png_byte)uVar22;
                      png_ptr->palette_to_index[uVar22] = (png_byte)uVar3;
                    }
                    if ((int)uVar22 <= maximum_colors) goto LAB_003999a4;
                  }
                  bVar17 = lVar27 < lVar23;
                  lVar27 = lVar27 + 1;
                } while (bVar17);
              }
              break;
            }
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int j@[???] */
            lVar40 = (long)iVar41;
            if (lVar27 + 1 < (long)iVar42) {
              ppVar33 = &palette->green + lVar40 + (long)iVar41 * 2;
              ppVar24 = palette + lVar27;
              do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: int d@[???] */
                iVar13 = (uint)ppVar24->red - (uint)((png_color *)(ppVar33 + -1))->red;
                iVar1 = -iVar13;
                if (-1 < iVar13) {
                  iVar1 = iVar13;
                }
                iVar15 = (uint)ppVar24->green - (uint)*ppVar33;
                iVar13 = -iVar15;
                if (-1 < iVar15) {
                  iVar13 = iVar15;
                }
                iVar14 = (uint)ppVar24->blue - (uint)ppVar33[1];
                iVar15 = -iVar14;
                if (-1 < iVar14) {
                  iVar15 = iVar14;
                }
                lVar38 = (long)(iVar13 + iVar1 + iVar15);
                if (lVar38 <= lVar23) {
                  puVar19 = png_malloc_warn(png_ptr,0x10);
                  if (puVar19 == (undefined8 *)0x0) break;
                  lVar38 = lVar38 * 8;
                  *(char *)(puVar19 + 1) = (char)lVar27;
                  uVar25 = *(undefined8 *)((long)pvVar20 + lVar38);
                  *(char *)((long)puVar19 + 9) = (char)lVar40;
                  *(undefined8 **)((long)pvVar20 + lVar38) = puVar19;
                  *puVar19 = uVar25;
                }
                lVar40 = lVar40 + 1;
                ppVar33 = ppVar33 + 3;
              } while (lVar40 < iVar42);
            }
            iVar41 = iVar41 + 1;
            lVar27 = lVar27 + 1;
          } while (puVar19 != (undefined8 *)0x0);
LAB_003999a4:
          lVar27 = 0;
          do {
            ptr = *(undefined8 **)((long)pvVar20 + lVar27 * 8);
            if (ptr != (png_voidp)0x0) {
              do {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: png_dsortp p@[???] */
                pvVar37 = (png_voidp)*ptr;
                png_free(png_ptr,ptr);
                ptr = pvVar37;
              } while (pvVar37 != (png_voidp)0x0);
              puVar19 = (undefined8 *)0x0;
            }
            *(undefined8 *)((long)pvVar20 + lVar27 * 8) = 0;
            lVar27 = lVar27 + 1;
          } while (lVar27 != 0x301);
          lVar23 = lVar23 + 0x60;
        } while (maximum_colors < (int)uVar22);
        png_free(png_ptr,pvVar20);
        png_free(png_ptr,png_ptr->palette_to_index);
        png_free(png_ptr,png_ptr->index_to_palette);
        png_ptr->palette_to_index = (png_bytep)0x0;
      }
      else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int i@[???] */
        pppVar39 = &png_ptr->quantize_sort;
        png_ptr->quantize_sort = ppVar18;
        if ((0 < num_palette) && (*ppVar18 = '\0', num_palette != 1)) {
          uVar22 = 1;
          do {
            (*pppVar39)[uVar22] = (png_byte)uVar22;
            uVar22 = uVar22 + 1;
          } while (size != uVar22);
        }
        lVar23 = (long)num_palette;
LAB_0039958c:
        if (maximum_colors < lVar23) {
          lVar27 = 0;
          lVar23 = lVar23 + -1;
          bVar17 = true;
          do {
            lVar27 = (long)(int)lVar27;
            do {
              lVar40 = lVar27;
              if (lVar23 <= lVar40) {
                if (bVar17) goto LAB_003995f0;
                goto LAB_0039958c;
              }
              pbVar34 = *pppVar39 + lVar40;
              bVar10 = *pbVar34;
              bVar11 = pbVar34[1];
              lVar27 = lVar40 + 1;
            } while (histogram[bVar11] <= histogram[bVar10]);
                    /* Begin: lexical_block_2_0
                       Unresolved local var: int done@[???]
                       Unresolved local var: int j@[???]
                       Begin: lexical_block_2_0_0
                       Unresolved local var: png_byte t@[???] */
            (*pppVar39)[lVar40] = bVar11;
            bVar17 = false;
            (*pppVar39)[lVar27] = bVar10;
          } while( true );
        }
LAB_003995f0:
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: int j@[???] */
        if (full_quantize == 0) {
          if (0 < maximum_colors) {
            uVar22 = 0;
            uVar30 = size;
            do {
              if (maximum_colors <= (int)(uint)(*pppVar39)[uVar22]) {
                    /* Begin: lexical_block_2_1_0
                       Unresolved local var: png_color tmp_color@[???] */
                uVar28 = (ulong)(int)uVar30;
                ppVar33 = &palette->red + uVar28 + (long)(int)uVar30 * 2;
                do {
                  ppVar29 = ppVar33;
                  lVar23 = uVar28 - 1;
                  uVar28 = uVar28 - 1;
                  ppVar33 = ppVar29 + -3;
                } while (maximum_colors <= (int)(uint)(*pppVar39)[lVar23]);
                pVar31 = ppVar29[-1];
                uVar12 = *(undefined2 *)ppVar33;
                ppVar24 = palette + uVar22;
                ppVar29[-1] = ppVar24->blue;
                *(undefined2 *)ppVar33 = *(undefined2 *)ppVar24;
                ppVar24->blue = pVar31;
                *(undefined2 *)ppVar24 = uVar12;
                png_ptr->quantize_index[uVar28] = (png_byte)uVar22;
                png_ptr->quantize_index[uVar22] = (png_byte)uVar28;
                uVar30 = uVar28 & 0xffffffff;
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 != (uint)maximum_colors);
          }
          if (0 < num_palette) {
            uVar22 = 0;
            do {
              bVar10 = png_ptr->quantize_index[uVar22];
              if (maximum_colors <= (int)(uint)bVar10) {
                    /* Begin: lexical_block_2_1_1
                       Unresolved local var: int d_index@[???]
                       Unresolved local var: int k@[???]
                       Unresolved local var: int min_k@[???]
                       Unresolved local var: int min_d@[???] */
                if (maximum_colors < 2) {
                  pVar31 = '\0';
                }
                else {
                  uVar32 = 0;
                  ppVar24 = palette + bVar10;
                  iVar42 = (uint)ppVar24->red - (uint)palette->red;
                  iVar1 = (uint)ppVar24->green - (uint)palette->green;
                  iVar41 = -iVar1;
                  if (-1 < iVar1) {
                    iVar41 = iVar1;
                  }
                  iVar13 = (uint)ppVar24->blue - (uint)palette->blue;
                  iVar1 = -iVar42;
                  if (-1 < iVar42) {
                    iVar1 = iVar42;
                  }
                  iVar42 = -iVar13;
                  if (-1 < iVar13) {
                    iVar42 = iVar13;
                  }
                  uVar30 = 1;
                  ppVar33 = &palette[1].blue;
                  iVar41 = iVar41 + iVar1 + iVar42;
                  do {
                    /* Begin: lexical_block_2_1_1_0 - Disjoint
                       Unresolved local var: int d@[???] */
                    iVar1 = (uint)ppVar24->red - (uint)((png_color *)(ppVar33 + -2))->red;
                    iVar42 = -iVar1;
                    if (-1 < iVar1) {
                      iVar42 = iVar1;
                    }
                    iVar13 = (uint)ppVar24->green - (uint)ppVar33[-1];
                    iVar1 = -iVar13;
                    if (-1 < iVar13) {
                      iVar1 = iVar13;
                    }
                    iVar15 = (uint)ppVar24->blue - (uint)*ppVar33;
                    iVar13 = -iVar15;
                    if (-1 < iVar15) {
                      iVar13 = iVar15;
                    }
                    iVar13 = iVar1 + iVar42 + iVar13;
                    uVar16 = (int)uVar30;
                    if (iVar41 <= iVar13) {
                      iVar13 = iVar41;
                      uVar16 = uVar32;
                    }
                    uVar32 = uVar16;
                    pVar31 = (png_byte)uVar32;
                    uVar30 = uVar30 + 1;
                    ppVar33 = ppVar33 + 3;
                    iVar41 = iVar13;
                  } while ((uint)maximum_colors != uVar30);
                }
                png_ptr->quantize_index[uVar22] = pVar31;
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 != size);
          }
        }
        else {
                    /* Begin: lexical_block_2_2
                       Unresolved local var: int j@[???] */
          if (0 < maximum_colors) {
            ppVar18 = *pppVar39;
            uVar22 = 0;
            do {
              if (maximum_colors <= (int)(uint)ppVar18[uVar22]) {
                iVar41 = (int)size;
                ppVar33 = &palette->red + (long)iVar41 + (long)iVar41 * 2;
                pbVar34 = ppVar18 + (long)iVar41 + -1;
                do {
                  ppVar29 = ppVar33;
                  bVar10 = *pbVar34;
                  ppVar33 = ppVar29 + -3;
                  size = (ulong)((int)size - 1);
                  pbVar34 = pbVar34 + -1;
                } while (maximum_colors <= (int)(uint)bVar10);
                palette[uVar22].blue = ppVar29[-1];
                *(undefined2 *)(palette + uVar22) = *(undefined2 *)ppVar33;
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 != (uint)maximum_colors);
          }
        }
        png_free(png_ptr,png_ptr->quantize_sort);
      }
      *pppVar39 = (png_bytep)0x0;
      ppVar24 = png_ptr->palette;
    }
    else {
      ppVar24 = png_ptr->palette;
      maximum_colors = num_palette;
    }
    if (ppVar24 == (png_colorp)0x0) {
      png_ptr->palette = palette;
    }
    png_ptr->num_palette = (png_uint_16)maximum_colors;
    if (full_quantize != 0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int total_bits@[???]
                       Unresolved local var: int num_red@[???]
                       Unresolved local var: int num_green@[???]
                       Unresolved local var: int num_blue@[???]
                       Unresolved local var: png_size_t num_entries@[???]
                       Unresolved local var: png_bytep distance@[???]
                       Unresolved local var: int i@[???] */
      ppVar18 = png_calloc(png_ptr,0x8000);
      png_ptr->palette_lookup = ppVar18;
      pvVar20 = png_malloc(png_ptr,0x8000);
      memset(pvVar20,0xff,0x8000);
      if (0 < maximum_colors) {
        lVar23 = 0;
                    /* Begin: lexical_block_4_0
                       Unresolved local var: int r@[???]
                       Unresolved local var: int g@[???]
                       Unresolved local var: int ir@[???]
                       Unresolved local var: int b@[???]
                       Unresolved local var: int ig@[???]
                       Unresolved local var: int ib@[???] */
        do {
          iVar41 = 0;
          ppVar24 = palette + lVar23;
          uVar3 = (uint)(ppVar24->red >> 3);
          uVar4 = (uint)(ppVar24->green >> 3);
          bVar10 = ppVar24->blue >> 3;
          do {
                    /* Begin: lexical_block_4_0_0
                       Unresolved local var: int dr@[???]
                       Unresolved local var: int index_r@[???] */
            iVar42 = 0;
            uVar5 = iVar41 - uVar3;
            if (iVar41 - uVar3 == 0 || iVar41 < (int)uVar3) {
              uVar5 = uVar3 - iVar41;
            }
            do {
                    /* Begin: lexical_block_4_0_0_0
                       Unresolved local var: int dg@[???]
                       Unresolved local var: int dt@[???]
                       Unresolved local var: int dm@[???]
                       Unresolved local var: int index_g@[???] */
              uVar6 = iVar42 - uVar4;
              if (iVar42 - uVar4 == 0 || iVar42 < (int)uVar4) {
                uVar6 = uVar4 - iVar42;
              }
              uVar36 = 0;
              uVar7 = uVar5;
              if ((int)uVar5 <= (int)uVar6) {
                uVar7 = uVar6;
              }
              uVar21 = (uint)bVar10;
              do {
                    /* Begin: lexical_block_4_0_0_0_0
                       Unresolved local var: int d_index@[???]
                       Unresolved local var: int db@[???]
                       Unresolved local var: int dmax@[???]
                       Unresolved local var: int d@[???] */
                lVar27 = (long)(int)(iVar41 << 10 | iVar42 << 5 | uVar36);
                uVar8 = uVar36 - bVar10;
                if ((int)uVar36 <= (int)(uint)bVar10) {
                  uVar8 = uVar21;
                }
                uVar9 = uVar7;
                if ((int)uVar7 <= (int)uVar8) {
                  uVar9 = uVar8;
                }
                iVar1 = uVar6 + uVar5 + uVar8 + uVar9;
                if (iVar1 < (int)(uint)*(byte *)((long)pvVar20 + lVar27)) {
                  ppVar18 = png_ptr->palette_lookup;
                  *(char *)((long)pvVar20 + lVar27) = (char)iVar1;
                  ppVar18[lVar27] = (png_byte)lVar23;
                }
                uVar36 = uVar36 + 1;
                uVar21 = uVar21 - 1;
              } while (uVar36 != 0x20);
              iVar42 = iVar42 + 1;
            } while (iVar42 != 0x20);
            iVar41 = iVar41 + 1;
          } while (iVar41 != 0x20);
          lVar23 = lVar23 + 1;
        } while (lVar23 < maximum_colors);
      }
      png_free(png_ptr,pvVar20);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x399508` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x100006aa, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x399508` | **CAST** | `(unique, 0x100006aa, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x399514` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x399514` | **CBRANCH** | `` | `(ram, 0x399d04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x399518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x399518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x39951c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x39951c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x39951c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x39951c` | **CBRANCH** | `` | `(ram, 0x39966c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x399520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x399520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x399524` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4000, 4)` | Bitwise OR |
| 13 | `0x399528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 14 | `0x399528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x39952c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Bitwise OR |
| 16 | `0x399530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 17 | `0x399530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x399534` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x399534` | **CBRANCH** | `` | `(ram, 0x3996a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x39953c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 21 | `0x39953c` | **CBRANCH** | `` | `(ram, 0x399698, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x39954c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0x40d0, 8)` | Direct function call |
| 23 | `0x399550` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x399550` | **CBRANCH** | `` | `(ram, 0x3996e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x399554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x399558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 27 | `0x39955c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x39955c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x399560` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 30 | `0x399560` | **CBRANCH** | `` | `(ram, 0x399584, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x399564` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x399568` | **CBRANCH** | `` | `(ram, 0x399584, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x39956c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 34 | `0x399570` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 35 | `0x399570` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x399574` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x399574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 38 | `0x399574` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x399578` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 40 | `0x39957c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 41 | `0x399580` | **CBRANCH** | `` | `(ram, 0x399570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x399584` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x399588` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x39958c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x399590` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 46 | `0x399590` | **CBRANCH** | `` | `(ram, 0x3995f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x399594` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x399598` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 49 | `0x39959c` | **COPY** | `(unique, 0x10000282, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x3995a0` | **BRANCH** | `` | `(ram, 0x3995b8, 1)` | Unconditional jump to target address |
| 51 | `0x3995a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3995a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 53 | `0x3995ac` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 54 | `0x3995b0` | **COPY** | `(unique, 0x10000281, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x3995b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3995b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 57 | `0x3995b8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x3995b8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x3995b8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3995b8` | **MULTIEQUAL** | `(unique, 0x1000027f, 1)` | `(unique, 0x10000282, 1), (unique, 0x10000281, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3995b8` | **COPY** | `(unique, 0x10000606, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 62 | `0x3995bc` | **MULTIEQUAL** | `(unique, 0x10000616, 8)` | `(unique, 0x10000606, 8), (unique, 0x1000060e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3995bc` | **COPY** | `(register, 0x4050, 8)` | `(unique, 0x10000616, 8)` | Direct copy/assignment of a value |
| 64 | `0x3995c0` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Signed integer less-than-or-equal (<=) |
| 65 | `0x3995c0` | **CBRANCH** | `` | `(ram, 0x3995ec, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3995c4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 67 | `0x3995c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3995cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 69 | `0x3995cc` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x3995d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3995d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x3995d0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x3995d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 74 | `0x3995d8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 75 | `0x3995d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3995dc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 77 | `0x3995dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3995e0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than-or-equal (<=) |
| 79 | `0x3995e4` | **CBRANCH** | `` | `(ram, 0x3995bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3995e4` | **COPY** | `(unique, 0x1000060e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 81 | `0x3995ec` | **CBRANCH** | `` | `(ram, 0x39958c, 1), (unique, 0x1000027f, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3995f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 83 | `0x3995f4` | **CBRANCH** | `` | `(ram, 0x399a1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3995f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 85 | `0x3995f8` | **CBRANCH** | `` | `(ram, 0x399ba4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3995fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 87 | `0x399604` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x399608` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000078a, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x399608` | **CAST** | `(unique, 0x1000078a, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 90 | `0x399610` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x399610` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x399610` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x399610` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x399614` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x399618` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (unique, 0x1000078e, 4)` | Signed integer less-than-or-equal (<=) |
| 96 | `0x399618` | **CBRANCH** | `` | `(ram, 0x39965c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 97 | `0x399618` | **CAST** | `(unique, 0x1000078e, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 98 | `0x399620` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x399620` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x399620` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x399624` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x399624` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 103 | `0x399624` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb900, 8)` | Integer addition |
| 104 | `0x399628` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x10000319, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x399628` | **INT_ADD** | `(unique, 0x10000319, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 106 | `0x39962c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x39962c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000321, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x39962c` | **COPY** | `(unique, 0x1000063e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 109 | `0x39962c` | **COPY** | `(unique, 0x10000656, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 110 | `0x399630` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x399630` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 112 | `0x399630` | **MULTIEQUAL** | `(unique, 0x1000064e, 8)` | `(unique, 0x1000063e, 8), (unique, 0x10000646, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x399630` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000656, 8), (unique, 0x1000065e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x399630` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x399630` | **COPY** | `(register, 0x4060, 8)` | `(unique, 0x1000064e, 8)` | Direct copy/assignment of a value |
| 116 | `0x399634` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x399638` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer subtraction |
| 118 | `0x399638` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x399638` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x39963c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x399640` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4018, 4), (unique, 0x10000792, 4)` | Signed integer less-than-or-equal (<=) |
| 122 | `0x399640` | **CBRANCH** | `` | `(ram, 0x399630, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 123 | `0x399640` | **COPY** | `(unique, 0x10000646, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 124 | `0x399640` | **COPY** | `(unique, 0x1000065e, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 125 | `0x399640` | **CAST** | `(unique, 0x10000792, 4)` | `(register, 0x4070, 4)` | Type cast without changing bit representation |
| 126 | `0x399644` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x399644` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x39964c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x399650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 130 | `0x399650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x399654` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000796, 8)` | Load value from memory address |
| 132 | `0x399654` | **CAST** | `(unique, 0x10000796, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 133 | `0x399658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079e, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 134 | `0x399658` | **CAST** | `(unique, 0x1000079e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 135 | `0x39965c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 136 | `0x39965c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x399660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 138 | `0x399664` | **CBRANCH** | `` | `(ram, 0x399610, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x399694` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x100002c9, 8)` | Direct function call |
| 140 | `0x399694` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 141 | `0x399694` | **COPY** | `(unique, 0x100002c9, 8)` | `(const, 0x816d0e, 8)` | Direct copy/assignment of a value |
| 142 | `0x39969c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x39969c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3996a0` | **COPY** | `(unique, 0x100006a6, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 145 | `0x3996b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0x40d0, 8)` | Direct function call |
| 146 | `0x3996b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 147 | `0x3996bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 148 | `0x3996bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3b8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3996c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 150 | `0x3996c0` | **CBRANCH** | `` | `(ram, 0x399538, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3996c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 152 | `0x3996c8` | **CBRANCH** | `` | `(ram, 0x399538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3996cc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 154 | `0x3996d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x3996d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3996d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3b8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3996d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3996d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 159 | `0x3996d4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x3996d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 161 | `0x3996dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 162 | `0x3996e0` | **CBRANCH** | `` | `(ram, 0x3996d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3996e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 164 | `0x3996e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x440, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3996f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0x40d0, 8)` | Direct function call |
| 166 | `0x3996fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 167 | `0x3996fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x448, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x399700` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 169 | `0x399700` | **CBRANCH** | `` | `(ram, 0x399724, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 170 | `0x399704` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 171 | `0x399708` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x399708` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x399708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x440, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x39970c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x39970c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 176 | `0x39970c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x399710` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x399710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x448, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x399714` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x399714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 181 | `0x399718` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 182 | `0x39971c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 183 | `0x399720` | **CBRANCH** | `` | `(ram, 0x399708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x399724` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 185 | `0x399734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x440, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x399740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327040, 8), (register, 0x4000, 8), (const, 0x1808, 8)` | Direct function call |
| 187 | `0x399750` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 188 | `0x39975c` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 189 | `0x399764` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x60, 8)` | Direct copy/assignment of a value |
| 190 | `0x399770` | **COPY** | `(unique, 0x10000676, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 191 | `0x399774` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 192 | `0x399774` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x399774` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x399774` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x399774` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000676, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x399778` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 197 | `0x39977c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 198 | `0x399780` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 199 | `0x399788` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 200 | `0x39978c` | **COPY** | `(unique, 0x1000067e, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 201 | `0x399790` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x399790` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x1000067e, 8), (unique, 0x10000686, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x399790` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x399798` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | Signed integer less-than-or-equal (<=) |
| 205 | `0x399798` | **CBRANCH** | `` | `(ram, 0x399870, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 206 | `0x39979c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 207 | `0x3997a4` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 208 | `0x3997ac` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x40e0, 8)` | Signed integer less-than (<) |
| 209 | `0x3997ac` | **CBRANCH** | `` | `(ram, 0x399860, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 210 | `0x3997b4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 211 | `0x3997b4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 212 | `0x3997b4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40c0, 8), (unique, 0xb900, 8)` | Integer addition |
| 213 | `0x3997bc` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3997bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000391, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x3997c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x40d8, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3997c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3997cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3997d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8)` | Load value from memory address |
| 219 | `0x3997d0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3997d0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3997d0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3997d0` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3997d4` | **PTRADD** | `(unique, 0x100006e6, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x3997d4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8)` | Load value from memory address |
| 225 | `0x3997d4` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3997d4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006e6, 8)` | Type cast without changing bit representation |
| 227 | `0x3997d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 228 | `0x3997dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 229 | `0x3997e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 230 | `0x3997e4` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 231 | `0x3997e4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 232 | `0x3997e4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 233 | `0x3997e4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 234 | `0x3997e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x3997e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 236 | `0x3997ec` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 237 | `0x3997ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3997ec` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x1000059e, 4), (unique, 0x100005a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3997ec` | **COPY** | `(unique, 0x1000059e, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 240 | `0x3997ec` | **COPY** | `(unique, 0x100005a2, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 241 | `0x3997f0` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Integer subtraction |
| 242 | `0x3997f0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 243 | `0x3997f0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x3997f0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x3997f4` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 246 | `0x3997f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 247 | `0x3997f4` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000596, 4), (unique, 0x1000059a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3997f4` | **COPY** | `(unique, 0x10000596, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 249 | `0x3997f4` | **COPY** | `(unique, 0x1000059a, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 250 | `0x3997f8` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4060, 4), (register, 0x4048, 4)` | Integer subtraction |
| 251 | `0x3997f8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 252 | `0x3997f8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 253 | `0x3997f8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 254 | `0x3997fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x39c00, 4), (unique, 0x39c00, 4)` | Integer addition |
| 255 | `0x399800` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 256 | `0x399800` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 257 | `0x399800` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x1000058e, 4), (unique, 0x10000592, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x399800` | **COPY** | `(unique, 0x1000058e, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 259 | `0x399800` | **COPY** | `(unique, 0x10000592, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 260 | `0x399804` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x39c00, 4)` | Integer addition |
| 261 | `0x399808` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 262 | `0x399810` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 8), (register, 0x4008, 8)` | Signed integer less-than-or-equal (<=) |
| 263 | `0x399810` | **CBRANCH** | `` | `(ram, 0x399848, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 264 | `0x399820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (const, 0x10, 8)` | Direct function call |
| 265 | `0x399824` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 266 | `0x399824` | **CBRANCH** | `` | `(ram, 0x39985c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 267 | `0x39982c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer multiplication |
| 268 | `0x399834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ee, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 269 | `0x399834` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x399834` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x399834` | **CAST** | `(unique, 0x100006ee, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 272 | `0x399838` | **INT_ADD** | `(unique, 0x100006fe, 8)` | `(unique, 0x100006f6, 8), (register, 0x4040, 8)` | Integer addition |
| 273 | `0x399838` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 274 | `0x399838` | **CAST** | `(unique, 0x100006f6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 275 | `0x399838` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006fe, 8)` | Type cast without changing bit representation |
| 276 | `0x39983c` | **INT_ADD** | `(unique, 0x1000070e, 8)` | `(unique, 0x10000706, 8), (const, 0x9, 8)` | Integer addition |
| 277 | `0x39983c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 278 | `0x39983c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x39983c` | **CAST** | `(unique, 0x10000706, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 280 | `0x39983c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000070e, 8)` | Type cast without changing bit representation |
| 281 | `0x399840` | **INT_ADD** | `(unique, 0x1000071e, 8)` | `(unique, 0x10000716, 8), (register, 0x4040, 8)` | Integer addition |
| 282 | `0x399840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 283 | `0x399840` | **CAST** | `(unique, 0x10000716, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 284 | `0x399840` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000071e, 8)` | Type cast without changing bit representation |
| 285 | `0x399844` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 286 | `0x399848` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 287 | `0x399848` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x399850` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x399854` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40e0, 8)` | Signed integer less-than (<) |
| 290 | `0x399854` | **CBRANCH** | `` | `(ram, 0x3997d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 291 | `0x399860` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x399864` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 293 | `0x399868` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x399868` | **CBRANCH** | `` | `(ram, 0x399790, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 295 | `0x399868` | **COPY** | `(unique, 0x10000686, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 296 | `0x399870` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 297 | `0x399870` | **CBRANCH** | `` | `(ram, 0x399998, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 298 | `0x399888` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 299 | `0x399888` | **COPY** | `(unique, 0x100005f6, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 300 | `0x39988c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 301 | `0x39988c` | **INT_ADD** | `(unique, 0x100006b6, 8)` | `(unique, 0x100006ae, 8), (unique, 0xda00, 8)` | Integer addition |
| 302 | `0x39988c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 303 | `0x39988c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100005f6, 8), (unique, 0x100005fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x39988c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x100002bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x39988c` | **CAST** | `(unique, 0x100006ae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 306 | `0x39988c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006b6, 8)` | Type cast without changing bit representation |
| 307 | `0x399890` | **INT_NOTEQUAL** | `(unique, 0x100002be, 1)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 308 | `0x399890` | **CBRANCH** | `` | `(ram, 0x399988, 1), (unique, 0x100002be, 1)` | Conditional branch based on boolean condition |
| 309 | `0x399890` | **MULTIEQUAL** | `(unique, 0x100002b6, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x399890` | **MULTIEQUAL** | `(unique, 0x100002bf, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x399894` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 312 | `0x399898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100006be, 8)` | Load value from memory address |
| 313 | `0x399898` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 314 | `0x399898` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b6, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x399898` | **CAST** | `(unique, 0x100006be, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 316 | `0x39989c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x39989c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 318 | `0x3998a0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 319 | `0x3998a0` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(unique, 0x100002bf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x3998a4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100006c6, 4), (register, 0x40d0, 4)` | Signed integer less-than (<) |
| 321 | `0x3998a4` | **CBRANCH** | `` | `(ram, 0x399978, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 322 | `0x3998a4` | **CAST** | `(unique, 0x100006c6, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 323 | `0x3998a8` | **INT_ADD** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006ca, 8), (const, 0x9, 8)` | Integer addition |
| 324 | `0x3998a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 325 | `0x3998a8` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 326 | `0x3998a8` | **CAST** | `(unique, 0x100006ca, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 327 | `0x3998a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d2, 8)` | Type cast without changing bit representation |
| 328 | `0x3998ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3998ac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 330 | `0x3998b0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 331 | `0x3998b4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100006da, 4), (register, 0x40d0, 4)` | Signed integer less-than (<) |
| 332 | `0x3998b4` | **CBRANCH** | `` | `(ram, 0x399978, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x3998b4` | **CAST** | `(unique, 0x100006da, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 334 | `0x3998bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 335 | `0x3998bc` | **INT_AND** | `(unique, 0x10000137, 8)` | `(unique, 0x100002bf, 8), (const, 0x1, 8)` | Bitwise AND |
| 336 | `0x3998c0` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 337 | `0x3998c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 338 | `0x3998c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005be, 4), (unique, 0x100005c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3998c4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 340 | `0x3998c4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 341 | `0x3998c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 342 | `0x3998c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 343 | `0x3998c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 344 | `0x3998c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 345 | `0x3998c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 346 | `0x3998c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 347 | `0x3998c4` | **COPY** | `(unique, 0x100005be, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 348 | `0x3998c4` | **COPY** | `(unique, 0x100005c2, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 349 | `0x3998c8` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer subtraction |
| 350 | `0x3998cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x3998cc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 352 | `0x3998cc` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 353 | `0x3998d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x40d0, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x3998d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 355 | `0x3998d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x3998e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4070, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x3998e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 358 | `0x3998e4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 359 | `0x3998e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005ae, 4), (unique, 0x100005b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3998e4` | **COPY** | `(unique, 0x100005ae, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 361 | `0x3998e4` | **COPY** | `(unique, 0x100005b2, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 362 | `0x3998e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 363 | `0x3998e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x3998ec` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3998ec` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x3998ec` | **LOAD** | `(unique, 0x1000054c, 1)` | `(const, 0x1b1, 4), (unique, 0x1000053c, 8)` | Load value from memory address |
| 367 | `0x3998ec` | **LOAD** | `(unique, 0x1000054d, 1)` | `(const, 0x1b1, 4), (unique, 0x10000544, 8)` | Load value from memory address |
| 368 | `0x3998f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8), (unique, 0x1000054c, 1)` | Store value to memory address |
| 369 | `0x3998f0` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x3998f0` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3998f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000556, 8), (unique, 0x1000054d, 1)` | Store value to memory address |
| 372 | `0x3998f4` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(unique, 0x5600, 1), (register, 0x108, 1)` | Boolean AND |
| 373 | `0x3998f4` | **CBRANCH** | `` | `(ram, 0x399944, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 374 | `0x3998f4` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 375 | `0x3998f8` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 376 | `0x3998fc` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x3998fc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x3998fc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3998fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3b8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x399900` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x399900` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 382 | `0x399904` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x399904` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 384 | `0x399904` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 385 | `0x399908` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 386 | `0x39990c` | **CBRANCH** | `` | `(ram, 0x399920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 387 | `0x399910` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x399910` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 389 | `0x399914` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x399914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 391 | `0x399918` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 392 | `0x399918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3b8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x39991c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x39991c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 395 | `0x399920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (register, 0x4078, 4)` | Integer equality comparison (==) |
| 396 | `0x399920` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x399920` | **MULTIEQUAL** | `(unique, 0x4a300, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x399924` | **CBRANCH** | `` | `(ram, 0x399934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x399928` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 400 | `0x39992c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x39992c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 402 | `0x399930` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x399930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 404 | `0x399934` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 405 | `0x399938` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 406 | `0x39993c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 407 | `0x399940` | **CBRANCH** | `` | `(ram, 0x3998fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 408 | `0x399944` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x399944` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x399944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x448, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x399948` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x399948` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 413 | `0x39994c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x39994c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 415 | `0x39994c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 416 | `0x399950` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x399950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 418 | `0x399954` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 419 | `0x399954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x448, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x399958` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x399958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x440, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x39995c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x39995c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 424 | `0x399960` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x399960` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 426 | `0x399960` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 427 | `0x399964` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x399964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 429 | `0x399968` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x399968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x440, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x39996c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x39996c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 433 | `0x39996c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x399970` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x399970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x448, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x399974` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x399974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 438 | `0x399974` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 439 | `0x399978` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 440 | `0x399978` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x100002bf, 8), (unique, 0x100002bf, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x39997c` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x40d0, 4), (register, 0x4018, 4)` | Signed integer less-than-or-equal (<=) |
| 442 | `0x39997c` | **CBRANCH** | `` | `(ram, 0x3999a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 443 | `0x399980` | **LOAD** | `(unique, 0x100006de, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8)` | Load value from memory address |
| 444 | `0x399980` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100006de, 8)` | Type cast without changing bit representation |
| 445 | `0x39998c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 446 | `0x399990` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Signed integer less-than (<) |
| 447 | `0x399990` | **CBRANCH** | `` | `(ram, 0x39988c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 448 | `0x399990` | **COPY** | `(unique, 0x100005fe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 449 | `0x3999a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x3999a4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x100002bf, 8), (register, 0x40d0, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x3999a8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 452 | `0x3999ac` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer multiplication |
| 453 | `0x3999ac` | **INT_ADD** | `(unique, 0x1000072e, 8)` | `(unique, 0x10000726, 8), (unique, 0xda00, 8)` | Integer addition |
| 454 | `0x3999ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 455 | `0x3999ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x3999ac` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x3999ac` | **CAST** | `(unique, 0x10000726, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 458 | `0x3999ac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000072e, 8)` | Type cast without changing bit representation |
| 459 | `0x3999b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 460 | `0x3999b0` | **CBRANCH** | `` | `(ram, 0x3999cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 461 | `0x3999b0` | **COPY** | `(unique, 0x100005e6, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 462 | `0x3999b4` | **LOAD** | `(unique, 0x10000736, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 463 | `0x3999b4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100005e6, 8), (unique, 0x100005ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x3999b4` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000736, 8)` | Type cast without changing bit representation |
| 465 | `0x3999bc` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 466 | `0x3999c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 467 | `0x3999c4` | **CBRANCH** | `` | `(ram, 0x3999b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 468 | `0x3999c4` | **COPY** | `(unique, 0x100005ee, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 469 | `0x3999c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 470 | `0x3999cc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer multiplication |
| 471 | `0x3999cc` | **INT_ADD** | `(unique, 0x10000746, 8)` | `(unique, 0x1000073e, 8), (unique, 0xda00, 8)` | Integer addition |
| 472 | `0x3999cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 473 | `0x3999cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x3999cc` | **CAST** | `(unique, 0x1000073e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 475 | `0x3999cc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000746, 8)` | Type cast without changing bit representation |
| 476 | `0x3999d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 477 | `0x3999d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x301, 8)` | Integer inequality comparison (!=) |
| 478 | `0x3999d8` | **CBRANCH** | `` | `(ram, 0x3999ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 479 | `0x3999e0` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x3999e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Integer addition |
| 481 | `0x3999e8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4018, 4), (register, 0x40d0, 4)` | Signed integer less-than (<) |
| 482 | `0x3999e8` | **CBRANCH** | `` | `(ram, 0x399774, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 483 | `0x3999f4` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 484 | `0x3999f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 485 | `0x3999f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x448, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x399a00` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 487 | `0x399a04` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 488 | `0x399a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x440, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x399a0c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 490 | `0x399a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 491 | `0x399a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x448, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x399a18` | **BRANCH** | `` | `(ram, 0x399bb0, 1)` | Unconditional jump to target address |
| 493 | `0x399a1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 494 | `0x399a1c` | **CBRANCH** | `` | `(ram, 0x399ac0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 495 | `0x399a20` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 496 | `0x399a24` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000074e, 4)` | Zero-extend integer to a larger bit-width |
| 497 | `0x399a24` | **CAST** | `(unique, 0x1000074e, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 498 | `0x399a28` | **COPY** | `(unique, 0x10000636, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 499 | `0x399a2c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 500 | `0x399a2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x399a2c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000636, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x399a30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x399a30` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 504 | `0x399a34` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 505 | `0x399a38` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (unique, 0x10000752, 4)` | Signed integer less-than-or-equal (<=) |
| 506 | `0x399a38` | **CBRANCH** | `` | `(ram, 0x399ab4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 507 | `0x399a38` | **CAST** | `(unique, 0x10000752, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 508 | `0x399a40` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 509 | `0x399a40` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 510 | `0x399a44` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 511 | `0x399a44` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 512 | `0x399a44` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb900, 8)` | Integer addition |
| 513 | `0x399a48` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x399a48` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000449, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x399a48` | **COPY** | `(unique, 0x1000061e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 516 | `0x399a4c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x399a4c` | **MULTIEQUAL** | `(unique, 0x1000062e, 8)` | `(unique, 0x1000061e, 8), (unique, 0x10000626, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x399a4c` | **COPY** | `(register, 0x4058, 8)` | `(unique, 0x1000062e, 8)` | Direct copy/assignment of a value |
| 519 | `0x399a50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (unique, 0x10000459, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x399a50` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 521 | `0x399a50` | **INT_SUB** | `(unique, 0x10000459, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 522 | `0x399a54` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 523 | `0x399a58` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x399a5c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 525 | `0x399a60` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4018, 4), (unique, 0x10000756, 4)` | Signed integer less-than-or-equal (<=) |
| 526 | `0x399a60` | **CBRANCH** | `` | `(ram, 0x399a4c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 527 | `0x399a60` | **COPY** | `(unique, 0x10000626, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 528 | `0x399a60` | **CAST** | `(unique, 0x10000756, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 529 | `0x399a64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x399a64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 531 | `0x399a70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000075a, 8)` | Load value from memory address |
| 532 | `0x399a70` | **CAST** | `(unique, 0x1000075a, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 533 | `0x399a7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x399a80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 535 | `0x399a80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x399a84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x399a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 538 | `0x399a88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000762, 8)` | Load value from memory address |
| 539 | `0x399a88` | **CAST** | `(unique, 0x10000762, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 540 | `0x399a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076a, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 541 | `0x399a8c` | **CAST** | `(unique, 0x1000076a, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 542 | `0x399a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 543 | `0x399a94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x399a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000772, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 545 | `0x399a9c` | **CAST** | `(unique, 0x10000772, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 546 | `0x399aa0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 547 | `0x399aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3b8, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x399aa4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x399aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 550 | `0x399aa4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 551 | `0x399aa8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 552 | `0x399aa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3b8, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x399aac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x399aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 555 | `0x399aac` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 556 | `0x399ab0` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 557 | `0x399ab4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 558 | `0x399ab4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x399ab8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 560 | `0x399abc` | **CBRANCH** | `` | `(ram, 0x399a2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 561 | `0x399ac4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 562 | `0x399ac4` | **CBRANCH** | `` | `(ram, 0x399ba4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 563 | `0x399acc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 564 | `0x399ad0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000077a, 4)` | Zero-extend integer to a larger bit-width |
| 565 | `0x399ad0` | **CAST** | `(unique, 0x1000077a, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 566 | `0x399ad4` | **PTRADD** | `(unique, 0x10000489, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x399ad4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000489, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x399ad8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 569 | `0x399ad8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x399ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3b8, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x399adc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x399adc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 573 | `0x399adc` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 574 | `0x399ae0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 575 | `0x399ae4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (unique, 0x1000077e, 4)` | Signed integer less-than-or-equal (<=) |
| 576 | `0x399ae4` | **CBRANCH** | `` | `(ram, 0x399b98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 577 | `0x399ae4` | **CAST** | `(unique, 0x1000077e, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 578 | `0x399aec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 579 | `0x399aec` | **CBRANCH** | `` | `(ram, 0x399b90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 580 | `0x399af8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 581 | `0x399afc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4068, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x399b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8)` | Load value from memory address |
| 583 | `0x399b00` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x399b04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 585 | `0x399b04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x399b08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8)` | Load value from memory address |
| 587 | `0x399b08` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x399b0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 589 | `0x399b0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x399b10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 591 | `0x399b10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x399b14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 593 | `0x399b14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x399b18` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4068, 4), (register, 0x4080, 4)` | Integer subtraction |
| 595 | `0x399b18` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 596 | `0x399b18` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 597 | `0x399b1c` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4070, 4), (register, 0x4088, 4)` | Integer subtraction |
| 598 | `0x399b1c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 599 | `0x399b1c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 600 | `0x399b1c` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 601 | `0x399b20` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 602 | `0x399b20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 603 | `0x399b20` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000586, 4), (unique, 0x1000058a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x399b20` | **COPY** | `(unique, 0x10000586, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 605 | `0x399b20` | **COPY** | `(unique, 0x1000058a, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 606 | `0x399b24` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 607 | `0x399b28` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4078, 4), (register, 0x4090, 4)` | Integer subtraction |
| 608 | `0x399b28` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 609 | `0x399b28` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 610 | `0x399b2c` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x79a00, 4)` | Two's complement negation (unary minus) |
| 611 | `0x399b2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 612 | `0x399b2c` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x1000057e, 4), (unique, 0x10000582, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x399b2c` | **COPY** | `(unique, 0x1000057e, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 614 | `0x399b2c` | **COPY** | `(unique, 0x10000582, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 615 | `0x399b30` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 616 | `0x399b34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x39c00, 4), (unique, 0x39c00, 4)` | Integer addition |
| 617 | `0x399b38` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x79a00, 4)` | Two's complement negation (unary minus) |
| 618 | `0x399b38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 619 | `0x399b38` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000576, 4), (unique, 0x1000057a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x399b38` | **COPY** | `(unique, 0x10000576, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 621 | `0x399b38` | **COPY** | `(unique, 0x1000057a, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 622 | `0x399b40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x39c00, 4)` | Integer addition |
| 623 | `0x399b44` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 624 | `0x399b44` | **COPY** | `(unique, 0x10000666, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 625 | `0x399b44` | **COPY** | `(unique, 0x1000068e, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 626 | `0x399b48` | **PTRADD** | `(unique, 0x10000782, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x399b48` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8)` | Load value from memory address |
| 628 | `0x399b48` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000666, 8), (unique, 0x1000066e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x399b48` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (unique, 0x1000026f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x399b48` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x10000277, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x399b48` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x1000068e, 4), (unique, 0x10000692, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x399b48` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x399b48` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000782, 8)` | Type cast without changing bit representation |
| 634 | `0x399b4c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x399b4c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 636 | `0x399b50` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x399b50` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 638 | `0x399b54` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4068, 4), (register, 0x4000, 4)` | Integer subtraction |
| 639 | `0x399b54` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 640 | `0x399b54` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 641 | `0x399b58` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 642 | `0x399b58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 643 | `0x399b58` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x1000056e, 4), (unique, 0x10000572, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x399b58` | **COPY** | `(unique, 0x1000056e, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 645 | `0x399b58` | **COPY** | `(unique, 0x10000572, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 646 | `0x399b5c` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4070, 4), (register, 0x4008, 4)` | Integer subtraction |
| 647 | `0x399b5c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 648 | `0x399b5c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 649 | `0x399b60` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 650 | `0x399b60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 651 | `0x399b60` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000566, 4), (unique, 0x1000056a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x399b60` | **COPY** | `(unique, 0x10000566, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 653 | `0x399b60` | **COPY** | `(unique, 0x1000056a, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 654 | `0x399b64` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x39c00, 4), (unique, 0x39c00, 4)` | Integer addition |
| 655 | `0x399b68` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4078, 4), (register, 0x4010, 4)` | Integer subtraction |
| 656 | `0x399b68` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 657 | `0x399b68` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 658 | `0x399b6c` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 659 | `0x399b6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 660 | `0x399b6c` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x1000055e, 4), (unique, 0x10000562, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x399b6c` | **COPY** | `(unique, 0x1000055e, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 662 | `0x399b6c` | **COPY** | `(unique, 0x10000562, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 663 | `0x399b70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x39c00, 4)` | Integer addition |
| 664 | `0x399b78` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4088, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 665 | `0x399b78` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 666 | `0x399b78` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 667 | `0x399b78` | **COPY** | `(unique, 0x100005a6, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 668 | `0x399b78` | **COPY** | `(unique, 0x10000696, 4)` | `(register, 0x4090, 4)` | Direct copy/assignment of a value |
| 669 | `0x399b7c` | **INT_ADD** | `(unique, 0x1000026f, 8)` | `(register, 0x4090, 8), (const, 0x1, 8)` | Integer addition |
| 670 | `0x399b80` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005a6, 4), (unique, 0x100005aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x399b80` | **MULTIEQUAL** | `(unique, 0x1000069e, 4)` | `(unique, 0x10000696, 4), (unique, 0x1000069a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x399b80` | **SUBPIECE** | `(unique, 0x10000277, 1)` | `(unique, 0x10000277, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 673 | `0x399b80` | **COPY** | `(unique, 0x100005aa, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 674 | `0x399b80` | **COPY** | `(unique, 0x1000069a, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 675 | `0x399b80` | **COPY** | `(unique, 0x10000277, 4)` | `(unique, 0x1000069e, 4)` | Direct copy/assignment of a value |
| 676 | `0x399b84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x1000026f, 8)` | Integer inequality comparison (!=) |
| 677 | `0x399b88` | **CBRANCH** | `` | `(ram, 0x399b48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 678 | `0x399b88` | **COPY** | `(unique, 0x1000066e, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 679 | `0x399b88` | **COPY** | `(unique, 0x10000692, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 680 | `0x399b90` | **COPY** | `(register, 0x4060, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 681 | `0x399b94` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x399b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 1)` | Store value to memory address |
| 683 | `0x399b94` | **MULTIEQUAL** | `(register, 0x4060, 1)` | `(register, 0x4060, 1), (unique, 0x10000277, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x399b98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 685 | `0x399b9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | Integer inequality comparison (!=) |
| 686 | `0x399ba0` | **CBRANCH** | `` | `(ram, 0x399ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 687 | `0x399ba4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 688 | `0x399ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x399bac` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 690 | `0x399bb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 691 | `0x399bb0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x399bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 693 | `0x399bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x399bb8` | **INT_EQUAL** | `(unique, 0x10000531, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 695 | `0x399bb8` | **CBRANCH** | `` | `(ram, 0x399bc4, 1), (unique, 0x10000531, 1)` | Conditional branch based on boolean condition |
| 696 | `0x399bb8` | **MULTIEQUAL** | `(unique, 0x10000532, 4)` | `(register, 0x4018, 4), (unique, 0x100006a6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x399bb8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x399bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 699 | `0x399bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x399bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 701 | `0x399bc4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x10000532, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 702 | `0x399bc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x399bc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 704 | `0x399bc8` | **CBRANCH** | `` | `(ram, 0x399d04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 705 | `0x399bd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327040, 8), (register, 0x4000, 8), (const, 0x8000, 8)` | Direct function call |
| 706 | `0x399bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 707 | `0x399bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3b0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x399be4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (const, 0x8000, 8)` | Direct function call |
| 709 | `0x399bf4` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0xff, 4), (const, ...` | Direct function call |
| 710 | `0x399bfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000532, 4)` | Signed integer less-than (<) |
| 711 | `0x399bfc` | **CBRANCH** | `` | `(ram, 0x399cdc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 712 | `0x399c00` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 713 | `0x399c04` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000532, 4)` | Sign-extend integer to a larger bit-width |
| 714 | `0x399c08` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x399c10` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 716 | `0x399c14` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x399c18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000511, 8)` | Load value from memory address |
| 718 | `0x399c18` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x399c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 720 | `0x399c1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x399c20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 722 | `0x399c20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x399c24` | **INT_RIGHT** | `(unique, 0x1000026c, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 724 | `0x399c28` | **INT_RIGHT** | `(unique, 0x1000026d, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 725 | `0x399c2c` | **INT_ZEXT** | `(unique, 0x100001e3, 4)` | `(unique, 0x1000026e, 1)` | Zero-extend integer to a larger bit-width |
| 726 | `0x399c2c` | **INT_RIGHT** | `(unique, 0x1000026e, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 727 | `0x399c30` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x1000026e, 1)` | Zero-extend integer to a larger bit-width |
| 728 | `0x399c34` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100001ef, 4), (register, 0x4050, 4)` | Integer subtraction |
| 729 | `0x399c34` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x399c34` | **INT_ZEXT** | `(unique, 0x100001ef, 4)` | `(unique, 0x1000026c, 1)` | Zero-extend integer to a larger bit-width |
| 731 | `0x399c38` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4050, 4), (unique, 0x100001ef, 4)` | Integer subtraction |
| 732 | `0x399c38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 733 | `0x399c3c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 734 | `0x399c40` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(register, 0x4050, 4), (unique, 0x100007a6, 4)` | Signed integer less-than (<) |
| 735 | `0x399c40` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100002aa, 1)` | Conditional branch based on boolean condition |
| 736 | `0x399c40` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005de, 4), (unique, 0x100005e2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x399c40` | **BOOL_OR** | `(unique, 0x100002aa, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 738 | `0x399c40` | **COPY** | `(unique, 0x100005de, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 739 | `0x399c40` | **COPY** | `(unique, 0x100005e2, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 740 | `0x399c40` | **CAST** | `(unique, 0x100007a6, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| 741 | `0x399c44` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0xa, 4)` | Left bit shift |
| 742 | `0x399c48` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100001ff, 4), (register, 0x4078, 4)` | Integer subtraction |
| 743 | `0x399c48` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x399c48` | **INT_ZEXT** | `(unique, 0x100001ff, 4)` | `(unique, 0x1000026d, 1)` | Zero-extend integer to a larger bit-width |
| 745 | `0x399c4c` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4078, 4), (unique, 0x100001ff, 4)` | Integer subtraction |
| 746 | `0x399c4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 747 | `0x399c50` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(register, 0x4078, 4), (unique, 0x100007aa, 4)` | Signed integer less-than (<) |
| 748 | `0x399c50` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100002ad, 1)` | Conditional branch based on boolean condition |
| 749 | `0x399c50` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005d6, 4), (unique, 0x100005da, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x399c50` | **BOOL_OR** | `(unique, 0x100002ad, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 751 | `0x399c50` | **COPY** | `(unique, 0x100005d6, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 752 | `0x399c50` | **COPY** | `(unique, 0x100005da, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 753 | `0x399c50` | **CAST** | `(unique, 0x100007aa, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| 754 | `0x399c58` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 755 | `0x399c5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer addition |
| 756 | `0x399c60` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x100007ae, 4), (unique, 0x100007b2, 4)` | Signed integer less-than-or-equal (<=) |
| 757 | `0x399c60` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 758 | `0x399c60` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005ce, 4), (unique, 0x100005d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x399c60` | **COPY** | `(unique, 0x100005ce, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 760 | `0x399c60` | **COPY** | `(unique, 0x100005d2, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 761 | `0x399c60` | **CAST** | `(unique, 0x100007ae, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 762 | `0x399c60` | **CAST** | `(unique, 0x100007b2, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 763 | `0x399c64` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4078, 4), (const, 0x5, 4)` | Left bit shift |
| 764 | `0x399c64` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4fd00, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 765 | `0x399c68` | **COPY** | `(unique, 0x100006a2, 4)` | `(unique, 0x100001e3, 4)` | Direct copy/assignment of a value |
| 766 | `0x399c6c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4090, 4)` | Bitwise OR |
| 767 | `0x399c6c` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x399c6c` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x100006a2, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x399c70` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (register, 0x4068, 4)` | Integer subtraction |
| 770 | `0x399c78` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x100007b6, 4)` | Sign-extend integer to a larger bit-width |
| 771 | `0x399c78` | **CAST** | `(unique, 0x100007b6, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 772 | `0x399c7c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x100007ba, 4), (unique, 0x100007be, 4)` | Signed integer less-than-or-equal (<=) |
| 773 | `0x399c7c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 774 | `0x399c7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005c6, 4), (unique, 0x100005ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x399c7c` | **COPY** | `(unique, 0x100005c6, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 776 | `0x399c7c` | **COPY** | `(unique, 0x100005ca, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 777 | `0x399c7c` | **CAST** | `(unique, 0x100007ba, 4)` | `(register, 0x4090, 4)` | Type cast without changing bit representation |
| 778 | `0x399c7c` | **CAST** | `(unique, 0x100007be, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 779 | `0x399c80` | **INT_ADD** | `(unique, 0x100007ca, 8)` | `(unique, 0x100007c2, 8), (register, 0x4020, 8)` | Integer addition |
| 780 | `0x399c80` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 781 | `0x399c80` | **CAST** | `(unique, 0x100007c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 782 | `0x399c80` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007ca, 8)` | Type cast without changing bit representation |
| 783 | `0x399c88` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x100007d2, 4), (unique, 0x100007d6, 4)` | Signed integer less-than-or-equal (<=) |
| 784 | `0x399c88` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 785 | `0x399c88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005b6, 4), (unique, 0x100005ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x399c88` | **COPY** | `(unique, 0x100005b6, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 787 | `0x399c88` | **COPY** | `(unique, 0x100005ba, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 788 | `0x399c88` | **CAST** | `(unique, 0x100007d2, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 789 | `0x399c88` | **CAST** | `(unique, 0x100007d6, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 790 | `0x399c8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 791 | `0x399c90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 792 | `0x399c94` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 793 | `0x399c98` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23d00, 4), (unique, 0x100007da, 4)` | Signed integer less-than (<) |
| 794 | `0x399c98` | **CBRANCH** | `` | `(ram, 0x399ca8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 795 | `0x399c98` | **CAST** | `(unique, 0x100007da, 4)` | `(register, 0x4030, 4)` | Type cast without changing bit representation |
| 796 | `0x399c9c` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 797 | `0x399c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3b0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x399ca0` | **INT_ADD** | `(unique, 0x100007e6, 8)` | `(unique, 0x100007de, 8), (register, 0x4020, 8)` | Integer addition |
| 799 | `0x399ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 800 | `0x399ca0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 801 | `0x399ca0` | **CAST** | `(unique, 0x100007de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 802 | `0x399ca0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007e6, 8)` | Type cast without changing bit representation |
| 803 | `0x399ca4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x399ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 805 | `0x399ca4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 806 | `0x399ca8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x1, 4)` | Integer addition |
| 807 | `0x399cac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 808 | `0x399cb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer subtraction |
| 809 | `0x399cb4` | **CBRANCH** | `` | `(ram, 0x399c6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 810 | `0x399cb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 811 | `0x399cbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 812 | `0x399cc0` | **CBRANCH** | `` | `(ram, 0x399c48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 813 | `0x399cc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 814 | `0x399cc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 815 | `0x399ccc` | **CBRANCH** | `` | `(ram, 0x399c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 816 | `0x399cd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 817 | `0x399cd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 818 | `0x399cd8` | **CBRANCH** | `` | `(ram, 0x399c08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 819 | `0x399d00` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 820 | `0x399d00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 821 | `0x399d20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| INT_2COMP | Two's complement negation (unary minus) |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar11 | (unique, 0x4a100, 1) | ? | — | 1758 | 4801 | 3043 |
| bVar11 | (unique, 0x4a100, 1) | ? | — | 189 | 230 | 41 |
| bVar10 | (unique, 0x49f00, 1) | ? | — | 310 | 4860 | 4550 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 1737 | 5458 | 3721 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 186 | 240 | 54 |
| bVar10 | (unique, 0x4a300, 1) | ? | — | 5471 | 5613 | 142 |
| bVar10 | (unique, 0x4a300, 1) | ? | — | 1863 | 5613 | 3750 |
| bVar10 | (unique, 0x4a300, 1) | ? | — | 1894 | 5613 | 3719 |
| bVar10 | (unique, 0x4a300, 1) | ? | — | 973 | 4795 | 3822 |
| bVar10 | (unique, 0x1000026e, 1) | ? | — | 456 | 5621 | 5165 |
| iVar13 | (unique, 0x23d00, 4) | ? | — | 1163 | 6615 | 5452 |
| iVar13 | (unique, 0x39c00, 4) | ? | — | 1513 | 3152 | 1639 |
| iVar13 | (unique, 0x39c00, 4) | ? | — | 1163 | 3138 | 1975 |
| iVar13 | (unique, 0x3b200, 4) | ? | — | 3162 | 6653 | 3491 |
| iVar13 | (unique, 0x79a00, 4) | ? | — | 1062 | 6604 | 5542 |
| iVar13 | (unique, 0x7b600, 4) | ? | — | 1469 | 6614 | 5145 |
| iVar13 | (unique, 0x7b600, 4) | ? | — | 1126 | 6600 | 5474 |
| iVar13 | (unique, 0x1000055e, 4) | ? | — | 3138 | 6597 | 3459 |
| iVar13 | (unique, 0x10000562, 4) | ? | — | 3138 | 6598 | 3460 |
| iVar13 | (unique, 0x10000596, 4) | ? | — | 3152 | 6611 | 3459 |
| iVar13 | (unique, 0x1000059a, 4) | ? | — | 3152 | 6612 | 3460 |
| iVar13 | (unique, 0x100005a6, 4) | ? | — | 3162 | 6615 | 3453 |
| iVar13 | (unique, 0x100005aa, 4) | ? | — | 3162 | 6616 | 3454 |
| uVar12 | (unique, 0x4a500, 2) | ? | — | 871 | 908 | 37 |
| iVar15 | (unique, 0x39c00, 4) | ? | — | 1524 | 3147 | 1623 |
| iVar15 | (unique, 0x7b600, 4) | ? | — | 1487 | 6612 | 5125 |
| iVar15 | (unique, 0x7b600, 4) | ? | — | 1148 | 6598 | 5450 |
| iVar15 | (unique, 0x1000058e, 4) | ? | — | 3147 | 6609 | 3462 |
| iVar15 | (unique, 0x10000592, 4) | ? | — | 3147 | 6610 | 3463 |
| iVar14 | (unique, 0x7b600, 4) | ? | — | 1502 | 6610 | 5108 |
| bVar17 | (unique, 0x2400, 1) | ? | — | 2031 | 2032 | 1 |
| bVar17 | (unique, 0x1000027f, 1) | ? | — | 242 | 6426 | 6184 |
| bVar17 | (unique, 0x10000281, 1) | ? | — | 6426 | 6428 | 2 |
| bVar17 | (unique, 0x10000282, 1) | ? | — | 6426 | 6429 | 3 |
| bVar17 | (register, 0x108, 1) | ? | — | 1782 | 1833 | 51 |
| uVar16 | (unique, 0x10000696, 4) | ? | — | 5631 | 6654 | 1023 |
| uVar16 | (unique, 0x1000069a, 4) | ? | — | 5631 | 6655 | 1024 |
| uVar16 | (unique, 0x1000069e, 4) | ? | — | 5631 | 6656 | 1025 |
| puVar19 | (register, 0x4000, 8) | ? | — | 1609 | 4149 | 2540 |
| puVar19 | (register, 0x4000, 8) | ? | — | 1709 | 4149 | 2440 |
| puVar19 | (register, 0x4000, 8) | ? | — | 1544 | 6672 | 5128 |
| puVar19 | (register, 0x4000, 8) | ? | — | 4132 | 4134 | 2 |
| puVar19 | (register, 0x4000, 8) | ? | — | 4133 | 4134 | 1 |
| puVar19 | (register, 0x4000, 8) | ? | — | 4141 | 4147 | 6 |
| puVar19 | (register, 0x4000, 8) | ? | — | 1326 | 4141 | 2815 |
| puVar19 | (register, 0x4000, 8) | ? | — | 4139 | 4141 | 2 |
| puVar19 | (register, 0x4000, 8) | ? | — | 4139 | 4140 | 1 |
| puVar19 | (register, 0x4000, 8) | ? | — | 1639 | 4139 | 2500 |
| puVar19 | (register, 0x4000, 8) | ? | — | 4140 | 4149 | 9 |
| ppVar18 | (register, 0x4000, 8) | ? | — | 2044 | 2062 | 18 |
| ppVar18 | (register, 0x4000, 8) | ? | — | 90 | 1232 | 1142 |
| ppVar18 | (register, 0x4000, 8) | ? | — | 1236 | 1248 | 12 |
| ppVar18 | (register, 0x4000, 8) | ? | — | 396 | 398 | 2 |
| ppVar18 | (register, 0x4030, 8) | ? | — | 607 | 618 | 11 |
| ppVar18 | (register, 0x4048, 8) | ? | — | 258 | 297 | 39 |
| ppVar18 | (register, 0x4058, 8) | ? | — | 1856 | 4681 | 2825 |
| ppVar18 | (register, 0x4058, 8) | ? | — | 1946 | 4680 | 2734 |
| ppVar18 | (register, 0x4058, 8) | ? | — | 1735 | 4681 | 2946 |
| ppVar18 | (register, 0x4058, 8) | ? | — | 1922 | 4681 | 2759 |
| ptr | (unique, 0x100005e6, 8) | ? | — | 4205 | 6631 | 2426 |
| ptr | (unique, 0x100005ee, 8) | ? | — | 4205 | 6632 | 2427 |
| ptr | (register, 0x4008, 8) | ? | — | 1632 | 4205 | 2573 |
| ptr | (register, 0x4008, 8) | ? | — | 1628 | 6631 | 5003 |
| pvVar20 | (register, 0x4000, 8) | ? | — | 1312 | 6679 | 5367 |
| pvVar20 | (register, 0x4000, 8) | ? | — | 402 | 6708 | 6306 |
| uVar22 | (unique, 0x23700, 8) | ? | — | 2076 | 4525 | 2449 |
| uVar22 | (unique, 0x23700, 8) | ? | — | 1271 | 4524 | 3253 |
| uVar22 | (unique, 0x23700, 8) | ? | — | 131 | 4522 | 4391 |
| uVar22 | (unique, 0x23700, 8) | ? | — | 929 | 4509 | 3580 |
| uVar22 | (unique, 0x23700, 8) | ? | — | 1214 | 4507 | 3293 |
| uVar22 | (unique, 0x23700, 8) | ? | — | 356 | 4512 | 4156 |
| uVar22 | (unique, 0x100002bf, 8) | ? | — | 5320 | 6493 | 1173 |
| uVar22 | (unique, 0x10000676, 8) | ? | — | 5353 | 6649 | 1296 |
| uVar22 | (register, 0x4040, 8) | ? | — | 2071 | 4525 | 2454 |
| uVar22 | (register, 0x4040, 8) | ? | — | 2064 | 4525 | 2461 |
| uVar22 | (register, 0x4040, 8) | ? | — | 1258 | 4524 | 3266 |
| uVar22 | (register, 0x4040, 8) | ? | — | 1251 | 4524 | 3273 |
| uVar22 | (register, 0x4040, 8) | ? | — | 126 | 4522 | 4396 |
| uVar22 | (register, 0x4040, 8) | ? | — | 119 | 4522 | 4403 |
| uVar22 | (register, 0x4040, 8) | ? | — | 799 | 6547 | 5748 |
| uVar22 | (register, 0x4040, 8) | ? | — | 791 | 4509 | 3718 |
| uVar22 | (register, 0x4040, 8) | ? | — | 972 | 4507 | 3535 |
| uVar22 | (register, 0x4040, 8) | ? | — | 958 | 4507 | 3549 |
| uVar22 | (register, 0x4040, 8) | ? | — | 267 | 6509 | 6242 |
| uVar22 | (register, 0x4040, 8) | ? | — | 261 | 4512 | 4251 |
| uVar22 | (register, 0x40d0, 8) | ? | — | 5349 | 6493 | 1144 |
| uVar22 | (register, 0x40d0, 8) | ? | — | 5317 | 5353 | 36 |
| uVar22 | (register, 0x40d0, 8) | ? | — | 5332 | 6493 | 1161 |
| uVar22 | (register, 0x40d0, 8) | ? | — | 1792 | 6530 | 4738 |
| uVar22 | (register, 0x40d0, 8) | ? | — | 5314 | 5353 | 39 |
| uVar21 | (unique, 0x78c00, 4) | ? | — | 637 | 6484 | 5847 |
| uVar21 | (unique, 0x100006a2, 4) | ? | — | 6484 | 6657 | 173 |
| uVar21 | (register, 0x4018, 4) | ? | — | 637 | 6624 | 5987 |
| ppVar24 | (unique, 0x24100, 8) | ? | — | 6530 | 6591 | 61 |
| ppVar24 | (unique, 0x24100, 8) | ? | — | 6523 | 6526 | 3 |
| ppVar24 | (unique, 0x24100, 8) | ? | — | 6547 | 6687 | 140 |
| ppVar24 | (unique, 0x24100, 8) | ? | — | 6555 | 6561 | 6 |
| ppVar24 | (unique, 0x24100, 8) | ? | — | 6568 | 6571 | 3 |
| ppVar24 | (register, 0x4040, 8) | ? | — | 382 | 6579 | 6197 |
| ppVar24 | (register, 0x4040, 8) | ? | — | 381 | 6579 | 6198 |
| ppVar24 | (register, 0x4040, 8) | ? | — | 2036 | 6579 | 4543 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 1679 | 4204 | 2525 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 682 | 4501 | 3819 |
| lVar23 | (unique, 0x10000459, 8) | ? | — | 840 | 6546 | 5706 |
| lVar23 | (register, 0x4008, 8) | ? | — | 1538 | 4204 | 2666 |
| lVar23 | (register, 0x4008, 8) | ? | — | 1342 | 4204 | 2862 |
| lVar23 | (register, 0x4040, 8) | ? | — | 158 | 4519 | 4361 |
| lVar23 | (register, 0x4040, 8) | ? | — | 146 | 4519 | 4373 |
| lVar23 | (register, 0x4040, 8) | ? | — | 161 | 4519 | 4358 |
| lVar23 | (register, 0x4040, 8) | ? | — | 682 | 6568 | 5886 |
| lVar23 | (register, 0x4040, 8) | ? | — | 422 | 4501 | 4079 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 591 | 3419 | 2828 |
| iVar1 | (unique, 0x39c00, 4) | ? | — | 1513 | 3153 | 1640 |
| iVar1 | (unique, 0x39c00, 4) | ? | — | 1081 | 3144 | 2063 |
| iVar1 | (unique, 0x39c00, 4) | ? | — | 1141 | 3141 | 2000 |
| iVar1 | (unique, 0x7b600, 4) | ? | — | 1040 | 6608 | 5568 |
| iVar1 | (unique, 0x7b600, 4) | ? | — | 1111 | 6602 | 5491 |
| iVar1 | (unique, 0x10000566, 4) | ? | — | 3141 | 6599 | 3458 |
| iVar1 | (unique, 0x1000056a, 4) | ? | — | 3141 | 6600 | 3459 |
| iVar1 | (unique, 0x1000057e, 4) | ? | — | 3144 | 6605 | 3461 |
| iVar1 | (unique, 0x10000582, 4) | ? | — | 3144 | 6606 | 3462 |
| iVar1 | (unique, 0x1000059e, 4) | ? | — | 3153 | 6613 | 3460 |
| iVar1 | (unique, 0x100005a2, 4) | ? | — | 3153 | 6614 | 3461 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 3174 | 6589 | 3415 |
| uVar3 | (unique, 0x100001ef, 4) | ? | — | 460 | 6696 | 6236 |
| uVar3 | (unique, 0x100005be, 4) | ? | — | 3174 | 6621 | 3447 |
| uVar3 | (unique, 0x100005c2, 4) | ? | — | 3174 | 6622 | 3448 |
| ppVar2 | (unique, 0x24100, 8) | ? | — | 6532 | 6595 | 63 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 518 | 6698 | 6180 |
| uVar5 | (unique, 0x100005de, 4) | ? | — | 3187 | 6629 | 3442 |
| uVar5 | (unique, 0x100005e2, 4) | ? | — | 3187 | 6630 | 3443 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 1835 | 3166 | 1331 |
| uVar4 | (unique, 0x100001ff, 4) | ? | — | 484 | 6697 | 6213 |
| uVar4 | (unique, 0x100005ae, 4) | ? | — | 3166 | 6617 | 3451 |
| uVar4 | (unique, 0x100005b2, 4) | ? | — | 3166 | 6618 | 3452 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 3183 | 6705 | 3522 |
| uVar7 | (unique, 0x100005ce, 4) | ? | — | 3183 | 6625 | 3442 |
| uVar7 | (unique, 0x100005d2, 4) | ? | — | 3183 | 6626 | 3443 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 518 | 6699 | 6181 |
| uVar6 | (unique, 0x100005d6, 4) | ? | — | 3184 | 6627 | 3443 |
| uVar6 | (unique, 0x100005da, 4) | ? | — | 3184 | 6628 | 3444 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 591 | 3168 | 2577 |
| uVar9 | (unique, 0x100005b6, 4) | ? | — | 3168 | 6619 | 3451 |
| uVar9 | (unique, 0x100005ba, 4) | ? | — | 3168 | 6620 | 3452 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 584 | 6706 | 6122 |
| uVar8 | (unique, 0x100005c6, 4) | ? | — | 3176 | 6623 | 3447 |
| uVar8 | (unique, 0x100005ca, 4) | ? | — | 3176 | 6624 | 3448 |
| png_ptr | (register, 0x4000, 8) | ? | — | 51 | 6572 | 6521 |
| palette | (register, 0x4008, 8) | ? | — | 387 | 6568 | 6181 |
| num_palette | (register, 0x4010, 4) | ? | — | 84 | 6659 | 6575 |
| maximum_colors | (unique, 0x10000532, 4) | ? | — | 420 | 6574 | 6154 |
| maximum_colors | (unique, 0x100006a6, 4) | ? | — | 6574 | 6658 | 84 |
| maximum_colors | (register, 0x4018, 4) | ? | — | 84 | 6691 | 6607 |
| histogram | (register, 0x4020, 8) | ? | — | 91 | 6505 | 6414 |
| full_quantize | (register, 0x4028, 4) | ? | — | 72 | 1291 | 1219 |
| iVar42 | (unique, 0x22f00, 4) | ? | — | 644 | 5570 | 4926 |
| iVar42 | (unique, 0x39c00, 4) | ? | — | 1093 | 3143 | 2050 |
| iVar42 | (unique, 0x39c00, 4) | ? | — | 1141 | 3142 | 2001 |
| iVar42 | (unique, 0x79a00, 4) | ? | — | 1035 | 6606 | 5571 |
| iVar42 | (unique, 0x1000056e, 4) | ? | — | 3142 | 6601 | 3459 |
| iVar42 | (unique, 0x10000572, 4) | ? | — | 3142 | 6602 | 3460 |
| iVar42 | (unique, 0x10000576, 4) | ? | — | 3143 | 6603 | 3460 |
| iVar42 | (unique, 0x1000057a, 4) | ? | — | 3143 | 6604 | 3461 |
| iVar42 | (register, 0x4078, 4) | ? | — | 484 | 5570 | 5086 |
| iVar42 | (register, 0x4078, 4) | ? | — | 5569 | 5570 | 1 |
| iVar42 | (register, 0x40d0, 4) | ? | — | 1353 | 5314 | 3961 |
| iVar41 | (unique, 0x22f00, 4) | ? | — | 1605 | 5438 | 3833 |
| iVar41 | (unique, 0x22f00, 4) | ? | — | 663 | 5560 | 4897 |
| iVar41 | (unique, 0x39c00, 4) | ? | — | 1081 | 3145 | 2064 |
| iVar41 | (unique, 0x10000586, 4) | ? | — | 3145 | 6607 | 3462 |
| iVar41 | (unique, 0x1000058a, 4) | ? | — | 3145 | 6608 | 3463 |
| iVar41 | (unique, 0x1000068e, 4) | ? | — | 5533 | 6652 | 1119 |
| iVar41 | (unique, 0x10000692, 4) | ? | — | 5533 | 6653 | 1120 |
| iVar41 | (register, 0x4040, 4) | ? | — | 1392 | 5438 | 4046 |
| iVar41 | (register, 0x4040, 4) | ? | — | 5438 | 5440 | 2 |
| iVar41 | (register, 0x4050, 4) | ? | — | 460 | 5560 | 5100 |
| iVar41 | (register, 0x4050, 4) | ? | — | 5559 | 5560 | 1 |
| iVar41 | (register, 0x4088, 4) | ? | — | 1176 | 6616 | 5440 |
| iVar41 | (register, 0x40d0, 4) | ? | — | 1755 | 5320 | 3565 |
| iVar41 | (register, 0x40d0, 4) | ? | — | 284 | 6583 | 6299 |
| size | (register, 0x40d0, 8) | ? | — | 5346 | 5347 | 1 |
| size | (register, 0x40d0, 8) | ? | — | 5303 | 5345 | 42 |
| size | (register, 0x40d0, 8) | ? | — | 5301 | 5347 | 46 |
| size | (register, 0x40d0, 8) | ? | — | 314 | 5346 | 5032 |
| size | (register, 0x40d0, 8) | ? | — | 47 | 6649 | 6602 |
| plVar26 | (unique, 0x100002b6, 8) | ? | — | 1732 | 6664 | 4932 |
| plVar26 | (register, 0x4048, 8) | ? | — | 1731 | 6491 | 4760 |
| plVar26 | (register, 0x4048, 8) | ? | — | 6491 | 6667 | 176 |
| uVar25 | (register, 0x4048, 8) | ? | — | 1558 | 1569 | 11 |
| uVar28 | (register, 0x4050, 8) | ? | — | 843 | 6546 | 5703 |
| uVar28 | (register, 0x4050, 8) | ? | — | 815 | 4635 | 3820 |
| uVar28 | (register, 0x4050, 8) | ? | — | 843 | 4635 | 3792 |
| lVar27 | (unique, 0x23700, 8) | ? | — | 1650 | 5189 | 3539 |
| lVar27 | (unique, 0x23700, 8) | ? | — | 194 | 6636 | 6442 |
| lVar27 | (unique, 0x100005f6, 8) | ? | — | 4510 | 6633 | 2123 |
| lVar27 | (unique, 0x100005fe, 8) | ? | — | 4510 | 6634 | 2124 |
| lVar27 | (unique, 0x10000606, 8) | ? | — | 4645 | 6635 | 1990 |
| lVar27 | (unique, 0x1000060e, 8) | ? | — | 4645 | 6636 | 1991 |
| lVar27 | (unique, 0x10000616, 8) | ? | — | 4645 | 6637 | 1992 |
| lVar27 | (unique, 0x1000067e, 8) | ? | — | 5358 | 6650 | 1292 |
| lVar27 | (unique, 0x10000686, 8) | ? | — | 5358 | 6651 | 1293 |
| lVar27 | (register, 0x4020, 8) | ? | — | 551 | 618 | 67 |
| lVar27 | (register, 0x4040, 8) | ? | — | 1729 | 4510 | 2781 |
| lVar27 | (register, 0x4050, 8) | ? | — | 4577 | 4646 | 69 |
| lVar27 | (register, 0x4050, 8) | ? | — | 160 | 4646 | 4486 |
| lVar27 | (register, 0x40a0, 8) | ? | — | 1626 | 5189 | 3563 |
| lVar27 | (register, 0x40a0, 8) | ? | — | 1623 | 5189 | 3566 |
| lVar27 | (register, 0x40d8, 8) | ? | — | 1374 | 6523 | 5149 |
| uVar30 | (unique, 0x23700, 8) | ? | — | 1926 | 4821 | 2895 |
| uVar30 | (unique, 0x1000026f, 8) | ? | — | 1197 | 5629 | 4432 |
| uVar30 | (unique, 0x10000636, 8) | ? | — | 4697 | 6641 | 1944 |
| uVar30 | (register, 0x4058, 8) | ? | — | 4688 | 4697 | 9 |
| uVar30 | (register, 0x4058, 8) | ? | — | 4658 | 4697 | 39 |
| uVar30 | (register, 0x4058, 8) | ? | — | 925 | 4688 | 3763 |
| uVar30 | (register, 0x4068, 8) | ? | — | 1862 | 4821 | 2959 |
| uVar30 | (register, 0x4068, 8) | ? | — | 1850 | 4821 | 2971 |
| uVar30 | (register, 0x4090, 8) | ? | — | 5139 | 5629 | 490 |
| uVar30 | (register, 0x4090, 8) | ? | — | 1097 | 5156 | 4059 |
| ppVar29 | (register, 0x4058, 8) | ? | — | 844 | 6640 | 5796 |
| ppVar29 | (register, 0x4060, 8) | ? | — | 312 | 6644 | 6332 |
| uVar32 | (unique, 0x10000277, 4) | ? | — | 5516 | 6656 | 1140 |
| uVar32 | (register, 0x4060, 4) | ? | — | 5516 | 6655 | 1139 |
| uVar32 | (register, 0x4060, 4) | ? | — | 5515 | 5516 | 1 |
| pVar31 | (unique, 0x4a100, 1) | ? | — | 857 | 902 | 45 |
| pVar31 | (unique, 0x10000277, 1) | ? | — | 6469 | 6471 | 2 |
| pVar31 | (unique, 0x1000054d, 1) | ? | — | 6593 | 6596 | 3 |
| pVar31 | (register, 0x4060, 1) | ? | — | 1210 | 6471 | 5261 |
| pVar31 | (register, 0x4060, 1) | ? | — | 6470 | 6471 | 1 |
| pbVar34 | (unique, 0x24100, 8) | ? | — | 181 | 188 | 7 |
| pbVar34 | (unique, 0x10000656, 8) | ? | — | 4837 | 6645 | 1808 |
| pbVar34 | (unique, 0x1000065e, 8) | ? | — | 4837 | 6646 | 1809 |
| pbVar34 | (register, 0x4068, 8) | ? | — | 309 | 4837 | 4528 |
| ppVar33 | (unique, 0x23700, 8) | ? | — | 1589 | 5340 | 3751 |
| ppVar33 | (unique, 0x24100, 8) | ? | — | 5340 | 6522 | 1182 |
| ppVar33 | (unique, 0x1000061e, 8) | ? | — | 4693 | 6638 | 1945 |
| ppVar33 | (unique, 0x10000626, 8) | ? | — | 4693 | 6639 | 1946 |
| ppVar33 | (unique, 0x1000062e, 8) | ? | — | 4693 | 6640 | 1947 |
| ppVar33 | (unique, 0x1000063e, 8) | ? | — | 4761 | 6642 | 1881 |
| ppVar33 | (unique, 0x10000646, 8) | ? | — | 4761 | 6643 | 1882 |
| ppVar33 | (unique, 0x1000064e, 8) | ? | — | 4761 | 6644 | 1883 |
| ppVar33 | (unique, 0x10000666, 8) | ? | — | 5032 | 6647 | 1615 |
| ppVar33 | (unique, 0x1000066e, 8) | ? | — | 5032 | 6648 | 1616 |
| ppVar33 | (register, 0x4058, 8) | ? | — | 844 | 6686 | 5842 |
| ppVar33 | (register, 0x4060, 8) | ? | — | 312 | 6694 | 6382 |
| ppVar33 | (register, 0x4080, 8) | ? | — | 1098 | 5032 | 3934 |
| ppVar33 | (register, 0x40d0, 8) | ? | — | 1454 | 5340 | 3886 |
| uVar36 | (unique, 0x22f00, 4) | ? | — | 623 | 5583 | 4960 |
| uVar36 | (register, 0x4090, 4) | ? | — | 533 | 6701 | 6168 |
| uVar36 | (register, 0x4090, 4) | ? | — | 5582 | 5583 | 1 |
| ppVar35 | (register, 0x4070, 8) | ? | — | 1919 | 4887 | 2968 |
| ppVar35 | (register, 0x4070, 8) | ? | — | 1852 | 4887 | 3035 |
| ppVar35 | (register, 0x4070, 8) | ? | — | 1889 | 4887 | 2998 |
| lVar38 | (register, 0x4040, 8) | ? | — | 1549 | 1566 | 17 |
| lVar38 | (register, 0x40b0, 8) | ? | — | 1528 | 1549 | 21 |
| pvVar37 | (register, 0x40a8, 8) | ? | — | 1637 | 6678 | 5041 |
| lVar40 | (unique, 0x23700, 8) | ? | — | 1573 | 5271 | 3698 |
| lVar40 | (register, 0x4050, 8) | ? | — | 174 | 6637 | 6463 |
| lVar40 | (register, 0x40c0, 8) | ? | — | 1573 | 5271 | 3698 |
| lVar40 | (register, 0x40c0, 8) | ? | — | 1392 | 5271 | 3879 |
| pppVar39 | (unique, 0x23700, 8) | ? | — | 121 | 6501 | 6380 |
| pppVar39 | (unique, 0x23700, 8) | ? | — | 1735 | 6518 | 4783 |
| pppVar39 | (register, 0x40b0, 8) | ? | — | 379 | 5215 | 4836 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| palette | typedef png_colorp png_color * | 1 |
| num_palette | int | 1 |
| maximum_colors | int | 3 |
| histogram | typedef png_const_uint_16p png_uint_16 * | 1 |
| full_quantize | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar10 | (unique, 0x4a300, 1) | 0x399920 | INT_ZEXT@0x399904 |
| iVar13 | (unique, 0x39c00, 4) | 0x3997f4 | INT_ADD@0x3997fc |
| iVar13 | (unique, 0x39c00, 4) | 0x399b6c | INT_ADD@0x399b70 |
| iVar13 | (unique, 0x3b200, 4) | 0x399b80 | COPY@0x399b88 |
| iVar15 | (unique, 0x39c00, 4) | 0x399800 | INT_ADD@0x399804 |
| bVar17 | (unique, 0x1000027f, 1) | 0x3995b8 | CBRANCH@0x3995ec |
| uVar16 | (unique, 0x1000069e, 4) | 0x399b80 | COPY@0x399b80 |
| puVar19 | (register, 0x4000, 8) | 0x399860 | MULTIEQUAL@0x399790, INT_NOTEQUAL@0x399868, MULTIEQUAL@0x3999a4 |
| puVar19 | (register, 0x4000, 8) | 0x399790 | INT_NOTEQUAL@0x399870, MULTIEQUAL@0x3997d0, MULTIEQUAL@0x399860, MULTIEQUAL@0x3999a4, M... |
| puVar19 | (register, 0x4000, 8) | 0x399848 | MULTIEQUAL@0x3997d0, MULTIEQUAL@0x399860 |
| puVar19 | (register, 0x4000, 8) | 0x3997d0 | MULTIEQUAL@0x399848 |
| puVar19 | (register, 0x4000, 8) | 0x399774 | MULTIEQUAL@0x399790 |
| puVar19 | (register, 0x4000, 8) | 0x3999cc | MULTIEQUAL@0x399774, MULTIEQUAL@0x3999ac |
| puVar19 | (register, 0x4000, 8) | 0x3999ac | MULTIEQUAL@0x3999cc |
| puVar19 | (register, 0x4000, 8) | 0x3999a4 | MULTIEQUAL@0x3999ac |
| ppVar18 | (register, 0x4058, 8) | 0x3998fc | PTRADD@0x399900, PTRADD@0x399910 |
| ppVar18 | (register, 0x4058, 8) | 0x399944 | PTRADD@0x399948, PTRADD@0x399950 |
| ptr | (register, 0x4008, 8) | 0x3999b4 | LOAD@0x3999b4, CALL@0x3999bc |
| uVar22 | (unique, 0x100002bf, 8) | 0x399890 | MULTIEQUAL@0x39988c, SUBPIECE@0x3998a0, INT_AND@0x3998bc, MULTIEQUAL@0x399978, MULTIEQU... |
| uVar22 | (register, 0x4040, 8) | 0x3996d0 | PTRADD@0x3996d4, SUBPIECE@0x3996d4, INT_ADD@0x3996d8 |
| uVar22 | (register, 0x4040, 8) | 0x399708 | PTRADD@0x39970c, SUBPIECE@0x39970c, PTRADD@0x399714, INT_ADD@0x399718 |
| uVar22 | (register, 0x4040, 8) | 0x399570 | PTRADD@0x399574, SUBPIECE@0x399574, INT_ADD@0x399578 |
| uVar22 | (register, 0x4040, 8) | 0x399a2c | PTRADD@0x399a30, PTRADD@0x399a7c, SUBPIECE@0x399aa4, PTRADD@0x399aac, INT_ADD@0x399ab4 |
| uVar22 | (register, 0x4040, 8) | 0x399ad8 | PTRADD@0x399adc, PTRADD@0x399b94, INT_ADD@0x399b98 |
| uVar22 | (register, 0x4040, 8) | 0x399610 | PTRADD@0x399610, PTRADD@0x39964c, INT_ADD@0x39965c |
| uVar22 | (register, 0x40d0, 8) | 0x39988c | MULTIEQUAL@0x399890 |
| uVar22 | (register, 0x40d0, 8) | 0x3999a4 | MULTIEQUAL@0x399774, SUBPIECE@0x3999e0 |
| uVar22 | (register, 0x40d0, 8) | 0x399978 | MULTIEQUAL@0x399890, SUBPIECE@0x399978, MULTIEQUAL@0x3999a4 |
| uVar22 | (register, 0x40d0, 8) | 0x399774 | SUBPIECE@0x399774, MULTIEQUAL@0x39988c, MULTIEQUAL@0x3999a4, MULTIEQUAL@0x3999a4 |
| uVar21 | (register, 0x4018, 4) | 0x399c6c | COPY@0x399c7c, INT_SUB@0x399cb0 |
| ppVar24 | (register, 0x4040, 8) | 0x399bb8 | INT_EQUAL@0x399bb8 |
| lVar23 | (register, 0x4008, 8) | 0x399774 | INT_SLESS@0x399990, INT_SLESSEQUAL@0x399810, INT_ADD@0x3999e4 |
| lVar23 | (register, 0x4040, 8) | 0x39958c | INT_SLESS@0x399590, INT_ADD@0x399598 |
| lVar23 | (register, 0x4040, 8) | 0x399c08 | PTRADD@0x399c14, SUBPIECE@0x399ca4, INT_ADD@0x399cd0 |
| iVar1 | (unique, 0x39c00, 4) | 0x3997ec | INT_ADD@0x3997fc |
| iVar1 | (unique, 0x39c00, 4) | 0x399b2c | INT_ADD@0x399b34 |
| iVar1 | (unique, 0x39c00, 4) | 0x399b60 | INT_ADD@0x399b64 |
| uVar3 | (unique, 0x3b200, 4) | 0x3998c4 | INT_ZEXT@0x3998c4, INT_ZEXT@0x3998c4, INT_ZEXT@0x3998c4, INT_ZEXT@0x3998c4, INT_ZEXT@0x... |
| uVar5 | (unique, 0x3b200, 4) | 0x399c40 | INT_ADD@0x399c5c, CAST@0x399c60, COPY@0x399c60 |
| uVar4 | (unique, 0x3b200, 4) | 0x3998e4 | INT_ZEXT@0x3998e4 |
| uVar7 | (unique, 0x3b200, 4) | 0x399c60 | CAST@0x399c88, COPY@0x399c88 |
| uVar6 | (unique, 0x3b200, 4) | 0x399c50 | INT_ADD@0x399c5c, CAST@0x399c60, COPY@0x399c60 |
| uVar9 | (unique, 0x3b200, 4) | 0x399c88 | INT_ADD@0x399c90 |
| uVar8 | (unique, 0x3b200, 4) | 0x399c7c | CAST@0x399c88, COPY@0x399c88, INT_ADD@0x399c8c |
| maximum_colors | (unique, 0x10000532, 4) | 0x399bb8 | SUBPIECE@0x399bc4, INT_SLESS@0x399bfc, INT_SEXT@0x399c04 |
| iVar42 | (unique, 0x39c00, 4) | 0x399b38 | INT_ADD@0x399b40 |
| iVar42 | (unique, 0x39c00, 4) | 0x399b58 | INT_ADD@0x399b64 |
| iVar42 | (register, 0x4078, 4) | 0x399c48 | INT_SUB@0x399c48, INT_SUB@0x399c4c, INT_SLESS@0x399c50, INT_LEFT@0x399c64, INT_ADD@0x39... |
| iVar41 | (unique, 0x39c00, 4) | 0x399b20 | INT_ADD@0x399b34 |
| iVar41 | (register, 0x4040, 4) | 0x399790 | INT_SEXT@0x3997a4, INT_SEXT@0x3997b4, INT_ADD@0x399864 |
| iVar41 | (register, 0x4050, 4) | 0x399c34 | INT_SUB@0x399c34, INT_SUB@0x399c38, INT_SLESS@0x399c40, INT_LEFT@0x399c44, INT_ADD@0x39... |
| iVar41 | (register, 0x4088, 4) | 0x399b48 | INT_SLESSEQUAL@0x399b78, COPY@0x399b80 |
| size | (register, 0x40d0, 8) | 0x39965c | MULTIEQUAL@0x399610 |
| size | (register, 0x40d0, 8) | 0x399630 | SUBPIECE@0x399638 |
| size | (register, 0x40d0, 8) | 0x399610 | SUBPIECE@0x399620, MULTIEQUAL@0x399630, MULTIEQUAL@0x39965c |
| plVar26 | (unique, 0x100002b6, 8) | 0x399890 | INT_NOTEQUAL@0x399890, PTRADD@0x399898, CAST@0x3998a8, LOAD@0x399980 |
| uVar28 | (register, 0x4050, 8) | 0x399a4c | INT_SUB@0x399a50, INT_SUB@0x399a54 |
| lVar27 | (unique, 0x10000616, 8) | 0x3995bc | COPY@0x3995bc |
| lVar27 | (register, 0x4040, 8) | 0x39988c | INT_MULT@0x39988c, INT_ADD@0x39998c, INT_SLESS@0x399990 |
| lVar27 | (register, 0x4050, 8) | 0x3995b8 | SUBPIECE@0x3995b8 |
| lVar27 | (register, 0x40a0, 8) | 0x3999ac | INT_MULT@0x3999ac, INT_MULT@0x3999cc, INT_ADD@0x3999d0 |
| lVar27 | (register, 0x40d8, 8) | 0x399790 | INT_SLESSEQUAL@0x399798, INT_ADD@0x39979c, PTRADD@0x3997c4, SUBPIECE@0x399834 |
| uVar30 | (register, 0x4058, 8) | 0x399ab4 | MULTIEQUAL@0x399a2c |
| uVar30 | (register, 0x4058, 8) | 0x399a2c | SUBPIECE@0x399a40, MULTIEQUAL@0x399ab4 |
| uVar30 | (register, 0x4068, 8) | 0x3998fc | PTRADD@0x399904, PTRADD@0x399914, PTRADD@0x39991c, PTRADD@0x399930, INT_ADD@0x399938 |
| uVar30 | (register, 0x4090, 8) | 0x399b48 | SUBPIECE@0x399b78, INT_ADD@0x399b7c |
| uVar32 | (register, 0x4060, 4) | 0x399b48 | COPY@0x399b80 |
| pVar31 | (register, 0x4060, 1) | 0x399b94 | STORE@0x399b94 |
| pbVar34 | (register, 0x4068, 8) | 0x399630 | PTRADD@0x399630, LOAD@0x399630 |
| ppVar33 | (unique, 0x1000062e, 8) | 0x399a4c | COPY@0x399a4c |
| ppVar33 | (unique, 0x1000064e, 8) | 0x399630 | COPY@0x399630 |
| ppVar33 | (register, 0x4080, 8) | 0x399b48 | PTRADD@0x399b48, PTRADD@0x399b4c, PTRADD@0x399b50, LOAD@0x399b50 |
| ppVar33 | (register, 0x40d0, 8) | 0x3997d0 | PTRADD@0x3997d4, LOAD@0x3997dc, PTRADD@0x3997e8, PTRADD@0x399850 |
| uVar36 | (register, 0x4090, 4) | 0x399c6c | INT_OR@0x399c6c, INT_SUB@0x399c70, CAST@0x399c7c, INT_ADD@0x399ca8 |
| ppVar35 | (register, 0x4070, 8) | 0x399920 | PTRADD@0x399930 |
| lVar40 | (register, 0x40c0, 8) | 0x3997d0 | SUBPIECE@0x39983c, INT_ADD@0x399848 |
| pppVar39 | (register, 0x40b0, 8) | 0x399bb0 | STORE@0x399bb0 |

### SSA Def-Use Graph

Nodes: 262 | Edges: 849

## Decompiler AST

Nodes: 1781 | Edges: 1780

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3994dc | — |
| block_1 | BlockNode | B1 | 0x399518 | — |
| block_2 | BlockNode | B2 | 0x39966c | — |
| block_3 | BlockNode | B3 | 0x399520 | — |
| block_4 | BlockNode | B4 | 0x3996a8 | — |
| block_5 | BlockNode | B5 | 0x3996c4 | — |
| block_6 | BlockNode | B6 | 0x3996cc | — |
| block_7 | BlockNode | B7 | 0x3996d0 | — |
| block_8 | BlockNode | B8 | 0x399538 | — |
| block_9 | BlockNode | B9 | 0x399540 | — |
| block_10 | BlockNode | B10 | 0x3996e8 | — |
| block_11 | BlockNode | B11 | 0x399704 | — |
| block_12 | BlockNode | B12 | 0x399708 | — |
| block_13 | BlockNode | B13 | 0x399724 | — |
| block_14 | BlockNode | B14 | 0x399774 | — |
| block_15 | BlockNode | B15 | 0x399790 | — |
| block_16 | BlockNode | B16 | 0x399870 | — |
| block_17 | BlockNode | B17 | 0x399874 | — |
| block_18 | BlockNode | B18 | 0x39988c | — |
| block_19 | BlockNode | B19 | 0x399890 | — |
| block_20 | BlockNode | B20 | 0x399894 | — |
| block_21 | BlockNode | B21 | 0x3998a8 | — |
| block_22 | BlockNode | B22 | 0x3998b8 | — |
| block_23 | BlockNode | B23 | 0x3998c4 | — |
| block_24 | BlockNode | B24 | 0x3998c4 | — |
| block_25 | BlockNode | B25 | 0x3998e4 | — |
| block_26 | BlockNode | B26 | 0x3998e4 | — |
| block_27 | BlockNode | B27 | 0x3998f8 | — |
| block_28 | BlockNode | B28 | 0x3998fc | — |
| block_29 | BlockNode | B29 | 0x399910 | — |
| block_30 | BlockNode | B30 | 0x399920 | — |
| block_31 | BlockNode | B31 | 0x399928 | — |
| block_32 | BlockNode | B32 | 0x399934 | — |
| block_33 | BlockNode | B33 | 0x399944 | — |
| block_34 | BlockNode | B34 | 0x399978 | — |
| block_35 | BlockNode | B35 | 0x399980 | — |
| block_36 | BlockNode | B36 | 0x399988 | — |
| block_37 | BlockNode | B37 | 0x39979c | — |
| block_38 | BlockNode | B38 | 0x3997b0 | — |
| block_39 | BlockNode | B39 | 0x3997d0 | — |
| block_40 | BlockNode | B40 | 0x3997ec | — |
| block_41 | BlockNode | B41 | 0x3997ec | — |
| block_42 | BlockNode | B42 | 0x3997f4 | — |
| block_43 | BlockNode | B43 | 0x3997f4 | — |
| block_44 | BlockNode | B44 | 0x399800 | — |
| block_45 | BlockNode | B45 | 0x399800 | — |
| block_46 | BlockNode | B46 | 0x399814 | — |
| block_47 | BlockNode | B47 | 0x399828 | — |
| block_48 | BlockNode | B48 | 0x399848 | — |
| block_49 | BlockNode | B49 | 0x399860 | — |
| block_50 | BlockNode | B50 | 0x3999a4 | — |
| block_51 | BlockNode | B51 | 0x3999ac | — |
| block_52 | BlockNode | B52 | 0x3999b4 | — |
| block_53 | BlockNode | B53 | 0x3999c8 | — |
| block_54 | BlockNode | B54 | 0x3999cc | — |
| block_55 | BlockNode | B55 | 0x3999dc | — |
| block_56 | BlockNode | B56 | 0x3999ec | — |
| block_57 | BlockNode | B57 | 0x399554 | — |
| block_58 | BlockNode | B58 | 0x399564 | — |
| block_59 | BlockNode | B59 | 0x39956c | — |
| block_60 | BlockNode | B60 | 0x399570 | — |
| block_61 | BlockNode | B61 | 0x399584 | — |
| block_62 | BlockNode | B62 | 0x39958c | — |
| block_63 | BlockNode | B63 | 0x399594 | — |
| block_64 | BlockNode | B64 | 0x3995b8 | — |
| block_65 | BlockNode | B65 | 0x3995bc | — |
| block_66 | BlockNode | B66 | 0x3995ec | — |
| block_67 | BlockNode | B67 | 0x3995c4 | — |
| block_68 | BlockNode | B68 | 0x3995a4 | — |
| block_69 | BlockNode | B69 | 0x3995f0 | — |
| block_70 | BlockNode | B70 | 0x399a1c | — |
| block_71 | BlockNode | B71 | 0x399a20 | — |
| block_72 | BlockNode | B72 | 0x399a2c | — |
| block_73 | BlockNode | B73 | 0x399a3c | — |
| block_74 | BlockNode | B74 | 0x399a4c | — |
| block_75 | BlockNode | B75 | 0x399a64 | — |
| block_76 | BlockNode | B76 | 0x399ab4 | — |
| block_77 | BlockNode | B77 | 0x399ac0 | — |
| block_78 | BlockNode | B78 | 0x399ac8 | — |
| block_79 | BlockNode | B79 | 0x399ad8 | — |
| block_80 | BlockNode | B80 | 0x399ae8 | — |
| block_81 | BlockNode | B81 | 0x399b90 | — |
| block_82 | BlockNode | B82 | 0x399af0 | — |
| block_83 | BlockNode | B83 | 0x399b20 | — |
| block_84 | BlockNode | B84 | 0x399b20 | — |
| block_85 | BlockNode | B85 | 0x399b2c | — |
| block_86 | BlockNode | B86 | 0x399b2c | — |
| block_87 | BlockNode | B87 | 0x399b38 | — |
| block_88 | BlockNode | B88 | 0x399b38 | — |
| block_89 | BlockNode | B89 | 0x399b48 | — |
| block_90 | BlockNode | B90 | 0x399b58 | — |
| block_91 | BlockNode | B91 | 0x399b58 | — |
| block_92 | BlockNode | B92 | 0x399b60 | — |
| block_93 | BlockNode | B93 | 0x399b60 | — |
| block_94 | BlockNode | B94 | 0x399b6c | — |
| block_95 | BlockNode | B95 | 0x399b6c | — |
| block_96 | BlockNode | B96 | 0x399b78 | — |
| block_97 | BlockNode | B97 | 0x399b80 | — |
| block_98 | BlockNode | B98 | 0x399b94 | — |
| block_99 | BlockNode | B99 | 0x399b98 | — |
| block_100 | BlockNode | B100 | 0x3995f8 | — |
| block_101 | BlockNode | B101 | 0x3995fc | — |
| block_102 | BlockNode | B102 | 0x399610 | — |
| block_103 | BlockNode | B103 | 0x39961c | — |
| block_104 | BlockNode | B104 | 0x399630 | — |
| block_105 | BlockNode | B105 | 0x399644 | — |
| block_106 | BlockNode | B106 | 0x39965c | — |
| block_107 | BlockNode | B107 | 0x399ba4 | — |
| block_108 | BlockNode | B108 | 0x399bb0 | — |
| block_109 | BlockNode | B109 | 0x399698 | — |
| block_110 | BlockNode | B110 | 0x399bb8 | — |
| block_111 | BlockNode | B111 | 0x399bbc | — |
| block_112 | BlockNode | B112 | 0x399bc4 | — |
| block_113 | BlockNode | B113 | 0x399bcc | — |
| block_114 | BlockNode | B114 | 0x399c00 | — |
| block_115 | BlockNode | B115 | 0x399c08 | — |
| block_116 | BlockNode | B116 | 0x399c34 | — |
| block_117 | BlockNode | B117 | 0x399c40 | — |
| block_118 | BlockNode | B118 | 0x399c40 | — |
| block_119 | BlockNode | B119 | 0x399c48 | — |
| block_120 | BlockNode | B120 | 0x399c50 | — |
| block_121 | BlockNode | B121 | 0x399c50 | — |
| block_122 | BlockNode | B122 | 0x399c60 | — |
| block_123 | BlockNode | B123 | 0x399c60 | — |
| block_124 | BlockNode | B124 | 0x399c6c | — |
| block_125 | BlockNode | B125 | 0x399c7c | — |
| block_126 | BlockNode | B126 | 0x399c7c | — |
| block_127 | BlockNode | B127 | 0x399c88 | — |
| block_128 | BlockNode | B128 | 0x399c88 | — |
| block_129 | BlockNode | B129 | 0x399c9c | — |
| block_130 | BlockNode | B130 | 0x399ca8 | — |
| block_131 | BlockNode | B131 | 0x399cb8 | — |
| block_132 | BlockNode | B132 | 0x399cc4 | — |
| block_133 | BlockNode | B133 | 0x399cd0 | — |
| block_134 | BlockNode | B134 | 0x399cdc | — |
| block_135 | BlockNode | B135 | 0x399d04 | — |
| stmt_0 | StmtNode | assignment | 0x399508 | 0 |
| expr_1 | ExprNode | (register, 0x40d0, 8) (unique, 0x100006aa, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x399508 | 1 |
| expr_3 | ExprNode | (unique, 0x100006aa, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x399514 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x399514 | 3 |
| expr_7 | ExprNode | None (ram, 0x399d04, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x399518 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x399518 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39951c | 6 |
| expr_13 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x39951c | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x39951c | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x39951c | 9 |
| expr_19 | ExprNode | None (ram, 0x39966c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x399520 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x399520 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x399524 | 12 |
| expr_25 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | store | 0x399528 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x399528 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x39952c | 15 |
| expr_31 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | store | 0x399530 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x399530 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x399534 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x399534 | 19 |
| expr_39 | ExprNode | None (ram, 0x3996a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x39953c | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x39953c | 21 |
| expr_43 | ExprNode | None (ram, 0x399698, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | call | 0x39954c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x399550 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x399550 | 24 |
| expr_49 | ExprNode | None (ram, 0x3996e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x399554 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x438, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x399558 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | store | 0x39955c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x39955c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x438, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x399560 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x399560 | 30 |
| expr_61 | ExprNode | None (ram, 0x399584, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | store | 0x399564 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x399568 | 32 |
| expr_65 | ExprNode | None (ram, 0x399584, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x39956c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x399570 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x399570 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x399574 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_74 | StmtNode | store | 0x399574 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x399574 | 38 |
| expr_77 | ExprNode | (unique, 0x74900, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x399578 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x39957c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x399580 | 41 |
| expr_83 | ExprNode | None (ram, 0x399570, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x399584 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x399588 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (register, 0x4018, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x39958c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x399590 | 45 |
| expr_91 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x399590 | 46 |
| expr_93 | ExprNode | None (ram, 0x3995f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x399594 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x399598 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x39959c | 49 |
| expr_99 | ExprNode | (unique, 0x10000282, 1) (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x3995a0 | 50 |
| expr_101 | ExprNode | None (ram, 0x3995b8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3995a8 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_104 | StmtNode | store | 0x3995a8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | load | 0x3995ac | 53 |
| expr_107 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3995b0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000281, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3995b4 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (unique, 0x23700, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3995b4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3995b8 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3995b8 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3995b8 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3995b8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000027f, 1) (unique, 0x10000282, 1), (unique, 0x10000281, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3995b8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000606, 8) (register, 0x4050, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3995bc | 62 |
| expr_125 | ExprNode | (unique, 0x10000616, 8) (unique, 0x10000606, 8), (unique, 0x1000060e, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3995bc | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (unique, 0x10000616, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3995c0 | 64 |
| expr_129 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3995c0 | 65 |
| expr_131 | ExprNode | None (ram, 0x3995ec, 1), (unique, 0x2200, 1) | — | — |
| stmt_132 | StmtNode | load | 0x3995c4 | 66 |
| expr_133 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3995c8 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_136 | StmtNode | load | 0x3995cc | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3995cc | 69 |
| expr_139 | ExprNode | (register, 0x4060, 8) (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3995d0 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3995d0 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3995d0 | 72 |
| expr_145 | ExprNode | (register, 0x4070, 8) (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3995d4 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3995d8 | 74 |
| expr_149 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3995d8 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (register, 0x4020, 8), (register, 0x4060, 8), (const, 0x2... | — | — |
| stmt_152 | StmtNode | load | 0x3995dc | 76 |
| expr_153 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3995dc | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (register, 0x4020, 8), (register, 0x4070, 8), (const, 0x2... | — | — |
| stmt_156 | StmtNode | assignment | 0x3995e0 | 78 |
| expr_157 | ExprNode | (register, 0x105, 1) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x3995e4 | 79 |
| expr_159 | ExprNode | None (ram, 0x3995bc, 1), (register, 0x105, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3995e4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3995ec | 81 |
| expr_163 | ExprNode | None (ram, 0x39958c, 1), (unique, 0x1000027f, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3995f4 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3995f4 | 83 |
| expr_167 | ExprNode | None (ram, 0x399a1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3995f8 | 84 |
| expr_169 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3995f8 | 85 |
| expr_171 | ExprNode | None (ram, 0x399ba4, 1), (unique, 0x2400, 1) | — | — |
| stmt_172 | StmtNode | load | 0x3995fc | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x399604 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x399608 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 8) (unique, 0x1000078a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x399608 | 89 |
| expr_179 | ExprNode | (unique, 0x1000078a, 4) (register, 0x4018, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x399610 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_182 | StmtNode | load | 0x399610 | 91 |
| expr_183 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x399610 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x399610 | 93 |
| expr_187 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x399614 | 94 |
| expr_189 | ExprNode | (register, 0x4060, 4) (unique, 0x4a300, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x399618 | 95 |
| expr_191 | ExprNode | (unique, 0x2400, 1) (register, 0x4018, 4), (unique, 0x1000078e, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x399618 | 96 |
| expr_193 | ExprNode | None (ram, 0x39965c, 1), (unique, 0x2400, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x399618 | 97 |
| expr_195 | ExprNode | (unique, 0x1000078e, 4) (register, 0x4060, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x399620 | 98 |
| expr_197 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x399620 | 99 |
| expr_199 | ExprNode | (register, 0x4068, 8) (register, 0x40d0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x399620 | 100 |
| expr_201 | ExprNode | (register, 0x4068, 8) (register, 0x40d0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x399624 | 101 |
| expr_203 | ExprNode | (unique, 0xb700, 8) (register, 0x40d0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x399624 | 102 |
| expr_205 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x399624 | 103 |
| expr_207 | ExprNode | (unique, 0x22800, 8) (register, 0x4068, 8), (unique, 0xb900, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x399628 | 104 |
| expr_209 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x10000319, 8), (const, ... | — | — |
| stmt_210 | StmtNode | assignment | 0x399628 | 105 |
| expr_211 | ExprNode | (unique, 0x10000319, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x39962c | 106 |
| expr_213 | ExprNode | (unique, 0x10000321, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x39962c | 107 |
| expr_215 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000321, 8), (unique, 0x22800, 8), (const, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x39962c | 108 |
| expr_217 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x24100, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x39962c | 109 |
| expr_219 | ExprNode | (unique, 0x10000656, 8) (unique, 0x24100, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x399630 | 110 |
| expr_221 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_222 | StmtNode | load | 0x399630 | 111 |
| expr_223 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x399630 | 112 |
| expr_225 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x1000063e, 8), (unique, 0x10000646, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x399630 | 113 |
| expr_227 | ExprNode | (register, 0x4068, 8) (unique, 0x10000656, 8), (unique, 0x1000065e, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x399630 | 114 |
| expr_229 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x399630 | 115 |
| expr_231 | ExprNode | (register, 0x4060, 8) (unique, 0x1000064e, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x399634 | 116 |
| expr_233 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), ... | — | — |
| stmt_234 | StmtNode | assignment | 0x399638 | 117 |
| expr_235 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x399638 | 118 |
| expr_237 | ExprNode | (register, 0x40d0, 8) (unique, 0x78c00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x399638 | 119 |
| expr_239 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x39963c | 120 |
| expr_241 | ExprNode | (register, 0x4070, 4) (unique, 0x49f00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x399640 | 121 |
| expr_243 | ExprNode | (unique, 0x2200, 1) (register, 0x4018, 4), (unique, 0x10000792, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x399640 | 122 |
| expr_245 | ExprNode | None (ram, 0x399630, 1), (unique, 0x2200, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x399640 | 123 |
| expr_247 | ExprNode | (unique, 0x10000646, 8) (register, 0x4060, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x399640 | 124 |
| expr_249 | ExprNode | (unique, 0x1000065e, 8) (register, 0x4068, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x399640 | 125 |
| expr_251 | ExprNode | (unique, 0x10000792, 4) (register, 0x4070, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x399644 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_254 | StmtNode | load | 0x399644 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x39964c | 128 |
| expr_257 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_258 | StmtNode | store | 0x399650 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x399650 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8) | — | — |
| stmt_262 | StmtNode | load | 0x399654 | 131 |
| expr_263 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000796, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x399654 | 132 |
| expr_265 | ExprNode | (unique, 0x10000796, 8) (register, 0x4060, 8) | — | — |
| stmt_266 | StmtNode | store | 0x399658 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000079e, 8), (unique, 0x4a500, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x399658 | 134 |
| expr_269 | ExprNode | (unique, 0x1000079e, 8) (unique, 0x24100, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x39965c | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x39965c | 136 |
| expr_273 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x399660 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x399664 | 138 |
| expr_277 | ExprNode | None (ram, 0x399610, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | call | 0x399694 | 139 |
| expr_279 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x100002c9, 8) | — | — |
| stmt_280 | StmtNode | return | 0x399694 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x399694 | 141 |
| expr_283 | ExprNode | (unique, 0x100002c9, 8) (const, 0x816d0e, 8) | — | — |
| stmt_284 | StmtNode | load | 0x39969c | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x39969c | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x288, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3996a0 | 144 |
| expr_289 | ExprNode | (unique, 0x100006a6, 4) (register, 0x4010, 4) | — | — |
| stmt_290 | StmtNode | call | 0x3996b4 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_292 | StmtNode | assignment | 0x3996b8 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | store | 0x3996bc | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3996bc | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3b8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3996c0 | 149 |
| expr_299 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x3996c0 | 150 |
| expr_301 | ExprNode | None (ram, 0x399538, 1), (unique, 0x2400, 1) | — | — |
| stmt_302 | StmtNode | store | 0x3996c4 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x3996c8 | 152 |
| expr_305 | ExprNode | None (ram, 0x399538, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3996cc | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | load | 0x3996d0 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3996d0 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3996d0 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3b8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3996d4 | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_316 | StmtNode | store | 0x3996d4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3996d4 | 159 |
| expr_319 | ExprNode | (unique, 0x74900, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3996d8 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3996dc | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x3996e0 | 162 |
| expr_325 | ExprNode | None (ram, 0x3996d0, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | store | 0x3996e8 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3996e8 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x440, 8) | — | — |
| stmt_330 | StmtNode | call | 0x3996f4 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_332 | StmtNode | store | 0x3996fc | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3996fc | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x448, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x399700 | 168 |
| expr_337 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x399700 | 169 |
| expr_339 | ExprNode | None (ram, 0x399724, 1), (unique, 0x2400, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x399704 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | load | 0x399708 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x399708 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x399708 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x440, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x39970c | 174 |
| expr_349 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_350 | StmtNode | store | 0x39970c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x39970c | 176 |
| expr_353 | ExprNode | (unique, 0x74900, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | load | 0x399710 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x399710 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x448, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x399714 | 179 |
| expr_359 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_360 | StmtNode | store | 0x399714 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x399718 | 181 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x399508 | (register, 0x40d0, 8) = int_zext((unique, 0x100006aa, 4)) | (register, 0x40d0, 8) | (unique, 0x100006aa, 4) | inferred |
| 1 | 0x399508 | (unique, 0x100006aa, 4) = cast((register, 0x4010, 4)) | (unique, 0x100006aa, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x399514 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x399514 | if ((unique, 0x31600, 1)) goto (ram, 0x399d04, 1) |  | (ram, 0x399d04, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x399518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x399518 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 6 | 0x39951c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 7 | 0x39951c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 8 | 0x39951c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x39951c | if ((unique, 0x30c00, 1)) goto (ram, 0x39966c, 1) |  | (ram, 0x39966c, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x399520 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x399520 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 12 | 0x399524 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4000, 4) | inferred |
| 13 | 0x399528 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 14 | 0x399528 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 15 | 0x39952c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x40, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x40, 4) | inferred |
| 16 | 0x399530 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 17 | 0x399530 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 18 | 0x399534 | (unique, 0x31500, 1) = int_equal((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 19 | 0x399534 | if ((unique, 0x31500, 1)) goto (ram, 0x3996a8, 1) |  | (ram, 0x3996a8, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x39953c | (unique, 0x2b00, 1) = int_sless((register, 0x4018, 4), (register, 0x4010, 4)) | (unique, 0x2b00, 1) | (register, 0x4018, 4), (register, 0x4010, 4) | inferred |
| 21 | 0x39953c | if ((unique, 0x2b00, 1)) goto (ram, 0x399698, 1) |  | (ram, 0x399698, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x39954c | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (register, 0x40d0, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0x40d0, 8) | inferred |
| 23 | 0x399550 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 24 | 0x399550 | if ((unique, 0x31600, 1)) goto (ram, 0x3996e8, 1) |  | (ram, 0x3996e8, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x399554 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x438, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x438, 8) | inferred |
| 26 | 0x399558 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 27 | 0x39955c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 28 | 0x39955c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x438, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x438, 8) | inferred |
| 29 | 0x399560 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 30 | 0x399560 | if ((unique, 0x2400, 1)) goto (ram, 0x399584, 1) |  | (ram, 0x399584, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x399564 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 32 | 0x399568 | if ((register, 0x108, 1)) goto (ram, 0x399584, 1) |  | (ram, 0x399584, 1), (register, 0x108, 1) | inferred |
| 33 | 0x39956c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 34 | 0x399570 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 35 | 0x399570 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x399574 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 37 | 0x399574 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 38 | 0x399574 | (unique, 0x74900, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 39 | 0x399578 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 40 | 0x39957c | (register, 0x108, 1) = int_notequal((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x399580 | if ((register, 0x108, 1)) goto (ram, 0x399570, 1) |  | (ram, 0x399570, 1), (register, 0x108, 1) | inferred |
| 42 | 0x399584 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 43 | 0x399588 | (register, 0x4048, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4048, 8) | (register, 0x4018, 4) | inferred |
| 44 | 0x39958c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x399590 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x2b00, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 46 | 0x399590 | if ((unique, 0x2b00, 1)) goto (ram, 0x3995f0, 1) |  | (ram, 0x3995f0, 1), (unique, 0x2b00, 1) | inferred |
| 47 | 0x399594 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x399598 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 49 | 0x39959c | (unique, 0x10000282, 1) = copy((const, 0x1, 1)) | (unique, 0x10000282, 1) | (const, 0x1, 1) | inferred |
| 50 | 0x3995a0 | branch((ram, 0x3995b8, 1)) |  | (ram, 0x3995b8, 1) | inferred |
| 51 | 0x3995a8 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 52 | 0x3995a8 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 53 | 0x3995ac | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 54 | 0x3995b0 | (unique, 0x10000281, 1) = copy((const, 0x0, 1)) | (unique, 0x10000281, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x3995b4 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3995b4 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 57 | 0x3995b8 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 58 | 0x3995b8 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 59 | 0x3995b8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x3995b8 | (unique, 0x1000027f, 1) = phi((unique, 0x10000282, 1), (unique, 0x10000281, 1)) | (unique, 0x1000027f, 1) | (unique, 0x10000282, 1), (unique, 0x10000281, 1) | inferred |
| 61 | 0x3995b8 | (unique, 0x10000606, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000606, 8) | (register, 0x4050, 8) | inferred |
| 62 | 0x3995bc | (unique, 0x10000616, 8) = phi((unique, 0x10000606, 8), (unique, 0x1000060e, 8)) | (unique, 0x10000616, 8) | (unique, 0x10000606, 8), (unique, 0x1000060e, 8) | inferred |
| 63 | 0x3995bc | (register, 0x4050, 8) = copy((unique, 0x10000616, 8)) | (register, 0x4050, 8) | (unique, 0x10000616, 8) | inferred |
| 64 | 0x3995c0 | (unique, 0x2200, 1) = int_slessequal((register, 0x4040, 8), (register, 0x4050, 8)) | (unique, 0x2200, 1) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 65 | 0x3995c0 | if ((unique, 0x2200, 1)) goto (ram, 0x3995ec, 1) |  | (ram, 0x3995ec, 1), (unique, 0x2200, 1) | inferred |
| 66 | 0x3995c4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 67 | 0x3995c8 | (unique, 0x24100, 8) = ptradd((register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 68 | 0x3995cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 69 | 0x3995cc | (register, 0x4060, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 8) | (unique, 0x4a100, 1) | inferred |
| 70 | 0x3995d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3995d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x3995d0 | (register, 0x4070, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 8) | (unique, 0x4a100, 1) | inferred |
| 73 | 0x3995d4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 74 | 0x3995d8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 75 | 0x3995d8 | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 76 | 0x3995dc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 77 | 0x3995dc | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x4070, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 78 | 0x3995e0 | (register, 0x105, 1) = int_lessequal((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (register, 0x105, 1) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 79 | 0x3995e4 | if ((register, 0x105, 1)) goto (ram, 0x3995bc, 1) |  | (ram, 0x3995bc, 1), (register, 0x105, 1) | inferred |
| 80 | 0x3995e4 | (unique, 0x1000060e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000060e, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x3995ec | if ((unique, 0x1000027f, 1)) goto (ram, 0x39958c, 1) |  | (ram, 0x39958c, 1), (unique, 0x1000027f, 1) | inferred |
| 82 | 0x3995f4 | (unique, 0x31500, 1) = int_equal((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 83 | 0x3995f4 | if ((unique, 0x31500, 1)) goto (ram, 0x399a1c, 1) |  | (ram, 0x399a1c, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x3995f8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 85 | 0x3995f8 | if ((unique, 0x2400, 1)) goto (ram, 0x399ba4, 1) |  | (ram, 0x399ba4, 1), (unique, 0x2400, 1) | inferred |
| 86 | 0x3995fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 87 | 0x399604 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x399608 | (register, 0x4050, 8) = int_zext((unique, 0x1000078a, 4)) | (register, 0x4050, 8) | (unique, 0x1000078a, 4) | inferred |
| 89 | 0x399608 | (unique, 0x1000078a, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000078a, 4) | (register, 0x4018, 4) | inferred |
| 90 | 0x399610 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 91 | 0x399610 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x399610 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x399610 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 94 | 0x399614 | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 95 | 0x399618 | (unique, 0x2400, 1) = int_slessequal((register, 0x4018, 4), (unique, 0x1000078e, 4)) | (unique, 0x2400, 1) | (register, 0x4018, 4), (unique, 0x1000078e, 4) | inferred |
| 96 | 0x399618 | if ((unique, 0x2400, 1)) goto (ram, 0x39965c, 1) |  | (ram, 0x39965c, 1), (unique, 0x2400, 1) | inferred |
| 97 | 0x399618 | (unique, 0x1000078e, 4) = cast((register, 0x4060, 4)) | (unique, 0x1000078e, 4) | (register, 0x4060, 4) | inferred |
| 98 | 0x399620 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 99 | 0x399620 | (register, 0x4068, 8) = int_sext((register, 0x40d0, 4)) | (register, 0x4068, 8) | (register, 0x40d0, 4) | inferred |
| 100 | 0x399620 | (register, 0x4068, 8) = int_sext((register, 0x40d0, 4)) | (register, 0x4068, 8) | (register, 0x40d0, 4) | inferred |
| 101 | 0x399624 | (unique, 0xb700, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0xb700, 8) | (register, 0x40d0, 4) | inferred |
| 102 | 0x399624 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 103 | 0x399624 | (unique, 0x22800, 8) = (register, 0x4068, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4068, 8), (unique, 0xb900, 8) | exact |
| 104 | 0x399628 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000319, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x10000319, 8), (const, 0x1, 8) | inferred |
| 105 | 0x399628 | (unique, 0x10000319, 8) = (register, 0x4068, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000319, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8) | exact |
| 106 | 0x39962c | (unique, 0x10000321, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 107 | 0x39962c | (unique, 0x24100, 8) = ptradd((unique, 0x10000321, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000321, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 108 | 0x39962c | (unique, 0x1000063e, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000063e, 8) | (unique, 0x24100, 8) | inferred |
| 109 | 0x39962c | (unique, 0x10000656, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000656, 8) | (unique, 0x24100, 8) | inferred |
| 110 | 0x399630 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 111 | 0x399630 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 112 | 0x399630 | (unique, 0x1000064e, 8) = phi((unique, 0x1000063e, 8), (unique, 0x10000646, 8)) | (unique, 0x1000064e, 8) | (unique, 0x1000063e, 8), (unique, 0x10000646, 8) | inferred |
| 113 | 0x399630 | (register, 0x4068, 8) = phi((unique, 0x10000656, 8), (unique, 0x1000065e, 8)) | (register, 0x4068, 8) | (unique, 0x10000656, 8), (unique, 0x1000065e, 8) | inferred |
| 114 | 0x399630 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 115 | 0x399630 | (register, 0x4060, 8) = copy((unique, 0x1000064e, 8)) | (register, 0x4060, 8) | (unique, 0x1000064e, 8) | inferred |
| 116 | 0x399634 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 117 | 0x399638 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 118 | 0x399638 | (register, 0x40d0, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40d0, 8) | (unique, 0x78c00, 4) | inferred |
| 119 | 0x399638 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 120 | 0x39963c | (register, 0x4070, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4070, 4) | (unique, 0x49f00, 1) | inferred |
| 121 | 0x399640 | (unique, 0x2200, 1) = int_slessequal((register, 0x4018, 4), (unique, 0x10000792, 4)) | (unique, 0x2200, 1) | (register, 0x4018, 4), (unique, 0x10000792, 4) | inferred |
| 122 | 0x399640 | if ((unique, 0x2200, 1)) goto (ram, 0x399630, 1) |  | (ram, 0x399630, 1), (unique, 0x2200, 1) | inferred |
| 123 | 0x399640 | (unique, 0x10000646, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000646, 8) | (register, 0x4060, 8) | inferred |
| 124 | 0x399640 | (unique, 0x1000065e, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000065e, 8) | (register, 0x4068, 8) | inferred |
| 125 | 0x399640 | (unique, 0x10000792, 4) = cast((register, 0x4070, 4)) | (unique, 0x10000792, 4) | (register, 0x4070, 4) | inferred |
| 126 | 0x399644 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 127 | 0x399644 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x39964c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 129 | 0x399650 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 130 | 0x399650 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 131 | 0x399654 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000796, 8) | exact |
| 132 | 0x399654 | (unique, 0x10000796, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000796, 8) | (register, 0x4060, 8) | inferred |
| 133 | 0x399658 | *((unique, 0x1000079e, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x1000079e, 8), (unique, 0x4a500, 2) | exact |
| 134 | 0x399658 | (unique, 0x1000079e, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000079e, 8) | (unique, 0x24100, 8) | inferred |
| 135 | 0x39965c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 136 | 0x39965c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 137 | 0x399660 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 138 | 0x399664 | if ((register, 0x108, 1)) goto (ram, 0x399610, 1) |  | (ram, 0x399610, 1), (register, 0x108, 1) | inferred |
| 139 | 0x399694 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x100002c9, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x100002c9, 8) | inferred |
| 140 | 0x399694 | return  |  | (const, 0x0, 8) | inferred |
| 141 | 0x399694 | (unique, 0x100002c9, 8) = copy((const, 0x816d0e, 8)) | (unique, 0x100002c9, 8) | (const, 0x816d0e, 8) | inferred |
| 142 | 0x39969c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x39969c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x288, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x288, 8) | inferred |
| 144 | 0x3996a0 | (unique, 0x100006a6, 4) = copy((register, 0x4010, 4)) | (unique, 0x100006a6, 4) | (register, 0x4010, 4) | inferred |
| 145 | 0x3996b4 | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (register, 0x40d0, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0x40d0, 8) | inferred |
| 146 | 0x3996b8 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 147 | 0x3996bc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 148 | 0x3996bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3b8, 8) | inferred |
| 149 | 0x3996c0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 150 | 0x3996c0 | if ((unique, 0x2400, 1)) goto (ram, 0x399538, 1) |  | (ram, 0x399538, 1), (unique, 0x2400, 1) | inferred |
| 151 | 0x3996c4 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 152 | 0x3996c8 | if ((register, 0x108, 1)) goto (ram, 0x399538, 1) |  | (ram, 0x399538, 1), (register, 0x108, 1) | inferred |
| 153 | 0x3996cc | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 154 | 0x3996d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x3996d0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 156 | 0x3996d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3b8, 8) | inferred |
| 157 | 0x3996d4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 158 | 0x3996d4 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 159 | 0x3996d4 | (unique, 0x74900, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 160 | 0x3996d8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 161 | 0x3996dc | (register, 0x108, 1) = int_notequal((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 162 | 0x3996e0 | if ((register, 0x108, 1)) goto (ram, 0x3996d0, 1) |  | (ram, 0x3996d0, 1), (register, 0x108, 1) | inferred |
| 163 | 0x3996e8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 164 | 0x3996e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x440, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x440, 8) | inferred |
| 165 | 0x3996f4 | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (register, 0x40d0, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (register, 0x40d0, 8) | inferred |
| 166 | 0x3996fc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 167 | 0x3996fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x448, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x448, 8) | inferred |
| 168 | 0x399700 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 169 | 0x399700 | if ((unique, 0x2400, 1)) goto (ram, 0x399724, 1) |  | (ram, 0x399724, 1), (unique, 0x2400, 1) | inferred |
| 170 | 0x399704 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 171 | 0x399708 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x399708 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 173 | 0x399708 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x440, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x440, 8) | inferred |
| 174 | 0x39970c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 175 | 0x39970c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 176 | 0x39970c | (unique, 0x74900, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 177 | 0x399710 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x399710 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x448, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x448, 8) | inferred |
| 179 | 0x399714 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 180 | 0x399714 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 181 | 0x399718 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 182 | 0x39971c | (register, 0x108, 1) = int_notequal((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 183 | 0x399720 | if ((register, 0x108, 1)) goto (ram, 0x399708, 1) |  | (ram, 0x399708, 1), (register, 0x108, 1) | inferred |
| 184 | 0x399724 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 185 | 0x399734 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x440, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x440, 8) | inferred |
| 186 | 0x399740 | (register, 0x4000, 8) = (ram, 0x327040, 8)((register, 0x4000, 8), (const, 0x1808, 8)) | (register, 0x4000, 8) | (ram, 0x327040, 8), (register, 0x4000, 8), (const, 0x1808, 8) | inferred |
| 187 | 0x399750 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 188 | 0x39975c | (unique, 0x5600, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x5600, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 189 | 0x399764 | (register, 0x4008, 8) = copy((const, 0x60, 8)) | (register, 0x4008, 8) | (const, 0x60, 8) | inferred |
| 190 | 0x399770 | (unique, 0x10000676, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000676, 8) | (register, 0x40d0, 8) | inferred |
| 191 | 0x399774 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0xffffffff, 4) | exact |
| 192 | 0x399774 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x399774 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 194 | 0x399774 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 195 | 0x399774 | (register, 0x40d0, 8) = phi((unique, 0x10000676, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x10000676, 8), (register, 0x40d0, 8) | inferred |
| 196 | 0x399778 | (register, 0x4040, 8) = int_sext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 197 | 0x39977c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 198 | 0x399780 | (register, 0x40e0, 8) = int_sext((register, 0x40d0, 4)) | (register, 0x40e0, 8) | (register, 0x40d0, 4) | inferred |
| 199 | 0x399788 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 200 | 0x39978c | (unique, 0x1000067e, 8) = copy((register, 0x40d8, 8)) | (unique, 0x1000067e, 8) | (register, 0x40d8, 8) | inferred |
| 201 | 0x399790 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 202 | 0x399790 | (register, 0x40d8, 8) = phi((unique, 0x1000067e, 8), (unique, 0x10000686, 8)) | (register, 0x40d8, 8) | (unique, 0x1000067e, 8), (unique, 0x10000686, 8) | inferred |
| 203 | 0x399790 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 204 | 0x399798 | (unique, 0x2200, 1) = int_slessequal((register, 0x4040, 8), (register, 0x40d8, 8)) | (unique, 0x2200, 1) | (register, 0x4040, 8), (register, 0x40d8, 8) | inferred |
| 205 | 0x399798 | if ((unique, 0x2200, 1)) goto (ram, 0x399870, 1) |  | (ram, 0x399870, 1), (unique, 0x2200, 1) | inferred |
| 206 | 0x39979c | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 207 | 0x3997a4 | (register, 0x40c0, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40c0, 8) | (register, 0x4040, 4) | inferred |
| 208 | 0x3997ac | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x40e0, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x40e0, 8) | inferred |
| 209 | 0x3997ac | if ((unique, 0x2200, 1)) goto (ram, 0x399860, 1) |  | (ram, 0x399860, 1), (unique, 0x2200, 1) | inferred |
| 210 | 0x3997b4 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 211 | 0x3997b4 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 212 | 0x3997b4 | (unique, 0x22800, 8) = (register, 0x40c0, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40c0, 8), (unique, 0xb900, 8) | exact |
| 213 | 0x3997bc | (unique, 0x10000391, 8) = ptrsub((register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0x10000391, 8) | (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 214 | 0x3997bc | (unique, 0x24100, 8) = ptradd((unique, 0x10000391, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000391, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 215 | 0x3997c4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x40d8, 8), (const, 0x3, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x40d8, 8), (const, 0x3, 8) | inferred |
| 216 | 0x3997c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 217 | 0x3997cc | (unique, 0x23700, 8) = ptrsub((unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 218 | 0x3997d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003b9, 8) | exact |
| 219 | 0x3997d0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x3997d0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 221 | 0x3997d0 | (register, 0x40d0, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 222 | 0x3997d0 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 223 | 0x3997d4 | (unique, 0x100006e6, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0x100006e6, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 224 | 0x3997d4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0x100003c1, 8) | exact |
| 225 | 0x3997d4 | (unique, 0x100003c1, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 226 | 0x3997d4 | (unique, 0xcb00, 8) = cast((unique, 0x100006e6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006e6, 8) | inferred |
| 227 | 0x3997d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 228 | 0x3997dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 229 | 0x3997e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 230 | 0x3997e4 | (unique, 0x7b600, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x7b600, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 231 | 0x3997e4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 232 | 0x3997e4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 233 | 0x3997e4 | (register, 0x4048, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4048, 4) | (unique, 0x4d400, 1) | inferred |
| 234 | 0x3997e8 | (unique, 0xbc00, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 235 | 0x3997e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 236 | 0x3997ec | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 237 | 0x3997ec | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 238 | 0x3997ec | (unique, 0x39c00, 4) = phi((unique, 0x1000059e, 4), (unique, 0x100005a2, 4)) | (unique, 0x39c00, 4) | (unique, 0x1000059e, 4), (unique, 0x100005a2, 4) | inferred |
| 239 | 0x3997ec | (unique, 0x1000059e, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x1000059e, 4) | (unique, 0x39c00, 4) | inferred |
| 240 | 0x3997ec | (unique, 0x100005a2, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x100005a2, 4) | (unique, 0x7b600, 4) | inferred |
| 241 | 0x3997f0 | (unique, 0x7b600, 4) = (register, 0x4050, 4) - (register, 0x4058, 4) | (unique, 0x7b600, 4) | (register, 0x4050, 4), (register, 0x4058, 4) | exact |
| 242 | 0x3997f0 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 243 | 0x3997f0 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 244 | 0x3997f0 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 245 | 0x3997f4 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 246 | 0x3997f4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 247 | 0x3997f4 | (unique, 0x39c00, 4) = phi((unique, 0x10000596, 4), (unique, 0x1000059a, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000596, 4), (unique, 0x1000059a, 4) | inferred |
| 248 | 0x3997f4 | (unique, 0x10000596, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000596, 4) | (unique, 0x39c00, 4) | inferred |
| 249 | 0x3997f4 | (unique, 0x1000059a, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x1000059a, 4) | (unique, 0x7b600, 4) | inferred |
| 250 | 0x3997f8 | (unique, 0x7b600, 4) = (register, 0x4060, 4) - (register, 0x4048, 4) | (unique, 0x7b600, 4) | (register, 0x4060, 4), (register, 0x4048, 4) | exact |
| 251 | 0x3997f8 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 252 | 0x3997f8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 253 | 0x3997f8 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 254 | 0x3997fc | (unique, 0x23d00, 4) = (unique, 0x39c00, 4) + (unique, 0x39c00, 4) | (unique, 0x23d00, 4) | (unique, 0x39c00, 4), (unique, 0x39c00, 4) | exact |
| 255 | 0x399800 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 256 | 0x399800 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 257 | 0x399800 | (unique, 0x39c00, 4) = phi((unique, 0x1000058e, 4), (unique, 0x10000592, 4)) | (unique, 0x39c00, 4) | (unique, 0x1000058e, 4), (unique, 0x10000592, 4) | inferred |
| 258 | 0x399800 | (unique, 0x1000058e, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x1000058e, 4) | (unique, 0x39c00, 4) | inferred |
| 259 | 0x399800 | (unique, 0x10000592, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x10000592, 4) | (unique, 0x7b600, 4) | inferred |
| 260 | 0x399804 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x39c00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x39c00, 4) | exact |
| 261 | 0x399808 | (register, 0x40b0, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x40b0, 8) | (unique, 0x23d00, 4) | inferred |
| 262 | 0x399810 | (unique, 0x2400, 1) = int_slessequal((register, 0x40b0, 8), (register, 0x4008, 8)) | (unique, 0x2400, 1) | (register, 0x40b0, 8), (register, 0x4008, 8) | inferred |
| 263 | 0x399810 | if ((unique, 0x2400, 1)) goto (ram, 0x399848, 1) |  | (ram, 0x399848, 1), (unique, 0x2400, 1) | inferred |
| 264 | 0x399820 | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 265 | 0x399824 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x399824 | if ((unique, 0x31600, 1)) goto (ram, 0x39985c, 1) |  | (ram, 0x39985c, 1), (unique, 0x31600, 1) | inferred |
| 267 | 0x39982c | (register, 0x4040, 8) = int_mult((register, 0x40b0, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 268 | 0x399834 | *((unique, 0x100006ee, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100006ee, 8), (unique, 0x74700, 1) | exact |
| 269 | 0x399834 | (unique, 0x74700, 1) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 270 | 0x399834 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 271 | 0x399834 | (unique, 0x100006ee, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100006ee, 8) | (unique, 0xbc00, 8) | inferred |
| 272 | 0x399838 | (unique, 0x100006fe, 8) = (unique, 0x100006f6, 8) + (register, 0x4040, 8) | (unique, 0x100006fe, 8) | (unique, 0x100006f6, 8), (register, 0x4040, 8) | exact |
| 273 | 0x399838 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 274 | 0x399838 | (unique, 0x100006f6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006f6, 8) | (register, 0x4000, 8) | inferred |
| 275 | 0x399838 | (unique, 0xe300, 8) = cast((unique, 0x100006fe, 8)) | (unique, 0xe300, 8) | (unique, 0x100006fe, 8) | inferred |
| 276 | 0x39983c | (unique, 0x1000070e, 8) = (unique, 0x10000706, 8) + (const, 0x9, 8) | (unique, 0x1000070e, 8) | (unique, 0x10000706, 8), (const, 0x9, 8) | exact |
| 277 | 0x39983c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 278 | 0x39983c | (unique, 0x74700, 1) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 279 | 0x39983c | (unique, 0x10000706, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000706, 8) | (register, 0x4000, 8) | inferred |
| 280 | 0x39983c | (unique, 0xbc00, 8) = cast((unique, 0x1000070e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000070e, 8) | inferred |
| 281 | 0x399840 | (unique, 0x1000071e, 8) = (unique, 0x10000716, 8) + (register, 0x4040, 8) | (unique, 0x1000071e, 8) | (unique, 0x10000716, 8), (register, 0x4040, 8) | exact |
| 282 | 0x399840 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 283 | 0x399840 | (unique, 0x10000716, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000716, 8) | (register, 0x4000, 8) | inferred |
| 284 | 0x399840 | (unique, 0xe300, 8) = cast((unique, 0x1000071e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000071e, 8) | inferred |
| 285 | 0x399844 | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 286 | 0x399848 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 287 | 0x399848 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 288 | 0x399850 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 289 | 0x399854 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40e0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40e0, 8) | inferred |
| 290 | 0x399854 | if ((unique, 0x2400, 1)) goto (ram, 0x3997d0, 1) |  | (ram, 0x3997d0, 1), (unique, 0x2400, 1) | inferred |
| 291 | 0x399860 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 292 | 0x399864 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 293 | 0x399868 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x399868 | if ((unique, 0x31400, 1)) goto (ram, 0x399790, 1) |  | (ram, 0x399790, 1), (unique, 0x31400, 1) | inferred |
| 295 | 0x399868 | (unique, 0x10000686, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000686, 8) | (unique, 0x23700, 8) | inferred |
| 296 | 0x399870 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x399870 | if ((unique, 0x31600, 1)) goto (ram, 0x399998, 1) |  | (ram, 0x399998, 1), (unique, 0x31600, 1) | inferred |
| 298 | 0x399888 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 299 | 0x399888 | (unique, 0x100005f6, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005f6, 8) | (register, 0x4040, 8) | inferred |
| 300 | 0x39988c | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 301 | 0x39988c | (unique, 0x100006b6, 8) = (unique, 0x100006ae, 8) + (unique, 0xda00, 8) | (unique, 0x100006b6, 8) | (unique, 0x100006ae, 8), (unique, 0xda00, 8) | exact |
| 302 | 0x39988c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 303 | 0x39988c | (register, 0x4040, 8) = phi((unique, 0x100005f6, 8), (unique, 0x100005fe, 8)) | (register, 0x4040, 8) | (unique, 0x100005f6, 8), (unique, 0x100005fe, 8) | inferred |
| 304 | 0x39988c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x100002bf, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x100002bf, 8) | inferred |
| 305 | 0x39988c | (unique, 0x100006ae, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006ae, 8) | (register, 0x4000, 8) | inferred |
| 306 | 0x39988c | (unique, 0xe300, 8) = cast((unique, 0x100006b6, 8)) | (unique, 0xe300, 8) | (unique, 0x100006b6, 8) | inferred |
| 307 | 0x399890 | (unique, 0x100002be, 1) = int_notequal((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x100002be, 1) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 308 | 0x399890 | if ((unique, 0x100002be, 1)) goto (ram, 0x399988, 1) |  | (ram, 0x399988, 1), (unique, 0x100002be, 1) | inferred |
| 309 | 0x399890 | (unique, 0x100002b6, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x100002b6, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 310 | 0x399890 | (unique, 0x100002bf, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (unique, 0x100002bf, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 311 | 0x399894 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 312 | 0x399898 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100006be, 8) | exact |
| 313 | 0x399898 | (register, 0x4060, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 8) | (unique, 0x4a100, 1) | inferred |
| 314 | 0x399898 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002b6, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b6, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 315 | 0x399898 | (unique, 0x100006be, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100006be, 8) | (unique, 0xbc00, 8) | inferred |
| 316 | 0x39989c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 317 | 0x39989c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 318 | 0x3998a0 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 319 | 0x3998a0 | (register, 0x40d0, 4) = subpiece((unique, 0x100002bf, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (unique, 0x100002bf, 8), (const, 0x0, 4) | inferred |
| 320 | 0x3998a4 | (unique, 0x2b00, 1) = int_sless((unique, 0x100006c6, 4), (register, 0x40d0, 4)) | (unique, 0x2b00, 1) | (unique, 0x100006c6, 4), (register, 0x40d0, 4) | inferred |
| 321 | 0x3998a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x399978, 1) |  | (ram, 0x399978, 1), (unique, 0x2b00, 1) | inferred |
| 322 | 0x3998a4 | (unique, 0x100006c6, 4) = cast((register, 0x4050, 4)) | (unique, 0x100006c6, 4) | (register, 0x4050, 4) | inferred |
| 323 | 0x3998a8 | (unique, 0x100006d2, 8) = (unique, 0x100006ca, 8) + (const, 0x9, 8) | (unique, 0x100006d2, 8) | (unique, 0x100006ca, 8), (const, 0x9, 8) | exact |
| 324 | 0x3998a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 325 | 0x3998a8 | (register, 0x4068, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 8) | (unique, 0x4a100, 1) | inferred |
| 326 | 0x3998a8 | (unique, 0x100006ca, 8) = cast((unique, 0x100002b6, 8)) | (unique, 0x100006ca, 8) | (unique, 0x100002b6, 8) | inferred |
| 327 | 0x3998a8 | (unique, 0xbc00, 8) = cast((unique, 0x100006d2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006d2, 8) | inferred |
| 328 | 0x3998ac | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 329 | 0x3998ac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 330 | 0x3998b0 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 331 | 0x3998b4 | (unique, 0x2b00, 1) = int_sless((unique, 0x100006da, 4), (register, 0x40d0, 4)) | (unique, 0x2b00, 1) | (unique, 0x100006da, 4), (register, 0x40d0, 4) | inferred |
| 332 | 0x3998b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x399978, 1) |  | (ram, 0x399978, 1), (unique, 0x2b00, 1) | inferred |
| 333 | 0x3998b4 | (unique, 0x100006da, 4) = cast((register, 0x4050, 4)) | (unique, 0x100006da, 4) | (register, 0x4050, 4) | inferred |
| 334 | 0x3998bc | (register, 0x108, 1) = int_notequal((unique, 0x10000137, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 335 | 0x3998bc | (unique, 0x10000137, 8) = int_and((unique, 0x100002bf, 8), (const, 0x1, 8)) | (unique, 0x10000137, 8) | (unique, 0x100002bf, 8), (const, 0x1, 8) | inferred |
| 336 | 0x3998c0 | (register, 0x4070, 8) = int_sext((register, 0x40d0, 4)) | (register, 0x4070, 8) | (register, 0x40d0, 4) | inferred |
| 337 | 0x3998c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 338 | 0x3998c4 | (unique, 0x3b200, 4) = phi((unique, 0x100005be, 4), (unique, 0x100005c2, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005be, 4), (unique, 0x100005c2, 4) | inferred |
| 339 | 0x3998c4 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 340 | 0x3998c4 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 341 | 0x3998c4 | (register, 0x4050, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4050, 8) | (unique, 0x3b200, 4) | inferred |
| 342 | 0x3998c4 | (register, 0x4050, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4050, 8) | (unique, 0x3b200, 4) | inferred |
| 343 | 0x3998c4 | (register, 0x4050, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4050, 8) | (unique, 0x3b200, 4) | inferred |
| 344 | 0x3998c4 | (register, 0x4050, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4050, 8) | (unique, 0x3b200, 4) | inferred |
| 345 | 0x3998c4 | (register, 0x4050, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4050, 8) | (unique, 0x3b200, 4) | inferred |
| 346 | 0x3998c4 | (register, 0x4050, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4050, 8) | (unique, 0x3b200, 4) | inferred |
| 347 | 0x3998c4 | (unique, 0x100005be, 4) = copy((register, 0x4068, 4)) | (unique, 0x100005be, 4) | (register, 0x4068, 4) | inferred |
| 348 | 0x3998c4 | (unique, 0x100005c2, 4) = copy((register, 0x4060, 4)) | (unique, 0x100005c2, 4) | (register, 0x4060, 4) | inferred |
| 349 | 0x3998c8 | (register, 0x40d0, 8) = (register, 0x4070, 8) - (const, 0x1, 8) | (register, 0x40d0, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 350 | 0x3998cc | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 351 | 0x3998cc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 352 | 0x3998cc | (register, 0x4070, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4070, 8) | (unique, 0x4a300, 1) | inferred |
| 353 | 0x3998d4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x40d0, 8), (const, 0x3, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x40d0, 8), (const, 0x3, 8) | inferred |
| 354 | 0x3998d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 355 | 0x3998d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 356 | 0x3998e0 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4070, 8), (const, 0x3, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4070, 8), (const, 0x3, 8) | inferred |
| 357 | 0x3998e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 358 | 0x3998e4 | (register, 0x4060, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4060, 8) | (unique, 0x3b200, 4) | inferred |
| 359 | 0x3998e4 | (unique, 0x3b200, 4) = phi((unique, 0x100005ae, 4), (unique, 0x100005b2, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005ae, 4), (unique, 0x100005b2, 4) | inferred |
| 360 | 0x3998e4 | (unique, 0x100005ae, 4) = copy((register, 0x4060, 4)) | (unique, 0x100005ae, 4) | (register, 0x4060, 4) | inferred |
| 361 | 0x3998e4 | (unique, 0x100005b2, 4) = copy((register, 0x4068, 4)) | (unique, 0x100005b2, 4) | (register, 0x4068, 4) | inferred |
| 362 | 0x3998e8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 363 | 0x3998e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 364 | 0x3998ec | (unique, 0x1000053c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 365 | 0x3998ec | (unique, 0x10000544, 8) = ptrsub((unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x10000544, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 366 | 0x3998ec | (unique, 0x1000054c, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000054c, 1) | (const, 0x1b1, 4), (unique, 0x1000053c, 8) | exact |
| 367 | 0x3998ec | (unique, 0x1000054d, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000054d, 1) | (const, 0x1b1, 4), (unique, 0x10000544, 8) | exact |
| 368 | 0x3998f0 | *((unique, 0x1000054e, 8)) = (unique, 0x1000054c, 1) |  | (const, 0x1b1, 4), (unique, 0x1000054e, 8), (unique, 0x1000054c, 1) | exact |
| 369 | 0x3998f0 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 370 | 0x3998f0 | (unique, 0x10000556, 8) = ptrsub((unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x10000556, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 371 | 0x3998f0 | *((unique, 0x10000556, 8)) = (unique, 0x1000054d, 1) |  | (const, 0x1b1, 4), (unique, 0x10000556, 8), (unique, 0x1000054d, 1) | exact |
| 372 | 0x3998f4 | (unique, 0x30c00, 1) = bool_and((unique, 0x5600, 1), (register, 0x108, 1)) | (unique, 0x30c00, 1) | (unique, 0x5600, 1), (register, 0x108, 1) | inferred |
| 373 | 0x3998f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x399944, 1) |  | (ram, 0x399944, 1), (unique, 0x30c00, 1) | inferred |
| 374 | 0x3998f4 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 375 | 0x3998f8 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 376 | 0x3998fc | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x3998fc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 378 | 0x3998fc | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 379 | 0x3998fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3b8, 8) | inferred |
| 380 | 0x399900 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 381 | 0x399900 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 382 | 0x399904 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 383 | 0x399904 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 384 | 0x399904 | (register, 0x4078, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 4) | (unique, 0x4a300, 1) | inferred |
| 385 | 0x399908 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 386 | 0x39990c | if ((register, 0x108, 1)) goto (ram, 0x399920, 1) |  | (ram, 0x399920, 1), (register, 0x108, 1) | inferred |
| 387 | 0x399910 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 388 | 0x399910 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 389 | 0x399914 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 390 | 0x399914 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 391 | 0x399918 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 392 | 0x399918 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3b8, 8) | inferred |
| 393 | 0x39991c | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 394 | 0x39991c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 395 | 0x399920 | (register, 0x108, 1) = int_equal((register, 0x40d0, 4), (register, 0x4078, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (register, 0x4078, 4) | inferred |
| 396 | 0x399920 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 397 | 0x399920 | (unique, 0x4a300, 1) = phi((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (unique, 0x4a300, 1) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 398 | 0x399924 | if ((register, 0x108, 1)) goto (ram, 0x399934, 1) |  | (ram, 0x399934, 1), (register, 0x108, 1) | inferred |
| 399 | 0x399928 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 400 | 0x39992c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 401 | 0x39992c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 402 | 0x399930 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 403 | 0x399930 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 404 | 0x399934 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 405 | 0x399938 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 406 | 0x39993c | (register, 0x108, 1) = int_notequal((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 407 | 0x399940 | if ((register, 0x108, 1)) goto (ram, 0x3998fc, 1) |  | (ram, 0x3998fc, 1), (register, 0x108, 1) | inferred |
| 408 | 0x399944 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x399944 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 410 | 0x399944 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x448, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x448, 8) | inferred |
| 411 | 0x399948 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 412 | 0x399948 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 413 | 0x39994c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 414 | 0x39994c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 415 | 0x39994c | (register, 0x4060, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 8) | (unique, 0x4a300, 1) | inferred |
| 416 | 0x399950 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 417 | 0x399950 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 418 | 0x399954 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 419 | 0x399954 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x448, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x448, 8) | inferred |
| 420 | 0x399958 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 421 | 0x399958 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x440, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x440, 8) | inferred |
| 422 | 0x39995c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 423 | 0x39995c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 424 | 0x399960 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 425 | 0x399960 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 426 | 0x399960 | (register, 0x4060, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 8) | (unique, 0x4a300, 1) | inferred |
| 427 | 0x399964 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 428 | 0x399964 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 429 | 0x399968 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x399968 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x440, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x440, 8) | inferred |
| 431 | 0x39996c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 432 | 0x39996c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 433 | 0x39996c | (unique, 0x74900, 1) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 434 | 0x399970 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 435 | 0x399970 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x448, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x448, 8) | inferred |
| 436 | 0x399974 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 437 | 0x399974 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 438 | 0x399974 | (unique, 0x74900, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 439 | 0x399978 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 440 | 0x399978 | (register, 0x40d0, 8) = phi((unique, 0x100002bf, 8), (unique, 0x100002bf, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x100002bf, 8), (unique, 0x100002bf, 8), (register, 0x40d0... | inferred |
| 441 | 0x39997c | (unique, 0x2b00, 1) = int_slessequal((register, 0x40d0, 4), (register, 0x4018, 4)) | (unique, 0x2b00, 1) | (register, 0x40d0, 4), (register, 0x4018, 4) | inferred |
| 442 | 0x39997c | if ((unique, 0x2b00, 1)) goto (ram, 0x3999a4, 1) |  | (ram, 0x3999a4, 1), (unique, 0x2b00, 1) | inferred |
| 443 | 0x399980 | (unique, 0x100006de, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006de, 8) | (const, 0x1b1, 4), (unique, 0x100002b6, 8) | exact |
| 444 | 0x399980 | (register, 0x4048, 8) = cast((unique, 0x100006de, 8)) | (register, 0x4048, 8) | (unique, 0x100006de, 8) | inferred |
| 445 | 0x39998c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 446 | 0x399990 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (register, 0x4008, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 447 | 0x399990 | if ((unique, 0x2400, 1)) goto (ram, 0x39988c, 1) |  | (ram, 0x39988c, 1), (unique, 0x2400, 1) | inferred |
| 448 | 0x399990 | (unique, 0x100005fe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005fe, 8) | (unique, 0x23700, 8) | inferred |
| 449 | 0x3999a4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 450 | 0x3999a4 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x100002bf, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x100002bf, 8), (register, 0x40d0, ... | inferred |
| 451 | 0x3999a8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 452 | 0x3999ac | (unique, 0xda00, 8) = int_mult((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 453 | 0x3999ac | (unique, 0x1000072e, 8) = (unique, 0x10000726, 8) + (unique, 0xda00, 8) | (unique, 0x1000072e, 8) | (unique, 0x10000726, 8), (unique, 0xda00, 8) | exact |
| 454 | 0x3999ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 455 | 0x3999ac | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 456 | 0x3999ac | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 457 | 0x3999ac | (unique, 0x10000726, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000726, 8) | (register, 0x4000, 8) | inferred |
| 458 | 0x3999ac | (unique, 0xe300, 8) = cast((unique, 0x1000072e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000072e, 8) | inferred |
| 459 | 0x3999b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 460 | 0x3999b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3999cc, 1) |  | (ram, 0x3999cc, 1), (unique, 0x31600, 1) | inferred |
| 461 | 0x3999b0 | (unique, 0x100005e6, 8) = copy((register, 0x4008, 8)) | (unique, 0x100005e6, 8) | (register, 0x4008, 8) | inferred |
| 462 | 0x3999b4 | (unique, 0x10000736, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000736, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 463 | 0x3999b4 | (register, 0x4008, 8) = phi((unique, 0x100005e6, 8), (unique, 0x100005ee, 8)) | (register, 0x4008, 8) | (unique, 0x100005e6, 8), (unique, 0x100005ee, 8) | inferred |
| 464 | 0x3999b4 | (register, 0x40a8, 8) = cast((unique, 0x10000736, 8)) | (register, 0x40a8, 8) | (unique, 0x10000736, 8) | inferred |
| 465 | 0x3999bc | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 466 | 0x3999c4 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 467 | 0x3999c4 | if ((unique, 0x31400, 1)) goto (ram, 0x3999b4, 1) |  | (ram, 0x3999b4, 1), (unique, 0x31400, 1) | inferred |
| 468 | 0x3999c4 | (unique, 0x100005ee, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100005ee, 8) | (register, 0x40a8, 8) | inferred |
| 469 | 0x3999c8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 470 | 0x3999cc | (unique, 0xda00, 8) = int_mult((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 471 | 0x3999cc | (unique, 0x10000746, 8) = (unique, 0x1000073e, 8) + (unique, 0xda00, 8) | (unique, 0x10000746, 8) | (unique, 0x1000073e, 8), (unique, 0xda00, 8) | exact |
| 472 | 0x3999cc | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 473 | 0x3999cc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 474 | 0x3999cc | (unique, 0x1000073e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000073e, 8) | (register, 0x4000, 8) | inferred |
| 475 | 0x3999cc | (unique, 0xe300, 8) = cast((unique, 0x10000746, 8)) | (unique, 0xe300, 8) | (unique, 0x10000746, 8) | inferred |
| 476 | 0x3999d0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 477 | 0x3999d4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x301, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x301, 8) | inferred |
| 478 | 0x3999d8 | if ((register, 0x108, 1)) goto (ram, 0x3999ac, 1) |  | (ram, 0x3999ac, 1), (register, 0x108, 1) | inferred |
| 479 | 0x3999e0 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 480 | 0x3999e4 | (unique, 0x23700, 8) = (register, 0x4008, 8) + (const, 0x60, 8) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | exact |
| 481 | 0x3999e8 | (unique, 0x2800, 1) = int_sless((register, 0x4018, 4), (register, 0x40d0, 4)) | (unique, 0x2800, 1) | (register, 0x4018, 4), (register, 0x40d0, 4) | inferred |
| 482 | 0x3999e8 | if ((unique, 0x2800, 1)) goto (ram, 0x399774, 1) |  | (ram, 0x399774, 1), (unique, 0x2800, 1) | inferred |
| 483 | 0x3999f4 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 484 | 0x3999f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 485 | 0x3999f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x448, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x448, 8) | inferred |
| 486 | 0x399a00 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 487 | 0x399a04 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 488 | 0x399a04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x440, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x440, 8) | inferred |
| 489 | 0x399a0c | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 490 | 0x399a10 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 491 | 0x399a10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x448, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x448, 8) | inferred |
| 492 | 0x399a18 | branch((ram, 0x399bb0, 1)) |  | (ram, 0x399bb0, 1) | inferred |
| 493 | 0x399a1c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 494 | 0x399a1c | if ((unique, 0x2400, 1)) goto (ram, 0x399ac0, 1) |  | (ram, 0x399ac0, 1), (unique, 0x2400, 1) | inferred |
| 495 | 0x399a20 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 496 | 0x399a24 | (register, 0x4048, 8) = int_zext((unique, 0x1000074e, 4)) | (register, 0x4048, 8) | (unique, 0x1000074e, 4) | inferred |
| 497 | 0x399a24 | (unique, 0x1000074e, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000074e, 4) | (register, 0x4018, 4) | inferred |
| 498 | 0x399a28 | (unique, 0x10000636, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000636, 8) | (register, 0x40d0, 8) | inferred |
| 499 | 0x399a2c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined2 | local | 0 | 0 | 0 |
| -102 | local_66 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 136 | **Edges:** 209

```mermaid
flowchart TD
    BB0["Block 0\n0x3994dc\n0x399514"]
    BB1["Block 1\n0x399518\n0x39951c"]
    BB2["Block 2\n0x39966c\n0x399694"]
    BB3["Block 3\n0x399520\n0x399534"]
    BB4["Block 4\n0x3996a8\n0x3996c0"]
    BB5["Block 5\n0x3996c4\n0x3996c8"]
    BB6["Block 6\n0x3996cc\n0x3996cc"]
    BB7["Block 7\n0x3996d0\n0x3996e0"]
    BB8["Block 8\n0x399538\n0x39953c"]
    BB9["Block 9\n0x399540\n0x399550"]
    BB10["Block 10\n0x3996e8\n0x399700"]
    BB11["Block 11\n0x399704\n0x399704"]
    BB12["Block 12\n0x399708\n0x399720"]
    BB13["Block 13\n0x399724\n0x399770"]
    BB14["Block 14\n0x399774\n0x39978c"]
    BB15["Block 15\n0x399790\n0x399798"]
    BB16["Block 16\n0x399870\n0x399870"]
    BB17["Block 17\n0x399874\n0x399888"]
    BB18["Block 18\n0x39988c\n0x399890"]
    BB19["Block 19\n0x399890\n0x399890"]
    BB20["Block 20\n0x399894\n0x3998a4"]
    BB21["Block 21\n0x3998a8\n0x3998b4"]
    BB22["Block 22\n0x3998b8\n0x3998c4"]
    BB23["Block 23\n0x3998c4\n0x3998c4"]
    BB24["Block 24\n0x3998c4\n0x3998e4"]
    BB25["Block 25\n0x3998e4\n0x3998e4"]
    BB26["Block 26\n0x3998e4\n0x3998f4"]
    BB27["Block 27\n0x3998f8\n0x3998f8"]
    BB28["Block 28\n0x3998fc\n0x39990c"]
    BB29["Block 29\n0x399910\n0x39991c"]
    BB30["Block 30\n0x399920\n0x399924"]
    BB31["Block 31\n0x399928\n0x399930"]
    BB32["Block 32\n0x399934\n0x399940"]
    BB33["Block 33\n0x399944\n0x399974"]
    BB34["Block 34\n0x399978\n0x39997c"]
    BB35["Block 35\n0x399980\n0x399984"]
    BB36["Block 36\n0x399988\n0x399990"]
    BB37["Block 37\n0x39979c\n0x3997ac"]
    BB38["Block 38\n0x3997b0\n0x3997cc"]
    BB39["Block 39\n0x3997d0\n0x3997ec"]
    BB40["Block 40\n0x3997ec\n0x3997ec"]
    BB41["Block 41\n0x3997ec\n0x3997f4"]
    BB42["Block 42\n0x3997f4\n0x3997f4"]
    BB43["Block 43\n0x3997f4\n0x399800"]
    BB44["Block 44\n0x399800\n0x399800"]
    BB45["Block 45\n0x399800\n0x399810"]
    BB46["Block 46\n0x399814\n0x399824"]
    BB47["Block 47\n0x399828\n0x399844"]
    BB48["Block 48\n0x399848\n0x399854"]
    BB49["Block 49\n0x399860\n0x399868"]
    BB50["Block 50\n0x3999a4\n0x3999a8"]
    BB51["Block 51\n0x3999ac\n0x3999b0"]
    BB52["Block 52\n0x3999b4\n0x3999c4"]
    BB53["Block 53\n0x3999c8\n0x3999c8"]
    BB54["Block 54\n0x3999cc\n0x3999d8"]
    BB55["Block 55\n0x3999dc\n0x3999e8"]
    BB56["Block 56\n0x3999ec\n0x399a18"]
    BB57["Block 57\n0x399554\n0x399560"]
    BB58["Block 58\n0x399564\n0x399568"]
    BB59["Block 59\n0x39956c\n0x39956c"]
    BB60["Block 60\n0x399570\n0x399580"]
    BB61["Block 61\n0x399584\n0x399588"]
    BB62["Block 62\n0x39958c\n0x399590"]
    BB63["Block 63\n0x399594\n0x3995a0"]
    BB64["Block 64\n0x3995b8\n0x3995b8"]
    BB65["Block 65\n0x3995bc\n0x3995c0"]
    BB66["Block 66\n0x3995ec\n0x3995ec"]
    BB67["Block 67\n0x3995c4\n0x3995e4"]
    BB68["Block 68\n0x3995a4\n0x3995e8"]
    BB69["Block 69\n0x3995f0\n0x3995f4"]
    BB70["Block 70\n0x399a1c\n0x399a1c"]
    BB71["Block 71\n0x399a20\n0x399a28"]
    BB72["Block 72\n0x399a2c\n0x399a38"]
    BB73["Block 73\n0x399a3c\n0x399a48"]
    BB74["Block 74\n0x399a4c\n0x399a60"]
    BB75["Block 75\n0x399a64\n0x399ab0"]
    BB76["Block 76\n0x399ab4\n0x399abc"]
    BB77["Block 77\n0x399ac0\n0x399ac4"]
    BB78["Block 78\n0x399ac8\n0x399ad4"]
    BB79["Block 79\n0x399ad8\n0x399ae4"]
    BB80["Block 80\n0x399ae8\n0x399aec"]
    BB81["Block 81\n0x399b90\n0x399b90"]
    BB82["Block 82\n0x399af0\n0x399b20"]
    BB83["Block 83\n0x399b20\n0x399b20"]
    BB84["Block 84\n0x399b20\n0x399b2c"]
    BB85["Block 85\n0x399b2c\n0x399b2c"]
    BB86["Block 86\n0x399b2c\n0x399b38"]
    BB87["Block 87\n0x399b38\n0x399b38"]
    BB88["Block 88\n0x399b38\n0x399b44"]
    BB89["Block 89\n0x399b48\n0x399b58"]
    BB90["Block 90\n0x399b58\n0x399b58"]
    BB91["Block 91\n0x399b58\n0x399b60"]
    BB92["Block 92\n0x399b60\n0x399b60"]
    BB93["Block 93\n0x399b60\n0x399b6c"]
    BB94["Block 94\n0x399b6c\n0x399b6c"]
    BB95["Block 95\n0x399b6c\n0x399b78"]
    BB96["Block 96\n0x399b78\n0x399b80"]
    BB97["Block 97\n0x399b80\n0x399b88"]
    BB98["Block 98\n0x399b94\n0x399b94"]
    BB99["Block 99\n0x399b98\n0x399ba0"]
    BB100["Block 100\n0x3995f8\n0x3995f8"]
    BB101["Block 101\n0x3995fc\n0x39960c"]
    BB102["Block 102\n0x399610\n0x399618"]
    BB103["Block 103\n0x39961c\n0x39962c"]
    BB104["Block 104\n0x399630\n0x399640"]
    BB105["Block 105\n0x399644\n0x399658"]
    BB106["Block 106\n0x39965c\n0x399664"]
    BB107["Block 107\n0x399ba4\n0x399bac"]
    BB108["Block 108\n0x399bb0\n0x399bb8"]
    BB109["Block 109\n0x399698\n0x3996a0"]
    BB110["Block 110\n0x399bb8\n0x399bb8"]
    BB111["Block 111\n0x399bbc\n0x399bc0"]
    BB112["Block 112\n0x399bc4\n0x399bc8"]
    BB113["Block 113\n0x399bcc\n0x399bfc"]
    BB114["Block 114\n0x399c00\n0x399c04"]
    BB115["Block 115\n0x399c08\n0x399c30"]
    BB116["Block 116\n0x399c34\n0x399c40"]
    BB117["Block 117\n0x399c40\n0x399c40"]
    BB118["Block 118\n0x399c40\n0x399c44"]
    BB119["Block 119\n0x399c48\n0x399c50"]
    BB120["Block 120\n0x399c50\n0x399c50"]
    BB121["Block 121\n0x399c50\n0x399c60"]
    BB122["Block 122\n0x399c60\n0x399c60"]
    BB123["Block 123\n0x399c60\n0x399c68"]
    BB124["Block 124\n0x399c6c\n0x399c7c"]
    BB125["Block 125\n0x399c7c\n0x399c7c"]
    BB126["Block 126\n0x399c7c\n0x399c88"]
    BB127["Block 127\n0x399c88\n0x399c88"]
    BB128["Block 128\n0x399c88\n0x399c98"]
    BB129["Block 129\n0x399c9c\n0x399ca4"]
    BB130["Block 130\n0x399ca8\n0x399cb4"]
    BB131["Block 131\n0x399cb8\n0x399cc0"]
    BB132["Block 132\n0x399cc4\n0x399ccc"]
    BB133["Block 133\n0x399cd0\n0x399cd8"]
    BB134["Block 134\n0x399cdc\n0x399d00"]
    BB135["Block 135\n0x399d04\n0x399d20"]
    BB0 -->|"branch false"| BB135
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB109
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB57
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB37
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB50
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB36
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB34
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB34
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB28
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB50
    BB35 -->|"fallthrough"| BB19
    BB36 -->|"branch false"| BB50
    BB36 -->|"branch true"| BB18
    BB37 -->|"branch false"| BB49
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB39
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB15
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB52
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB51
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB14
    BB56 -->|"fallthrough"| BB108
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB61
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB60
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB69
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB62
    BB66 -->|"branch true"| BB69
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB65
    BB68 -->|"fallthrough"| BB64
    BB69 -->|"branch false"| BB100
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB77
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB76
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB74
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB72
    BB77 -->|"branch false"| BB107
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB99
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB98
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB89
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB107
    BB99 -->|"branch true"| BB79
    BB100 -->|"branch false"| BB107
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB106
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB104
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB102
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"fallthrough"| BB110
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB135
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB134
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB118
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB121
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB123
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB126
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB128
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB124
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB119
    BB132 -->|"branch false"| BB133
    BB132 -->|"branch true"| BB116
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB115
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3994dc | 0x399514 | 0 | 2 |
| 1 | 0x399518 | 0x39951c | 1 | 2 |
| 2 | 0x39966c | 0x399694 | 1 | 0 |
| 3 | 0x399520 | 0x399534 | 1 | 2 |
| 4 | 0x3996a8 | 0x3996c0 | 1 | 2 |
| 5 | 0x3996c4 | 0x3996c8 | 1 | 2 |
| 6 | 0x3996cc | 0x3996cc | 1 | 1 |
| 7 | 0x3996d0 | 0x3996e0 | 2 | 2 |
| 8 | 0x399538 | 0x39953c | 4 | 2 |
| 9 | 0x399540 | 0x399550 | 1 | 2 |
| 10 | 0x3996e8 | 0x399700 | 1 | 2 |
| 11 | 0x399704 | 0x399704 | 1 | 1 |
| 12 | 0x399708 | 0x399720 | 2 | 2 |
| 13 | 0x399724 | 0x399770 | 2 | 1 |
| 14 | 0x399774 | 0x39978c | 2 | 1 |
| 15 | 0x399790 | 0x399798 | 2 | 2 |
| 16 | 0x399870 | 0x399870 | 1 | 2 |
| 17 | 0x399874 | 0x399888 | 1 | 1 |
| 18 | 0x39988c | 0x399890 | 2 | 1 |
| 19 | 0x399890 | 0x399890 | 2 | 2 |
| 20 | 0x399894 | 0x3998a4 | 1 | 2 |
| 21 | 0x3998a8 | 0x3998b4 | 1 | 2 |
| 22 | 0x3998b8 | 0x3998c4 | 1 | 2 |
| 23 | 0x3998c4 | 0x3998c4 | 1 | 1 |
| 24 | 0x3998c4 | 0x3998e4 | 2 | 2 |
| 25 | 0x3998e4 | 0x3998e4 | 1 | 1 |
| 26 | 0x3998e4 | 0x3998f4 | 2 | 2 |
| 27 | 0x3998f8 | 0x3998f8 | 1 | 1 |
| 28 | 0x3998fc | 0x39990c | 2 | 2 |
| 29 | 0x399910 | 0x39991c | 1 | 1 |
| 30 | 0x399920 | 0x399924 | 2 | 2 |
| 31 | 0x399928 | 0x399930 | 1 | 1 |
| 32 | 0x399934 | 0x399940 | 2 | 2 |
| 33 | 0x399944 | 0x399974 | 2 | 1 |
| 34 | 0x399978 | 0x39997c | 3 | 2 |
| 35 | 0x399980 | 0x399984 | 1 | 1 |
| 36 | 0x399988 | 0x399990 | 1 | 2 |
| 37 | 0x39979c | 0x3997ac | 1 | 2 |
| 38 | 0x3997b0 | 0x3997cc | 1 | 1 |
| 39 | 0x3997d0 | 0x3997ec | 2 | 2 |
| 40 | 0x3997ec | 0x3997ec | 1 | 1 |
| 41 | 0x3997ec | 0x3997f4 | 2 | 2 |
| 42 | 0x3997f4 | 0x3997f4 | 1 | 1 |
| 43 | 0x3997f4 | 0x399800 | 2 | 2 |
| 44 | 0x399800 | 0x399800 | 1 | 1 |
| 45 | 0x399800 | 0x399810 | 2 | 2 |
| 46 | 0x399814 | 0x399824 | 1 | 2 |
| 47 | 0x399828 | 0x399844 | 1 | 1 |
| 48 | 0x399848 | 0x399854 | 2 | 2 |
| 49 | 0x399860 | 0x399868 | 3 | 2 |
| 50 | 0x3999a4 | 0x3999a8 | 4 | 1 |
| 51 | 0x3999ac | 0x3999b0 | 2 | 2 |
| 52 | 0x3999b4 | 0x3999c4 | 2 | 2 |
| 53 | 0x3999c8 | 0x3999c8 | 1 | 1 |
| 54 | 0x3999cc | 0x3999d8 | 2 | 2 |
| 55 | 0x3999dc | 0x3999e8 | 1 | 2 |
| 56 | 0x3999ec | 0x399a18 | 1 | 1 |
| 57 | 0x399554 | 0x399560 | 1 | 2 |
| 58 | 0x399564 | 0x399568 | 1 | 2 |
| 59 | 0x39956c | 0x39956c | 1 | 1 |
| 60 | 0x399570 | 0x399580 | 2 | 2 |
| 61 | 0x399584 | 0x399588 | 3 | 1 |
| 62 | 0x39958c | 0x399590 | 2 | 2 |
| 63 | 0x399594 | 0x3995a0 | 1 | 1 |
| 64 | 0x3995b8 | 0x3995b8 | 2 | 1 |
| 65 | 0x3995bc | 0x3995c0 | 2 | 2 |
| 66 | 0x3995ec | 0x3995ec | 1 | 2 |
| 67 | 0x3995c4 | 0x3995e4 | 1 | 2 |
| 68 | 0x3995a4 | 0x3995e8 | 1 | 1 |
| 69 | 0x3995f0 | 0x3995f4 | 2 | 2 |
| 70 | 0x399a1c | 0x399a1c | 1 | 2 |
| 71 | 0x399a20 | 0x399a28 | 1 | 1 |
| 72 | 0x399a2c | 0x399a38 | 2 | 2 |
| 73 | 0x399a3c | 0x399a48 | 1 | 1 |
| 74 | 0x399a4c | 0x399a60 | 2 | 2 |
| 75 | 0x399a64 | 0x399ab0 | 1 | 1 |
| 76 | 0x399ab4 | 0x399abc | 2 | 2 |
| 77 | 0x399ac0 | 0x399ac4 | 2 | 2 |
| 78 | 0x399ac8 | 0x399ad4 | 1 | 1 |
| 79 | 0x399ad8 | 0x399ae4 | 2 | 2 |
| 80 | 0x399ae8 | 0x399aec | 1 | 2 |
| 81 | 0x399b90 | 0x399b90 | 1 | 1 |
| 82 | 0x399af0 | 0x399b20 | 1 | 2 |
| 83 | 0x399b20 | 0x399b20 | 1 | 1 |
| 84 | 0x399b20 | 0x399b2c | 2 | 2 |
| 85 | 0x399b2c | 0x399b2c | 1 | 1 |
| 86 | 0x399b2c | 0x399b38 | 2 | 2 |
| 87 | 0x399b38 | 0x399b38 | 1 | 1 |
| 88 | 0x399b38 | 0x399b44 | 2 | 1 |
| 89 | 0x399b48 | 0x399b58 | 2 | 2 |
| 90 | 0x399b58 | 0x399b58 | 1 | 1 |
| 91 | 0x399b58 | 0x399b60 | 2 | 2 |
| 92 | 0x399b60 | 0x399b60 | 1 | 1 |
| 93 | 0x399b60 | 0x399b6c | 2 | 2 |
| 94 | 0x399b6c | 0x399b6c | 1 | 1 |
| 95 | 0x399b6c | 0x399b78 | 2 | 2 |
| 96 | 0x399b78 | 0x399b80 | 1 | 1 |
| 97 | 0x399b80 | 0x399b88 | 2 | 2 |
| 98 | 0x399b94 | 0x399b94 | 2 | 1 |
| 99 | 0x399b98 | 0x399ba0 | 2 | 2 |
| 100 | 0x3995f8 | 0x3995f8 | 1 | 2 |
| 101 | 0x3995fc | 0x39960c | 1 | 1 |
| 102 | 0x399610 | 0x399618 | 2 | 2 |
| 103 | 0x39961c | 0x39962c | 1 | 1 |
| 104 | 0x399630 | 0x399640 | 2 | 2 |
| 105 | 0x399644 | 0x399658 | 1 | 1 |
| 106 | 0x39965c | 0x399664 | 2 | 2 |
| 107 | 0x399ba4 | 0x399bac | 4 | 1 |
| 108 | 0x399bb0 | 0x399bb8 | 2 | 1 |
| 109 | 0x399698 | 0x3996a0 | 1 | 1 |
| 110 | 0x399bb8 | 0x399bb8 | 2 | 2 |
| 111 | 0x399bbc | 0x399bc0 | 1 | 1 |
| 112 | 0x399bc4 | 0x399bc8 | 2 | 2 |
| 113 | 0x399bcc | 0x399bfc | 1 | 2 |
| 114 | 0x399c00 | 0x399c04 | 1 | 1 |
| 115 | 0x399c08 | 0x399c30 | 2 | 1 |
| 116 | 0x399c34 | 0x399c40 | 2 | 2 |
| 117 | 0x399c40 | 0x399c40 | 1 | 1 |
| 118 | 0x399c40 | 0x399c44 | 2 | 1 |
| 119 | 0x399c48 | 0x399c50 | 2 | 2 |
| 120 | 0x399c50 | 0x399c50 | 1 | 1 |
| 121 | 0x399c50 | 0x399c60 | 2 | 2 |
| 122 | 0x399c60 | 0x399c60 | 1 | 1 |
| 123 | 0x399c60 | 0x399c68 | 2 | 1 |
| 124 | 0x399c6c | 0x399c7c | 2 | 2 |
| 125 | 0x399c7c | 0x399c7c | 1 | 1 |
| 126 | 0x399c7c | 0x399c88 | 2 | 2 |
| 127 | 0x399c88 | 0x399c88 | 1 | 1 |
| 128 | 0x399c88 | 0x399c98 | 2 | 2 |
| 129 | 0x399c9c | 0x399ca4 | 1 | 1 |
| 130 | 0x399ca8 | 0x399cb4 | 2 | 2 |
| 131 | 0x399cb8 | 0x399cc0 | 1 | 2 |
| 132 | 0x399cc4 | 0x399ccc | 1 | 2 |
| 133 | 0x399cd0 | 0x399cd8 | 1 | 2 |
| 134 | 0x399cdc | 0x399d00 | 2 | 0 |
| 135 | 0x399d04 | 0x399d20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 110 | **Edges:** 168

```mermaid
flowchart TD
    BB0["Block 0\n0x3994dc\n0x399517"]
    BB1["Block 1\n0x399518\n0x39951f"]
    BB2["Block 2\n0x399520\n0x399537"]
    BB3["Block 3\n0x399538\n0x39953f"]
    BB4["Block 4\n0x399540\n0x399553"]
    BB5["Block 5\n0x399554\n0x399563"]
    BB6["Block 6\n0x399564\n0x39956b"]
    BB7["Block 7\n0x39956c\n0x39956f"]
    BB8["Block 8\n0x399570\n0x399583"]
    BB9["Block 9\n0x399584\n0x39958b"]
    BB10["Block 10\n0x39958c\n0x399593"]
    BB11["Block 11\n0x399594\n0x3995a3"]
    BB12["Block 12\n0x3995a4\n0x3995b7"]
    BB13["Block 13\n0x3995b8\n0x3995bb"]
    BB14["Block 14\n0x3995bc\n0x3995c3"]
    BB15["Block 15\n0x3995c4\n0x3995e7"]
    BB16["Block 16\n0x3995e8\n0x3995eb"]
    BB17["Block 17\n0x3995ec\n0x3995ef"]
    BB18["Block 18\n0x3995f0\n0x3995f7"]
    BB19["Block 19\n0x3995f8\n0x3995fb"]
    BB20["Block 20\n0x3995fc\n0x39960f"]
    BB21["Block 21\n0x399610\n0x39961b"]
    BB22["Block 22\n0x39961c\n0x39962f"]
    BB23["Block 23\n0x399630\n0x399643"]
    BB24["Block 24\n0x399644\n0x39965b"]
    BB25["Block 25\n0x39965c\n0x399667"]
    BB26["Block 26\n0x399668\n0x39966b"]
    BB27["Block 27\n0x39966c\n0x399697"]
    BB28["Block 28\n0x399698\n0x3996a3"]
    BB29["Block 29\n0x3996a4\n0x3996a7"]
    BB30["Block 30\n0x3996a8\n0x3996c3"]
    BB31["Block 31\n0x3996c4\n0x3996cb"]
    BB32["Block 32\n0x3996cc\n0x3996cf"]
    BB33["Block 33\n0x3996d0\n0x3996e3"]
    BB34["Block 34\n0x3996e4\n0x3996e7"]
    BB35["Block 35\n0x3996e8\n0x399703"]
    BB36["Block 36\n0x399704\n0x399707"]
    BB37["Block 37\n0x399708\n0x399723"]
    BB38["Block 38\n0x399724\n0x399773"]
    BB39["Block 39\n0x399774\n0x39978f"]
    BB40["Block 40\n0x399790\n0x39979b"]
    BB41["Block 41\n0x39979c\n0x3997af"]
    BB42["Block 42\n0x3997b0\n0x3997cf"]
    BB43["Block 43\n0x3997d0\n0x399813"]
    BB44["Block 44\n0x399814\n0x399827"]
    BB45["Block 45\n0x399828\n0x399847"]
    BB46["Block 46\n0x399848\n0x399857"]
    BB47["Block 47\n0x399858\n0x39985b"]
    BB48["Block 48\n0x39985c\n0x39985f"]
    BB49["Block 49\n0x399860\n0x39986b"]
    BB50["Block 50\n0x39986c\n0x39986f"]
    BB51["Block 51\n0x399870\n0x399873"]
    BB52["Block 52\n0x399874\n0x39988b"]
    BB53["Block 53\n0x39988c\n0x399893"]
    BB54["Block 54\n0x399894\n0x3998a7"]
    BB55["Block 55\n0x3998a8\n0x3998b7"]
    BB56["Block 56\n0x3998b8\n0x3998f7"]
    BB57["Block 57\n0x3998f8\n0x3998fb"]
    BB58["Block 58\n0x3998fc\n0x39990f"]
    BB59["Block 59\n0x399910\n0x39991f"]
    BB60["Block 60\n0x399920\n0x399927"]
    BB61["Block 61\n0x399928\n0x399933"]
    BB62["Block 62\n0x399934\n0x399943"]
    BB63["Block 63\n0x399944\n0x399977"]
    BB64["Block 64\n0x399978\n0x39997f"]
    BB65["Block 65\n0x399980\n0x399987"]
    BB66["Block 66\n0x399988\n0x399993"]
    BB67["Block 67\n0x399994\n0x399997"]
    BB68["Block 68\n0x399998\n0x3999a3"]
    BB69["Block 69\n0x3999a4\n0x3999ab"]
    BB70["Block 70\n0x3999ac\n0x3999b3"]
    BB71["Block 71\n0x3999b4\n0x3999c7"]
    BB72["Block 72\n0x3999c8\n0x3999cb"]
    BB73["Block 73\n0x3999cc\n0x3999db"]
    BB74["Block 74\n0x3999dc\n0x3999eb"]
    BB75["Block 75\n0x3999ec\n0x399a1b"]
    BB76["Block 76\n0x399a1c\n0x399a1f"]
    BB77["Block 77\n0x399a20\n0x399a2b"]
    BB78["Block 78\n0x399a2c\n0x399a3b"]
    BB79["Block 79\n0x399a3c\n0x399a4b"]
    BB80["Block 80\n0x399a4c\n0x399a63"]
    BB81["Block 81\n0x399a64\n0x399ab3"]
    BB82["Block 82\n0x399ab4\n0x399abf"]
    BB83["Block 83\n0x399ac0\n0x399ac7"]
    BB84["Block 84\n0x399ac8\n0x399ad7"]
    BB85["Block 85\n0x399ad8\n0x399ae7"]
    BB86["Block 86\n0x399ae8\n0x399aef"]
    BB87["Block 87\n0x399af0\n0x399b47"]
    BB88["Block 88\n0x399b48\n0x399b8b"]
    BB89["Block 89\n0x399b8c\n0x399b8f"]
    BB90["Block 90\n0x399b90\n0x399b93"]
    BB91["Block 91\n0x399b94\n0x399b97"]
    BB92["Block 92\n0x399b98\n0x399ba3"]
    BB93["Block 93\n0x399ba4\n0x399baf"]
    BB94["Block 94\n0x399bb0\n0x399bbb"]
    BB95["Block 95\n0x399bbc\n0x399bc3"]
    BB96["Block 96\n0x399bc4\n0x399bcb"]
    BB97["Block 97\n0x399bcc\n0x399bff"]
    BB98["Block 98\n0x399c00\n0x399c07"]
    BB99["Block 99\n0x399c08\n0x399c33"]
    BB100["Block 100\n0x399c34\n0x399c47"]
    BB101["Block 101\n0x399c48\n0x399c6b"]
    BB102["Block 102\n0x399c6c\n0x399c9b"]
    BB103["Block 103\n0x399c9c\n0x399ca7"]
    BB104["Block 104\n0x399ca8\n0x399cb7"]
    BB105["Block 105\n0x399cb8\n0x399cc3"]
    BB106["Block 106\n0x399cc4\n0x399ccf"]
    BB107["Block 107\n0x399cd0\n0x399cdb"]
    BB108["Block 108\n0x399cdc\n0x399d03"]
    BB109["Block 109\n0x399d04\n0x399d23"]
    BB0 -->|"CONDITIONAL JUMP"| BB109
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB30
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB35
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB12
    BB17 -->|"CONDITIONAL JUMP"| BB10
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB76
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB93
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB21
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB93
    BB28 -->|"CONDITIONAL JUMP"| BB96
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB95
    BB30 -->|"CONDITIONAL JUMP"| BB3
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB3
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB3
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB51
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB49
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB43
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB40
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB68
    BB51 -->|"CONDITIONAL JUMP"| BB68
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB66
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB64
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB64
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB63
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB58
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB69
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB54
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB53
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB70
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB39
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB94
    BB76 -->|"CONDITIONAL JUMP"| BB83
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB82
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB78
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB93
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB92
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB90
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB91
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB85
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB109
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB108
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB104
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB102
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB101
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB100
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB99
    BB107 -->|"FALL THROUGH"| BB108
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3994dc | 0x399517 | 15 |
| 1 | 0x399518 | 0x39951f | 2 |
| 2 | 0x399520 | 0x399537 | 6 |
| 3 | 0x399538 | 0x39953f | 2 |
| 4 | 0x399540 | 0x399553 | 5 |
| 5 | 0x399554 | 0x399563 | 4 |
| 6 | 0x399564 | 0x39956b | 2 |
| 7 | 0x39956c | 0x39956f | 1 |
| 8 | 0x399570 | 0x399583 | 5 |
| 9 | 0x399584 | 0x39958b | 2 |
| 10 | 0x39958c | 0x399593 | 2 |
| 11 | 0x399594 | 0x3995a3 | 4 |
| 12 | 0x3995a4 | 0x3995b7 | 5 |
| 13 | 0x3995b8 | 0x3995bb | 1 |
| 14 | 0x3995bc | 0x3995c3 | 2 |
| 15 | 0x3995c4 | 0x3995e7 | 9 |
| 16 | 0x3995e8 | 0x3995eb | 1 |
| 17 | 0x3995ec | 0x3995ef | 1 |
| 18 | 0x3995f0 | 0x3995f7 | 2 |
| 19 | 0x3995f8 | 0x3995fb | 1 |
| 20 | 0x3995fc | 0x39960f | 5 |
| 21 | 0x399610 | 0x39961b | 3 |
| 22 | 0x39961c | 0x39962f | 5 |
| 23 | 0x399630 | 0x399643 | 5 |
| 24 | 0x399644 | 0x39965b | 6 |
| 25 | 0x39965c | 0x399667 | 3 |
| 26 | 0x399668 | 0x39966b | 1 |
| 27 | 0x39966c | 0x399697 | 11 |
| 28 | 0x399698 | 0x3996a3 | 3 |
| 29 | 0x3996a4 | 0x3996a7 | 1 |
| 30 | 0x3996a8 | 0x3996c3 | 7 |
| 31 | 0x3996c4 | 0x3996cb | 2 |
| 32 | 0x3996cc | 0x3996cf | 1 |
| 33 | 0x3996d0 | 0x3996e3 | 5 |
| 34 | 0x3996e4 | 0x3996e7 | 1 |
| 35 | 0x3996e8 | 0x399703 | 7 |
| 36 | 0x399704 | 0x399707 | 1 |
| 37 | 0x399708 | 0x399723 | 7 |
| 38 | 0x399724 | 0x399773 | 20 |
| 39 | 0x399774 | 0x39978f | 7 |
| 40 | 0x399790 | 0x39979b | 3 |
| 41 | 0x39979c | 0x3997af | 5 |
| 42 | 0x3997b0 | 0x3997cf | 8 |
| 43 | 0x3997d0 | 0x399813 | 17 |
| 44 | 0x399814 | 0x399827 | 5 |
| 45 | 0x399828 | 0x399847 | 8 |
| 46 | 0x399848 | 0x399857 | 4 |
| 47 | 0x399858 | 0x39985b | 1 |
| 48 | 0x39985c | 0x39985f | 1 |
| 49 | 0x399860 | 0x39986b | 3 |
| 50 | 0x39986c | 0x39986f | 1 |
| 51 | 0x399870 | 0x399873 | 1 |
| 52 | 0x399874 | 0x39988b | 6 |
| 53 | 0x39988c | 0x399893 | 2 |
| 54 | 0x399894 | 0x3998a7 | 5 |
| 55 | 0x3998a8 | 0x3998b7 | 4 |
| 56 | 0x3998b8 | 0x3998f7 | 16 |
| 57 | 0x3998f8 | 0x3998fb | 1 |
| 58 | 0x3998fc | 0x39990f | 5 |
| 59 | 0x399910 | 0x39991f | 4 |
| 60 | 0x399920 | 0x399927 | 2 |
| 61 | 0x399928 | 0x399933 | 3 |
| 62 | 0x399934 | 0x399943 | 4 |
| 63 | 0x399944 | 0x399977 | 13 |
| 64 | 0x399978 | 0x39997f | 2 |
| 65 | 0x399980 | 0x399987 | 2 |
| 66 | 0x399988 | 0x399993 | 3 |
| 67 | 0x399994 | 0x399997 | 1 |
| 68 | 0x399998 | 0x3999a3 | 3 |
| 69 | 0x3999a4 | 0x3999ab | 2 |
| 70 | 0x3999ac | 0x3999b3 | 2 |
| 71 | 0x3999b4 | 0x3999c7 | 5 |
| 72 | 0x3999c8 | 0x3999cb | 1 |
| 73 | 0x3999cc | 0x3999db | 4 |
| 74 | 0x3999dc | 0x3999eb | 4 |
| 75 | 0x3999ec | 0x399a1b | 12 |
| 76 | 0x399a1c | 0x399a1f | 1 |
| 77 | 0x399a20 | 0x399a2b | 3 |
| 78 | 0x399a2c | 0x399a3b | 4 |
| 79 | 0x399a3c | 0x399a4b | 4 |
| 80 | 0x399a4c | 0x399a63 | 6 |
| 81 | 0x399a64 | 0x399ab3 | 20 |
| 82 | 0x399ab4 | 0x399abf | 3 |
| 83 | 0x399ac0 | 0x399ac7 | 2 |
| 84 | 0x399ac8 | 0x399ad7 | 4 |
| 85 | 0x399ad8 | 0x399ae7 | 4 |
| 86 | 0x399ae8 | 0x399aef | 2 |
| 87 | 0x399af0 | 0x399b47 | 22 |
| 88 | 0x399b48 | 0x399b8b | 17 |
| 89 | 0x399b8c | 0x399b8f | 1 |
| 90 | 0x399b90 | 0x399b93 | 1 |
| 91 | 0x399b94 | 0x399b97 | 1 |
| 92 | 0x399b98 | 0x399ba3 | 3 |
| 93 | 0x399ba4 | 0x399baf | 3 |
| 94 | 0x399bb0 | 0x399bbb | 3 |
| 95 | 0x399bbc | 0x399bc3 | 2 |
| 96 | 0x399bc4 | 0x399bcb | 2 |
| 97 | 0x399bcc | 0x399bff | 13 |
| 98 | 0x399c00 | 0x399c07 | 2 |
| 99 | 0x399c08 | 0x399c33 | 11 |
| 100 | 0x399c34 | 0x399c47 | 5 |
| 101 | 0x399c48 | 0x399c6b | 9 |
| 102 | 0x399c6c | 0x399c9b | 12 |
| 103 | 0x399c9c | 0x399ca7 | 3 |
| 104 | 0x399ca8 | 0x399cb7 | 4 |
| 105 | 0x399cb8 | 0x399cc3 | 3 |
| 106 | 0x399cc4 | 0x399ccf | 3 |
| 107 | 0x399cd0 | 0x399cdb | 3 |
| 108 | 0x399cdc | 0x399d03 | 10 |
| 109 | 0x399d04 | 0x399d23 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 15 | 16 |
| 16 | 17 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 26 | 33 |
| 34 | 35 |
| 19 | 36 |
| 15 | 37 |
| 37 | 38 |
| 45 | 46 |
| 46 | 47 |
| 45 | 48 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 54 | 55 |
| 55 | 56 |
| 9 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 57 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 62 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 72 | 76 |
| 70 | 77 |
| 77 | 78 |
| 79 | 80 |
| 80 | 81 |
| 80 | 82 |
| 95 | 96 |
| 95 | 97 |
| 69 | 100 |
| 100 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 104 | 105 |
| 102 | 106 |
| 8 | 109 |
| 110 | 111 |
| 110 | 112 |
| 112 | 113 |
| 113 | 114 |
| 128 | 129 |
| 128 | 130 |
| 130 | 131 |
| 131 | 132 |
| 132 | 133 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | palette | typedef png_colorp png_color * |
| parameter | num_palette | int |
| parameter | maximum_colors | int |
| parameter | histogram | typedef png_const_uint_16p png_uint_16 * |
| parameter | full_quantize | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000079e, 8) |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x327040, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0x100006ee, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000054e, 8) |
| global_write | addr: (unique, 0x10000556, 8) |

## Call Graph

```mermaid
flowchart LR
    png_set_quantize["png_set_quantize"]
    png_malloc_callee["png_malloc"]
    png_set_quantize -->|"call"| png_malloc_callee
    png_app_error_callee["png_app_error"]
    png_set_quantize -->|"call"| png_app_error_callee
    png_malloc_callee["png_malloc"]
    png_set_quantize -->|"call"| png_malloc_callee
    png_malloc_callee["png_malloc"]
    png_set_quantize -->|"call"| png_malloc_callee
    png_calloc_callee["png_calloc"]
    png_set_quantize -->|"call"| png_calloc_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_set_quantize -->|"call"| png_malloc_warn_callee
    png_free_callee["png_free"]
    png_set_quantize -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_set_quantize -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_set_quantize -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_set_quantize -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_set_quantize -->|"call"| png_free_callee
    png_calloc_callee["png_calloc"]
    png_set_quantize -->|"call"| png_calloc_callee
    png_malloc_callee["png_malloc"]
    png_set_quantize -->|"call"| png_malloc_callee
    memset_callee["memset"]
    png_set_quantize -->|"call"| memset_callee
    png_free_callee["png_free"]
    png_set_quantize -->|"call"| png_free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_malloc` | `—` | `0x31b8e0` | `0x39954c` | No | Yes | png_malloc |
| `png_app_error` | `—` | `0x3278e0` | `0x399694` | No | Yes | png_app_error |
| `png_malloc` | `—` | `0x31b8e0` | `0x3996b4` | No | Yes | png_malloc |
| `png_malloc` | `—` | `0x31b8e0` | `0x3996f4` | No | Yes | png_malloc |
| `png_calloc` | `—` | `0x327040` | `0x399740` | No | Yes | png_calloc |
| `png_malloc_warn` | `—` | `0x325120` | `0x399820` | No | Yes | png_malloc_warn |
| `png_free` | `—` | `0x32cd20` | `0x3999bc` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x3999f4` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x399a00` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x399a0c` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x399bac` | No | Yes | png_free |
| `png_calloc` | `—` | `0x327040` | `0x399bd4` | No | Yes | png_calloc |
| `png_malloc` | `—` | `0x31b8e0` | `0x399be4` | No | Yes | png_malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x399bf4` | No | Yes | memset |
| `png_free` | `—` | `0x32cd20` | `0x399d00` | No | Yes | png_free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a270` | — | — | INDIRECTION | No | Yes |
| `0x895280` | — | — | DATA | No | Yes |
