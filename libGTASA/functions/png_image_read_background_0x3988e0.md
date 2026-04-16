# Function: `png_image_read_background`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3988e0` |
| **Signature** | `int png_image_read_background(png_voidp argument)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 384 |
| **Body Range** | `0x3988e0` .. `0x398edf` |

## Function Metadata

**Comment:**

pngread.c:3386
DWARF DIE: 17807e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3988e0
 * Signature: int png_image_read_background(png_voidp argument)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_get_channels @ 0x321520 | (global)
 * CALLEE: png_read_row @ 0x3949b0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: ulong | ulong
 */

/* pngread.c:3386
   DWARF DIE: 17807e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_read_background(png_voidp argument)

{
  uint uVar1;
  uint uVar2;
  png_byte pVar3;
  byte bVar4;
  ushort uVar5;
  bool bVar6;
  png_byte pVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  png_const_structrp png_ptr;
  long lVar11;
  long lVar12;
  byte *pbVar13;
  int iVar14;
  long lVar15;
  byte *pbVar16;
  long lVar17;
  byte bVar18;
  byte bVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  ushort uVar23;
  uint uVar24;
  long *plVar25;
  png_const_inforp info_ptr;
  png_bytep ppVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
  
                    /* Unresolved local var: png_image_read_control * display@[???]
                       Unresolved local var: png_imagep image@[???]
                       Unresolved local var: png_structrp png_ptr@[???]
                       Unresolved local var: png_inforp info_ptr@[???]
                       Unresolved local var: png_uint_32 height@[???]
                       Unresolved local var: int passes@[???]
                       Unresolved local var: int pass@[???]
                       Unresolved local var: png_uint_32 width@[???] */
  plVar25 = *(long **)argument;
  png_ptr = *(png_const_structrp *)*plVar25;
  if ((png_ptr->transformations & 0x600000) == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"lost rgb to gray");
  }
  if ((png_ptr->transformations >> 7 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"unexpected compose");
  }
  info_ptr = (png_const_inforp)((undefined8 *)*plVar25)[1];
  uVar1 = *(uint *)((long)plVar25 + 0xc);
  uVar2 = *(uint *)(plVar25 + 2);
  pVar7 = png_get_channels(png_ptr,info_ptr);
  if (pVar7 != '\x02') {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"lost/gained channels");
  }
  uVar20 = *(uint *)((long)plVar25 + 0x14);
  if ((uVar20 & 5) == 1) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"unexpected 8-bit transformation");
  }
  pVar7 = png_ptr->interlaced;
  if (pVar7 == '\0') {
    iVar14 = 1;
  }
  else {
    if (pVar7 != '\x01') {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"unknown interlace type");
    }
    iVar14 = 7;
  }
  pVar3 = info_ptr->bit_depth;
  if (pVar3 == '\x10') {
                    /* Begin: lexical_block_1
                       Unresolved local var: uint preserve_alpha@[???]
                       Unresolved local var: png_uint_16p first_row@[???]
                       Unresolved local var: int swap_alpha@[???]
                       Unresolved local var: ptrdiff_t step_row@[???]
                       Unresolved local var: uint outchannels@[???] */
    lVar11 = *(long *)((long)argument + 0x30);
    uVar28 = 0;
    uVar30 = *(ulong *)((long)argument + 0x38);
    if ((long)uVar30 < 0) {
      uVar30 = uVar30 + 1;
    }
    bVar6 = (uVar20 & 0x21) == 0x21;
    uVar8 = (uVar20 & 1) + 1;
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: uint startx@[???]
                       Unresolved local var: uint stepx@[???]
                       Unresolved local var: png_uint_32 y@[???]
                       Unresolved local var: uint stepy@[???]
                       Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: png_const_uint_16p inrow@[???]
                       Unresolved local var: png_uint_16p outrow@[???]
                       Unresolved local var: png_uint_16p end_row@[???] */
    do {
      if (pVar7 == '\x01') {
        uVar24 = (int)(7 - uVar28) >> 1;
        uVar9 = uVar24;
        if (uVar28 - 1 == 0 || (int)uVar28 < 1) {
          uVar9 = 3;
        }
        uVar29 = (uVar28 & 1) << (ulong)(3U - ((int)(uVar28 + 1) >> 1) & 0x1f) & 7;
        if (((uVar1 - 1) + (1 << (ulong)(uVar9 & 0x1f))) - uVar29 >> (ulong)(uVar9 & 0x1f) != 0) {
          uVar29 = uVar29 * uVar8;
          uVar9 = uVar8 << (ulong)(uVar24 & 0x1f);
          uVar24 = (uVar28 & 1 ^ 1) << (ulong)(3U - ((int)uVar28 >> 1) & 0x1f) & 7;
          if ((int)uVar28 < 3) {
            uVar27 = 8;
          }
          else {
            uVar27 = 8 >> (ulong)((int)(uVar28 - 1) >> 1 & 0x1f);
          }
          goto LAB_00398d6c;
        }
      }
      else {
        uVar29 = 0;
        uVar24 = 0;
        uVar27 = 1;
        uVar9 = uVar8;
LAB_00398d6c:
        if (uVar24 < uVar2) {
          lVar15 = (ulong)uVar29 * 2;
          do {
            png_read_row(png_ptr,*(png_bytep *)((long)argument + 0x28),(png_bytep)0x0);
            if (uVar29 < uVar8 * uVar1) {
              lVar17 = (uVar30 & 0xfffffffffffffffe) * (ulong)uVar24;
              lVar21 = ((long)uVar30 >> 1) * (ulong)uVar24;
              puVar10 = *(ushort **)((long)argument + 0x28);
              lVar12 = (ulong)bVar6 * 2 + lVar15 + lVar17;
              lVar22 = lVar11;
              do {
                uVar5 = puVar10[1];
                if (uVar5 == 0) {
                    /* Begin: lexical_block_1_0_0_0
                       Unresolved local var: png_uint_32 component@[???]
                       Unresolved local var: png_uint_16 alpha@[???] */
                  *(undefined2 *)(lVar12 + lVar22) = 0;
                }
                else {
                  uVar23 = *puVar10;
                  if (uVar5 != 0xffff) {
                    uVar23 = (ushort)(((uint)uVar5 * (uint)uVar23 + 0x7fff) / 0xffff);
                  }
                  *(ushort *)(lVar12 + lVar22) = uVar23;
                }
                if ((uVar20 & 1) != 0) {
                  *(ushort *)((ulong)!bVar6 * 2 + lVar15 + lVar17 + lVar22) = uVar5;
                }
                lVar22 = lVar22 + (ulong)uVar9 * 2;
                puVar10 = puVar10 + 2;
              } while (lVar22 + ((ulong)uVar29 + lVar21) * 2 <
                       lVar11 + lVar21 * 2 + (ulong)(uVar8 * uVar1) * 2);
            }
            uVar24 = uVar24 + uVar27;
          } while (uVar24 < uVar2);
        }
      }
      uVar28 = uVar28 + 1;
      if (iVar14 <= (int)uVar28) {
        return 1;
      }
      pVar7 = png_ptr->interlaced;
    } while( true );
  }
  if (pVar3 != '\b') {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"unexpected bit depth");
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: png_bytep first_row@[???]
                       Unresolved local var: ptrdiff_t step_row@[???] */
  lVar15 = *(long *)((long)argument + 0x30);
  uVar20 = 0;
  lVar11 = *(long *)((long)argument + 0x38);
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint startx@[???]
                       Unresolved local var: uint stepx@[???]
                       Unresolved local var: png_uint_32 y@[???]
                       Unresolved local var: uint stepy@[???]
                       Unresolved local var: png_bytep row@[???] */
    if (pVar7 == '\x01') {
      uVar28 = (uVar20 & 1) << (ulong)(3U - ((int)(uVar20 + 1) >> 1) & 0x1f) & 7;
      uVar30 = (ulong)uVar28;
      uVar8 = (int)(7 - uVar20) >> 1;
      uVar24 = uVar8;
      if (uVar20 - 1 == 0 || (int)uVar20 < 1) {
        uVar24 = 3;
      }
      if (((uVar1 - 1) + (1 << (ulong)(uVar24 & 0x1f))) - uVar28 >> (ulong)(uVar24 & 0x1f) != 0) {
        uVar8 = 1 << (ulong)(uVar8 & 0x1f);
        uVar28 = (uVar20 & 1 ^ 1) << (ulong)(3U - ((int)uVar20 >> 1) & 0x1f) & 7;
        if ((int)uVar20 < 3) {
          uVar24 = 8;
        }
        else {
          uVar24 = 8 >> (ulong)((int)(uVar20 - 1) >> 1 & 0x1f);
        }
        goto LAB_00398aa0;
      }
    }
    else {
      uVar28 = 0;
      uVar30 = 0;
      uVar24 = 1;
      uVar8 = 1;
LAB_00398aa0:
      if (*(long *)((long)argument + 0x20) == 0) {
        if (uVar28 < uVar2) {
          do {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: png_bytep inrow@[???]
                       Unresolved local var: png_const_bytep end_row@[???]
                       Unresolved local var: png_bytep outrow@[???] */
            ppVar26 = *(png_bytep *)((long)argument + 0x28);
            png_read_row(png_ptr,ppVar26,(png_bytep)0x0);
            if ((uint)uVar30 < uVar1) {
              lVar12 = lVar15 + lVar11 * (ulong)uVar28;
                    /* Begin: lexical_block_0_0_1_0 - Disjoint
                       Unresolved local var: png_byte alpha@[???] */
              pbVar16 = ppVar26 + 1;
              pbVar13 = (byte *)(lVar12 + uVar30);
              do {
                bVar4 = *pbVar16;
                if (bVar4 != 0) {
                    /* Begin: lexical_block_0_0_1_0_0
                       Unresolved local var: png_uint_32 component@[???] */
                  bVar19 = pbVar16[-1];
                  if (bVar4 != 0xff) {
                    uVar9 = (uint)png_sRGB_table[bVar19] * (uint)bVar4 +
                            (bVar4 ^ 0xff) * (uint)png_sRGB_table[*pbVar13];
                    uVar29 = uVar9 >> 0xf;
                    bVar19 = (byte)((uint)png_sRGB_base[uVar29] +
                                    ((uVar9 & 0x7fff) * (uint)png_sRGB_delta[uVar29] >> 0xc) >> 8);
                  }
                  *pbVar13 = bVar19;
                }
                pbVar13 = pbVar13 + uVar8;
                pbVar16 = pbVar16 + 2;
              } while (pbVar13 < (byte *)(lVar12 + (ulong)uVar1));
            }
            uVar28 = uVar28 + uVar24;
          } while (uVar28 < uVar2);
        }
      }
      else {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: png_byte background8@[???]
                       Unresolved local var: png_uint_16 background@[???] */
        if (uVar28 < uVar2) {
          bVar4 = *(byte *)(*(long *)((long)argument + 0x20) + 1);
          uVar5 = png_sRGB_table[bVar4];
          do {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: png_bytep inrow@[???]
                       Unresolved local var: png_const_bytep end_row@[???]
                       Unresolved local var: png_bytep outrow@[???] */
            ppVar26 = *(png_bytep *)((long)argument + 0x28);
            png_read_row(png_ptr,ppVar26,(png_bytep)0x0);
            if ((uint)uVar30 < uVar1) {
              lVar12 = lVar15 + lVar11 * (ulong)uVar28;
                    /* Begin: lexical_block_0_0_0_0_0 - Disjoint
                       Unresolved local var: png_byte alpha@[???] */
              pbVar16 = ppVar26 + 1;
              pbVar13 = (byte *)(lVar12 + uVar30);
              do {
                bVar19 = *pbVar16;
                bVar18 = bVar4;
                if (bVar19 != 0) {
                    /* Begin: lexical_block_0_0_0_0_0_0
                       Unresolved local var: png_uint_32 component@[???] */
                  bVar18 = pbVar16[-1];
                  if (bVar19 != 0xff) {
                    uVar9 = (bVar19 ^ 0xff) * (uint)uVar5 +
                            (uint)png_sRGB_table[bVar18] * (uint)bVar19;
                    uVar29 = uVar9 >> 0xf;
                    bVar18 = (byte)((uint)png_sRGB_base[uVar29] +
                                    ((uVar9 & 0x7fff) * (uint)png_sRGB_delta[uVar29] >> 0xc) >> 8);
                  }
                }
                *pbVar13 = bVar18;
                pbVar13 = pbVar13 + uVar8;
                pbVar16 = pbVar16 + 2;
              } while (pbVar13 < (byte *)(lVar12 + (ulong)uVar1));
            }
            uVar28 = uVar28 + uVar24;
          } while (uVar28 < uVar2);
        }
      }
    }
    uVar20 = uVar20 + 1;
    if (iVar14 <= (int)uVar20) {
      return 1;
    }
    pVar7 = png_ptr->interlaced;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x398904` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000211, 8)` | Load value from memory address |
| 1 | `0x398904` | **CAST** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x398908` | **LOAD** | `(unique, 0x10000219, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 3 | `0x398908` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000219, 8)` | Type cast without changing bit representation |
| 4 | `0x39890c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 5 | `0x39890c` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8)` | Type cast without changing bit representation |
| 6 | `0x398914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x398914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x398918` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x600000, 4)` | Bitwise AND |
| 9 | `0x39891c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x39891c` | **CBRANCH** | `` | `(ram, 0x398e80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x398920` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x398920` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x398920` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x398920` | **CBRANCH** | `` | `(ram, 0x398e90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x398924` | **LOAD** | `(unique, 0x10000229, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x398924` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x398924` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000229, 8)` | Type cast without changing bit representation |
| 18 | `0x398928` | **INT_ADD** | `(unique, 0x10000239, 8)` | `(unique, 0x10000231, 8), (const, 0xc, 8)` | Integer addition |
| 19 | `0x398928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x398928` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x398928` | **CAST** | `(unique, 0x10000231, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 22 | `0x398928` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000239, 8)` | Type cast without changing bit representation |
| 23 | `0x398938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 24 | `0x398938` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x398938` | **CAST** | `(unique, 0x10000241, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 26 | `0x398940` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321520, 8), (register, 0x4048, 8), (register, 0x40a8, 8)` | Direct function call |
| 27 | `0x398948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 28 | `0x39894c` | **CBRANCH** | `` | `(ram, 0x398ea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x398950` | **INT_ADD** | `(unique, 0x10000251, 8)` | `(unique, 0x10000249, 8), (const, 0x14, 8)` | Integer addition |
| 30 | `0x398950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x398950` | **CAST** | `(unique, 0x10000249, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 32 | `0x398950` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 33 | `0x398958` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Bitwise AND |
| 34 | `0x39895c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 35 | `0x398960` | **CBRANCH** | `` | `(ram, 0x398eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x398968` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x398968` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x39896c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x39896c` | **CBRANCH** | `` | `(ram, 0x398980, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x398970` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 41 | `0x398974` | **CBRANCH** | `` | `(ram, 0x398ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x398978` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 43 | `0x39897c` | **BRANCH** | `` | `(ram, 0x398984, 1)` | Unconditional jump to target address |
| 44 | `0x398980` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 45 | `0x398984` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x398988` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x398988` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x39898c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 49 | `0x398990` | **CBRANCH** | `` | `(ram, 0x398c28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x398994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 51 | `0x398998` | **CBRANCH** | `` | `(ram, 0x398ed0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3989ac` | **INT_ADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002dd, 8), (const, 0x30, 8)` | Integer addition |
| 53 | `0x3989ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x3989ac` | **CAST** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x3989ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e5, 8)` | Type cast without changing bit representation |
| 56 | `0x3989b0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x3989b8` | **INT_ADD** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x38, 8)` | Integer addition |
| 58 | `0x3989b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x3989b8` | **CAST** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x3989b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f5, 8)` | Type cast without changing bit representation |
| 61 | `0x3989c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 62 | `0x3989d8` | **BRANCH** | `` | `(ram, 0x3989f8, 1)` | Unconditional jump to target address |
| 63 | `0x3989e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x3989ec` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4050, 4), (unique, 0x1000036d, 4)` | Signed integer less-than-or-equal (<=) |
| 65 | `0x3989ec` | **CBRANCH** | `` | `(ram, 0x398e5c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3989ec` | **CAST** | `(unique, 0x1000036d, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 67 | `0x3989f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x3989f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3989f8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3989f8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3989fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 72 | `0x398a04` | **CBRANCH** | `` | `(ram, 0x398a88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x398a0c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7, 4), (register, 0x4058, 4)` | Integer subtraction |
| 74 | `0x398a10` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 75 | `0x398a10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x398a14` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Bitwise AND |
| 77 | `0x398a18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x398a20` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100002fd, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 79 | `0x398a20` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x3, 4), (unique, 0x8100, 4)` | Integer subtraction |
| 80 | `0x398a20` | **CAST** | `(unique, 0x100002fd, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 81 | `0x398a24` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 82 | `0x398a24` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x398a24` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 84 | `0x398a28` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Bitwise AND |
| 85 | `0x398a28` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x398a30` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000301, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 87 | `0x398a30` | **CAST** | `(unique, 0x10000301, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 88 | `0x398a34` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x10000305, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 89 | `0x398a34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000ee, 1)` | Conditional branch based on boolean condition |
| 90 | `0x398a34` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 91 | `0x398a34` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001f8, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x398a34` | **BOOL_OR** | `(unique, 0x100000ee, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 93 | `0x398a34` | **COPY** | `(unique, 0x100001f8, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 94 | `0x398a34` | **CAST** | `(unique, 0x10000305, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 95 | `0x398a3c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 96 | `0x398a3c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x398a3c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 98 | `0x398a40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (unique, 0x4f200, 4)` | Integer addition |
| 99 | `0x398a44` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 100 | `0x398a4c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 101 | `0x398a4c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x398a4c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x79a00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 103 | `0x398a50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x398a50` | **CBRANCH** | `` | `(ram, 0x3989dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x398a5c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x26500, 4), (const, 0x1f, 4)` | Bitwise AND |
| 106 | `0x398a5c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x398a5c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 108 | `0x398a60` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 109 | `0x398a64` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000309, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 110 | `0x398a64` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x3, 4), (unique, 0x8100, 4)` | Integer subtraction |
| 111 | `0x398a64` | **CAST** | `(unique, 0x10000309, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 112 | `0x398a68` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 113 | `0x398a68` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x398a68` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x3f800, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 115 | `0x398a70` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Bitwise AND |
| 116 | `0x398a74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000030d, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 117 | `0x398a74` | **CBRANCH** | `` | `(ram, 0x398a9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x398a74` | **CAST** | `(unique, 0x1000030d, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 119 | `0x398a78` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000311, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 120 | `0x398a78` | **CAST** | `(unique, 0x10000311, 4)` | `(unique, 0x7a800, 4)` | Type cast without changing bit representation |
| 121 | `0x398a80` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x26500, 4), (const, 0x1f, 4)` | Bitwise AND |
| 122 | `0x398a80` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x398a80` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x8, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 124 | `0x398a84` | **BRANCH** | `` | `(ram, 0x398aa0, 1)` | Unconditional jump to target address |
| 125 | `0x398a88` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x398a8c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x398a90` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 128 | `0x398a94` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 129 | `0x398a98` | **BRANCH** | `` | `(ram, 0x398aa0, 1)` | Unconditional jump to target address |
| 130 | `0x398a9c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 131 | `0x398aa0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x398aa0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4f200, 4), (unique, 0x4f200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x398aa0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x398aa0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x50400, 4), (register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x398aa4` | **INT_ADD** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x20, 8)` | Integer addition |
| 136 | `0x398aa4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x398aa4` | **CAST** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x398aa4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000031d, 8)` | Type cast without changing bit representation |
| 139 | `0x398aa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 140 | `0x398aa8` | **CBRANCH** | `` | `(ram, 0x398b6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x398aa8` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x398ab0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c8, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 143 | `0x398ab4` | **CBRANCH** | `` | `(ram, 0x3989dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 144 | `0x398ab8` | **INT_ADD** | `(unique, 0x10000345, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 145 | `0x398ab8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x398ab8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x398ab8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000345, 8)` | Type cast without changing bit representation |
| 148 | `0x398abc` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x398ac0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 150 | `0x398ac0` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8), (const, 0x8149a4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x398ac0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000103, 8), (register, 0x40b0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x398ac4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x398acc` | **INT_ADD** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x28, 8)` | Integer addition |
| 154 | `0x398acc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x398acc` | **CAST** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 156 | `0x398acc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000355, 8)` | Type cast without changing bit representation |
| 157 | `0x398ad4` | **CALL** | `` | `(ram, 0x3949b0, 8), (register, 0x4048, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 158 | `0x398adc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d8, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 159 | `0x398ae0` | **CBRANCH** | `` | `(ram, 0x398b58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 160 | `0x398ae8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 161 | `0x398aec` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 162 | `0x398aec` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 163 | `0x398af4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x398af8` | **INT_ADD** | `(unique, 0x1000035d, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 165 | `0x398af8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000035d, 8)` | Type cast without changing bit representation |
| 166 | `0x398afc` | **INT_ADD** | `(unique, 0x10000365, 8)` | `(register, 0x4048, 8), (register, 0x40d8, 8)` | Integer addition |
| 167 | `0x398afc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000365, 8)` | Type cast without changing bit representation |
| 168 | `0x398b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 169 | `0x398b00` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x398b00` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x398b08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x398b08` | **CBRANCH** | `` | `(ram, 0x398b44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 173 | `0x398b08` | **COPY** | `(unique, 0x10000210, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 174 | `0x398b0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x398b0c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 176 | `0x398b0c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x398b10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 178 | `0x398b14` | **CBRANCH** | `` | `(ram, 0x398b44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x398b18` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 180 | `0x398b18` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0x8149a4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x398b18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010b, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x398b1c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 183 | `0x398b1c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x398b20` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3f800, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 185 | `0x398b20` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 186 | `0x398b24` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Integer multiplication |
| 187 | `0x398b24` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 188 | `0x398b24` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 189 | `0x398b28` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x398b2c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 191 | `0x398b2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000133, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x398b2c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 193 | `0x398b2c` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x398b30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x398b30` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 196 | `0x398b30` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x398b30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000123, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x398b34` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x51400, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 199 | `0x398b38` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4068, 4)` | Integer multiplication |
| 200 | `0x398b38` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x398b3c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x398b3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x7f00, 4)` | Integer addition |
| 203 | `0x398b3c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 204 | `0x398b40` | **SUBPIECE** | `(unique, 0x100000e4, 1)` | `(unique, 0x100001ec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x398b40` | **INT_RIGHT** | `(unique, 0x100001ec, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x398b44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4058, 1)` | Store value to memory address |
| 207 | `0x398b44` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x10000210, 1), (unique, 0x4d400, 1), (unique, 0x100000e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x398b48` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x398b4c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 210 | `0x398b50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x398b54` | **CBRANCH** | `` | `(ram, 0x398b00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 212 | `0x398b5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x4098, 4)` | Integer addition |
| 213 | `0x398b60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 214 | `0x398b64` | **CBRANCH** | `` | `(ram, 0x398ac4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 215 | `0x398b70` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c8, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 216 | `0x398b74` | **CBRANCH** | `` | `(ram, 0x3989dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 217 | `0x398b78` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 218 | `0x398b7c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x398b84` | **INT_ADD** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000325, 8), (const, 0x28, 8)` | Integer addition |
| 220 | `0x398b84` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x398b84` | **CAST** | `(unique, 0x10000325, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 222 | `0x398b84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000032d, 8)` | Type cast without changing bit representation |
| 223 | `0x398b8c` | **CALL** | `` | `(ram, 0x3949b0, 8), (register, 0x4048, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 224 | `0x398b94` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d8, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 225 | `0x398b98` | **CBRANCH** | `` | `(ram, 0x398c14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 226 | `0x398ba0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x398ba4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 228 | `0x398ba4` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 229 | `0x398bac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x398bb0` | **INT_ADD** | `(unique, 0x10000335, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 231 | `0x398bb0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000335, 8)` | Type cast without changing bit representation |
| 232 | `0x398bb4` | **INT_ADD** | `(unique, 0x1000033d, 8)` | `(register, 0x4048, 8), (register, 0x40d8, 8)` | Integer addition |
| 233 | `0x398bb4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 234 | `0x398bb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 235 | `0x398bb8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x398bb8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x398bbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 238 | `0x398bbc` | **CBRANCH** | `` | `(ram, 0x398c04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 239 | `0x398bc0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x398bc0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 241 | `0x398bc0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0x398bc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 243 | `0x398bc8` | **CBRANCH** | `` | `(ram, 0x398c00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x398bcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 245 | `0x398bcc` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 246 | `0x398bd0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 247 | `0x398bd0` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0x8149a4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x398bd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000113, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x398bd4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 250 | `0x398bd4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0x8149a4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x398bd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011b, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x398bd8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Integer multiplication |
| 253 | `0x398bd8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 254 | `0x398bd8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 255 | `0x398bdc` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 256 | `0x398be0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3f800, 4), (register, 0x4068, 4)` | Integer multiplication |
| 257 | `0x398be0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 258 | `0x398be0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 259 | `0x398be4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x398be8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 261 | `0x398be8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013b, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x398be8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 263 | `0x398be8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x398bec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 265 | `0x398bec` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 266 | `0x398bec` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x398bec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012b, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x398bf0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x51400, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 269 | `0x398bf4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4068, 4)` | Integer multiplication |
| 270 | `0x398bf4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 271 | `0x398bf8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 272 | `0x398bf8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x7f00, 4)` | Integer addition |
| 273 | `0x398bf8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 274 | `0x398bfc` | **SUBPIECE** | `(unique, 0x100000ea, 1)` | `(unique, 0x100001f0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 275 | `0x398bfc` | **INT_RIGHT** | `(unique, 0x100001f0, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 276 | `0x398c00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4058, 1)` | Store value to memory address |
| 277 | `0x398c00` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x4d400, 1), (unique, 0x100000ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x398c04` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x398c08` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 280 | `0x398c0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x398c10` | **CBRANCH** | `` | `(ram, 0x398bb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 282 | `0x398c18` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x4098, 4)` | Integer addition |
| 283 | `0x398c1c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 284 | `0x398c20` | **CBRANCH** | `` | `(ram, 0x398b7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 285 | `0x398c30` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 286 | `0x398c38` | **INT_ADD** | `(unique, 0x10000261, 8)` | `(unique, 0x10000259, 8), (const, 0x30, 8)` | Integer addition |
| 287 | `0x398c38` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x398c38` | **CAST** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 289 | `0x398c38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8)` | Type cast without changing bit representation |
| 290 | `0x398c3c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 291 | `0x398c40` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 292 | `0x398c4c` | **INT_ADD** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0x38, 8)` | Integer addition |
| 293 | `0x398c4c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x398c4c` | **CAST** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 295 | `0x398c4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000271, 8)` | Type cast without changing bit representation |
| 296 | `0x398c54` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Bitwise AND |
| 297 | `0x398c5c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 298 | `0x398c5c` | **CAST** | `(unique, 0x10000279, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 299 | `0x398c60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 300 | `0x398c60` | **INT_ADD** | `(unique, 0x34c00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 301 | `0x398c60` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(register, 0x4050, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x398c64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 303 | `0x398c68` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000281, 8), (const, 0x1, 8)` | Signed (arithmetic) right bit shift |
| 304 | `0x398c68` | **CAST** | `(unique, 0x10000281, 8)` | `(unique, 0x34c00, 8)` | Type cast without changing bit representation |
| 305 | `0x398c70` | **BOOL_NEGATE** | `(unique, 0x4600, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 306 | `0x398c70` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4600, 1)` | Zero-extend integer to a larger bit-width |
| 307 | `0x398c74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 308 | `0x398c78` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 309 | `0x398c7c` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 310 | `0x398c84` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 311 | `0x398c84` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 312 | `0x398c88` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x34c00, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 313 | `0x398c90` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 314 | `0x398ca4` | **BRANCH** | `` | `(ram, 0x398cc0, 1)` | Unconditional jump to target address |
| 315 | `0x398cac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 316 | `0x398cb4` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4050, 4), (unique, 0x100002d9, 4)` | Signed integer less-than-or-equal (<=) |
| 317 | `0x398cb4` | **CBRANCH** | `` | `(ram, 0x398e5c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 318 | `0x398cb4` | **CAST** | `(unique, 0x100002d9, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 319 | `0x398cbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 320 | `0x398cbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x398cc0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x398cc0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x398cc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 324 | `0x398ccc` | **CBRANCH** | `` | `(ram, 0x398d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 325 | `0x398cd4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7, 4), (register, 0x4068, 4)` | Integer subtraction |
| 326 | `0x398cdc` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer subtraction |
| 327 | `0x398cdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 328 | `0x398ce0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 329 | `0x398ce4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000289, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 330 | `0x398ce4` | **CAST** | `(unique, 0x10000289, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 331 | `0x398cec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Bitwise AND |
| 332 | `0x398cf0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000028d, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 333 | `0x398cf0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x3, 4), (unique, 0x8100, 4)` | Integer subtraction |
| 334 | `0x398cf0` | **CAST** | `(unique, 0x1000028d, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 335 | `0x398cf4` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x10000291, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 336 | `0x398cf4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000fb, 1)` | Conditional branch based on boolean condition |
| 337 | `0x398cf4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 338 | `0x398cf4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001f4, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x398cf4` | **BOOL_OR** | `(unique, 0x100000fb, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 340 | `0x398cf4` | **COPY** | `(unique, 0x100001f4, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 341 | `0x398cf4` | **CAST** | `(unique, 0x10000291, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 342 | `0x398cfc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 343 | `0x398cfc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 344 | `0x398cfc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 345 | `0x398d00` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 346 | `0x398d00` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 347 | `0x398d00` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 348 | `0x398d04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Bitwise AND |
| 349 | `0x398d08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (unique, 0x4f200, 4)` | Integer addition |
| 350 | `0x398d0c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 351 | `0x398d14` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 352 | `0x398d14` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 353 | `0x398d14` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x79a00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 354 | `0x398d18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 355 | `0x398d18` | **CBRANCH** | `` | `(ram, 0x398ca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 356 | `0x398d20` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 357 | `0x398d24` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 358 | `0x398d28` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x26500, 4), (const, 0x1f, 4)` | Bitwise AND |
| 359 | `0x398d28` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 360 | `0x398d28` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x22f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 361 | `0x398d30` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000295, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 362 | `0x398d30` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x3, 4), (unique, 0x8100, 4)` | Integer subtraction |
| 363 | `0x398d30` | **CAST** | `(unique, 0x10000295, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 364 | `0x398d34` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 365 | `0x398d34` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 366 | `0x398d34` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x3f800, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 367 | `0x398d3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Bitwise AND |
| 368 | `0x398d40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000299, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 369 | `0x398d40` | **CBRANCH** | `` | `(ram, 0x398d68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 370 | `0x398d40` | **CAST** | `(unique, 0x10000299, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 371 | `0x398d44` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000029d, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 372 | `0x398d44` | **CAST** | `(unique, 0x1000029d, 4)` | `(unique, 0x7a800, 4)` | Type cast without changing bit representation |
| 373 | `0x398d4c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x26500, 4), (const, 0x1f, 4)` | Bitwise AND |
| 374 | `0x398d4c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 375 | `0x398d4c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x8, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 376 | `0x398d50` | **BRANCH** | `` | `(ram, 0x398d6c, 1)` | Unconditional jump to target address |
| 377 | `0x398d50` | **COPY** | `(unique, 0x10000204, 4)` | `(unique, 0x4f200, 4)` | Direct copy/assignment of a value |
| 378 | `0x398d58` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 379 | `0x398d5c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 380 | `0x398d60` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 381 | `0x398d64` | **BRANCH** | `` | `(ram, 0x398d6c, 1)` | Unconditional jump to target address |
| 382 | `0x398d64` | **COPY** | `(unique, 0x1000020c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 383 | `0x398d68` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 384 | `0x398d68` | **COPY** | `(unique, 0x10000208, 4)` | `(unique, 0x4f200, 4)` | Direct copy/assignment of a value |
| 385 | `0x398d6c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x55e00, 4), (unique, 0x55e00, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x398d6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000204, 4), (unique, 0x10000208, 4), (unique, 0x1000020c...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x398d6c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x398d6c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x50400, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x398d70` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 390 | `0x398d74` | **CBRANCH** | `` | `(ram, 0x398ca8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 391 | `0x398d78` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 392 | `0x398d7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 393 | `0x398d80` | **INT_MULT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 394 | `0x398d88` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 395 | `0x398d90` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 396 | `0x398d9c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 397 | `0x398da0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x398da8` | **INT_ADD** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x28, 8)` | Integer addition |
| 399 | `0x398da8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 400 | `0x398da8` | **CAST** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 401 | `0x398da8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 402 | `0x398dac` | **CALL** | `` | `(ram, 0x3949b0, 8), (register, 0x4048, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 403 | `0x398db0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c8, 4), (unique, 0x55e00, 4)` | Unsigned integer less-than (<) |
| 404 | `0x398db4` | **CBRANCH** | `` | `(ram, 0x398e48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 405 | `0x398dc0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 406 | `0x398dc8` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 407 | `0x398dcc` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | Integer multiplication |
| 408 | `0x398dd4` | **INT_ADD** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002b1, 8), (const, 0x28, 8)` | Integer addition |
| 409 | `0x398dd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 410 | `0x398dd4` | **CAST** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 411 | `0x398dd4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b9, 8)` | Type cast without changing bit representation |
| 412 | `0x398dd8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 413 | `0x398dd8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x8800, 8)` | Integer addition |
| 414 | `0x398ddc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer addition |
| 415 | `0x398de0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8)` | Integer addition |
| 416 | `0x398de4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8)` | Integer addition |
| 417 | `0x398de8` | **INT_MULT** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Integer multiplication |
| 418 | `0x398dec` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 419 | `0x398dec` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x8800, 8)` | Integer addition |
| 420 | `0x398df4` | **BRANCH** | `` | `(ram, 0x398e08, 1)` | Unconditional jump to target address |
| 421 | `0x398df4` | **COPY** | `(unique, 0x100001fc, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 422 | `0x398dfc` | **INT_ADD** | `(unique, 0x100002c1, 8)` | `(unique, 0x24100, 8), (register, 0x4068, 8)` | Integer addition |
| 423 | `0x398dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 424 | `0x398dfc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002c1, 8)` | Type cast without changing bit representation |
| 425 | `0x398e00` | **INT_NOTEQUAL** | `(unique, 0x100001eb, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 426 | `0x398e00` | **CBRANCH** | `` | `(ram, 0x398e30, 1), (unique, 0x100001eb, 1)` | Conditional branch based on boolean condition |
| 427 | `0x398e08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 428 | `0x398e08` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x398e08` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100001fc, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x398e08` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x398e0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 432 | `0x398e0c` | **CBRANCH** | `` | `(ram, 0x398df8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 433 | `0x398e0c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 434 | `0x398e10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 435 | `0x398e14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 436 | `0x398e18` | **CBRANCH** | `` | `(ram, 0x398e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x398e1c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4070, 4), (register, 0x4078, 4)` | Integer multiplication |
| 438 | `0x398e1c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x7fff, 4)` | Integer addition |
| 439 | `0x398e1c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 440 | `0x398e24` | **INT_DIV** | `(register, 0x4078, 4)` | `(unique, 0x51400, 4), (const, 0xffff, 4)` | Unsigned integer division |
| 441 | `0x398e24` | **SUBPIECE** | `(register, 0x4078, 2)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 442 | `0x398e28` | **INT_ADD** | `(unique, 0x100002c9, 8)` | `(unique, 0x24100, 8), (register, 0x4068, 8)` | Integer addition |
| 443 | `0x398e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 2)` | Store value to memory address |
| 444 | `0x398e28` | **MULTIEQUAL** | `(register, 0x4078, 2)` | `(unique, 0x4a500, 2), (register, 0x4078, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x398e28` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 446 | `0x398e30` | **INT_ADD** | `(unique, 0x100002d1, 8)` | `(unique, 0x24100, 8), (register, 0x4068, 8)` | Integer addition |
| 447 | `0x398e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 448 | `0x398e30` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002d1, 8)` | Type cast without changing bit representation |
| 449 | `0x398e34` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x40a0, 8)` | Integer addition |
| 450 | `0x398e38` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Integer addition |
| 451 | `0x398e3c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 452 | `0x398e40` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x398e44` | **CBRANCH** | `` | `(ram, 0x398e08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 454 | `0x398e4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x40b0, 4)` | Integer addition |
| 455 | `0x398e50` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 456 | `0x398e54` | **CBRANCH** | `` | `(ram, 0x398da0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 457 | `0x398e7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 458 | `0x398e7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 459 | `0x398e7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 460 | `0x398e7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 461 | `0x398e8c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x1000014b, 8)` | Direct function call |
| 462 | `0x398e8c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 463 | `0x398e8c` | **COPY** | `(unique, 0x1000014b, 8)` | `(const, 0x8168c9, 8)` | Direct copy/assignment of a value |
| 464 | `0x398e9c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x10000153, 8)` | Direct function call |
| 465 | `0x398e9c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 466 | `0x398e9c` | **COPY** | `(unique, 0x10000153, 8)` | `(const, 0x8168da, 8)` | Direct copy/assignment of a value |
| 467 | `0x398eac` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x1000015b, 8)` | Direct function call |
| 468 | `0x398eac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 469 | `0x398eac` | **COPY** | `(unique, 0x1000015b, 8)` | `(const, 0x8168ed, 8)` | Direct copy/assignment of a value |
| 470 | `0x398ebc` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x10000163, 8)` | Direct function call |
| 471 | `0x398ebc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 472 | `0x398ebc` | **COPY** | `(unique, 0x10000163, 8)` | `(const, 0x816902, 8)` | Direct copy/assignment of a value |
| 473 | `0x398ecc` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x10000143, 8)` | Direct function call |
| 474 | `0x398ecc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 475 | `0x398ecc` | **COPY** | `(unique, 0x10000143, 8)` | `(const, 0x816817, 8)` | Direct copy/assignment of a value |
| 476 | `0x398edc` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x1000016b, 8)` | Direct function call |
| 477 | `0x398edc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 478 | `0x398edc` | **COPY** | `(unique, 0x1000016b, 8)` | `(const, 0x816922, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar3 | (unique, 0x4a100, 1) | ? | — | 140 | 158 | 18 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 670 | 2863 | 2193 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 340 | 3893 | 3553 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 69 | 886 | 817 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 77 | 1237 | 1160 |
| pVar7 | (unique, 0x4a100, 1) | ? | — | 117 | 3850 | 3733 |
| pVar7 | (unique, 0x4a100, 1) | ? | — | 551 | 3849 | 3298 |
| pVar7 | (unique, 0x4a100, 1) | ? | — | 1278 | 3850 | 2572 |
| pVar7 | (register, 0x4000, 1) | ? | — | 82 | 90 | 8 |
| pVar7 | (register, 0x4040, 1) | ? | — | 909 | 3850 | 2941 |
| pVar7 | (register, 0x4040, 1) | ? | — | 200 | 3849 | 3649 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 877 | 3892 | 3015 |
| uVar8 | (unique, 0x26500, 4) | ? | — | 249 | 3888 | 3639 |
| uVar8 | (unique, 0x4f200, 4) | ? | — | 287 | 3199 | 2912 |
| uVar8 | (register, 0x4040, 4) | ? | — | 342 | 3199 | 2857 |
| uVar8 | (register, 0x4040, 4) | ? | — | 3199 | 3200 | 1 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 1155 | 3313 | 2158 |
| uVar5 | (unique, 0x4a900, 2) | ? | — | 347 | 3041 | 2694 |
| bVar6 | (register, 0x108, 1) | ? | — | 864 | 881 | 17 |
| png_ptr | (register, 0x4048, 8) | ? | — | 51 | 3879 | 3828 |
| lVar11 | (register, 0x4048, 8) | ? | — | 177 | 644 | 467 |
| lVar11 | (register, 0x4058, 8) | ? | — | 826 | 3889 | 3063 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 966 | 1856 | 890 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 959 | 1856 | 897 |
| uVar9 | (unique, 0x4f200, 4) | ? | — | 999 | 3891 | 2892 |
| uVar9 | (unique, 0x51400, 4) | ? | — | 710 | 726 | 16 |
| uVar9 | (unique, 0x51400, 4) | ? | — | 438 | 454 | 16 |
| uVar9 | (unique, 0x100001f4, 4) | ? | — | 1856 | 3887 | 2031 |
| uVar9 | (unique, 0x10000204, 4) | ? | — | 3294 | 3890 | 596 |
| uVar9 | (unique, 0x10000208, 4) | ? | — | 3294 | 3891 | 597 |
| uVar9 | (unique, 0x1000020c, 4) | ? | — | 3294 | 3892 | 598 |
| uVar9 | (register, 0x4040, 4) | ? | — | 1047 | 3294 | 2247 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 2655 | 3881 | 1226 |
| puVar10 | (register, 0x4040, 8) | ? | — | 1160 | 3881 | 2721 |
| puVar10 | (register, 0x4040, 8) | ? | — | 1113 | 2655 | 1542 |
| iVar14 | (register, 0x4050, 4) | ? | — | 546 | 3158 | 2612 |
| iVar14 | (register, 0x4050, 4) | ? | — | 3157 | 3158 | 1 |
| iVar14 | (register, 0x4050, 4) | ? | — | 3158 | 3159 | 1 |
| lVar15 | (register, 0x4040, 8) | ? | — | 1051 | 1068 | 17 |
| lVar15 | (register, 0x4050, 8) | ? | — | 171 | 645 | 474 |
| lVar12 | (unique, 0x24100, 8) | ? | — | 1139 | 1286 | 147 |
| lVar12 | (register, 0x4048, 8) | ? | — | 645 | 665 | 20 |
| lVar12 | (register, 0x4048, 8) | ? | — | 381 | 401 | 20 |
| pbVar13 | (unique, 0x24100, 8) | ? | — | 2699 | 3938 | 1239 |
| pbVar13 | (unique, 0x24100, 8) | ? | — | 752 | 2699 | 1947 |
| pbVar13 | (unique, 0x24100, 8) | ? | — | 2701 | 3943 | 1242 |
| pbVar13 | (unique, 0x24100, 8) | ? | — | 480 | 2701 | 2221 |
| pbVar13 | (register, 0x4048, 8) | ? | — | 689 | 2699 | 2010 |
| pbVar13 | (register, 0x4048, 8) | ? | — | 476 | 2701 | 2225 |
| bVar18 | (unique, 0x4d400, 1) | ? | — | 412 | 3326 | 2914 |
| bVar18 | (unique, 0x100000e4, 1) | ? | — | 3326 | 3332 | 6 |
| bVar18 | (unique, 0x10000210, 1) | ? | — | 3326 | 3893 | 567 |
| bVar18 | (register, 0x4058, 1) | ? | — | 476 | 3326 | 2850 |
| argument | (register, 0x4000, 8) | ? | — | 3894 | 3940 | 46 |
| bVar19 | (unique, 0x4a100, 1) | ? | — | 406 | 2852 | 2446 |
| bVar19 | (unique, 0x4d400, 1) | ? | — | 675 | 3329 | 2654 |
| bVar19 | (unique, 0x100000ea, 1) | ? | — | 3329 | 3338 | 9 |
| bVar19 | (register, 0x4058, 1) | ? | — | 748 | 3329 | 2581 |
| pbVar16 | (unique, 0x23700, 8) | ? | — | 651 | 2745 | 2094 |
| pbVar16 | (unique, 0x23700, 8) | ? | — | 768 | 2745 | 1977 |
| pbVar16 | (unique, 0x23700, 8) | ? | — | 387 | 2747 | 2360 |
| pbVar16 | (unique, 0x23700, 8) | ? | — | 496 | 2747 | 2251 |
| pbVar16 | (register, 0x4050, 8) | ? | — | 670 | 2745 | 2075 |
| pbVar16 | (register, 0x4050, 8) | ? | — | 406 | 2747 | 2341 |
| lVar17 | (register, 0x4050, 8) | ? | — | 1104 | 1139 | 35 |
| lVar22 | (unique, 0x24100, 8) | ? | — | 1198 | 2958 | 1760 |
| lVar22 | (unique, 0x100001fc, 8) | ? | — | 2958 | 3889 | 931 |
| lVar22 | (register, 0x4068, 8) | ? | — | 1185 | 2958 | 1773 |
| uVar23 | (unique, 0x4a500, 2) | ? | — | 1160 | 3844 | 2684 |
| uVar23 | (register, 0x4078, 2) | ? | — | 1186 | 3844 | 2658 |
| uVar23 | (register, 0x4078, 2) | ? | — | 3843 | 3844 | 1 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 533 | 3944 | 3411 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 98 | 839 | 741 |
| uVar20 | (register, 0x4058, 4) | ? | — | 212 | 3931 | 3719 |
| uVar20 | (register, 0x4058, 4) | ? | — | 3162 | 3163 | 1 |
| lVar21 | (register, 0x4058, 8) | ? | — | 1105 | 1125 | 20 |
| info_ptr | (register, 0x40a8, 8) | ? | — | 82 | 3897 | 3815 |
| ppVar26 | (register, 0x40a8, 8) | ? | — | 621 | 651 | 30 |
| ppVar26 | (register, 0x40a8, 8) | ? | — | 357 | 387 | 30 |
| uVar24 | (unique, 0x23d00, 4) | ? | — | 1233 | 3303 | 2070 |
| uVar24 | (unique, 0x24300, 4) | ? | — | 1021 | 3302 | 2281 |
| uVar24 | (unique, 0x26500, 4) | ? | — | 944 | 3887 | 2943 |
| uVar24 | (unique, 0x3b200, 4) | ? | — | 259 | 1859 | 1600 |
| uVar24 | (unique, 0x3b200, 4) | ? | — | 256 | 1859 | 1603 |
| uVar24 | (unique, 0x50400, 4) | ? | — | 317 | 3215 | 2898 |
| uVar24 | (unique, 0x100001f8, 4) | ? | — | 1859 | 3888 | 2029 |
| uVar24 | (register, 0x4098, 4) | ? | — | 508 | 3215 | 2707 |
| uVar24 | (register, 0x4098, 4) | ? | — | 3215 | 3217 | 2 |
| uVar24 | (register, 0x4098, 4) | ? | — | 3215 | 3216 | 1 |
| uVar24 | (register, 0x40a8, 4) | ? | — | 1101 | 3303 | 2202 |
| uVar24 | (register, 0x40a8, 4) | ? | — | 1036 | 3303 | 2267 |
| uVar24 | (register, 0x40a8, 4) | ? | — | 3302 | 3305 | 3 |
| plVar25 | (register, 0x4098, 8) | ? | — | 47 | 3901 | 3854 |
| uVar29 | (unique, 0x24300, 4) | ? | — | 970 | 995 | 25 |
| uVar29 | (unique, 0x50c00, 4) | ? | — | 712 | 720 | 8 |
| uVar29 | (unique, 0x50c00, 4) | ? | — | 440 | 448 | 8 |
| uVar29 | (unique, 0x55e00, 4) | ? | — | 995 | 3291 | 2296 |
| uVar29 | (register, 0x40c8, 4) | ? | — | 1046 | 3291 | 2245 |
| uVar29 | (register, 0x40c8, 4) | ? | — | 3291 | 3292 | 1 |
| uVar30 | (unique, 0x34c00, 8) | ? | — | 888 | 3908 | 3020 |
| uVar30 | (unique, 0x34c00, 8) | ? | — | 857 | 1793 | 936 |
| uVar30 | (register, 0x4050, 8) | ? | — | 837 | 3907 | 3070 |
| uVar30 | (register, 0x40d8, 8) | ? | — | 401 | 3219 | 2818 |
| uVar30 | (register, 0x40d8, 8) | ? | — | 245 | 3132 | 2887 |
| uVar30 | (register, 0x40d8, 8) | ? | — | 800 | 3132 | 2332 |
| uVar27 | (unique, 0x50400, 4) | ? | — | 1030 | 3308 | 2278 |
| uVar27 | (register, 0x40b0, 4) | ? | — | 1233 | 3308 | 2075 |
| uVar27 | (register, 0x40b0, 4) | ? | — | 3308 | 3310 | 2 |
| uVar27 | (register, 0x40b0, 4) | ? | — | 3308 | 3309 | 1 |
| uVar28 | (unique, 0x22f00, 4) | ? | — | 1260 | 3922 | 2662 |
| uVar28 | (unique, 0x23d00, 4) | ? | — | 780 | 3208 | 2428 |
| uVar28 | (unique, 0x23d00, 4) | ? | — | 508 | 3209 | 2701 |
| uVar28 | (unique, 0x24300, 4) | ? | — | 308 | 3207 | 2899 |
| uVar28 | (unique, 0x24300, 4) | ? | — | 244 | 270 | 26 |
| uVar28 | (register, 0x4068, 4) | ? | — | 921 | 3913 | 2992 |
| uVar28 | (register, 0x4068, 4) | ? | — | 3251 | 3252 | 1 |
| uVar28 | (register, 0x40c8, 4) | ? | — | 379 | 3209 | 2830 |
| uVar28 | (register, 0x40c8, 4) | ? | — | 643 | 3208 | 2565 |
| uVar28 | (register, 0x40c8, 4) | ? | — | 329 | 3209 | 2880 |
| uVar28 | (register, 0x40c8, 4) | ? | — | 3207 | 3212 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argument | typedef png_voidp void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar7 | (register, 0x4040, 1) | 0x398cc0 | INT_EQUAL@0x398cc4 |
| pVar7 | (register, 0x4040, 1) | 0x3989f8 | INT_EQUAL@0x3989fc |
| uVar8 | (register, 0x4040, 4) | 0x398aa0 | INT_ZEXT@0x398b78, INT_ZEXT@0x398abc |
| uVar9 | (unique, 0x3b200, 4) | 0x398cf4 | INT_AND@0x398d00, INT_AND@0x398d14 |
| uVar9 | (register, 0x4040, 4) | 0x398d6c | INT_ZEXT@0x398d7c |
| puVar10 | (register, 0x4040, 8) | 0x398e08 | PTRADD@0x398e08, LOAD@0x398e10, PTRADD@0x398e40 |
| iVar14 | (register, 0x4050, 4) | 0x398984 | INT_SLESSEQUAL@0x398cb4, INT_SLESSEQUAL@0x3989ec |
| pbVar13 | (register, 0x4048, 8) | 0x398bb8 | LOAD@0x398bcc, STORE@0x398c00, PTRADD@0x398c04 |
| pbVar13 | (register, 0x4048, 8) | 0x398b00 | STORE@0x398b44, PTRADD@0x398b48 |
| bVar18 | (register, 0x4058, 1) | 0x398b44 | STORE@0x398b44 |
| bVar19 | (register, 0x4058, 1) | 0x398c00 | STORE@0x398c00 |
| pbVar16 | (register, 0x4050, 8) | 0x398bb8 | LOAD@0x398bb8, PTRADD@0x398bc0, PTRADD@0x398c0c |
| pbVar16 | (register, 0x4050, 8) | 0x398b00 | LOAD@0x398b00, PTRADD@0x398b0c, PTRADD@0x398b50 |
| lVar22 | (register, 0x4068, 8) | 0x398e08 | INT_ADD@0x398dfc, INT_ADD@0x398e28, INT_ADD@0x398e30, INT_ADD@0x398e34 |
| uVar23 | (register, 0x4078, 2) | 0x398e28 | STORE@0x398e28 |
| uVar20 | (register, 0x4058, 4) | 0x3989f8 | INT_SUB@0x398a0c, INT_SUB@0x398a10, INT_AND@0x398a14, INT_ADD@0x398a18, CAST@0x398a34, ... |
| uVar24 | (unique, 0x3b200, 4) | 0x398a34 | INT_AND@0x398a3c, INT_AND@0x398a4c |
| uVar24 | (register, 0x4098, 4) | 0x398aa0 | INT_ADD@0x398c18, INT_ADD@0x398b5c |
| uVar24 | (register, 0x40a8, 4) | 0x398da0 | INT_ZEXT@0x398dc0, INT_ADD@0x398e4c |
| uVar24 | (register, 0x40a8, 4) | 0x398d6c | INT_LESS@0x398d70, MULTIEQUAL@0x398da0 |
| uVar29 | (register, 0x40c8, 4) | 0x398d6c | INT_ZEXT@0x398d78, INT_LESS@0x398db0 |
| uVar30 | (unique, 0x34c00, 8) | 0x398c60 | CAST@0x398c68, INT_AND@0x398c88 |
| uVar30 | (register, 0x40d8, 8) | 0x398aa0 | SUBPIECE@0x398aa8, INT_ADD@0x398bb4, INT_ADD@0x398afc |
| uVar27 | (register, 0x40b0, 4) | 0x398d6c | INT_ADD@0x398e4c |
| uVar28 | (register, 0x4068, 4) | 0x398cc0 | INT_SUB@0x398cd4, INT_SUB@0x398cdc, INT_ADD@0x398ce0, INT_AND@0x398cec, CAST@0x398cf4, ... |
| uVar28 | (register, 0x40c8, 4) | 0x398ac4 | INT_ZEXT@0x398ae8, INT_ADD@0x398b5c |
| uVar28 | (register, 0x40c8, 4) | 0x398b7c | INT_ZEXT@0x398ba0, INT_ADD@0x398c18 |
| uVar28 | (register, 0x40c8, 4) | 0x398aa0 | INT_LESS@0x398b70, MULTIEQUAL@0x398b7c, INT_LESS@0x398ab0, MULTIEQUAL@0x398ac4 |

### SSA Def-Use Graph

Nodes: 120 | Edges: 373

## Decompiler AST

Nodes: 1034 | Edges: 1033

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3988e0 | — |
| block_1 | BlockNode | B1 | 0x398e80 | — |
| block_2 | BlockNode | B2 | 0x398920 | — |
| block_3 | BlockNode | B3 | 0x398e90 | — |
| block_4 | BlockNode | B4 | 0x398924 | — |
| block_5 | BlockNode | B5 | 0x398ea0 | — |
| block_6 | BlockNode | B6 | 0x398950 | — |
| block_7 | BlockNode | B7 | 0x398eb0 | — |
| block_8 | BlockNode | B8 | 0x398964 | — |
| block_9 | BlockNode | B9 | 0x398980 | — |
| block_10 | BlockNode | B10 | 0x398970 | — |
| block_11 | BlockNode | B11 | 0x398ec0 | — |
| block_12 | BlockNode | B12 | 0x398978 | — |
| block_13 | BlockNode | B13 | 0x398984 | — |
| block_14 | BlockNode | B14 | 0x398c28 | — |
| block_15 | BlockNode | B15 | 0x398c60 | — |
| block_16 | BlockNode | B16 | 0x398c60 | — |
| block_17 | BlockNode | B17 | 0x398cc0 | — |
| block_18 | BlockNode | B18 | 0x398d54 | — |
| block_19 | BlockNode | B19 | 0x398cd0 | — |
| block_20 | BlockNode | B20 | 0x398cf4 | — |
| block_21 | BlockNode | B21 | 0x398cf4 | — |
| block_22 | BlockNode | B22 | 0x398d1c | — |
| block_23 | BlockNode | B23 | 0x398d68 | — |
| block_24 | BlockNode | B24 | 0x398d44 | — |
| block_25 | BlockNode | B25 | 0x398d6c | — |
| block_26 | BlockNode | B26 | 0x398d78 | — |
| block_27 | BlockNode | B27 | 0x398da0 | — |
| block_28 | BlockNode | B28 | 0x398db8 | — |
| block_29 | BlockNode | B29 | 0x398e08 | — |
| block_30 | BlockNode | B30 | 0x398df8 | — |
| block_31 | BlockNode | B31 | 0x398e10 | — |
| block_32 | BlockNode | B32 | 0x398e1c | — |
| block_33 | BlockNode | B33 | 0x398e28 | — |
| block_34 | BlockNode | B34 | 0x398e00 | — |
| block_35 | BlockNode | B35 | 0x398e30 | — |
| block_36 | BlockNode | B36 | 0x398e34 | — |
| block_37 | BlockNode | B37 | 0x398e48 | — |
| block_38 | BlockNode | B38 | 0x398ca8 | — |
| block_39 | BlockNode | B39 | 0x398e5c | — |
| block_40 | BlockNode | B40 | 0x398cb8 | — |
| block_41 | BlockNode | B41 | 0x398994 | — |
| block_42 | BlockNode | B42 | 0x398ed0 | — |
| block_43 | BlockNode | B43 | 0x39899c | — |
| block_44 | BlockNode | B44 | 0x3989f8 | — |
| block_45 | BlockNode | B45 | 0x398a88 | — |
| block_46 | BlockNode | B46 | 0x398a08 | — |
| block_47 | BlockNode | B47 | 0x398a34 | — |
| block_48 | BlockNode | B48 | 0x398a34 | — |
| block_49 | BlockNode | B49 | 0x398a54 | — |
| block_50 | BlockNode | B50 | 0x398a9c | — |
| block_51 | BlockNode | B51 | 0x398a78 | — |
| block_52 | BlockNode | B52 | 0x398aa0 | — |
| block_53 | BlockNode | B53 | 0x398b6c | — |
| block_54 | BlockNode | B54 | 0x398b78 | — |
| block_55 | BlockNode | B55 | 0x398b7c | — |
| block_56 | BlockNode | B56 | 0x398b9c | — |
| block_57 | BlockNode | B57 | 0x398bb8 | — |
| block_58 | BlockNode | B58 | 0x398bc0 | — |
| block_59 | BlockNode | B59 | 0x398bcc | — |
| block_60 | BlockNode | B60 | 0x398c00 | — |
| block_61 | BlockNode | B61 | 0x398c04 | — |
| block_62 | BlockNode | B62 | 0x398c14 | — |
| block_63 | BlockNode | B63 | 0x398aac | — |
| block_64 | BlockNode | B64 | 0x398ab8 | — |
| block_65 | BlockNode | B65 | 0x398ac4 | — |
| block_66 | BlockNode | B66 | 0x398ae4 | — |
| block_67 | BlockNode | B67 | 0x398b00 | — |
| block_68 | BlockNode | B68 | 0x398b0c | — |
| block_69 | BlockNode | B69 | 0x398b18 | — |
| block_70 | BlockNode | B70 | 0x398b44 | — |
| block_71 | BlockNode | B71 | 0x398b58 | — |
| block_72 | BlockNode | B72 | 0x3989dc | — |
| block_73 | BlockNode | B73 | 0x398e5c | — |
| block_74 | BlockNode | B74 | 0x3989f0 | — |
| stmt_0 | StmtNode | load | 0x398904 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000211, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x398904 | 1 |
| expr_3 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x398908 | 2 |
| expr_5 | ExprNode | (unique, 0x10000219, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x398908 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000219, 8) | — | — |
| stmt_8 | StmtNode | load | 0x39890c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39890c | 5 |
| expr_11 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8) | — | — |
| stmt_12 | StmtNode | load | 0x398914 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x398914 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x16c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x398918 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x600000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x39891c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x39891c | 10 |
| expr_21 | ExprNode | None (ram, 0x398e80, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x398920 | 11 |
| expr_23 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x398920 | 12 |
| expr_25 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x398920 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x398920 | 14 |
| expr_29 | ExprNode | None (ram, 0x398e90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | load | 0x398924 | 15 |
| expr_31 | ExprNode | (unique, 0x10000229, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x398924 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x398924 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000229, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x398928 | 18 |
| expr_37 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000231, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | load | 0x398928 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x398928 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x398928 | 21 |
| expr_43 | ExprNode | (unique, 0x10000231, 8) (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x398928 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000239, 8) | — | — |
| stmt_46 | StmtNode | load | 0x398938 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x398938 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x398938 | 25 |
| expr_51 | ExprNode | (unique, 0x10000241, 8) (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | call | 0x398940 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x321520, 8), (register, 0x4048, 8), (register, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x398948 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x2, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x39894c | 28 |
| expr_57 | ExprNode | None (ram, 0x398ea0, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x398950 | 29 |
| expr_59 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000249, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | load | 0x398950 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x398950 | 31 |
| expr_63 | ExprNode | (unique, 0x10000249, 8) (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x398950 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000251, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x398958 | 33 |
| expr_67 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x39895c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x398960 | 35 |
| expr_71 | ExprNode | None (ram, 0x398eb0, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x398968 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x398968 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x29c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x39896c | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x39896c | 39 |
| expr_79 | ExprNode | None (ram, 0x398980, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x398970 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x398974 | 41 |
| expr_83 | ExprNode | None (ram, 0x398ec0, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x398978 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 4) (const, 0x7, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x39897c | 43 |
| expr_87 | ExprNode | None (ram, 0x398984, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x398980 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x398984 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_92 | StmtNode | load | 0x398988 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x398988 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x24, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x39898c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x398990 | 49 |
| expr_99 | ExprNode | None (ram, 0x398c28, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x398994 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x398998 | 51 |
| expr_103 | ExprNode | None (ram, 0x398ed0, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3989ac | 52 |
| expr_105 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002dd, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3989ac | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3989ac | 54 |
| expr_109 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3989ac | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e5, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3989b0 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3989b8 | 57 |
| expr_115 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3989b8 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3989b8 | 59 |
| expr_119 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3989b8 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f5, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3989c4 | 61 |
| expr_123 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3989d8 | 62 |
| expr_125 | ExprNode | None (ram, 0x3989f8, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3989e4 | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3989ec | 64 |
| expr_129 | ExprNode | (unique, 0x2200, 1) (register, 0x4050, 4), (unique, 0x1000036d, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x3989ec | 65 |
| expr_131 | ExprNode | None (ram, 0x398e5c, 1), (unique, 0x2200, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3989ec | 66 |
| expr_133 | ExprNode | (unique, 0x1000036d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_134 | StmtNode | load | 0x3989f4 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3989f4 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x29c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3989f8 | 69 |
| expr_139 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3989f8 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3989fc | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x398a04 | 72 |
| expr_145 | ExprNode | None (ram, 0x398a88, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x398a0c | 73 |
| expr_147 | ExprNode | (unique, 0x79a00, 4) (const, 0x7, 4), (register, 0x4058, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x398a10 | 74 |
| expr_149 | ExprNode | (unique, 0x7a800, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x398a10 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x398a14 | 76 |
| expr_153 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x398a18 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x398a20 | 78 |
| expr_157 | ExprNode | (unique, 0x8100, 4) (unique, 0x100002fd, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x398a20 | 79 |
| expr_159 | ExprNode | (unique, 0x79a00, 4) (const, 0x3, 4), (unique, 0x8100, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x398a20 | 80 |
| expr_161 | ExprNode | (unique, 0x100002fd, 4) (unique, 0x22f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x398a24 | 81 |
| expr_163 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x398a24 | 82 |
| expr_165 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x398a24 | 83 |
| expr_167 | ExprNode | (unique, 0x4f200, 4) (unique, 0x24300, 4), (unique, 0x4f000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x398a28 | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x398a28 | 85 |
| expr_171 | ExprNode | (register, 0x40d8, 8) (unique, 0x24300, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x398a30 | 86 |
| expr_173 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000301, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x398a30 | 87 |
| expr_175 | ExprNode | (unique, 0x10000301, 4) (unique, 0x79a00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x398a34 | 88 |
| expr_177 | ExprNode | (unique, 0x3f00, 1) (unique, 0x10000305, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x398a34 | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (unique, 0x100000ee, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x398a34 | 90 |
| expr_181 | ExprNode | (unique, 0x3b200, 4) (const, 0x3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x398a34 | 91 |
| expr_183 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001f8, 4), (unique, 0x3b200, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x398a34 | 92 |
| expr_185 | ExprNode | (unique, 0x100000ee, 1) (register, 0x108, 1), (unique, 0x3f00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x398a34 | 93 |
| expr_187 | ExprNode | (unique, 0x100001f8, 4) (unique, 0x26500, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x398a34 | 94 |
| expr_189 | ExprNode | (unique, 0x10000305, 4) (register, 0x4058, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x398a3c | 95 |
| expr_191 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x3b200, 4), (const, 0x1f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x398a3c | 96 |
| expr_193 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x398a3c | 97 |
| expr_195 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x398a40 | 98 |
| expr_197 | ExprNode | (unique, 0x23d00, 4) (unique, 0x78c00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x398a44 | 99 |
| expr_199 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (unique, 0x24300, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x398a4c | 100 |
| expr_201 | ExprNode | (unique, 0x50000, 4) (unique, 0x3b200, 4), (const, 0x1f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x398a4c | 101 |
| expr_203 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x398a4c | 102 |
| expr_205 | ExprNode | (unique, 0x50400, 4) (unique, 0x79a00, 4), (unique, 0x50200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x398a50 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x398a50 | 104 |
| expr_209 | ExprNode | None (ram, 0x3989dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x398a5c | 105 |
| expr_211 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x26500, 4), (const, 0x1f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x398a5c | 106 |
| expr_213 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x398a5c | 107 |
| expr_215 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x398a60 | 108 |
| expr_217 | ExprNode | (unique, 0x3f800, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x398a64 | 109 |
| expr_219 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000309, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x398a64 | 110 |
| expr_221 | ExprNode | (unique, 0x79a00, 4) (const, 0x3, 4), (unique, 0x8100, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x398a64 | 111 |
| expr_223 | ExprNode | (unique, 0x10000309, 4) (register, 0x4058, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x398a68 | 112 |
| expr_225 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x398a68 | 113 |
| expr_227 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x398a68 | 114 |
| expr_229 | ExprNode | (unique, 0x4f200, 4) (unique, 0x3f800, 4), (unique, 0x4f000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x398a70 | 115 |
| expr_231 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x398a74 | 116 |
| expr_233 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000030d, 4), (const, 0x3, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x398a74 | 117 |
| expr_235 | ExprNode | None (ram, 0x398a9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x398a74 | 118 |
| expr_237 | ExprNode | (unique, 0x1000030d, 4) (register, 0x4058, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x398a78 | 119 |
| expr_239 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000311, 4), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x398a78 | 120 |
| expr_241 | ExprNode | (unique, 0x10000311, 4) (unique, 0x7a800, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x398a80 | 121 |
| expr_243 | ExprNode | (unique, 0x50000, 4) (unique, 0x26500, 4), (const, 0x1f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x398a80 | 122 |
| expr_245 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x398a80 | 123 |
| expr_247 | ExprNode | (unique, 0x50400, 4) (const, 0x8, 4), (unique, 0x50200, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x398a84 | 124 |
| expr_249 | ExprNode | None (ram, 0x398aa0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x398a88 | 125 |
| expr_251 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x398a8c | 126 |
| expr_253 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x398a90 | 127 |
| expr_255 | ExprNode | (register, 0x4098, 4) (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x398a94 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x398a98 | 129 |
| expr_259 | ExprNode | None (ram, 0x398aa0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x398a9c | 130 |
| expr_261 | ExprNode | (register, 0x4098, 4) (const, 0x8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x398aa0 | 131 |
| expr_263 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8), (register... | — | — |
| stmt_264 | StmtNode | assignment | 0x398aa0 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (unique, 0x4f200, 4), (unique, 0x4f200, 4), (register, ... | — | — |
| stmt_266 | StmtNode | assignment | 0x398aa0 | 133 |
| expr_267 | ExprNode | (register, 0x40c8, 4) (unique, 0x24300, 4), (unique, 0x24300, 4), (register, ... | — | — |
| stmt_268 | StmtNode | assignment | 0x398aa0 | 134 |
| expr_269 | ExprNode | (register, 0x4098, 4) (unique, 0x50400, 4), (register, 0x4098, 4), (register,... | — | — |
| stmt_270 | StmtNode | assignment | 0x398aa4 | 135 |
| expr_271 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | load | 0x398aa4 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x398aa4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x398aa4 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031d, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x398aa8 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x398aa8 | 140 |
| expr_281 | ExprNode | None (ram, 0x398b6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x398aa8 | 141 |
| expr_283 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x398ab0 | 142 |
| expr_285 | ExprNode | (register, 0x105, 1) (register, 0x40c8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x398ab4 | 143 |
| expr_287 | ExprNode | None (ram, 0x3989dc, 1), (register, 0x105, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x398ab8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000345, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | load | 0x398ab8 | 145 |
| expr_291 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x398ab8 | 146 |
| expr_293 | ExprNode | (register, 0x40b0, 8) (unique, 0x4a100, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x398ab8 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000345, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x398abc | 148 |
| expr_297 | ExprNode | (register, 0x40c0, 8) (register, 0x4040, 4) | — | — |
| stmt_298 | StmtNode | load | 0x398ac0 | 149 |
| expr_299 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x398ac0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000103, 8) (const, 0x0, 8), (const, 0x8149a4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x398ac0 | 151 |
| expr_303 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000103, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_304 | StmtNode | assignment | 0x398ac4 | 152 |
| expr_305 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x398acc | 153 |
| expr_307 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0x28, 8) | — | — |
| stmt_308 | StmtNode | load | 0x398acc | 154 |
| expr_309 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x398acc | 155 |
| expr_311 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x398acc | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000355, 8) | — | — |
| stmt_314 | StmtNode | call | 0x398ad4 | 157 |
| expr_315 | ExprNode | None (ram, 0x3949b0, 8), (register, 0x4048, 8), (register, 0x40a8, 8), (const... | — | — |
| stmt_316 | StmtNode | assignment | 0x398adc | 158 |
| expr_317 | ExprNode | (register, 0x105, 1) (register, 0x40d8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x398ae0 | 159 |
| expr_319 | ExprNode | None (ram, 0x398b58, 1), (register, 0x105, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x398ae8 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (register, 0x40c8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x398aec | 161 |
| expr_323 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x398aec | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (unique, 0x51700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x398af4 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x398af8 | 164 |
| expr_329 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x398af8 | 165 |
| expr_331 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000035d, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x398afc | 166 |
| expr_333 | ExprNode | (unique, 0x10000365, 8) (register, 0x4048, 8), (register, 0x40d8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x398afc | 167 |
| expr_335 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000365, 8) | — | — |
| stmt_336 | StmtNode | load | 0x398b00 | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x398b00 | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x398b00 | 170 |
| expr_341 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x398b08 | 171 |
| expr_343 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x398b08 | 172 |
| expr_345 | ExprNode | None (ram, 0x398b44, 1), (unique, 0x31500, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x398b08 | 173 |
| expr_347 | ExprNode | (unique, 0x10000210, 1) (unique, 0x4a100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x398b0c | 174 |
| expr_349 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_350 | StmtNode | load | 0x398b0c | 175 |
| expr_351 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x398b0c | 176 |
| expr_353 | ExprNode | (register, 0x4058, 8) (unique, 0x4d400, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x398b10 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x398b14 | 178 |
| expr_357 | ExprNode | None (ram, 0x398b44, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | load | 0x398b18 | 179 |
| expr_359 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x398b18 | 180 |
| expr_361 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8), (const, 0x8149a4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x398b18 | 181 |
| expr_363 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010b, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_364 | StmtNode | assignment | 0x398b1c | 182 |
| expr_365 | ExprNode | (unique, 0x3f800, 4) (register, 0x4060, 4), (const, 0xff, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x398b1c | 183 |
| expr_367 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x398b20 | 184 |
| expr_369 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3f800, 4), (register, 0x40a0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x398b20 | 185 |
| expr_371 | ExprNode | (register, 0x40a0, 4) (unique, 0x4a900, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x398b24 | 186 |
| expr_373 | ExprNode | (unique, 0x51200, 4) (register, 0x4058, 4), (register, 0x4060, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x398b24 | 187 |
| expr_375 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x398b24 | 188 |
| expr_377 | ExprNode | (register, 0x4058, 4) (unique, 0x4a900, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x398b28 | 189 |
| expr_379 | ExprNode | (unique, 0x50c00, 4) (unique, 0x51400, 4), (const, 0xf, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x398b2c | 190 |
| expr_381 | ExprNode | (unique, 0xab00, 8) (unique, 0x50c00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x398b2c | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000133, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_384 | StmtNode | load | 0x398b2c | 192 |
| expr_385 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x398b2c | 193 |
| expr_387 | ExprNode | (unique, 0x10000133, 8) (const, 0x0, 8), (const, 0x814fa4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x398b30 | 194 |
| expr_389 | ExprNode | (unique, 0xab00, 8) (unique, 0x50c00, 4) | — | — |
| stmt_390 | StmtNode | load | 0x398b30 | 195 |
| expr_391 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x398b30 | 196 |
| expr_393 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0x814ba4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x398b30 | 197 |
| expr_395 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000123, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_396 | StmtNode | assignment | 0x398b34 | 198 |
| expr_397 | ExprNode | (unique, 0x24300, 4) (unique, 0x51400, 4), (const, 0x7fff, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x398b38 | 199 |
| expr_399 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (register, 0x4068, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x398b38 | 200 |
| expr_401 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x398b3c | 201 |
| expr_403 | ExprNode | (unique, 0x7f00, 4) (unique, 0x55e00, 4), (const, 0xc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x398b3c | 202 |
| expr_405 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (unique, 0x7f00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x398b3c | 203 |
| expr_407 | ExprNode | (register, 0x4060, 4) (unique, 0x4a900, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x398b40 | 204 |
| expr_409 | ExprNode | (unique, 0x100000e4, 1) (unique, 0x100001ec, 4), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x398b40 | 205 |
| expr_411 | ExprNode | (unique, 0x100001ec, 4) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_412 | StmtNode | store | 0x398b44 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4058, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x398b44 | 207 |
| expr_415 | ExprNode | (register, 0x4058, 1) (unique, 0x10000210, 1), (unique, 0x4d400, 1), (unique,... | — | — |
| stmt_416 | StmtNode | assignment | 0x398b48 | 208 |
| expr_417 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x... | — | — |
| stmt_418 | StmtNode | assignment | 0x398b4c | 209 |
| expr_419 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x398b50 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x398b54 | 211 |
| expr_423 | ExprNode | None (ram, 0x398b00, 1), (register, 0x105, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x398904 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000211, 8) | exact |
| 1 | 0x398904 | (unique, 0x10000211, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x398908 | (unique, 0x10000219, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000219, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 3 | 0x398908 | (register, 0x4040, 8) = cast((unique, 0x10000219, 8)) | (register, 0x4040, 8) | (unique, 0x10000219, 8) | inferred |
| 4 | 0x39890c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 5 | 0x39890c | (unique, 0x10000221, 8) = cast((unique, 0x10000219, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8) | inferred |
| 6 | 0x398914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x398914 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x16c, 8) | inferred |
| 8 | 0x398918 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x600000, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x600000, 4) | inferred |
| 9 | 0x39891c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 10 | 0x39891c | if ((unique, 0x31500, 1)) goto (ram, 0x398e80, 1) |  | (ram, 0x398e80, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x398920 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 12 | 0x398920 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 13 | 0x398920 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x398920 | if ((unique, 0x30c00, 1)) goto (ram, 0x398e90, 1) |  | (ram, 0x398e90, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x398924 | (unique, 0x10000229, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000229, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x398924 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x398924 | (register, 0x40a8, 8) = cast((unique, 0x10000229, 8)) | (register, 0x40a8, 8) | (unique, 0x10000229, 8) | inferred |
| 18 | 0x398928 | (unique, 0x10000239, 8) = (unique, 0x10000231, 8) + (const, 0xc, 8) | (unique, 0x10000239, 8) | (unique, 0x10000231, 8), (const, 0xc, 8) | exact |
| 19 | 0x398928 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x398928 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x398928 | (unique, 0x10000231, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000231, 8) | (register, 0x4098, 8) | inferred |
| 22 | 0x398928 | (unique, 0xc000, 8) = cast((unique, 0x10000239, 8)) | (unique, 0xc000, 8) | (unique, 0x10000239, 8) | inferred |
| 23 | 0x398938 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 24 | 0x398938 | (unique, 0xc000, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x398938 | (unique, 0x10000241, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000241, 8) | (unique, 0xc000, 8) | inferred |
| 26 | 0x398940 | (register, 0x4000, 1) = (ram, 0x321520, 8)((register, 0x4048, 8), (register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x321520, 8), (register, 0x4048, 8), (register, 0x40a8, 8) | inferred |
| 27 | 0x398948 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x2, 1) | inferred |
| 28 | 0x39894c | if ((register, 0x108, 1)) goto (ram, 0x398ea0, 1) |  | (ram, 0x398ea0, 1), (register, 0x108, 1) | inferred |
| 29 | 0x398950 | (unique, 0x10000251, 8) = (unique, 0x10000249, 8) + (const, 0x14, 8) | (unique, 0x10000251, 8) | (unique, 0x10000249, 8), (const, 0x14, 8) | exact |
| 30 | 0x398950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x398950 | (unique, 0x10000249, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000249, 8) | (register, 0x4098, 8) | inferred |
| 32 | 0x398950 | (unique, 0xc000, 8) = cast((unique, 0x10000251, 8)) | (unique, 0xc000, 8) | (unique, 0x10000251, 8) | inferred |
| 33 | 0x398958 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 34 | 0x39895c | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x1, 4) | inferred |
| 35 | 0x398960 | if ((register, 0x108, 1)) goto (ram, 0x398eb0, 1) |  | (ram, 0x398eb0, 1), (register, 0x108, 1) | inferred |
| 36 | 0x398968 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x398968 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x29c, 8) | inferred |
| 38 | 0x39896c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 39 | 0x39896c | if ((unique, 0x31500, 1)) goto (ram, 0x398980, 1) |  | (ram, 0x398980, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x398970 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 41 | 0x398974 | if ((register, 0x108, 1)) goto (ram, 0x398ec0, 1) |  | (ram, 0x398ec0, 1), (register, 0x108, 1) | inferred |
| 42 | 0x398978 | (register, 0x4050, 4) = copy((const, 0x7, 4)) | (register, 0x4050, 4) | (const, 0x7, 4) | inferred |
| 43 | 0x39897c | branch((ram, 0x398984, 1)) |  | (ram, 0x398984, 1) | inferred |
| 44 | 0x398980 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 45 | 0x398984 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 46 | 0x398988 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x398988 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x24, 8) | inferred |
| 48 | 0x39898c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 49 | 0x398990 | if ((register, 0x108, 1)) goto (ram, 0x398c28, 1) |  | (ram, 0x398c28, 1), (register, 0x108, 1) | inferred |
| 50 | 0x398994 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 51 | 0x398998 | if ((register, 0x108, 1)) goto (ram, 0x398ed0, 1) |  | (ram, 0x398ed0, 1), (register, 0x108, 1) | inferred |
| 52 | 0x3989ac | (unique, 0x100002e5, 8) = (unique, 0x100002dd, 8) + (const, 0x30, 8) | (unique, 0x100002e5, 8) | (unique, 0x100002dd, 8), (const, 0x30, 8) | exact |
| 53 | 0x3989ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x3989ac | (unique, 0x100002dd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x3989ac | (unique, 0xc200, 8) = cast((unique, 0x100002e5, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e5, 8) | inferred |
| 56 | 0x3989b0 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x3989b8 | (unique, 0x100002f5, 8) = (unique, 0x100002ed, 8) + (const, 0x38, 8) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x38, 8) | exact |
| 58 | 0x3989b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x3989b8 | (unique, 0x100002ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x3989b8 | (unique, 0xc200, 8) = cast((unique, 0x100002f5, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f5, 8) | inferred |
| 61 | 0x3989c4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 62 | 0x3989d8 | branch((ram, 0x3989f8, 1)) |  | (ram, 0x3989f8, 1) | inferred |
| 63 | 0x3989e4 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 64 | 0x3989ec | (unique, 0x2200, 1) = int_slessequal((register, 0x4050, 4), (unique, 0x1000036d, 4)) | (unique, 0x2200, 1) | (register, 0x4050, 4), (unique, 0x1000036d, 4) | inferred |
| 65 | 0x3989ec | if ((unique, 0x2200, 1)) goto (ram, 0x398e5c, 1) |  | (ram, 0x398e5c, 1), (unique, 0x2200, 1) | inferred |
| 66 | 0x3989ec | (unique, 0x1000036d, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000036d, 4) | (unique, 0x22f00, 4) | inferred |
| 67 | 0x3989f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x3989f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x29c, 8) | inferred |
| 69 | 0x3989f8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 70 | 0x3989f8 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 71 | 0x3989fc | (register, 0x108, 1) = int_equal((register, 0x4040, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x1, 1) | inferred |
| 72 | 0x398a04 | if ((register, 0x108, 1)) goto (ram, 0x398a88, 1) |  | (ram, 0x398a88, 1), (register, 0x108, 1) | inferred |
| 73 | 0x398a0c | (unique, 0x79a00, 4) = (const, 0x7, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (const, 0x7, 4), (register, 0x4058, 4) | exact |
| 74 | 0x398a10 | (unique, 0x7a800, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 75 | 0x398a10 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 76 | 0x398a14 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0x1, 4) | inferred |
| 77 | 0x398a18 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 78 | 0x398a20 | (unique, 0x8100, 4) = int_sright((unique, 0x100002fd, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x100002fd, 4), (const, 0x1, 4) | inferred |
| 79 | 0x398a20 | (unique, 0x79a00, 4) = (const, 0x3, 4) - (unique, 0x8100, 4) | (unique, 0x79a00, 4) | (const, 0x3, 4), (unique, 0x8100, 4) | exact |
| 80 | 0x398a20 | (unique, 0x100002fd, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100002fd, 4) | (unique, 0x22f00, 4) | inferred |
| 81 | 0x398a24 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 82 | 0x398a24 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 83 | 0x398a24 | (unique, 0x4f200, 4) = int_left((unique, 0x24300, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24300, 4), (unique, 0x4f000, 8) | inferred |
| 84 | 0x398a28 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x7, 4) | inferred |
| 85 | 0x398a28 | (register, 0x40d8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40d8, 8) | (unique, 0x24300, 4) | inferred |
| 86 | 0x398a30 | (unique, 0x26500, 4) = int_sright((unique, 0x10000301, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000301, 4), (const, 0x1, 4) | inferred |
| 87 | 0x398a30 | (unique, 0x10000301, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000301, 4) | (unique, 0x79a00, 4) | inferred |
| 88 | 0x398a34 | (unique, 0x3f00, 1) = int_sless((unique, 0x10000305, 4), (const, 0x1, 4)) | (unique, 0x3f00, 1) | (unique, 0x10000305, 4), (const, 0x1, 4) | inferred |
| 89 | 0x398a34 | if ((unique, 0x100000ee, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000ee, 1) | inferred |
| 90 | 0x398a34 | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 91 | 0x398a34 | (unique, 0x3b200, 4) = phi((unique, 0x100001f8, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001f8, 4), (unique, 0x3b200, 4) | inferred |
| 92 | 0x398a34 | (unique, 0x100000ee, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x100000ee, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 93 | 0x398a34 | (unique, 0x100001f8, 4) = copy((unique, 0x26500, 4)) | (unique, 0x100001f8, 4) | (unique, 0x26500, 4) | inferred |
| 94 | 0x398a34 | (unique, 0x10000305, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000305, 4) | (register, 0x4058, 4) | inferred |
| 95 | 0x398a3c | (unique, 0x4ee00, 4) = int_and((unique, 0x3b200, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | inferred |
| 96 | 0x398a3c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 97 | 0x398a3c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 98 | 0x398a40 | (unique, 0x23d00, 4) = (unique, 0x78c00, 4) + (unique, 0x4f200, 4) | (unique, 0x23d00, 4) | (unique, 0x78c00, 4), (unique, 0x4f200, 4) | exact |
| 99 | 0x398a44 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x24300, 4) | exact |
| 100 | 0x398a4c | (unique, 0x50000, 4) = int_and((unique, 0x3b200, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | inferred |
| 101 | 0x398a4c | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 102 | 0x398a4c | (unique, 0x50400, 4) = int_right((unique, 0x79a00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x79a00, 4), (unique, 0x50200, 8) | inferred |
| 103 | 0x398a50 | (unique, 0x31500, 1) = int_notequal((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 104 | 0x398a50 | if ((unique, 0x31500, 1)) goto (ram, 0x3989dc, 1) |  | (ram, 0x3989dc, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x398a5c | (unique, 0x4ee00, 4) = int_and((unique, 0x26500, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x26500, 4), (const, 0x1f, 4) | inferred |
| 106 | 0x398a5c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 107 | 0x398a5c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 108 | 0x398a60 | (unique, 0x3f800, 4) = int_xor((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 109 | 0x398a64 | (unique, 0x8100, 4) = int_sright((unique, 0x10000309, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x10000309, 4), (const, 0x1, 4) | inferred |
| 110 | 0x398a64 | (unique, 0x79a00, 4) = (const, 0x3, 4) - (unique, 0x8100, 4) | (unique, 0x79a00, 4) | (const, 0x3, 4), (unique, 0x8100, 4) | exact |
| 111 | 0x398a64 | (unique, 0x10000309, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000309, 4) | (register, 0x4058, 4) | inferred |
| 112 | 0x398a68 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 113 | 0x398a68 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 114 | 0x398a68 | (unique, 0x4f200, 4) = int_left((unique, 0x3f800, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x3f800, 4), (unique, 0x4f000, 8) | inferred |
| 115 | 0x398a70 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x7, 4) | inferred |
| 116 | 0x398a74 | (unique, 0x2400, 1) = int_sless((unique, 0x1000030d, 4), (const, 0x3, 4)) | (unique, 0x2400, 1) | (unique, 0x1000030d, 4), (const, 0x3, 4) | inferred |
| 117 | 0x398a74 | if ((unique, 0x2400, 1)) goto (ram, 0x398a9c, 1) |  | (ram, 0x398a9c, 1), (unique, 0x2400, 1) | inferred |
| 118 | 0x398a74 | (unique, 0x1000030d, 4) = cast((register, 0x4058, 4)) | (unique, 0x1000030d, 4) | (register, 0x4058, 4) | inferred |
| 119 | 0x398a78 | (unique, 0x26500, 4) = int_sright((unique, 0x10000311, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000311, 4), (const, 0x1, 4) | inferred |
| 120 | 0x398a78 | (unique, 0x10000311, 4) = cast((unique, 0x7a800, 4)) | (unique, 0x10000311, 4) | (unique, 0x7a800, 4) | inferred |
| 121 | 0x398a80 | (unique, 0x50000, 4) = int_and((unique, 0x26500, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x26500, 4), (const, 0x1f, 4) | inferred |
| 122 | 0x398a80 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 123 | 0x398a80 | (unique, 0x50400, 4) = int_right((const, 0x8, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x8, 4), (unique, 0x50200, 8) | inferred |
| 124 | 0x398a84 | branch((ram, 0x398aa0, 1)) |  | (ram, 0x398aa0, 1) | inferred |
| 125 | 0x398a88 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x398a8c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x398a90 | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 128 | 0x398a94 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 129 | 0x398a98 | branch((ram, 0x398aa0, 1)) |  | (ram, 0x398aa0, 1) | inferred |
| 130 | 0x398a9c | (register, 0x4098, 4) = copy((const, 0x8, 4)) | (register, 0x4098, 4) | (const, 0x8, 4) | inferred |
| 131 | 0x398aa0 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 132 | 0x398aa0 | (register, 0x4040, 4) = phi((unique, 0x4f200, 4), (unique, 0x4f200, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x4f200, 4), (unique, 0x4f200, 4), (register, 0x4040, 4) | inferred |
| 133 | 0x398aa0 | (register, 0x40c8, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4), (register, 0x40c8, 4) | inferred |
| 134 | 0x398aa0 | (register, 0x4098, 4) = phi((unique, 0x50400, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x50400, 4), (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 135 | 0x398aa4 | (unique, 0x1000031d, 8) = (unique, 0x10000315, 8) + (const, 0x20, 8) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x20, 8) | exact |
| 136 | 0x398aa4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x398aa4 | (unique, 0x10000315, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x398aa4 | (unique, 0xc200, 8) = cast((unique, 0x1000031d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031d, 8) | inferred |
| 139 | 0x398aa8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 140 | 0x398aa8 | if ((unique, 0x31600, 1)) goto (ram, 0x398b6c, 1) |  | (ram, 0x398b6c, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x398aa8 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 142 | 0x398ab0 | (register, 0x105, 1) = int_less((register, 0x40c8, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x40c8, 4), (unique, 0x48f00, 4) | inferred |
| 143 | 0x398ab4 | if ((register, 0x105, 1)) goto (ram, 0x3989dc, 1) |  | (ram, 0x3989dc, 1), (register, 0x105, 1) | inferred |
| 144 | 0x398ab8 | (unique, 0x10000345, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000345, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 145 | 0x398ab8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x398ab8 | (register, 0x40b0, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 8) | (unique, 0x4a100, 1) | inferred |
| 147 | 0x398ab8 | (unique, 0xbc00, 8) = cast((unique, 0x10000345, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000345, 8) | inferred |
| 148 | 0x398abc | (register, 0x40c0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40c0, 8) | (register, 0x4040, 4) | inferred |
| 149 | 0x398ac0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 150 | 0x398ac0 | (unique, 0x10000103, 8) = ptrsub((const, 0x0, 8), (const, 0x8149a4, 8)) | (unique, 0x10000103, 8) | (const, 0x0, 8), (const, 0x8149a4, 8) | inferred |
| 151 | 0x398ac0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000103, 8), (register, 0x40b0, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000103, 8), (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 152 | 0x398ac4 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x23d00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x23d00, 4) | inferred |
| 153 | 0x398acc | (unique, 0x10000355, 8) = (unique, 0x1000034d, 8) + (const, 0x28, 8) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x28, 8) | exact |
| 154 | 0x398acc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x398acc | (unique, 0x1000034d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x398acc | (unique, 0xc200, 8) = cast((unique, 0x10000355, 8)) | (unique, 0xc200, 8) | (unique, 0x10000355, 8) | inferred |
| 157 | 0x398ad4 | (ram, 0x3949b0, 8)((register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x0, 8)) |  | (ram, 0x3949b0, 8), (register, 0x4048, 8), (register, 0x40a8, 8), (... | inferred |
| 158 | 0x398adc | (register, 0x105, 1) = int_less((register, 0x40d8, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x40d8, 4), (unique, 0x48f00, 4) | inferred |
| 159 | 0x398ae0 | if ((register, 0x105, 1)) goto (ram, 0x398b58, 1) |  | (ram, 0x398b58, 1), (register, 0x105, 1) | inferred |
| 160 | 0x398ae8 | (register, 0x4040, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x4040, 8) | (register, 0x40c8, 4) | inferred |
| 161 | 0x398aec | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 162 | 0x398aec | (register, 0x4048, 8) = (register, 0x4050, 8) + (unique, 0x51700, 8) | (register, 0x4048, 8) | (register, 0x4050, 8), (unique, 0x51700, 8) | exact |
| 163 | 0x398af4 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 164 | 0x398af8 | (unique, 0x1000035d, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x1000035d, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 165 | 0x398af8 | (unique, 0x24100, 8) = cast((unique, 0x1000035d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000035d, 8) | inferred |
| 166 | 0x398afc | (unique, 0x10000365, 8) = (register, 0x4048, 8) + (register, 0x40d8, 8) | (unique, 0x10000365, 8) | (register, 0x4048, 8), (register, 0x40d8, 8) | exact |
| 167 | 0x398afc | (unique, 0x24100, 8) = cast((unique, 0x10000365, 8)) | (unique, 0x24100, 8) | (unique, 0x10000365, 8) | inferred |
| 168 | 0x398b00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 169 | 0x398b00 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 170 | 0x398b00 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 171 | 0x398b08 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 172 | 0x398b08 | if ((unique, 0x31500, 1)) goto (ram, 0x398b44, 1) |  | (ram, 0x398b44, 1), (unique, 0x31500, 1) | inferred |
| 173 | 0x398b08 | (unique, 0x10000210, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10000210, 1) | (unique, 0x4a100, 1) | inferred |
| 174 | 0x398b0c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 175 | 0x398b0c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 176 | 0x398b0c | (register, 0x4058, 8) = int_zext((unique, 0x4d400, 1)) | (register, 0x4058, 8) | (unique, 0x4d400, 1) | inferred |
| 177 | 0x398b10 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 178 | 0x398b14 | if ((register, 0x108, 1)) goto (ram, 0x398b44, 1) |  | (ram, 0x398b44, 1), (register, 0x108, 1) | inferred |
| 179 | 0x398b18 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 180 | 0x398b18 | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0x8149a4, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0x8149a4, 8) | inferred |
| 181 | 0x398b18 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010b, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010b, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 182 | 0x398b1c | (unique, 0x3f800, 4) = int_xor((register, 0x4060, 4), (const, 0xff, 4)) | (unique, 0x3f800, 4) | (register, 0x4060, 4), (const, 0xff, 4) | inferred |
| 183 | 0x398b1c | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 184 | 0x398b20 | (unique, 0x55e00, 4) = int_mult((unique, 0x3f800, 4), (register, 0x40a0, 4)) | (unique, 0x55e00, 4) | (unique, 0x3f800, 4), (register, 0x40a0, 4) | inferred |
| 185 | 0x398b20 | (register, 0x40a0, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x40a0, 4) | (unique, 0x4a900, 2) | inferred |
| 186 | 0x398b24 | (unique, 0x51200, 4) = int_mult((register, 0x4058, 4), (register, 0x4060, 4)) | (unique, 0x51200, 4) | (register, 0x4058, 4), (register, 0x4060, 4) | inferred |
| 187 | 0x398b24 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 188 | 0x398b24 | (register, 0x4058, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4058, 4) | (unique, 0x4a900, 2) | inferred |
| 189 | 0x398b28 | (unique, 0x50c00, 4) = int_right((unique, 0x51400, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x51400, 4), (const, 0xf, 4) | inferred |
| 190 | 0x398b2c | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 191 | 0x398b2c | (unique, 0xe300, 8) = ptradd((unique, 0x10000133, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000133, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 192 | 0x398b2c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 193 | 0x398b2c | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 194 | 0x398b30 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 195 | 0x398b30 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 196 | 0x398b30 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 197 | 0x398b30 | (unique, 0xe300, 8) = ptradd((unique, 0x10000123, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000123, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 198 | 0x398b34 | (unique, 0x24300, 4) = int_and((unique, 0x51400, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x51400, 4), (const, 0x7fff, 4) | inferred |
| 199 | 0x398b38 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4068, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4068, 4) | inferred |
| 200 | 0x398b38 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 201 | 0x398b3c | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 202 | 0x398b3c | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x7f00, 4) | exact |
| 203 | 0x398b3c | (register, 0x4060, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4060, 4) | (unique, 0x4a900, 2) | inferred |
| 204 | 0x398b40 | (unique, 0x100000e4, 1) = subpiece((unique, 0x100001ec, 4), (const, 0x0, 4)) | (unique, 0x100000e4, 1) | (unique, 0x100001ec, 4), (const, 0x0, 4) | inferred |
| 205 | 0x398b40 | (unique, 0x100001ec, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x100001ec, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 206 | 0x398b44 | *((register, 0x4048, 8)) = (register, 0x4058, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4058, 1) | exact |
| 207 | 0x398b44 | (register, 0x4058, 1) = phi((unique, 0x10000210, 1), (unique, 0x4d400, 1), (unique, 0x100000e4, 1)) | (register, 0x4058, 1) | (unique, 0x10000210, 1), (unique, 0x4d400, 1), (unique, 0x100000e4, 1) | inferred |
| 208 | 0x398b48 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 209 | 0x398b4c | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 210 | 0x398b50 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 211 | 0x398b54 | if ((register, 0x105, 1)) goto (ram, 0x398b00, 1) |  | (ram, 0x398b00, 1), (register, 0x105, 1) | inferred |
| 212 | 0x398b5c | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x4098, 4) | exact |
| 213 | 0x398b60 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 214 | 0x398b64 | if ((register, 0x105, 1)) goto (ram, 0x398ac4, 1) |  | (ram, 0x398ac4, 1), (register, 0x105, 1) | inferred |
| 215 | 0x398b70 | (register, 0x105, 1) = int_less((register, 0x40c8, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x40c8, 4), (unique, 0x48f00, 4) | inferred |
| 216 | 0x398b74 | if ((register, 0x105, 1)) goto (ram, 0x3989dc, 1) |  | (ram, 0x3989dc, 1), (register, 0x105, 1) | inferred |
| 217 | 0x398b78 | (register, 0x40a0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40a0, 8) | (register, 0x4040, 4) | inferred |
| 218 | 0x398b7c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x23d00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x23d00, 4) | inferred |
| 219 | 0x398b84 | (unique, 0x1000032d, 8) = (unique, 0x10000325, 8) + (const, 0x28, 8) | (unique, 0x1000032d, 8) | (unique, 0x10000325, 8), (const, 0x28, 8) | exact |
| 220 | 0x398b84 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x398b84 | (unique, 0x10000325, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000325, 8) | (register, 0x4000, 8) | inferred |
| 222 | 0x398b84 | (unique, 0xc200, 8) = cast((unique, 0x1000032d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032d, 8) | inferred |
| 223 | 0x398b8c | (ram, 0x3949b0, 8)((register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x0, 8)) |  | (ram, 0x3949b0, 8), (register, 0x4048, 8), (register, 0x40a8, 8), (... | inferred |
| 224 | 0x398b94 | (register, 0x105, 1) = int_less((register, 0x40d8, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x40d8, 4), (unique, 0x48f00, 4) | inferred |
| 225 | 0x398b98 | if ((register, 0x105, 1)) goto (ram, 0x398c14, 1) |  | (ram, 0x398c14, 1), (register, 0x105, 1) | inferred |
| 226 | 0x398ba0 | (register, 0x4040, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x4040, 8) | (register, 0x40c8, 4) | inferred |
| 227 | 0x398ba4 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 228 | 0x398ba4 | (register, 0x4048, 8) = (register, 0x4050, 8) + (unique, 0x51700, 8) | (register, 0x4048, 8) | (register, 0x4050, 8), (unique, 0x51700, 8) | exact |
| 229 | 0x398bac | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 230 | 0x398bb0 | (unique, 0x10000335, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x10000335, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 231 | 0x398bb0 | (unique, 0x24100, 8) = cast((unique, 0x10000335, 8)) | (unique, 0x24100, 8) | (unique, 0x10000335, 8) | inferred |
| 232 | 0x398bb4 | (unique, 0x1000033d, 8) = (register, 0x4048, 8) + (register, 0x40d8, 8) | (unique, 0x1000033d, 8) | (register, 0x4048, 8), (register, 0x40d8, 8) | exact |
| 233 | 0x398bb4 | (unique, 0x24100, 8) = cast((unique, 0x1000033d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000033d, 8) | inferred |
| 234 | 0x398bb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 235 | 0x398bb8 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 236 | 0x398bb8 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 237 | 0x398bbc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 238 | 0x398bbc | if ((unique, 0x31500, 1)) goto (ram, 0x398c04, 1) |  | (ram, 0x398c04, 1), (unique, 0x31500, 1) | inferred |
| 239 | 0x398bc0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 240 | 0x398bc0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 241 | 0x398bc0 | (register, 0x4058, 8) = int_zext((unique, 0x4d400, 1)) | (register, 0x4058, 8) | (unique, 0x4d400, 1) | inferred |
| 242 | 0x398bc4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 243 | 0x398bc8 | if ((register, 0x108, 1)) goto (ram, 0x398c00, 1) |  | (ram, 0x398c00, 1), (register, 0x108, 1) | inferred |
| 244 | 0x398bcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 245 | 0x398bcc | (register, 0x4068, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 8) | (unique, 0x4a100, 1) | inferred |
| 246 | 0x398bd0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 247 | 0x398bd0 | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0x8149a4, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0x8149a4, 8) | inferred |
| 248 | 0x398bd0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000113, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000113, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 249 | 0x398bd4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 250 | 0x398bd4 | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0x8149a4, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0x8149a4, 8) | inferred |
| 251 | 0x398bd4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011b, 8), (register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011b, 8), (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 252 | 0x398bd8 | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (register, 0x4060, 4) | inferred |
| 253 | 0x398bd8 | (register, 0x4058, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4058, 4) | (unique, 0x4a900, 2) | inferred |
| 254 | 0x398bd8 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 255 | 0x398bdc | (unique, 0x3f800, 4) = int_xor((register, 0x4060, 4), (const, 0xff, 4)) | (unique, 0x3f800, 4) | (register, 0x4060, 4), (const, 0xff, 4) | inferred |
| 256 | 0x398be0 | (unique, 0x51200, 4) = int_mult((unique, 0x3f800, 4), (register, 0x4068, 4)) | (unique, 0x51200, 4) | (unique, 0x3f800, 4), (register, 0x4068, 4) | inferred |
| 257 | 0x398be0 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 258 | 0x398be0 | (register, 0x4068, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4068, 4) | (unique, 0x4a900, 2) | inferred |
| 259 | 0x398be4 | (unique, 0x50c00, 4) = int_right((unique, 0x51400, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x51400, 4), (const, 0xf, 4) | inferred |
| 260 | 0x398be8 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 261 | 0x398be8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013b, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013b, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 262 | 0x398be8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 263 | 0x398be8 | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 264 | 0x398bec | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 265 | 0x398bec | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 266 | 0x398bec | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 267 | 0x398bec | (unique, 0xe300, 8) = ptradd((unique, 0x1000012b, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012b, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 268 | 0x398bf0 | (unique, 0x24300, 4) = int_and((unique, 0x51400, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x51400, 4), (const, 0x7fff, 4) | inferred |
| 269 | 0x398bf4 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4068, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4068, 4) | inferred |
| 270 | 0x398bf4 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 271 | 0x398bf8 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 272 | 0x398bf8 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x7f00, 4) | exact |
| 273 | 0x398bf8 | (register, 0x4060, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4060, 4) | (unique, 0x4a900, 2) | inferred |
| 274 | 0x398bfc | (unique, 0x100000ea, 1) = subpiece((unique, 0x100001f0, 4), (const, 0x0, 4)) | (unique, 0x100000ea, 1) | (unique, 0x100001f0, 4), (const, 0x0, 4) | inferred |
| 275 | 0x398bfc | (unique, 0x100001f0, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x100001f0, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 276 | 0x398c00 | *((register, 0x4048, 8)) = (register, 0x4058, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4058, 1) | exact |
| 277 | 0x398c00 | (register, 0x4058, 1) = phi((unique, 0x4d400, 1), (unique, 0x100000ea, 1)) | (register, 0x4058, 1) | (unique, 0x4d400, 1), (unique, 0x100000ea, 1) | inferred |
| 278 | 0x398c04 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 279 | 0x398c08 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 280 | 0x398c0c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 281 | 0x398c10 | if ((register, 0x105, 1)) goto (ram, 0x398bb8, 1) |  | (ram, 0x398bb8, 1), (register, 0x105, 1) | inferred |
| 282 | 0x398c18 | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x4098, 4) | exact |
| 283 | 0x398c1c | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 284 | 0x398c20 | if ((register, 0x105, 1)) goto (ram, 0x398b7c, 1) |  | (ram, 0x398b7c, 1), (register, 0x105, 1) | inferred |
| 285 | 0x398c30 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 286 | 0x398c38 | (unique, 0x10000261, 8) = (unique, 0x10000259, 8) + (const, 0x30, 8) | (unique, 0x10000261, 8) | (unique, 0x10000259, 8), (const, 0x30, 8) | exact |
| 287 | 0x398c38 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x398c38 | (unique, 0x10000259, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8) | inferred |
| 289 | 0x398c38 | (unique, 0xc200, 8) = cast((unique, 0x10000261, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8) | inferred |
| 290 | 0x398c3c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 291 | 0x398c40 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 292 | 0x398c4c | (unique, 0x10000271, 8) = (unique, 0x10000269, 8) + (const, 0x38, 8) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0x38, 8) | exact |
| 293 | 0x398c4c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x398c4c | (unique, 0x10000269, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8) | inferred |
| 295 | 0x398c4c | (unique, 0xc200, 8) = cast((unique, 0x10000271, 8)) | (unique, 0xc200, 8) | (unique, 0x10000271, 8) | inferred |
| 296 | 0x398c54 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0x21, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0x21, 4) | inferred |
| 297 | 0x398c5c | (register, 0x107, 1) = int_sless((unique, 0x10000279, 8), (const, 0x0, 8)) | (register, 0x107, 1) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 298 | 0x398c5c | (unique, 0x10000279, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000279, 8) | (register, 0x4050, 8) | inferred |
| 299 | 0x398c60 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 300 | 0x398c60 | (unique, 0x34c00, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x34c00, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 301 | 0x398c60 | (unique, 0x34c00, 8) = phi((register, 0x4050, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (register, 0x4050, 8), (unique, 0x34c00, 8) | inferred |
| 302 | 0x398c64 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x21, 4) | inferred |
| 303 | 0x398c68 | (register, 0x4048, 8) = int_sright((unique, 0x10000281, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x10000281, 8), (const, 0x1, 8) | inferred |
| 304 | 0x398c68 | (unique, 0x10000281, 8) = cast((unique, 0x34c00, 8)) | (unique, 0x10000281, 8) | (unique, 0x34c00, 8) | inferred |
| 305 | 0x398c70 | (unique, 0x4600, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x4600, 1) | (register, 0x108, 1) | inferred |
| 306 | 0x398c70 | (register, 0x4048, 8) = int_zext((unique, 0x4600, 1)) | (register, 0x4048, 8) | (unique, 0x4600, 1) | inferred |
| 307 | 0x398c74 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 308 | 0x398c78 | (register, 0x4058, 8) = int_zext((register, 0x108, 1)) | (register, 0x4058, 8) | (register, 0x108, 1) | inferred |
| 309 | 0x398c7c | (register, 0x4048, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 310 | 0x398c84 | (unique, 0x55e00, 4) = int_mult((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 311 | 0x398c84 | (register, 0x40c0, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x40c0, 8) | (unique, 0x55e00, 4) | inferred |
| 312 | 0x398c88 | (register, 0x4050, 8) = int_and((unique, 0x34c00, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4050, 8) | (unique, 0x34c00, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 313 | 0x398c90 | (register, 0x4048, 8) = int_mult((register, 0x4058, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 314 | 0x398ca4 | branch((ram, 0x398cc0, 1)) |  | (ram, 0x398cc0, 1) | inferred |
| 315 | 0x398cac | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 316 | 0x398cb4 | (unique, 0x2200, 1) = int_slessequal((register, 0x4050, 4), (unique, 0x100002d9, 4)) | (unique, 0x2200, 1) | (register, 0x4050, 4), (unique, 0x100002d9, 4) | inferred |
| 317 | 0x398cb4 | if ((unique, 0x2200, 1)) goto (ram, 0x398e5c, 1) |  | (ram, 0x398e5c, 1), (unique, 0x2200, 1) | inferred |
| 318 | 0x398cb4 | (unique, 0x100002d9, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100002d9, 4) | (unique, 0x22f00, 4) | inferred |
| 319 | 0x398cbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 320 | 0x398cbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x29c, 8) | inferred |
| 321 | 0x398cc0 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x22f00, 4) | inferred |
| 322 | 0x398cc0 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 323 | 0x398cc4 | (register, 0x108, 1) = int_equal((register, 0x4040, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x1, 1) | inferred |
| 324 | 0x398ccc | if ((register, 0x108, 1)) goto (ram, 0x398d54, 1) |  | (ram, 0x398d54, 1), (register, 0x108, 1) | inferred |
| 325 | 0x398cd4 | (unique, 0x79a00, 4) = (const, 0x7, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (const, 0x7, 4), (register, 0x4068, 4) | exact |
| 326 | 0x398cdc | (unique, 0x7a800, 4) = (register, 0x4068, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 327 | 0x398cdc | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 328 | 0x398ce0 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 329 | 0x398ce4 | (unique, 0x26500, 4) = int_sright((unique, 0x10000289, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000289, 4), (const, 0x1, 4) | inferred |
| 330 | 0x398ce4 | (unique, 0x10000289, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000289, 4) | (unique, 0x79a00, 4) | inferred |
| 331 | 0x398cec | (unique, 0x24300, 4) = int_and((register, 0x4068, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4068, 4), (const, 0x1, 4) | inferred |
| 332 | 0x398cf0 | (unique, 0x8100, 4) = int_sright((unique, 0x1000028d, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x1000028d, 4), (const, 0x1, 4) | inferred |
| 333 | 0x398cf0 | (unique, 0x79a00, 4) = (const, 0x3, 4) - (unique, 0x8100, 4) | (unique, 0x79a00, 4) | (const, 0x3, 4), (unique, 0x8100, 4) | exact |
| 334 | 0x398cf0 | (unique, 0x1000028d, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000028d, 4) | (unique, 0x22f00, 4) | inferred |
| 335 | 0x398cf4 | (unique, 0x3f00, 1) = int_sless((unique, 0x10000291, 4), (const, 0x1, 4)) | (unique, 0x3f00, 1) | (unique, 0x10000291, 4), (const, 0x1, 4) | inferred |
| 336 | 0x398cf4 | if ((unique, 0x100000fb, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000fb, 1) | inferred |
| 337 | 0x398cf4 | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 338 | 0x398cf4 | (unique, 0x3b200, 4) = phi((unique, 0x100001f4, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001f4, 4), (unique, 0x3b200, 4) | inferred |
| 339 | 0x398cf4 | (unique, 0x100000fb, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x100000fb, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 340 | 0x398cf4 | (unique, 0x100001f4, 4) = copy((unique, 0x26500, 4)) | (unique, 0x100001f4, 4) | (unique, 0x26500, 4) | inferred |
| 341 | 0x398cf4 | (unique, 0x10000291, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000291, 4) | (register, 0x4068, 4) | inferred |
| 342 | 0x398cfc | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 343 | 0x398cfc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 344 | 0x398cfc | (unique, 0x4f200, 4) = int_left((unique, 0x24300, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24300, 4), (unique, 0x4f000, 8) | inferred |
| 345 | 0x398d00 | (unique, 0x4ee00, 4) = int_and((unique, 0x3b200, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | inferred |
| 346 | 0x398d00 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 347 | 0x398d00 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 348 | 0x398d04 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x7, 4) | inferred |
| 349 | 0x398d08 | (unique, 0x23d00, 4) = (unique, 0x78c00, 4) + (unique, 0x4f200, 4) | (unique, 0x23d00, 4) | (unique, 0x78c00, 4), (unique, 0x4f200, 4) | exact |
| 350 | 0x398d0c | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x24300, 4) | exact |
| 351 | 0x398d14 | (unique, 0x50000, 4) = int_and((unique, 0x3b200, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | inferred |
| 352 | 0x398d14 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 353 | 0x398d14 | (unique, 0x50400, 4) = int_right((unique, 0x79a00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x79a00, 4), (unique, 0x50200, 8) | inferred |
| 354 | 0x398d18 | (unique, 0x31500, 1) = int_notequal((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 355 | 0x398d18 | if ((unique, 0x31500, 1)) goto (ram, 0x398ca8, 1) |  | (ram, 0x398ca8, 1), (unique, 0x31500, 1) | inferred |
| 356 | 0x398d20 | (unique, 0x3f800, 4) = int_xor((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 357 | 0x398d24 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x22f00, 4) | inferred |
| 358 | 0x398d28 | (unique, 0x4ee00, 4) = int_and((unique, 0x26500, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x26500, 4), (const, 0x1f, 4) | inferred |
| 359 | 0x398d28 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 360 | 0x398d28 | (unique, 0x4f200, 4) = int_left((unique, 0x22f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x22f00, 4), (unique, 0x4f000, 8) | inferred |
| 361 | 0x398d30 | (unique, 0x8100, 4) = int_sright((unique, 0x10000295, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x10000295, 4), (const, 0x1, 4) | inferred |
| 362 | 0x398d30 | (unique, 0x79a00, 4) = (const, 0x3, 4) - (unique, 0x8100, 4) | (unique, 0x79a00, 4) | (const, 0x3, 4), (unique, 0x8100, 4) | exact |
| 363 | 0x398d30 | (unique, 0x10000295, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000295, 4) | (register, 0x4068, 4) | inferred |
| 364 | 0x398d34 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 365 | 0x398d34 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 366 | 0x398d34 | (unique, 0x4f200, 4) = int_left((unique, 0x3f800, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x3f800, 4), (unique, 0x4f000, 8) | inferred |
| 367 | 0x398d3c | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x7, 4) | inferred |
| 368 | 0x398d40 | (unique, 0x2400, 1) = int_sless((unique, 0x10000299, 4), (const, 0x3, 4)) | (unique, 0x2400, 1) | (unique, 0x10000299, 4), (const, 0x3, 4) | inferred |
| 369 | 0x398d40 | if ((unique, 0x2400, 1)) goto (ram, 0x398d68, 1) |  | (ram, 0x398d68, 1), (unique, 0x2400, 1) | inferred |
| 370 | 0x398d40 | (unique, 0x10000299, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000299, 4) | (register, 0x4068, 4) | inferred |
| 371 | 0x398d44 | (unique, 0x26500, 4) = int_sright((unique, 0x1000029d, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x1000029d, 4), (const, 0x1, 4) | inferred |
| 372 | 0x398d44 | (unique, 0x1000029d, 4) = cast((unique, 0x7a800, 4)) | (unique, 0x1000029d, 4) | (unique, 0x7a800, 4) | inferred |
| 373 | 0x398d4c | (unique, 0x50000, 4) = int_and((unique, 0x26500, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x26500, 4), (const, 0x1f, 4) | inferred |
| 374 | 0x398d4c | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 375 | 0x398d4c | (unique, 0x50400, 4) = int_right((const, 0x8, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x8, 4), (unique, 0x50200, 8) | inferred |
| 376 | 0x398d50 | branch((ram, 0x398d6c, 1)) |  | (ram, 0x398d6c, 1) | inferred |
| 377 | 0x398d50 | (unique, 0x10000204, 4) = copy((unique, 0x4f200, 4)) | (unique, 0x10000204, 4) | (unique, 0x4f200, 4) | inferred |
| 378 | 0x398d58 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 379 | 0x398d5c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 380 | 0x398d60 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 381 | 0x398d64 | branch((ram, 0x398d6c, 1)) |  | (ram, 0x398d6c, 1) | inferred |
| 382 | 0x398d64 | (unique, 0x1000020c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000020c, 4) | (unique, 0x22f00, 4) | inferred |
| 383 | 0x398d68 | (register, 0x40b0, 4) = copy((const, 0x8, 4)) | (register, 0x40b0, 4) | (const, 0x8, 4) | inferred |
| 384 | 0x398d68 | (unique, 0x10000208, 4) = copy((unique, 0x4f200, 4)) | (unique, 0x10000208, 4) | (unique, 0x4f200, 4) | inferred |
| 385 | 0x398d6c | (register, 0x40c8, 4) = phi((unique, 0x55e00, 4), (unique, 0x55e00, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x55e00, 4), (unique, 0x55e00, 4), (register, 0x40c8, 4) | inferred |
| 386 | 0x398d6c | (register, 0x4040, 4) = phi((unique, 0x10000204, 4), (unique, 0x10000208, 4), (unique, 0x1000020c, 4)) | (register, 0x4040, 4) | (unique, 0x10000204, 4), (unique, 0x10000208, 4), (unique, 0x100002... | inferred |
| 387 | 0x398d6c | (register, 0x40a8, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4), (register, 0x40a8, 4) | inferred |
| 388 | 0x398d6c | (register, 0x40b0, 4) = phi((unique, 0x50400, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x50400, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 389 | 0x398d70 | (register, 0x105, 1) = int_less((register, 0x40a8, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x40a8, 4), (unique, 0x48f00, 4) | inferred |
| 390 | 0x398d74 | if ((register, 0x105, 1)) goto (ram, 0x398ca8, 1) |  | (ram, 0x398ca8, 1), (register, 0x105, 1) | inferred |
| 391 | 0x398d78 | (register, 0x4048, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x4048, 8) | (register, 0x40c8, 4) | inferred |
| 392 | 0x398d7c | (register, 0x4040, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 393 | 0x398d80 | (register, 0x40a0, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x40a0, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 394 | 0x398d88 | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 395 | 0x398d90 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 396 | 0x398d9c | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 397 | 0x398da0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x23d00, 4) | inferred |
| 398 | 0x398da8 | (unique, 0x100002a9, 8) = (unique, 0x100002a1, 8) + (const, 0x28, 8) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x28, 8) | exact |
| 399 | 0x398da8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 400 | 0x398da8 | (unique, 0x100002a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8) | inferred |
| 401 | 0x398da8 | (unique, 0xc200, 8) = cast((unique, 0x100002a9, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a9, 8) | inferred |
| 402 | 0x398dac | (ram, 0x3949b0, 8)((register, 0x4048, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x3949b0, 8), (register, 0x4048, 8), (register, 0x4008, 8), (... | inferred |
| 403 | 0x398db0 | (register, 0x105, 1) = int_less((register, 0x40c8, 4), (unique, 0x55e00, 4)) | (register, 0x105, 1) | (register, 0x40c8, 4), (unique, 0x55e00, 4) | inferred |
| 404 | 0x398db4 | if ((register, 0x105, 1)) goto (ram, 0x398e48, 1) |  | (ram, 0x398e48, 1), (register, 0x105, 1) | inferred |
| 405 | 0x398dc0 | (register, 0x4048, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4048, 8) | (register, 0x40a8, 4) | inferred |
| 406 | 0x398dc8 | (register, 0x4050, 8) = int_mult((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 407 | 0x398dcc | (register, 0x4058, 8) = int_mult((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 408 | 0x398dd4 | (unique, 0x100002b9, 8) = (unique, 0x100002b1, 8) + (const, 0x28, 8) | (unique, 0x100002b9, 8) | (unique, 0x100002b1, 8), (const, 0x28, 8) | exact |
| 409 | 0x398dd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 410 | 0x398dd4 | (unique, 0x100002b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8) | inferred |
| 411 | 0x398dd4 | (unique, 0xc200, 8) = cast((unique, 0x100002b9, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b9, 8) | inferred |
| 412 | 0x398dd8 | (unique, 0x8800, 8) = int_mult((register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 413 | 0x398dd8 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (unique, 0x8800, 8) | exact |
| 414 | 0x398ddc | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4058, 8) | exact |
| 415 | 0x398de0 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4050, 8) | exact |
| 416 | 0x398de4 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4050, 8) | exact |
| 417 | 0x398de8 | (register, 0x4058, 8) = int_mult((unique, 0x24100, 8), (const, 0x2, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 418 | 0x398dec | (unique, 0x8800, 8) = int_mult((register, 0x40c0, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x40c0, 8), (const, 0x2, 8) | inferred |
| 419 | 0x398dec | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x8800, 8) | exact |
| 420 | 0x398df4 | branch((ram, 0x398e08, 1)) |  | (ram, 0x398e08, 1) | inferred |
| 421 | 0x398df4 | (unique, 0x100001fc, 8) = copy((register, 0x4058, 8)) | (unique, 0x100001fc, 8) | (register, 0x4058, 8) | inferred |
| 422 | 0x398dfc | (unique, 0x100002c1, 8) = (unique, 0x24100, 8) + (register, 0x4068, 8) | (unique, 0x100002c1, 8) | (unique, 0x24100, 8), (register, 0x4068, 8) | exact |
| 423 | 0x398dfc | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 424 | 0x398dfc | (unique, 0xe300, 8) = cast((unique, 0x100002c1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c1, 8) | inferred |
| 425 | 0x398e00 | (unique, 0x100001eb, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x100001eb, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 426 | 0x398e00 | if ((unique, 0x100001eb, 1)) goto (ram, 0x398e30, 1) |  | (ram, 0x398e30, 1), (unique, 0x100001eb, 1) | inferred |
| 427 | 0x398e08 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 428 | 0x398e08 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 429 | 0x398e08 | (register, 0x4068, 8) = phi((unique, 0x100001fc, 8), (unique, 0x24100, 8)) | (register, 0x4068, 8) | (unique, 0x100001fc, 8), (unique, 0x24100, 8) | inferred |
| 430 | 0x398e08 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 431 | 0x398e0c | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 432 | 0x398e0c | if ((unique, 0x31500, 1)) goto (ram, 0x398df8, 1) |  | (ram, 0x398df8, 1), (unique, 0x31500, 1) | inferred |
| 433 | 0x398e0c | (register, 0x4070, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 4) | (unique, 0x4a500, 2) | inferred |
| 434 | 0x398e10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 435 | 0x398e14 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 436 | 0x398e18 | if ((register, 0x108, 1)) goto (ram, 0x398e28, 1) |  | (ram, 0x398e28, 1), (register, 0x108, 1) | inferred |
| 437 | 0x398e1c | (unique, 0x51200, 4) = int_mult((register, 0x4070, 4), (register, 0x4078, 4)) | (unique, 0x51200, 4) | (register, 0x4070, 4), (register, 0x4078, 4) | inferred |
| 438 | 0x398e1c | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x7fff, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x7fff, 4) | exact |
| 439 | 0x398e1c | (register, 0x4078, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4078, 4) | (unique, 0x4a500, 2) | inferred |
| 440 | 0x398e24 | (register, 0x4078, 4) = int_div((unique, 0x51400, 4), (const, 0xffff, 4)) | (register, 0x4078, 4) | (unique, 0x51400, 4), (const, 0xffff, 4) | inferred |
| 441 | 0x398e24 | (register, 0x4078, 2) = subpiece((register, 0x4078, 4), (const, 0x0, 4)) | (register, 0x4078, 2) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 442 | 0x398e28 | (unique, 0x100002c9, 8) = (unique, 0x24100, 8) + (register, 0x4068, 8) | (unique, 0x100002c9, 8) | (unique, 0x24100, 8), (register, 0x4068, 8) | exact |
| 443 | 0x398e28 | *((unique, 0xe300, 8)) = (register, 0x4078, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 2) | exact |
| 444 | 0x398e28 | (register, 0x4078, 2) = phi((unique, 0x4a500, 2), (register, 0x4078, 2)) | (register, 0x4078, 2) | (unique, 0x4a500, 2), (register, 0x4078, 2) | inferred |
| 445 | 0x398e28 | (unique, 0xe300, 8) = cast((unique, 0x100002c9, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c9, 8) | inferred |
| 446 | 0x398e30 | (unique, 0x100002d1, 8) = (unique, 0x24100, 8) + (register, 0x4068, 8) | (unique, 0x100002d1, 8) | (unique, 0x24100, 8), (register, 0x4068, 8) | exact |
| 447 | 0x398e30 | *((unique, 0xe300, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | exact |
| 448 | 0x398e30 | (unique, 0xe300, 8) = cast((unique, 0x100002d1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002d1, 8) | inferred |
| 449 | 0x398e34 | (unique, 0x24100, 8) = (register, 0x4068, 8) + (register, 0x40a0, 8) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x40a0, 8) | exact |
| 450 | 0x398e38 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4058, 8) | exact |
| 451 | 0x398e3c | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 452 | 0x398e40 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 453 | 0x398e44 | if ((register, 0x105, 1)) goto (ram, 0x398e08, 1) |  | (ram, 0x398e08, 1), (register, 0x105, 1) | inferred |
| 454 | 0x398e4c | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x40b0, 4) | exact |
| 455 | 0x398e50 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 456 | 0x398e54 | if ((register, 0x105, 1)) goto (ram, 0x398da0, 1) |  | (ram, 0x398da0, 1), (register, 0x105, 1) | inferred |
| 457 | 0x398e7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 458 | 0x398e7c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 459 | 0x398e7c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 460 | 0x398e7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 461 | 0x398e8c | (ram, 0x32b3a0, 8)((register, 0x4048, 8), (unique, 0x1000014b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x1000014b, 8) | inferred |
| 462 | 0x398e8c | return  |  | (const, 0x1, 4) | inferred |
| 463 | 0x398e8c | (unique, 0x1000014b, 8) = copy((const, 0x8168c9, 8)) | (unique, 0x1000014b, 8) | (const, 0x8168c9, 8) | inferred |
| 464 | 0x398e9c | (ram, 0x32b3a0, 8)((register, 0x4048, 8), (unique, 0x10000153, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x10000153, 8) | inferred |
| 465 | 0x398e9c | return  |  | (const, 0x1, 4) | inferred |
| 466 | 0x398e9c | (unique, 0x10000153, 8) = copy((const, 0x8168da, 8)) | (unique, 0x10000153, 8) | (const, 0x8168da, 8) | inferred |
| 467 | 0x398eac | (ram, 0x32b3a0, 8)((register, 0x4048, 8), (unique, 0x1000015b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x1000015b, 8) | inferred |
| 468 | 0x398eac | return  |  | (const, 0x1, 4) | inferred |
| 469 | 0x398eac | (unique, 0x1000015b, 8) = copy((const, 0x8168ed, 8)) | (unique, 0x1000015b, 8) | (const, 0x8168ed, 8) | inferred |
| 470 | 0x398ebc | (ram, 0x32b3a0, 8)((register, 0x4048, 8), (unique, 0x10000163, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x10000163, 8) | inferred |
| 471 | 0x398ebc | return  |  | (const, 0x1, 4) | inferred |
| 472 | 0x398ebc | (unique, 0x10000163, 8) = copy((const, 0x816902, 8)) | (unique, 0x10000163, 8) | (const, 0x816902, 8) | inferred |
| 473 | 0x398ecc | (ram, 0x32b3a0, 8)((register, 0x4048, 8), (unique, 0x10000143, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x10000143, 8) | inferred |
| 474 | 0x398ecc | return  |  | (const, 0x1, 4) | inferred |
| 475 | 0x398ecc | (unique, 0x10000143, 8) = copy((const, 0x816817, 8)) | (unique, 0x10000143, 8) | (const, 0x816817, 8) | inferred |
| 476 | 0x398edc | (ram, 0x32b3a0, 8)((register, 0x4048, 8), (unique, 0x1000016b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4048, 8), (unique, 0x1000016b, 8) | inferred |
| 477 | 0x398edc | return  |  | (const, 0x1, 4) | inferred |
| 478 | 0x398edc | (unique, 0x1000016b, 8) = copy((const, 0x816922, 8)) | (unique, 0x1000016b, 8) | (const, 0x816922, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x3988e0\n0x39891c"]
    BB1["Block 1\n0x398e80\n0x398e8c"]
    BB2["Block 2\n0x398920\n0x398920"]
    BB3["Block 3\n0x398e90\n0x398e9c"]
    BB4["Block 4\n0x398924\n0x39894c"]
    BB5["Block 5\n0x398ea0\n0x398eac"]
    BB6["Block 6\n0x398950\n0x398960"]
    BB7["Block 7\n0x398eb0\n0x398ebc"]
    BB8["Block 8\n0x398964\n0x39896c"]
    BB9["Block 9\n0x398980\n0x398980"]
    BB10["Block 10\n0x398970\n0x398974"]
    BB11["Block 11\n0x398ec0\n0x398ecc"]
    BB12["Block 12\n0x398978\n0x39897c"]
    BB13["Block 13\n0x398984\n0x398990"]
    BB14["Block 14\n0x398c28\n0x398c60"]
    BB15["Block 15\n0x398c60\n0x398c60"]
    BB16["Block 16\n0x398c60\n0x398ca4"]
    BB17["Block 17\n0x398cc0\n0x398ccc"]
    BB18["Block 18\n0x398d54\n0x398d64"]
    BB19["Block 19\n0x398cd0\n0x398cf4"]
    BB20["Block 20\n0x398cf4\n0x398cf4"]
    BB21["Block 21\n0x398cf4\n0x398d18"]
    BB22["Block 22\n0x398d1c\n0x398d40"]
    BB23["Block 23\n0x398d68\n0x398d68"]
    BB24["Block 24\n0x398d44\n0x398d50"]
    BB25["Block 25\n0x398d6c\n0x398d74"]
    BB26["Block 26\n0x398d78\n0x398d9c"]
    BB27["Block 27\n0x398da0\n0x398db4"]
    BB28["Block 28\n0x398db8\n0x398df4"]
    BB29["Block 29\n0x398e08\n0x398e0c"]
    BB30["Block 30\n0x398df8\n0x398e00"]
    BB31["Block 31\n0x398e10\n0x398e18"]
    BB32["Block 32\n0x398e1c\n0x398e24"]
    BB33["Block 33\n0x398e28\n0x398e2c"]
    BB34["Block 34\n0x398e00\n0x398e00"]
    BB35["Block 35\n0x398e30\n0x398e30"]
    BB36["Block 36\n0x398e34\n0x398e44"]
    BB37["Block 37\n0x398e48\n0x398e54"]
    BB38["Block 38\n0x398ca8\n0x398cb4"]
    BB39["Block 39\n0x398e5c\n0x398e7c"]
    BB40["Block 40\n0x398cb8\n0x398cbc"]
    BB41["Block 41\n0x398994\n0x398998"]
    BB42["Block 42\n0x398ed0\n0x398edc"]
    BB43["Block 43\n0x39899c\n0x3989d8"]
    BB44["Block 44\n0x3989f8\n0x398a04"]
    BB45["Block 45\n0x398a88\n0x398a98"]
    BB46["Block 46\n0x398a08\n0x398a34"]
    BB47["Block 47\n0x398a34\n0x398a34"]
    BB48["Block 48\n0x398a34\n0x398a50"]
    BB49["Block 49\n0x398a54\n0x398a74"]
    BB50["Block 50\n0x398a9c\n0x398a9c"]
    BB51["Block 51\n0x398a78\n0x398a84"]
    BB52["Block 52\n0x398aa0\n0x398aa8"]
    BB53["Block 53\n0x398b6c\n0x398b74"]
    BB54["Block 54\n0x398b78\n0x398b78"]
    BB55["Block 55\n0x398b7c\n0x398b98"]
    BB56["Block 56\n0x398b9c\n0x398bb4"]
    BB57["Block 57\n0x398bb8\n0x398bbc"]
    BB58["Block 58\n0x398bc0\n0x398bc8"]
    BB59["Block 59\n0x398bcc\n0x398bfc"]
    BB60["Block 60\n0x398c00\n0x398c00"]
    BB61["Block 61\n0x398c04\n0x398c10"]
    BB62["Block 62\n0x398c14\n0x398c20"]
    BB63["Block 63\n0x398aac\n0x398ab4"]
    BB64["Block 64\n0x398ab8\n0x398ac0"]
    BB65["Block 65\n0x398ac4\n0x398ae0"]
    BB66["Block 66\n0x398ae4\n0x398afc"]
    BB67["Block 67\n0x398b00\n0x398b08"]
    BB68["Block 68\n0x398b0c\n0x398b14"]
    BB69["Block 69\n0x398b18\n0x398b40"]
    BB70["Block 70\n0x398b44\n0x398b54"]
    BB71["Block 71\n0x398b58\n0x398b64"]
    BB72["Block 72\n0x3989dc\n0x3989ec"]
    BB73["Block 73\n0x398e5c\n0x398e7c"]
    BB74["Block 74\n0x3989f0\n0x3989f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB41
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB38
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB38
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB29
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB27
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB73
    BB40 -->|"fallthrough"| BB17
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB52
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB72
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB63
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB72
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB62
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB57
    BB62 -->|"branch false"| BB72
    BB62 -->|"branch true"| BB55
    BB63 -->|"branch false"| BB72
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB71
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB67
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB65
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB74 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3988e0 | 0x39891c | 0 | 2 |
| 1 | 0x398e80 | 0x398e8c | 1 | 0 |
| 2 | 0x398920 | 0x398920 | 1 | 2 |
| 3 | 0x398e90 | 0x398e9c | 1 | 0 |
| 4 | 0x398924 | 0x39894c | 1 | 2 |
| 5 | 0x398ea0 | 0x398eac | 1 | 0 |
| 6 | 0x398950 | 0x398960 | 1 | 2 |
| 7 | 0x398eb0 | 0x398ebc | 1 | 0 |
| 8 | 0x398964 | 0x39896c | 1 | 2 |
| 9 | 0x398980 | 0x398980 | 1 | 1 |
| 10 | 0x398970 | 0x398974 | 1 | 2 |
| 11 | 0x398ec0 | 0x398ecc | 1 | 0 |
| 12 | 0x398978 | 0x39897c | 1 | 1 |
| 13 | 0x398984 | 0x398990 | 2 | 2 |
| 14 | 0x398c28 | 0x398c60 | 1 | 2 |
| 15 | 0x398c60 | 0x398c60 | 1 | 1 |
| 16 | 0x398c60 | 0x398ca4 | 2 | 1 |
| 17 | 0x398cc0 | 0x398ccc | 2 | 2 |
| 18 | 0x398d54 | 0x398d64 | 1 | 1 |
| 19 | 0x398cd0 | 0x398cf4 | 1 | 2 |
| 20 | 0x398cf4 | 0x398cf4 | 1 | 1 |
| 21 | 0x398cf4 | 0x398d18 | 2 | 2 |
| 22 | 0x398d1c | 0x398d40 | 1 | 2 |
| 23 | 0x398d68 | 0x398d68 | 1 | 1 |
| 24 | 0x398d44 | 0x398d50 | 1 | 1 |
| 25 | 0x398d6c | 0x398d74 | 3 | 2 |
| 26 | 0x398d78 | 0x398d9c | 1 | 1 |
| 27 | 0x398da0 | 0x398db4 | 2 | 2 |
| 28 | 0x398db8 | 0x398df4 | 1 | 1 |
| 29 | 0x398e08 | 0x398e0c | 2 | 2 |
| 30 | 0x398df8 | 0x398e00 | 1 | 1 |
| 31 | 0x398e10 | 0x398e18 | 1 | 2 |
| 32 | 0x398e1c | 0x398e24 | 1 | 1 |
| 33 | 0x398e28 | 0x398e2c | 2 | 1 |
| 34 | 0x398e00 | 0x398e00 | 2 | 2 |
| 35 | 0x398e30 | 0x398e30 | 1 | 1 |
| 36 | 0x398e34 | 0x398e44 | 2 | 2 |
| 37 | 0x398e48 | 0x398e54 | 2 | 2 |
| 38 | 0x398ca8 | 0x398cb4 | 3 | 2 |
| 39 | 0x398e5c | 0x398e7c | 1 | 0 |
| 40 | 0x398cb8 | 0x398cbc | 1 | 1 |
| 41 | 0x398994 | 0x398998 | 1 | 2 |
| 42 | 0x398ed0 | 0x398edc | 1 | 0 |
| 43 | 0x39899c | 0x3989d8 | 1 | 1 |
| 44 | 0x3989f8 | 0x398a04 | 2 | 2 |
| 45 | 0x398a88 | 0x398a98 | 1 | 1 |
| 46 | 0x398a08 | 0x398a34 | 1 | 2 |
| 47 | 0x398a34 | 0x398a34 | 1 | 1 |
| 48 | 0x398a34 | 0x398a50 | 2 | 2 |
| 49 | 0x398a54 | 0x398a74 | 1 | 2 |
| 50 | 0x398a9c | 0x398a9c | 1 | 1 |
| 51 | 0x398a78 | 0x398a84 | 1 | 1 |
| 52 | 0x398aa0 | 0x398aa8 | 3 | 2 |
| 53 | 0x398b6c | 0x398b74 | 1 | 2 |
| 54 | 0x398b78 | 0x398b78 | 1 | 1 |
| 55 | 0x398b7c | 0x398b98 | 2 | 2 |
| 56 | 0x398b9c | 0x398bb4 | 1 | 1 |
| 57 | 0x398bb8 | 0x398bbc | 2 | 2 |
| 58 | 0x398bc0 | 0x398bc8 | 1 | 2 |
| 59 | 0x398bcc | 0x398bfc | 1 | 1 |
| 60 | 0x398c00 | 0x398c00 | 2 | 1 |
| 61 | 0x398c04 | 0x398c10 | 2 | 2 |
| 62 | 0x398c14 | 0x398c20 | 2 | 2 |
| 63 | 0x398aac | 0x398ab4 | 1 | 2 |
| 64 | 0x398ab8 | 0x398ac0 | 1 | 1 |
| 65 | 0x398ac4 | 0x398ae0 | 2 | 2 |
| 66 | 0x398ae4 | 0x398afc | 1 | 1 |
| 67 | 0x398b00 | 0x398b08 | 2 | 2 |
| 68 | 0x398b0c | 0x398b14 | 1 | 2 |
| 69 | 0x398b18 | 0x398b40 | 1 | 1 |
| 70 | 0x398b44 | 0x398b54 | 3 | 2 |
| 71 | 0x398b58 | 0x398b64 | 2 | 2 |
| 72 | 0x3989dc | 0x3989ec | 5 | 2 |
| 73 | 0x398e5c | 0x398e7c | 1 | 0 |
| 74 | 0x3989f0 | 0x3989f4 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 71 | **Edges:** 101

```mermaid
flowchart TD
    BB0["Block 0\n0x3988e0\n0x39891f"]
    BB1["Block 1\n0x398920\n0x398923"]
    BB2["Block 2\n0x398924\n0x39894f"]
    BB3["Block 3\n0x398950\n0x398963"]
    BB4["Block 4\n0x398964\n0x39896f"]
    BB5["Block 5\n0x398970\n0x398977"]
    BB6["Block 6\n0x398978\n0x39897f"]
    BB7["Block 7\n0x398980\n0x398983"]
    BB8["Block 8\n0x398984\n0x398993"]
    BB9["Block 9\n0x398994\n0x39899b"]
    BB10["Block 10\n0x39899c\n0x3989db"]
    BB11["Block 11\n0x3989dc\n0x3989ef"]
    BB12["Block 12\n0x3989f0\n0x3989f7"]
    BB13["Block 13\n0x3989f8\n0x398a07"]
    BB14["Block 14\n0x398a08\n0x398a53"]
    BB15["Block 15\n0x398a54\n0x398a77"]
    BB16["Block 16\n0x398a78\n0x398a87"]
    BB17["Block 17\n0x398a88\n0x398a9b"]
    BB18["Block 18\n0x398a9c\n0x398a9f"]
    BB19["Block 19\n0x398aa0\n0x398aab"]
    BB20["Block 20\n0x398aac\n0x398ab7"]
    BB21["Block 21\n0x398ab8\n0x398ac3"]
    BB22["Block 22\n0x398ac4\n0x398ae3"]
    BB23["Block 23\n0x398ae4\n0x398aff"]
    BB24["Block 24\n0x398b00\n0x398b0b"]
    BB25["Block 25\n0x398b0c\n0x398b17"]
    BB26["Block 26\n0x398b18\n0x398b43"]
    BB27["Block 27\n0x398b44\n0x398b57"]
    BB28["Block 28\n0x398b58\n0x398b67"]
    BB29["Block 29\n0x398b68\n0x398b6b"]
    BB30["Block 30\n0x398b6c\n0x398b77"]
    BB31["Block 31\n0x398b78\n0x398b7b"]
    BB32["Block 32\n0x398b7c\n0x398b9b"]
    BB33["Block 33\n0x398b9c\n0x398bb7"]
    BB34["Block 34\n0x398bb8\n0x398bbf"]
    BB35["Block 35\n0x398bc0\n0x398bcb"]
    BB36["Block 36\n0x398bcc\n0x398bff"]
    BB37["Block 37\n0x398c00\n0x398c03"]
    BB38["Block 38\n0x398c04\n0x398c13"]
    BB39["Block 39\n0x398c14\n0x398c23"]
    BB40["Block 40\n0x398c24\n0x398c27"]
    BB41["Block 41\n0x398c28\n0x398ca7"]
    BB42["Block 42\n0x398ca8\n0x398cb7"]
    BB43["Block 43\n0x398cb8\n0x398cbf"]
    BB44["Block 44\n0x398cc0\n0x398ccf"]
    BB45["Block 45\n0x398cd0\n0x398d1b"]
    BB46["Block 46\n0x398d1c\n0x398d43"]
    BB47["Block 47\n0x398d44\n0x398d53"]
    BB48["Block 48\n0x398d54\n0x398d67"]
    BB49["Block 49\n0x398d68\n0x398d6b"]
    BB50["Block 50\n0x398d6c\n0x398d77"]
    BB51["Block 51\n0x398d78\n0x398d9f"]
    BB52["Block 52\n0x398da0\n0x398db7"]
    BB53["Block 53\n0x398db8\n0x398df7"]
    BB54["Block 54\n0x398df8\n0x398e03"]
    BB55["Block 55\n0x398e04\n0x398e07"]
    BB56["Block 56\n0x398e08\n0x398e0f"]
    BB57["Block 57\n0x398e10\n0x398e1b"]
    BB58["Block 58\n0x398e1c\n0x398e27"]
    BB59["Block 59\n0x398e28\n0x398e2f"]
    BB60["Block 60\n0x398e30\n0x398e33"]
    BB61["Block 61\n0x398e34\n0x398e47"]
    BB62["Block 62\n0x398e48\n0x398e57"]
    BB63["Block 63\n0x398e58\n0x398e5b"]
    BB64["Block 64\n0x398e5c\n0x398e7f"]
    BB65["Block 65\n0x398e80\n0x398e8f"]
    BB66["Block 66\n0x398e90\n0x398e9f"]
    BB67["Block 67\n0x398ea0\n0x398eaf"]
    BB68["Block 68\n0x398eb0\n0x398ebf"]
    BB69["Block 69\n0x398ec0\n0x398ecf"]
    BB70["Block 70\n0x398ed0\n0x398edf"]
    BB0 -->|"CONDITIONAL JUMP"| BB65
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB66
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB67
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB68
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB69
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB41
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB70
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB64
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB11
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB24
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB22
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB11
    BB30 -->|"CONDITIONAL JUMP"| BB11
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB34
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB32
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB11
    BB41 -->|"UNCONDITIONAL JUMP"| BB44
    BB42 -->|"CONDITIONAL JUMP"| BB64
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB42
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB50
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB42
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB62
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB56
    BB54 -->|"CONDITIONAL JUMP"| BB60
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB61
    BB56 -->|"CONDITIONAL JUMP"| BB54
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB56
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB52
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3988e0 | 0x39891f | 16 |
| 1 | 0x398920 | 0x398923 | 1 |
| 2 | 0x398924 | 0x39894f | 11 |
| 3 | 0x398950 | 0x398963 | 5 |
| 4 | 0x398964 | 0x39896f | 3 |
| 5 | 0x398970 | 0x398977 | 2 |
| 6 | 0x398978 | 0x39897f | 2 |
| 7 | 0x398980 | 0x398983 | 1 |
| 8 | 0x398984 | 0x398993 | 4 |
| 9 | 0x398994 | 0x39899b | 2 |
| 10 | 0x39899c | 0x3989db | 16 |
| 11 | 0x3989dc | 0x3989ef | 5 |
| 12 | 0x3989f0 | 0x3989f7 | 2 |
| 13 | 0x3989f8 | 0x398a07 | 4 |
| 14 | 0x398a08 | 0x398a53 | 19 |
| 15 | 0x398a54 | 0x398a77 | 9 |
| 16 | 0x398a78 | 0x398a87 | 4 |
| 17 | 0x398a88 | 0x398a9b | 5 |
| 18 | 0x398a9c | 0x398a9f | 1 |
| 19 | 0x398aa0 | 0x398aab | 3 |
| 20 | 0x398aac | 0x398ab7 | 3 |
| 21 | 0x398ab8 | 0x398ac3 | 3 |
| 22 | 0x398ac4 | 0x398ae3 | 8 |
| 23 | 0x398ae4 | 0x398aff | 7 |
| 24 | 0x398b00 | 0x398b0b | 3 |
| 25 | 0x398b0c | 0x398b17 | 3 |
| 26 | 0x398b18 | 0x398b43 | 11 |
| 27 | 0x398b44 | 0x398b57 | 5 |
| 28 | 0x398b58 | 0x398b67 | 4 |
| 29 | 0x398b68 | 0x398b6b | 1 |
| 30 | 0x398b6c | 0x398b77 | 3 |
| 31 | 0x398b78 | 0x398b7b | 1 |
| 32 | 0x398b7c | 0x398b9b | 8 |
| 33 | 0x398b9c | 0x398bb7 | 7 |
| 34 | 0x398bb8 | 0x398bbf | 2 |
| 35 | 0x398bc0 | 0x398bcb | 3 |
| 36 | 0x398bcc | 0x398bff | 13 |
| 37 | 0x398c00 | 0x398c03 | 1 |
| 38 | 0x398c04 | 0x398c13 | 4 |
| 39 | 0x398c14 | 0x398c23 | 4 |
| 40 | 0x398c24 | 0x398c27 | 1 |
| 41 | 0x398c28 | 0x398ca7 | 32 |
| 42 | 0x398ca8 | 0x398cb7 | 4 |
| 43 | 0x398cb8 | 0x398cbf | 2 |
| 44 | 0x398cc0 | 0x398ccf | 4 |
| 45 | 0x398cd0 | 0x398d1b | 19 |
| 46 | 0x398d1c | 0x398d43 | 10 |
| 47 | 0x398d44 | 0x398d53 | 4 |
| 48 | 0x398d54 | 0x398d67 | 5 |
| 49 | 0x398d68 | 0x398d6b | 1 |
| 50 | 0x398d6c | 0x398d77 | 3 |
| 51 | 0x398d78 | 0x398d9f | 10 |
| 52 | 0x398da0 | 0x398db7 | 6 |
| 53 | 0x398db8 | 0x398df7 | 16 |
| 54 | 0x398df8 | 0x398e03 | 3 |
| 55 | 0x398e04 | 0x398e07 | 1 |
| 56 | 0x398e08 | 0x398e0f | 2 |
| 57 | 0x398e10 | 0x398e1b | 3 |
| 58 | 0x398e1c | 0x398e27 | 3 |
| 59 | 0x398e28 | 0x398e2f | 2 |
| 60 | 0x398e30 | 0x398e33 | 1 |
| 61 | 0x398e34 | 0x398e47 | 5 |
| 62 | 0x398e48 | 0x398e57 | 4 |
| 63 | 0x398e58 | 0x398e5b | 1 |
| 64 | 0x398e5c | 0x398e7f | 9 |
| 65 | 0x398e80 | 0x398e8f | 4 |
| 66 | 0x398e90 | 0x398e9f | 4 |
| 67 | 0x398ea0 | 0x398eaf | 4 |
| 68 | 0x398eb0 | 0x398ebf | 4 |
| 69 | 0x398ec0 | 0x398ecf | 4 |
| 70 | 0x398ed0 | 0x398edf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |
| 13 | 14 |
| 17 | 18 |
| 17 | 19 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 29 | 34 |
| 34 | 35 |
| 34 | 36 |
| 27 | 37 |
| 38 | 40 |
| 13 | 41 |
| 41 | 42 |
| 41 | 43 |
| 44 | 45 |
| 44 | 46 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 57 | 61 |
| 55 | 62 |
| 52 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |
| 65 | 71 |
| 72 | 74 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argument | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321520, 8) |
| call_arg | callee: (ram, 0x3949b0, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x3949b0, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x3949b0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_image_read_background["png_image_read_background"]
    png_get_channels_callee["png_get_channels"]
    png_image_read_background -->|"call"| png_get_channels_callee
    png_read_row_callee["png_read_row"]
    png_image_read_background -->|"call"| png_read_row_callee
    png_read_row_callee["png_read_row"]
    png_image_read_background -->|"call"| png_read_row_callee
    png_read_row_callee["png_read_row"]
    png_image_read_background -->|"call"| png_read_row_callee
    png_error_callee["png_error"]
    png_image_read_background -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_background -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_background -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_background -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_background -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_image_read_background -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_get_channels` | `—` | `0x321520` | `0x398940` | No | Yes | png_get_channels |
| `png_read_row` | `—` | `0x3949b0` | `0x398ad4` | No | No |  |
| `png_read_row` | `—` | `0x3949b0` | `0x398b8c` | No | No |  |
| `png_read_row` | `—` | `0x3949b0` | `0x398dac` | No | No |  |
| `png_error` | `—` | `0x32b3a0` | `0x398e8c` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x398e9c` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x398eac` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x398ebc` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x398ecc` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x398edc` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a210` | — | — | INDIRECTION | No | Yes |
| `0x895108` | — | — | DATA | No | Yes |
| `0x397818` | png_image_read_direct | — | PARAM | No | Yes |
