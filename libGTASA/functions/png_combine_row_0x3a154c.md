# Function: `png_combine_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a154c` |
| **Signature** | `void png_combine_row(png_const_structrp png_ptr, png_bytep dp, int display)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 414 |
| **Body Range** | `0x3a154c` .. `0x3a1bc3` |

## Function Metadata

**Comment:**

pngrutil.c:3180
DWARF DIE: 17db04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a154c
 * Signature: void png_combine_row(png_const_structrp png_ptr, png_bytep dp, int display)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: png_byte * | png_byte
 * TYPE: byte * | byte
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: png_uint_32 * | png_uint_32
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: undefined8 | undefined8
 */

/* pngrutil.c:3180
   DWARF DIE: 17db04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_combine_row(png_const_structrp png_ptr,png_bytep dp,int display)

{
  png_bytep ppVar1;
  png_byte *ppVar2;
  byte *pbVar3;
  byte *pbVar4;
  size_t __n;
  png_uint_32 pVar5;
  byte bVar6;
  png_byte pVar7;
  uint uVar8;
  bool bVar9;
  byte *pbVar10;
  uint uVar11;
  ulong uVar12;
  png_uint_32 *ppVar13;
  byte bVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  png_size_t pVar21;
  byte *pbVar22;
  byte *pbVar23;
  ulong uVar24;
  ulong uVar25;
  byte *pbVar26;
  byte bVar27;
  ulong uVar28;
  uint uVar29;
  png_bytep ppVar30;
  byte bVar31;
  uint uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  
                    /* Unresolved local var: png_byte end_byte@[???]
                       Unresolved local var: uint pixel_depth@[???]
                       Unresolved local var: png_alloc_size_t row_width@[???]
                       Unresolved local var: uint pass@[???]
                       Unresolved local var: uint end_mask@[???]
                       Unresolved local var: png_const_bytep sp@[???]
                       Unresolved local var: png_bytep end_ptr@[???] */
  bVar14 = png_ptr->transformed_pixel_depth;
  if (bVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"internal row logic error");
  }
  ppVar30 = png_ptr->row_buf;
  uVar29 = png_ptr->width;
  uVar28 = (ulong)uVar29;
  bVar6 = png_ptr->pass;
  if (png_ptr->info_rowbytes != 0) {
    if (bVar14 < 8) {
      pVar21 = uVar28 * bVar14 + 7 >> 3;
    }
    else {
      pVar21 = (bVar14 >> 3) * uVar28;
    }
    if (png_ptr->info_rowbytes != pVar21) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"internal row size calculation error");
    }
  }
  if (uVar29 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"internal row width error");
  }
  uVar18 = uVar28 * bVar14;
  uVar11 = (uint)uVar18 & 7;
  pbVar10 = ppVar30 + 1;
  uVar15 = (uint)bVar14;
  if ((uVar18 & 7) == 0) {
    bVar27 = 0;
    bVar31 = 0;
    pbVar26 = (byte *)0x0;
    pVar7 = png_ptr->interlaced;
  }
  else {
    uVar12 = (bVar14 >> 3) * uVar28;
    if (uVar15 < 8) {
      uVar12 = uVar18 + 7 >> 3;
    }
    pbVar26 = dp + (uVar12 - 1);
    bVar27 = *pbVar26;
    if ((png_ptr->transformations & 0x10000) == 0) {
      bVar31 = (byte)(0xff >> (ulong)uVar11);
      pVar7 = png_ptr->interlaced;
    }
    else {
      bVar31 = (byte)(0xff << (ulong)uVar11);
      pVar7 = png_ptr->interlaced;
    }
  }
  if (((pVar7 != '\0') && (bVar6 < 6)) && ((png_ptr->transformations >> 1 & 1) != 0)) {
    uVar11 = (uint)bVar6;
    if (display == 1) {
      if ((bVar6 & 1) != 0) {
        uVar17 = 1;
        goto LAB_003a16b8;
      }
    }
    else if (display == 0) {
      uVar17 = uVar11 & 1;
LAB_003a16b8:
      uVar17 = uVar17 << (ulong)(3 - (uVar11 + 1 >> 1) & 0x1f) & 7;
      if (uVar29 <= uVar17) {
        return;
      }
      if (7 < uVar15) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint bytes_to_copy@[???]
                       Unresolved local var: uint bytes_to_jump@[???] */
        if ((bVar14 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
          png_error(png_ptr,"invalid user transform pixel depth");
        }
        uVar15 = (uint)(bVar14 >> 3);
        lVar19 = uVar28 * uVar15;
                    /* Begin: lexical_block_1_0
                       Unresolved local var: uint offset@[???] */
        uVar28 = (ulong)(uVar17 * uVar15);
        uVar18 = lVar19 - uVar28;
        pbVar26 = dp + uVar28;
        pbVar10 = pbVar10 + uVar28;
        uVar32 = uVar15;
        if (display != 0) {
          uVar8 = uVar15 << (ulong)(6 - uVar11 >> 1 & 0x1f);
          uVar32 = (uint)uVar18;
          if (uVar8 <= uVar18) {
            uVar32 = uVar8;
          }
        }
        uVar11 = uVar15 << (ulong)(7 - uVar11 >> 1 & 0x1f);
        if (uVar32 == 1) {
          uVar12 = (ulong)uVar11;
          *pbVar26 = *pbVar10;
          if (uVar18 <= uVar12) {
            return;
          }
          lVar19 = 0;
          do {
            uVar18 = uVar18 - uVar12;
            dp[lVar19 + uVar12 + uVar28] = ppVar30[lVar19 + uVar12 + uVar28 + 1];
            lVar19 = lVar19 + uVar12;
          } while (uVar12 < uVar18);
          return;
        }
        if (uVar32 == 2) {
          uVar12 = (ulong)uVar11;
          do {
            bVar9 = uVar18 < uVar12;
            uVar18 = uVar18 - uVar12;
            dp[uVar28] = ppVar30[uVar28 + 1];
            (dp + uVar28)[1] = ppVar30[uVar28 + 2];
            if (bVar9 || uVar18 == 0) {
              return;
            }
            uVar28 = uVar28 + uVar12;
          } while (1 < uVar18);
          dp[uVar28] = ppVar30[uVar28 + 1];
          return;
        }
        if (uVar32 == 3) {
          *pbVar26 = *pbVar10;
          pbVar26[1] = pbVar10[1];
          uVar12 = (ulong)uVar11;
          pbVar26[2] = pbVar10[2];
          if (uVar18 <= uVar12) {
            return;
          }
          lVar19 = 0;
          do {
            ppVar1 = ppVar30 + lVar19 + uVar12 + uVar28 + 3;
            ppVar2 = dp + lVar19 + uVar12 + uVar28;
            uVar18 = uVar18 - uVar12;
            *ppVar2 = ppVar1[-2];
            lVar19 = lVar19 + uVar12;
            ppVar2[1] = ppVar1[-1];
            ppVar2[2] = *ppVar1;
          } while (uVar12 < uVar18);
          return;
        }
        if (((0xf < uVar32) || (((ulong)pbVar26 & 1) != 0)) ||
           ((((ulong)pbVar10 & 1) != 0 || (((uVar32 & 1) != 0 || ((uVar11 & 1) != 0)))))) {
          uVar12 = (ulong)uVar32;
          memcpy(pbVar26,pbVar10,uVar12);
          uVar16 = (ulong)uVar11;
          if (uVar18 <= uVar16) {
            return;
          }
          lVar19 = 0;
          uVar29 = uVar15 * (uVar29 - uVar17) - uVar11;
          do {
            uVar15 = uVar29;
            if (uVar12 <= uVar18 - uVar16) {
              uVar15 = uVar32;
            }
            uVar12 = (ulong)uVar15;
            uVar18 = uVar18 - uVar16;
            memcpy(dp + lVar19 + uVar16 + uVar28,ppVar30 + lVar19 + uVar16 + uVar28 + 1,uVar12);
            lVar19 = lVar19 + uVar16;
            uVar29 = uVar29 - uVar11;
            uVar32 = uVar15;
          } while (uVar16 < uVar18);
          return;
        }
        uVar12 = (ulong)uVar32;
        uVar16 = (ulong)uVar11;
        if (((((uint)pbVar26 | (uint)pbVar10) & 3) == 0) && (((uVar32 | uVar11) & 3) == 0)) {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: png_uint_32p dp32@[???]
                       Unresolved local var: png_const_uint_32p sp32@[???]
                       Unresolved local var: size_t skip@[???] */
          lVar20 = (ulong)(uVar11 - uVar32 >> 2) * 4;
          uVar25 = uVar12;
          uVar28 = (lVar19 - uVar16) - uVar28;
          while( true ) {
            do {
              uVar24 = uVar28;
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: size_t c@[???] */
              pbVar23 = pbVar10 + 4;
              uVar25 = uVar25 - 4;
              pbVar22 = pbVar26 + 4;
              *(undefined4 *)pbVar26 = *(undefined4 *)pbVar10;
              pbVar26 = pbVar22;
              pbVar10 = pbVar23;
              uVar28 = uVar24;
            } while (uVar25 != 0);
            bVar9 = uVar18 < uVar16;
            uVar18 = uVar18 - uVar16;
            if (bVar9 || uVar18 == 0) break;
            pbVar26 = pbVar22 + lVar20;
            pbVar10 = pbVar23 + lVar20;
            uVar25 = uVar12;
            uVar28 = uVar24 - uVar16;
            if (uVar18 < uVar12) {
              if (((0x1f < uVar18) && (uVar28 = uVar18 & 0xffffffffffffffe0, uVar28 != 0)) &&
                 ((pbVar10 + uVar18 <= pbVar26 || (pbVar26 + uVar18 <= pbVar10)))) {
                pbVar10 = pbVar10 + uVar28;
                pbVar26 = pbVar26 + uVar28;
                uVar24 = uVar24 & 0xffffffffffffffe0;
                do {
                  pbVar3 = pbVar23 + lVar20;
                  uVar33 = *(undefined8 *)pbVar3;
                  uVar35 = *(undefined8 *)(pbVar3 + 0x18);
                  uVar34 = *(undefined8 *)(pbVar3 + 0x10);
                  pbVar4 = pbVar22 + lVar20;
                  uVar24 = uVar24 - 0x20;
                  lVar20 = lVar20 + 0x20;
                  *(undefined8 *)(pbVar4 + 8) = *(undefined8 *)(pbVar3 + 8);
                  *(undefined8 *)pbVar4 = uVar33;
                  *(undefined8 *)(pbVar4 + 0x18) = uVar35;
                  *(undefined8 *)(pbVar4 + 0x10) = uVar34;
                } while (uVar24 != 0);
                bVar9 = uVar18 == uVar28;
                uVar18 = uVar18 - uVar28;
                if (bVar9) {
                  return;
                }
              }
              do {
                uVar18 = uVar18 - 1;
                *pbVar26 = *pbVar10;
                pbVar26 = pbVar26 + 1;
                pbVar10 = pbVar10 + 1;
              } while (uVar18 != 0);
              return;
            }
          }
          return;
        }
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: png_uint_16p dp16@[???]
                       Unresolved local var: png_const_uint_16p sp16@[???]
                       Unresolved local var: size_t skip@[???] */
        lVar20 = (ulong)(uVar11 - uVar32 >> 1) * 2;
        uVar25 = uVar12;
        uVar28 = (lVar19 - uVar16) - uVar28;
        while( true ) {
          do {
            uVar24 = uVar28;
                    /* Begin: lexical_block_1_2_0
                       Unresolved local var: size_t c@[???] */
            pbVar23 = pbVar10 + 2;
            uVar25 = uVar25 - 2;
            pbVar22 = pbVar26 + 2;
            *(undefined2 *)pbVar26 = *(undefined2 *)pbVar10;
            pbVar26 = pbVar22;
            pbVar10 = pbVar23;
            uVar28 = uVar24;
          } while (uVar25 != 0);
          bVar9 = uVar18 < uVar16;
          uVar18 = uVar18 - uVar16;
          if (bVar9 || uVar18 == 0) break;
          pbVar26 = pbVar22 + lVar20;
          pbVar10 = pbVar23 + lVar20;
          uVar25 = uVar12;
          uVar28 = uVar24 - uVar16;
          if (uVar18 < uVar12) {
            if (((0x1f < uVar18) && (uVar28 = uVar18 & 0xffffffffffffffe0, uVar28 != 0)) &&
               ((pbVar10 + uVar18 <= pbVar26 || (pbVar26 + uVar18 <= pbVar10)))) {
              pbVar10 = pbVar10 + uVar28;
              pbVar26 = pbVar26 + uVar28;
              uVar24 = uVar24 & 0xffffffffffffffe0;
              do {
                pbVar3 = pbVar23 + lVar20;
                uVar33 = *(undefined8 *)pbVar3;
                uVar35 = *(undefined8 *)(pbVar3 + 0x18);
                uVar34 = *(undefined8 *)(pbVar3 + 0x10);
                pbVar4 = pbVar22 + lVar20;
                uVar24 = uVar24 - 0x20;
                lVar20 = lVar20 + 0x20;
                *(undefined8 *)(pbVar4 + 8) = *(undefined8 *)(pbVar3 + 8);
                *(undefined8 *)pbVar4 = uVar33;
                *(undefined8 *)(pbVar4 + 0x18) = uVar35;
                *(undefined8 *)(pbVar4 + 0x10) = uVar34;
              } while (uVar24 != 0);
              bVar9 = uVar18 == uVar28;
              uVar18 = uVar18 - uVar28;
              if (bVar9) {
                return;
              }
            }
            do {
              uVar18 = uVar18 - 1;
              *pbVar26 = *pbVar10;
              pbVar26 = pbVar26 + 1;
              pbVar10 = pbVar10 + 1;
            } while (uVar18 != 0);
            return;
          }
        }
        return;
      }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_uint_32 pixels_per_byte@[???]
                       Unresolved local var: png_uint_32 mask@[???] */
      lVar19 = 1;
      if (uVar15 != 2) {
        lVar19 = 2;
      }
      uVar29 = 0;
      if (uVar15 != 0) {
        uVar29 = 8 / uVar15;
      }
      lVar20 = 0;
      if (uVar15 != 1) {
        lVar20 = lVar19;
      }
      if ((png_ptr->transformations >> 0x10 & 1) == 0) {
        if (display == 0) {
          ppVar13 = png_combine_row::row_mask[1][lVar20] + bVar6;
        }
        else {
          ppVar13 = png_combine_row::display_mask[1][lVar20] + (bVar6 >> 1);
        }
      }
      else {
        ppVar13 = png_combine_row::display_mask[0][lVar20] + (bVar6 >> 1);
        if (display == 0) {
          ppVar13 = png_combine_row::row_mask[0][lVar20] + bVar6;
        }
      }
      pVar5 = *ppVar13;
      uVar11 = pVar5;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: png_uint_32 m@[???] */
      while( true ) {
        if ((uVar11 & 0xff) != 0) {
          if ((uVar11 & 0xff) == 0xff) {
            bVar14 = *pbVar10;
          }
          else {
            bVar14 = (byte)pVar5 & *pbVar10 | *dp & ((byte)pVar5 ^ 0xff);
          }
          *dp = bVar14;
        }
        bVar9 = uVar28 < uVar29;
        uVar28 = uVar28 - uVar29;
        if (bVar9 || uVar28 == 0) break;
        uVar11 = pVar5 >> 8;
        pVar5 = uVar11 | pVar5 << 0x18;
        dp = dp + 1;
        pbVar10 = pbVar10 + 1;
      }
      goto LAB_003a167c;
    }
  }
  __n = (bVar14 >> 3) * uVar28;
  if (uVar15 < 8) {
    __n = uVar18 + 7 >> 3;
  }
  memcpy(dp,pbVar10,__n);
LAB_003a167c:
  if (pbVar26 != (byte *)0x0) {
    *pbVar26 = *pbVar26 & (bVar31 ^ 0xff) | bVar31 & bVar27;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a156c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3a156c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3a156c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a7, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3a1574` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x3a1574` | **CBRANCH** | `` | `(ram, 0x3a1b94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3a1578` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3a1578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3a157c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x3a157c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x3a157c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a1580` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x3a1580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x278, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3a1584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x3a1584` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3a1584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a1588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3a1588` | **CBRANCH** | `` | `(ram, 0x3a15bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3a158c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 18 | `0x3a1590` | **CBRANCH** | `` | `(ram, 0x3a15a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3a1594` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000087, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x3a1594` | **INT_RIGHT** | `(unique, 0x10000087, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 21 | `0x3a1598` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x40b0, 8)` | Integer multiplication |
| 22 | `0x3a15ac` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8)` | Integer multiplication |
| 23 | `0x3a15ac` | **INT_ADD** | `(register, 0x4058, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 24 | `0x3a15b0` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 25 | `0x3a15b4` | **INT_NOTEQUAL** | `(unique, 0x100003e0, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 26 | `0x3a15b8` | **CBRANCH** | `` | `(ram, 0x3a1bac, 1), (unique, 0x100003e0, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a15b8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3a15bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x3a15bc` | **CBRANCH** | `` | `(ram, 0x3a1ba0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3a15c0` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8)` | Integer multiplication |
| 31 | `0x3a15c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0x7, 4)` | Bitwise AND |
| 32 | `0x3a15c4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x3a15c4` | **INT_AND** | `(unique, 0x1000022f, 8)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Bitwise AND |
| 34 | `0x3a15c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3a15cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x3a15cc` | **CBRANCH** | `` | `(ram, 0x3a162c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3a15cc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x3a15d0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000098, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x3a15d0` | **INT_RIGHT** | `(unique, 0x10000098, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 40 | `0x3a15d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Integer addition |
| 41 | `0x3a15dc` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x40b0, 8)` | Integer multiplication |
| 42 | `0x3a15e0` | **INT_RIGHT** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 43 | `0x3a15e4` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 44 | `0x3a15e4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3a15e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004e6, 8), (unique, 0x100004ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3a15e4` | **COPY** | `(unique, 0x100004e6, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 47 | `0x3a15e4` | **COPY** | `(unique, 0x100004ee, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 48 | `0x3a15ec` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (unique, 0x100002d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3a15ec` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 50 | `0x3a15ec` | **INT_SUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8)` | Integer subtraction |
| 51 | `0x3a15f0` | **LOAD** | `(unique, 0x100004ba, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 52 | `0x3a15f0` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3a15f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022d, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x3a15f4` | **CBRANCH** | `` | `(ram, 0x3a1644, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3a15f4` | **INT_AND** | `(unique, 0x1000022d, 1)` | `(unique, 0x100004ba, 4), (const, 0x10000, 4)` | Bitwise AND |
| 56 | `0x3a15fc` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x3a15fc` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0xff, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 58 | `0x3a15fc` | **SUBPIECE** | `(unique, 0x50400, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x3a1600` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x3a1600` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3a160c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 62 | `0x3a160c` | **CBRANCH** | `` | `(ram, 0x3a165c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3a1610` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x3a1610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3a1614` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x3a1614` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 67 | `0x3a1614` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x3a1614` | **CBRANCH** | `` | `(ram, 0x3a165c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3a1618` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 70 | `0x3a161c` | **CBRANCH** | `` | `(ram, 0x3a1658, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3a161c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x3a1620` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x3a1620` | **CBRANCH** | `` | `(ram, 0x3a165c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3a1624` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 75 | `0x3a1628` | **BRANCH** | `` | `(ram, 0x3a16b8, 1)` | Unconditional jump to target address |
| 76 | `0x3a162c` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x3a1630` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x3a1634` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x3a1638` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x3a1638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3a163c` | **INT_NOTEQUAL** | `(unique, 0x100004af, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x3a163c` | **CBRANCH** | `` | `(ram, 0x3a1608, 1), (unique, 0x100004af, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3a163c` | **MULTIEQUAL** | `(unique, 0x100004a7, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3a163c` | **MULTIEQUAL** | `(unique, 0x100004b0, 1)` | `(unique, 0x49f00, 1), (register, 0x40a8, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3a163c` | **MULTIEQUAL** | `(unique, 0x100004b1, 1)` | `(unique, 0x50400, 1), (register, 0x40c0, 1), (unique, 0x4f200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3a163c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3a1648` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x3a1648` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0xff, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 89 | `0x3a1648` | **SUBPIECE** | `(unique, 0x4f200, 1)` | `(unique, 0x4f200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x3a164c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x3a164c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3a1658` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ad, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x3a1658` | **CBRANCH** | `` | `(ram, 0x3a16b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3a1658` | **INT_AND** | `(unique, 0x100000ad, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 95 | `0x3a165c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000ae, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x3a165c` | **INT_RIGHT** | `(unique, 0x100000ae, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 97 | `0x3a1660` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Integer addition |
| 98 | `0x3a1664` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer multiplication |
| 99 | `0x3a1668` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 100 | `0x3a1670` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 101 | `0x3a1670` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3a1670` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004d6, 8), (unique, 0x100004de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3a1670` | **COPY** | `(unique, 0x100004d6, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 104 | `0x3a1670` | **COPY** | `(unique, 0x100004de, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 105 | `0x3a1678` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 106 | `0x3a167c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x3a167c` | **CBRANCH** | `` | `(ram, 0x3a1694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3a1680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004a7, 8)` | Load value from memory address |
| 109 | `0x3a1684` | **INT_AND** | `(unique, 0x10000238, 1)` | `(unique, 0x100004b1, 1), (unique, 0x100004b0, 1)` | Bitwise AND |
| 110 | `0x3a1688` | **INT_XOR** | `(unique, 0x1000023a, 1)` | `(unique, 0x100004b1, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 111 | `0x3a1688` | **INT_AND** | `(unique, 0x10000237, 1)` | `(unique, 0x4a100, 1), (unique, 0x1000023a, 1)` | Bitwise AND |
| 112 | `0x3a168c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000237, 1), (unique, 0x10000238, 1)` | Bitwise OR |
| 113 | `0x3a1690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a7, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 114 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 116 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 118 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 122 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 125 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x3a16b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x3a16b4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 131 | `0x3a16b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 132 | `0x3a16b8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3a16c0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x3a16c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x3, 4), (unique, 0x7f00, 4)` | Integer subtraction |
| 135 | `0x3a16c4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 136 | `0x3a16c4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x3a16c4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4050, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 138 | `0x3a16c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Bitwise AND |
| 139 | `0x3a16d0` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 140 | `0x3a16d0` | **CBRANCH** | `` | `(ram, 0x3a1694, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3a16d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 142 | `0x3a16d8` | **CBRANCH** | `` | `(ram, 0x3a1720, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x3a16dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 144 | `0x3a16e8` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 145 | `0x3a16e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3a16e8` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 147 | `0x3a16e8` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x34c00, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3a16ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 149 | `0x3a16f0` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x3a16f0` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 151 | `0x3a16f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3a16f0` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(const, 0x8, 4), (register, 0x4048, 4)` | Unsigned integer division |
| 153 | `0x3a16f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x82b00, 4)` | Zero-extend integer to a larger bit-width |
| 154 | `0x3a16f0` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3a16f4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 156 | `0x3a16f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3a16f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004c6, 8), (unique, 0x100004ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3a16f4` | **COPY** | `(unique, 0x100004c6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 159 | `0x3a16f4` | **COPY** | `(unique, 0x100004ce, 8)` | `(unique, 0x34c00, 8)` | Direct copy/assignment of a value |
| 160 | `0x3a16f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x3a16f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 162 | `0x3a16f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 163 | `0x3a16f8` | **CBRANCH** | `` | `(ram, 0x3a1760, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3a16fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 165 | `0x3a16fc` | **CBRANCH** | `` | `(ram, 0x3a19d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3a170c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000c7, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x3a170c` | **INT_RIGHT** | `(unique, 0x100000c7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x3a1718` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(const, 0x0, 8), (const, 0x817310, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3a1718` | **PTRADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100002a0, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3a1718` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3a1718` | **PTRADD** | `(unique, 0x10000415, 8)` | `(unique, 0x100003b8, 8), (unique, 0x3b500, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3a1718` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3a1718` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000041d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3a171c` | **BRANCH** | `` | `(ram, 0x3a19ec, 1)` | Unconditional jump to target address |
| 175 | `0x3a171c` | **COPY** | `(unique, 0x10000536, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 176 | `0x3a1720` | **INT_AND** | `(unique, 0x1000023f, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 177 | `0x3a1724` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000023f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 178 | `0x3a1724` | **CBRANCH** | `` | `(ram, 0x3a1bb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3a1728` | **INT_ZEXT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000022e, 1)` | Zero-extend integer to a larger bit-width |
| 180 | `0x3a1728` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 181 | `0x3a1728` | **INT_RIGHT** | `(unique, 0x1000022e, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 182 | `0x3a172c` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x40b0, 8), (register, 0x40e0, 8)` | Integer multiplication |
| 183 | `0x3a1730` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x50c00, 4)` | Integer multiplication |
| 184 | `0x3a1730` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 185 | `0x3a1734` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x4050, 8), (register, 0x40c0, 8)` | Integer subtraction |
| 186 | `0x3a1738` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x3a173c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3a1740` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x3a1740` | **CBRANCH** | `` | `(ram, 0x3a1798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3a1740` | **COPY** | `(unique, 0x100005ae, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 191 | `0x3a1748` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x6, 4), (register, 0x4040, 4)` | Integer subtraction |
| 192 | `0x3a174c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 193 | `0x3a1750` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x50c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 194 | `0x3a1750` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x3a1750` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x50c00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 196 | `0x3a1750` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4f200, 4)` | Zero-extend integer to a larger bit-width |
| 197 | `0x3a1754` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (register, 0x40a8, 8)` | Unsigned integer less-than-or-equal (<=) |
| 198 | `0x3a1758` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3a1758` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x3a1758` | **COPY** | `(unique, 0x100005b2, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 201 | `0x3a1758` | **COPY** | `(unique, 0x100005b6, 4)` | `(unique, 0x4f200, 4)` | Direct copy/assignment of a value |
| 202 | `0x3a1778` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x100000d4, 1)` | Zero-extend integer to a larger bit-width |
| 203 | `0x3a1778` | **INT_RIGHT** | `(unique, 0x100000d4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 204 | `0x3a177c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(const, 0x0, 8), (const, 0x817280, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3a1780` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(const, 0x0, 8), (const, 0x817310, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3a1784` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x3a1784` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3a1784` | **PTRADD** | `(unique, 0x1000042d, 8)` | `(unique, 0x10000328, 8), (unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3a1784` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3a1784` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000435, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x3a1788` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3a1788` | **PTRADD** | `(unique, 0x10000445, 8)` | `(unique, 0x10000338, 8), (unique, 0x3b500, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3a1788` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3a1788` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000044d, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x3a178c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 216 | `0x3a1790` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x3a1790` | **COPY** | `(unique, 0x10000546, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 218 | `0x3a1790` | **COPY** | `(unique, 0x1000054e, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 219 | `0x3a179c` | **MULTIEQUAL** | `(unique, 0x100000d9, 4)` | `(unique, 0x100005ae, 4), (unique, 0x100005b2, 4), (unique, 0x100005b6...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3a17a0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7, 4), (register, 0x4040, 4)` | Integer subtraction |
| 221 | `0x3a17a4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 222 | `0x3a17a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000d9, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 223 | `0x3a17ac` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x50c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 224 | `0x3a17ac` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 225 | `0x3a17ac` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x50c00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 226 | `0x3a17b0` | **CBRANCH** | `` | `(ram, 0x3a1870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x3a17b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000d9, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 228 | `0x3a17b8` | **CBRANCH** | `` | `(ram, 0x3a1830, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x3a17bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000d9, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 230 | `0x3a17c0` | **CBRANCH** | `` | `(ram, 0x3a18b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x3a17c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 232 | `0x3a17c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 233 | `0x3a17cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x3a17cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x3a17d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3a17d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 237 | `0x3a17d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x3a17d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 239 | `0x3a17d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4f200, 4)` | Zero-extend integer to a larger bit-width |
| 240 | `0x3a17e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3a17e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 242 | `0x3a17e4` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 243 | `0x3a17e4` | **CBRANCH** | `` | `(ram, 0x3a1694, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 244 | `0x3a17e8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Integer addition |
| 245 | `0x3a17f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 246 | `0x3a17f4` | **INT_ADD** | `(unique, 0x10000348, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8)` | Integer addition |
| 247 | `0x3a17fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (unique, 0x10000350, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x3a17fc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3a17fc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3a17fc` | **INT_ADD** | `(unique, 0x10000350, 8)` | `(register, 0x4048, 8), (unique, 0x10000348, 8)` | Integer addition |
| 251 | `0x3a1800` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x3a1800` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 253 | `0x3a1804` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x10000358, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x3a1804` | **INT_ADD** | `(unique, 0x10000358, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | Integer addition |
| 255 | `0x3a1808` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 256 | `0x3a1810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 257 | `0x3a1814` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x3a1814` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 259 | `0x3a1818` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 260 | `0x3a181c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3a181c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 262 | `0x3a1820` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 263 | `0x3a1824` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x3a1824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 265 | `0x3a1828` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Unsigned integer less-than (<) |
| 266 | `0x3a1828` | **CBRANCH** | `` | `(ram, 0x3a17fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 267 | `0x3a1830` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4f200, 4)` | Zero-extend integer to a larger bit-width |
| 268 | `0x3a1834` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x7ba00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3a1834` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3a1838` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (unique, 0x10000360, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3a1838` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 272 | `0x3a1838` | **INT_ADD** | `(unique, 0x10000360, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 273 | `0x3a183c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x3a1840` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 275 | `0x3a1840` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 276 | `0x3a1840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 277 | `0x3a1844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 278 | `0x3a1848` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (unique, 0x10000368, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x3a1848` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 280 | `0x3a1848` | **INT_ADD** | `(unique, 0x10000368, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer addition |
| 281 | `0x3a184c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x3a184c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 283 | `0x3a1850` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 284 | `0x3a1850` | **CBRANCH** | `` | `(ram, 0x3a1694, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3a1858` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x4040, 8)` | Integer addition |
| 286 | `0x3a185c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 8), (unique, 0x7ba00, 8)` | Unsigned integer less-than (<) |
| 287 | `0x3a185c` | **CBRANCH** | `` | `(ram, 0x3a1834, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 288 | `0x3a1864` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (unique, 0x10000370, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x3a1864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 290 | `0x3a1864` | **INT_ADD** | `(unique, 0x10000370, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Integer addition |
| 291 | `0x3a1868` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x3a1868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 293 | `0x3a1870` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 294 | `0x3a1874` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4f200, 4)` | Zero-extend integer to a larger bit-width |
| 295 | `0x3a187c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 296 | `0x3a1880` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 297 | `0x3a1880` | **CBRANCH** | `` | `(ram, 0x3a1694, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 298 | `0x3a1884` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Integer addition |
| 299 | `0x3a1890` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 300 | `0x3a1894` | **INT_ADD** | `(unique, 0x10000380, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Integer addition |
| 301 | `0x3a1898` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (unique, 0x10000388, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3a1898` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 303 | `0x3a1898` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3a1898` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3a1898` | **INT_ADD** | `(unique, 0x10000388, 8)` | `(register, 0x4048, 8), (unique, 0x10000380, 8)` | Integer addition |
| 306 | `0x3a189c` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 307 | `0x3a18a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0x10000378, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x3a18a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 309 | `0x3a18a4` | **INT_ADD** | `(unique, 0x10000378, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | Integer addition |
| 310 | `0x3a18a8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 311 | `0x3a18ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Unsigned integer less-than (<) |
| 312 | `0x3a18ac` | **CBRANCH** | `` | `(ram, 0x3a1898, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 313 | `0x3a18b4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 4), (unique, 0x100000d9, 4)` | Unsigned integer less-than (<) |
| 314 | `0x3a18b8` | **CBRANCH** | `` | `(ram, 0x3a194c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 315 | `0x3a18bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 316 | `0x3a18bc` | **CBRANCH** | `` | `(ram, 0x3a194c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 317 | `0x3a18bc` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 318 | `0x3a18bc` | **INT_AND** | `(unique, 0x1000012d, 8)` | `(unique, 0x100005fe, 8), (const, 0x1, 8)` | Bitwise AND |
| 319 | `0x3a18bc` | **CAST** | `(unique, 0x100005fe, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 320 | `0x3a18c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 321 | `0x3a18c0` | **CBRANCH** | `` | `(ram, 0x3a194c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 322 | `0x3a18c0` | **SUBPIECE** | `(register, 0x4008, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 323 | `0x3a18c0` | **INT_AND** | `(unique, 0x10000135, 8)` | `(unique, 0x10000606, 8), (const, 0x1, 8)` | Bitwise AND |
| 324 | `0x3a18c0` | **CAST** | `(unique, 0x10000606, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 325 | `0x3a18c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x100000d9, 4), (const, 0x1, 4)` | Bitwise AND |
| 326 | `0x3a18c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 327 | `0x3a18c4` | **CBRANCH** | `` | `(ram, 0x3a194c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 328 | `0x3a18c8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Bitwise AND |
| 329 | `0x3a18c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 330 | `0x3a18c8` | **CBRANCH** | `` | `(ram, 0x3a194c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 331 | `0x3a18cc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Bitwise OR |
| 332 | `0x3a18d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000d9, 4)` | Zero-extend integer to a larger bit-width |
| 333 | `0x3a18d4` | **INT_AND** | `(unique, 0x1000013d, 4)` | `(unique, 0x5a100, 4), (const, 0x3, 4)` | Bitwise AND |
| 334 | `0x3a18d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4f200, 4)` | Zero-extend integer to a larger bit-width |
| 335 | `0x3a18dc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x1000013d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 336 | `0x3a18dc` | **CBRANCH** | `` | `(ram, 0x3a1a44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 337 | `0x3a18e0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x100000d9, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 338 | `0x3a18e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x5a100, 4), (const, 0x3, 4)` | Bitwise AND |
| 339 | `0x3a18e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 340 | `0x3a18e8` | **CBRANCH** | `` | `(ram, 0x3a1a44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 341 | `0x3a18ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x4f200, 4), (unique, 0x100000d9, 4)` | Integer subtraction |
| 342 | `0x3a18f0` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer subtraction |
| 343 | `0x3a18f4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 344 | `0x3a18f4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 345 | `0x3a18f8` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (register, 0x40c0, 8)` | Integer subtraction |
| 346 | `0x3a18fc` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 347 | `0x3a18fc` | **COPY** | `(unique, 0x1000057e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 348 | `0x3a18fc` | **COPY** | `(unique, 0x100005e2, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 349 | `0x3a1910` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x3a1910` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060e, 8)` | Load value from memory address |
| 351 | `0x3a1910` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000556, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x3a1910` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000566, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x3a1910` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000576, 8), (unique, 0x1000057e, 8), (unique, 0x10000586...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3a1910` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x7ba00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3a1910` | **MULTIEQUAL** | `(unique, 0x100005f2, 8)` | `(unique, 0x100005da, 8), (unique, 0x100005e2, 8), (unique, 0x100005ea...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3a1910` | **COPY** | `(register, 0x4070, 8)` | `(unique, 0x100005f2, 8)` | Direct copy/assignment of a value |
| 357 | `0x3a1910` | **CAST** | `(unique, 0x1000060e, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 358 | `0x3a1914` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer subtraction |
| 359 | `0x3a1918` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x3a1918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000616, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 361 | `0x3a1918` | **CAST** | `(unique, 0x10000616, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 362 | `0x3a191c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 363 | `0x3a191c` | **CBRANCH** | `` | `(ram, 0x3a1910, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 364 | `0x3a191c` | **COPY** | `(unique, 0x10000556, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 365 | `0x3a191c` | **COPY** | `(unique, 0x10000566, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 366 | `0x3a191c` | **COPY** | `(unique, 0x10000576, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 367 | `0x3a191c` | **COPY** | `(unique, 0x100005da, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 368 | `0x3a1920` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a8, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 369 | `0x3a1920` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x40a8, 8), (register, 0x4048, 8)` | Integer subtraction |
| 370 | `0x3a1920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 371 | `0x3a1924` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 372 | `0x3a1924` | **CBRANCH** | `` | `(ram, 0x3a1694, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 373 | `0x3a1928` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x3a192c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x3a1930` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x7ba00, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 376 | `0x3a1934` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4048, 8)` | Integer subtraction |
| 377 | `0x3a1938` | **CBRANCH** | `` | `(ram, 0x3a1900, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 378 | `0x3a1938` | **COPY** | `(unique, 0x10000586, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 379 | `0x3a1938` | **COPY** | `(unique, 0x100005ea, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 380 | `0x3a193c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (unique, 0x7ba00, 8)` | Unsigned integer less-than (<) |
| 381 | `0x3a1940` | **CBRANCH** | `` | `(ram, 0x3a1aa4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 382 | `0x3a194c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000d9, 4)` | Zero-extend integer to a larger bit-width |
| 383 | `0x3a1958` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (regi...` | Direct function call |
| 384 | `0x3a1960` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4f200, 4)` | Zero-extend integer to a larger bit-width |
| 385 | `0x3a1968` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x40a8, 8), (register, 0x40c8, 8)` | Unsigned integer less-than-or-equal (<=) |
| 386 | `0x3a1968` | **CBRANCH** | `` | `(ram, 0x3a1694, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 387 | `0x3a196c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x40c0, 8)` | Integer addition |
| 388 | `0x3a1974` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 389 | `0x3a1984` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 390 | `0x3a198c` | **INT_ADD** | `(unique, 0x10000398, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Integer addition |
| 391 | `0x3a1990` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x50c00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 392 | `0x3a1990` | **INT_SUB** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (unique, 0x4f200, 4)` | Integer subtraction |
| 393 | `0x3a1990` | **COPY** | `(unique, 0x100005a6, 4)` | `(unique, 0x100000d9, 4)` | Direct copy/assignment of a value |
| 394 | `0x3a1994` | **INT_SUB** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8)` | Integer subtraction |
| 395 | `0x3a1994` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3a1994` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x3a1994` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x3a1994` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x100005a6, 4), (unique, 0x100005aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x3a1994` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x51400, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3a1998` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40a0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 401 | `0x3a199c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 402 | `0x3a199c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 403 | `0x3a199c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004be, 4), (unique, 0x100004c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x3a199c` | **COPY** | `(unique, 0x100004be, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 405 | `0x3a199c` | **COPY** | `(unique, 0x100004c2, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 406 | `0x3a19a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (unique, 0x100003a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x3a19a0` | **INT_ADD** | `(unique, 0x100003a0, 8)` | `(register, 0x40e0, 8), (unique, 0x10000398, 8)` | Integer addition |
| 408 | `0x3a19a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x10000390, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x3a19a4` | **INT_ADD** | `(unique, 0x10000390, 8)` | `(register, 0x40e0, 8), (unique, 0x24100, 8)` | Integer addition |
| 410 | `0x3a19ac` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8)` | Integer subtraction |
| 411 | `0x3a19b0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (regi...` | Direct function call |
| 412 | `0x3a19b8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40e0, 8), (register, 0x40c8, 8)` | Integer addition |
| 413 | `0x3a19c4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40b8, 4), (unique, 0x4f200, 4)` | Integer subtraction |
| 414 | `0x3a19cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40c8, 8), (register, 0x40d8, 8)` | Unsigned integer less-than (<) |
| 415 | `0x3a19cc` | **CBRANCH** | `` | `(ram, 0x3a1994, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 416 | `0x3a19cc` | **COPY** | `(unique, 0x100005aa, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 417 | `0x3a19e8` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(const, 0x0, 8), (const, 0x817280, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x3a19e8` | **PTRADD** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000288, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x3a19e8` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3a19e8` | **PTRADD** | `(unique, 0x1000045d, 8)` | `(unique, 0x100003d0, 8), (unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x3a19e8` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x1000045d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x3a19e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000465, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x3a19e8` | **COPY** | `(unique, 0x1000053e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 424 | `0x3a19ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 425 | `0x3a19ec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000536, 8), (unique, 0x1000053e, 8), (unique, 0x10000546...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3a19f0` | **INT_AND** | `(unique, 0x10000401, 4)` | `(unique, 0x10000411, 4), (const, 0xff, 4)` | Bitwise AND |
| 427 | `0x3a19f4` | **INT_NOTEQUAL** | `(unique, 0x10000405, 1)` | `(unique, 0x10000401, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 428 | `0x3a19f4` | **CBRANCH** | `` | `(ram, 0x3a1a10, 1), (unique, 0x10000405, 1)` | Conditional branch based on boolean condition |
| 429 | `0x3a19f4` | **MULTIEQUAL** | `(unique, 0x100003ed, 8)` | `(register, 0x40b0, 8), (unique, 0x7ba00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3a19f4` | **MULTIEQUAL** | `(unique, 0x100003f5, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3a19f4` | **MULTIEQUAL** | `(unique, 0x100003fd, 4)` | `(unique, 0x48f00, 4), (unique, 0x62800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3a19f4` | **MULTIEQUAL** | `(unique, 0x10000406, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3a19f4` | **MULTIEQUAL** | `(unique, 0x10000411, 4)` | `(unique, 0x100005fa, 4), (unique, 0x62400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3a19f4` | **COPY** | `(unique, 0x100005fa, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 435 | `0x3a19fc` | **INT_RIGHT** | `(unique, 0x62400, 4)` | `(unique, 0x100003fd, 4), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 436 | `0x3a19fc` | **INT_LEFT** | `(unique, 0x62600, 4)` | `(unique, 0x100003fd, 4), (const, 0x18, 8)` | Left bit shift |
| 437 | `0x3a19fc` | **INT_OR** | `(unique, 0x62800, 4)` | `(unique, 0x62400, 4), (unique, 0x62600, 4)` | Bitwise OR |
| 438 | `0x3a1a00` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000406, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x3a1a04` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003f5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x3a1a10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000401, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 441 | `0x3a1a14` | **CBRANCH** | `` | `(ram, 0x3a1a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 442 | `0x3a1a18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8)` | Load value from memory address |
| 443 | `0x3a1a1c` | **BRANCH** | `` | `(ram, 0x3a1a34, 1)` | Unconditional jump to target address |
| 444 | `0x3a1a20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000406, 8)` | Load value from memory address |
| 445 | `0x3a1a24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8)` | Load value from memory address |
| 446 | `0x3a1a28` | **INT_XOR** | `(unique, 0x10000245, 1)` | `(unique, 0x10000246, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 447 | `0x3a1a28` | **INT_AND** | `(unique, 0x10000241, 1)` | `(unique, 0x4a100, 1), (unique, 0x10000245, 1)` | Bitwise AND |
| 448 | `0x3a1a2c` | **INT_AND** | `(unique, 0x10000240, 1)` | `(unique, 0x10000246, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 449 | `0x3a1a30` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x10000240, 1), (unique, 0x10000241, 1)` | Bitwise OR |
| 450 | `0x3a1a30` | **SUBPIECE** | `(unique, 0x10000246, 1)` | `(unique, 0x100003fd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 451 | `0x3a1a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000406, 8), (register, 0x4048, 1)` | Store value to memory address |
| 452 | `0x3a1a34` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x3a1a38` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100003ed, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 454 | `0x3a1a38` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(unique, 0x100003ed, 8), (register, 0x4050, 8)` | Integer subtraction |
| 455 | `0x3a1a38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 456 | `0x3a1a3c` | **CBRANCH** | `` | `(ram, 0x3a19fc, 1), (unique, 0x10000477, 1)` | Conditional branch based on boolean condition |
| 457 | `0x3a1a3c` | **BOOL_OR** | `(unique, 0x10000477, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 458 | `0x3a1a44` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x4f200, 4), (unique, 0x100000d9, 4)` | Integer subtraction |
| 459 | `0x3a1a48` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer subtraction |
| 460 | `0x3a1a4c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 461 | `0x3a1a4c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 462 | `0x3a1a50` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (register, 0x40c0, 8)` | Integer subtraction |
| 463 | `0x3a1a54` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 464 | `0x3a1a54` | **COPY** | `(unique, 0x10000596, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 465 | `0x3a1a54` | **COPY** | `(unique, 0x100005c2, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 466 | `0x3a1a68` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x3a1a68` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x1000065e, 8)` | Load value from memory address |
| 468 | `0x3a1a68` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000055e, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x3a1a68` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000056e, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x3a1a68` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000058e, 8), (unique, 0x10000596, 8), (unique, 0x1000059e...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3a1a68` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x7ba00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x3a1a68` | **MULTIEQUAL** | `(unique, 0x100005d2, 8)` | `(unique, 0x100005ba, 8), (unique, 0x100005c2, 8), (unique, 0x100005ca...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3a1a68` | **COPY** | `(register, 0x4070, 8)` | `(unique, 0x100005d2, 8)` | Direct copy/assignment of a value |
| 474 | `0x3a1a68` | **CAST** | `(unique, 0x1000065e, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 475 | `0x3a1a6c` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer subtraction |
| 476 | `0x3a1a70` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x3a1a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000666, 8), (unique, 0x4a700, 2)` | Store value to memory address |
| 478 | `0x3a1a70` | **CAST** | `(unique, 0x10000666, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 479 | `0x3a1a74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 480 | `0x3a1a74` | **CBRANCH** | `` | `(ram, 0x3a1a68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 481 | `0x3a1a74` | **COPY** | `(unique, 0x1000055e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 482 | `0x3a1a74` | **COPY** | `(unique, 0x1000056e, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 483 | `0x3a1a74` | **COPY** | `(unique, 0x1000058e, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 484 | `0x3a1a74` | **COPY** | `(unique, 0x100005ba, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 485 | `0x3a1a78` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a8, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 486 | `0x3a1a78` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x40a8, 8), (register, 0x4048, 8)` | Integer subtraction |
| 487 | `0x3a1a78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 488 | `0x3a1a7c` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 489 | `0x3a1a7c` | **CBRANCH** | `` | `(ram, 0x3a1694, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 490 | `0x3a1a80` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x3a1a84` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x3a1a88` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x7ba00, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 493 | `0x3a1a8c` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4048, 8)` | Integer subtraction |
| 494 | `0x3a1a90` | **CBRANCH** | `` | `(ram, 0x3a1a58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 495 | `0x3a1a90` | **COPY** | `(unique, 0x1000059e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 496 | `0x3a1a90` | **COPY** | `(unique, 0x100005ca, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 497 | `0x3a1a94` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (unique, 0x7ba00, 8)` | Unsigned integer less-than (<) |
| 498 | `0x3a1a98` | **CBRANCH** | `` | `(ram, 0x3a1acc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 499 | `0x3a1aa4` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x7ba00, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 500 | `0x3a1aa8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 501 | `0x3a1aa8` | **CBRANCH** | `` | `(ram, 0x3a1af4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 502 | `0x3a1aac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x7ba00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x3a1ab4` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 504 | `0x3a1ab4` | **CBRANCH** | `` | `(ram, 0x3a1b04, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 505 | `0x3a1ab8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x7ba00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x3a1ac0` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 507 | `0x3a1ac0` | **CBRANCH** | `` | `(ram, 0x3a1b04, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 508 | `0x3a1acc` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x7ba00, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 509 | `0x3a1ad0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 510 | `0x3a1ad0` | **CBRANCH** | `` | `(ram, 0x3a1afc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 511 | `0x3a1ad4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x7ba00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x3a1adc` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 513 | `0x3a1adc` | **CBRANCH** | `` | `(ram, 0x3a1b4c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 514 | `0x3a1ae0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x7ba00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x3a1ae8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 516 | `0x3a1ae8` | **CBRANCH** | `` | `(ram, 0x3a1b4c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 517 | `0x3a1b04` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x7ba00, 8), (register, 0x4048, 8)` | Integer subtraction |
| 518 | `0x3a1b08` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x3a1b0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x3a1b10` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 521 | `0x3a1b14` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x3a1b14` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x3a1b14` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3a1b18` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x3a1b18` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8)` | Load value from memory address |
| 526 | `0x3a1b18` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000626, 8)` | Load value from memory address |
| 527 | `0x3a1b18` | **PTRADD** | `(unique, 0x1000003f, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x3a1b18` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062e, 8)` | Load value from memory address |
| 529 | `0x3a1b18` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000636, 8)` | Load value from memory address |
| 530 | `0x3a1b18` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x3a1b18` | **CAST** | `(unique, 0x1000061e, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 532 | `0x3a1b18` | **CAST** | `(unique, 0x10000626, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 533 | `0x3a1b18` | **CAST** | `(unique, 0x1000062e, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 534 | `0x3a1b18` | **CAST** | `(unique, 0x10000636, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 535 | `0x3a1b1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x3a1b20` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x20, 8)` | Integer subtraction |
| 537 | `0x3a1b24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer addition |
| 538 | `0x3a1b28` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x3a1b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 540 | `0x3a1b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000646, 8), (register, 0x5000, 8)` | Store value to memory address |
| 541 | `0x3a1b28` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x3a1b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064e, 8), (register, 0x5028, 8)` | Store value to memory address |
| 543 | `0x3a1b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000656, 8), (register, 0x5020, 8)` | Store value to memory address |
| 544 | `0x3a1b28` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x3a1b28` | **CAST** | `(unique, 0x1000063e, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 546 | `0x3a1b28` | **CAST** | `(unique, 0x10000646, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 547 | `0x3a1b28` | **CAST** | `(unique, 0x1000064e, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 548 | `0x3a1b28` | **CAST** | `(unique, 0x10000656, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 549 | `0x3a1b2c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 550 | `0x3a1b2c` | **CBRANCH** | `` | `(ram, 0x3a1b14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 551 | `0x3a1b30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 552 | `0x3a1b34` | **CBRANCH** | `` | `(ram, 0x3a1694, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 553 | `0x3a1b34` | **COPY** | `(unique, 0x1000051e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 554 | `0x3a1b38` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x3a1b38` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 556 | `0x3a1b38` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100004f6, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x3a1b38` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000506, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x3a1b38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000516, 8), (unique, 0x1000051e, 8), (unique, 0x7ba00, 8...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x3a1b3c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 560 | `0x3a1b40` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x3a1b40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 562 | `0x3a1b44` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 563 | `0x3a1b44` | **CBRANCH** | `` | `(ram, 0x3a1b38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 564 | `0x3a1b44` | **COPY** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 565 | `0x3a1b44` | **COPY** | `(unique, 0x10000506, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 566 | `0x3a1b44` | **COPY** | `(unique, 0x10000516, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 567 | `0x3a1b4c` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x7ba00, 8), (register, 0x4048, 8)` | Integer subtraction |
| 568 | `0x3a1b50` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x3a1b54` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x3a1b58` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 571 | `0x3a1b5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x3a1b5c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x3a1b5c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x3a1b60` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x3a1b60` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066e, 8)` | Load value from memory address |
| 576 | `0x3a1b60` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000676, 8)` | Load value from memory address |
| 577 | `0x3a1b60` | **PTRADD** | `(unique, 0x10000047, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x3a1b60` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000067e, 8)` | Load value from memory address |
| 579 | `0x3a1b60` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000686, 8)` | Load value from memory address |
| 580 | `0x3a1b60` | **PTRADD** | `(unique, 0x10000067, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x3a1b60` | **CAST** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 582 | `0x3a1b60` | **CAST** | `(unique, 0x10000676, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 583 | `0x3a1b60` | **CAST** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 584 | `0x3a1b60` | **CAST** | `(unique, 0x10000686, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 585 | `0x3a1b64` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x3a1b68` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x20, 8)` | Integer subtraction |
| 587 | `0x3a1b6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer addition |
| 588 | `0x3a1b70` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x3a1b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 590 | `0x3a1b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000696, 8), (register, 0x5000, 8)` | Store value to memory address |
| 591 | `0x3a1b70` | **PTRADD** | `(unique, 0x10000057, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x3a1b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069e, 8), (register, 0x5028, 8)` | Store value to memory address |
| 593 | `0x3a1b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a6, 8), (register, 0x5020, 8)` | Store value to memory address |
| 594 | `0x3a1b70` | **PTRADD** | `(unique, 0x10000077, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x3a1b70` | **CAST** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 596 | `0x3a1b70` | **CAST** | `(unique, 0x10000696, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 597 | `0x3a1b70` | **CAST** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 598 | `0x3a1b70` | **CAST** | `(unique, 0x100006a6, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 599 | `0x3a1b74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 600 | `0x3a1b74` | **CBRANCH** | `` | `(ram, 0x3a1b5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 601 | `0x3a1b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 602 | `0x3a1b7c` | **CBRANCH** | `` | `(ram, 0x3a1694, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 603 | `0x3a1b7c` | **COPY** | `(unique, 0x1000052e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 604 | `0x3a1b80` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x3a1b80` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 606 | `0x3a1b80` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100004fe, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3a1b80` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000050e, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3a1b80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000526, 8), (unique, 0x1000052e, 8), (unique, 0x7ba00, 8...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3a1b84` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 610 | `0x3a1b88` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x3a1b88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 612 | `0x3a1b8c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 613 | `0x3a1b8c` | **CBRANCH** | `` | `(ram, 0x3a1b80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 614 | `0x3a1b8c` | **COPY** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 615 | `0x3a1b8c` | **COPY** | `(unique, 0x1000050e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 616 | `0x3a1b8c` | **COPY** | `(unique, 0x10000526, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 617 | `0x3a1b9c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000260, 8)` | Direct function call |
| 618 | `0x3a1b9c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 619 | `0x3a1b9c` | **COPY** | `(unique, 0x10000260, 8)` | `(const, 0x81712b, 8)` | Direct copy/assignment of a value |
| 620 | `0x3a1ba8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000270, 8)` | Direct function call |
| 621 | `0x3a1ba8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 622 | `0x3a1ba8` | **COPY** | `(unique, 0x10000270, 8)` | `(const, 0x817168, 8)` | Direct copy/assignment of a value |
| 623 | `0x3a1bb4` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000268, 8)` | Direct function call |
| 624 | `0x3a1bb4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 625 | `0x3a1bb4` | **COPY** | `(unique, 0x10000268, 8)` | `(const, 0x817144, 8)` | Direct copy/assignment of a value |
| 626 | `0x3a1bc0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000278, 8)` | Direct function call |
| 627 | `0x3a1bc0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 628 | `0x3a1bc0` | **COPY** | `(unique, 0x10000278, 8)` | `(const, 0x817181, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INT_XOR | Bitwise exclusive OR |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_DIV | Unsigned integer division |
| BOOL_OR | Boolean OR |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppVar1 | (unique, 0x24100, 8) | ? | — | 720 | 761 | 41 |
| ppVar2 | (unique, 0x24100, 8) | ? | — | 730 | 764 | 34 |
| pbVar3 | (unique, 0x24100, 8) | ? | — | 962 | 3419 | 2457 |
| pbVar3 | (unique, 0x24100, 8) | ? | — | 1155 | 3429 | 2274 |
| pbVar4 | (unique, 0x24100, 8) | ? | — | 977 | 3423 | 2446 |
| pbVar4 | (unique, 0x24100, 8) | ? | — | 1170 | 3433 | 2263 |
| __n | (unique, 0x3b500, 8) | ? | — | 1528 | 1945 | 417 |
| __n | (unique, 0x100004d6, 8) | ? | — | 1945 | 3374 | 1429 |
| __n | (unique, 0x100004de, 8) | ? | — | 1945 | 3375 | 1430 |
| pVar5 | (unique, 0x48f00, 4) | ? | — | 329 | 3413 | 3084 |
| pVar5 | (unique, 0x62800, 4) | ? | — | 415 | 3298 | 2883 |
| pVar5 | (unique, 0x100003fd, 4) | ? | — | 412 | 3298 | 2886 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 58 | 2932 | 2874 |
| pVar7 | (unique, 0x4a100, 1) | ? | — | 1556 | 3361 | 1805 |
| pVar7 | (unique, 0x4a100, 1) | ? | — | 165 | 3361 | 3196 |
| pVar7 | (unique, 0x4a100, 1) | ? | — | 1554 | 3361 | 1807 |
| pVar7 | (unique, 0x4a100, 1) | ? | — | 1543 | 3361 | 1818 |
| uVar8 | (unique, 0x4f200, 4) | ? | — | 595 | 3404 | 2809 |
| bVar9 | (register, 0x105, 1) | ? | — | 1347 | 1367 | 20 |
| bVar9 | (register, 0x105, 1) | ? | — | 837 | 848 | 11 |
| bVar9 | (register, 0x105, 1) | ? | — | 1030 | 1041 | 11 |
| bVar9 | (register, 0x105, 1) | ? | — | 337 | 3322 | 2985 |
| bVar9 | (register, 0x108, 1) | ? | — | 999 | 1004 | 5 |
| bVar9 | (register, 0x108, 1) | ? | — | 1192 | 1197 | 5 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 107 | 3297 | 3190 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 427 | 3297 | 2870 |
| pbVar10 | (unique, 0x24100, 8) | ? | — | 580 | 3415 | 2835 |
| pbVar10 | (unique, 0x24100, 8) | ? | — | 947 | 2376 | 1429 |
| pbVar10 | (unique, 0x24100, 8) | ? | — | 860 | 2602 | 1742 |
| pbVar10 | (unique, 0x24100, 8) | ? | — | 1140 | 2377 | 1237 |
| pbVar10 | (unique, 0x24100, 8) | ? | — | 1053 | 2605 | 1552 |
| pbVar10 | (unique, 0x100003f5, 8) | ? | — | 427 | 3297 | 2870 |
| pbVar10 | (unique, 0x10000506, 8) | ? | — | 2376 | 3380 | 1004 |
| pbVar10 | (unique, 0x1000050e, 8) | ? | — | 2377 | 3381 | 1004 |
| pbVar10 | (unique, 0x10000566, 8) | ? | — | 2602 | 3392 | 790 |
| pbVar10 | (unique, 0x1000056e, 8) | ? | — | 2605 | 3393 | 788 |
| pbVar10 | (register, 0x4008, 8) | ? | — | 889 | 2376 | 1487 |
| pbVar10 | (register, 0x4008, 8) | ? | — | 1082 | 2377 | 1295 |
| pbVar10 | (register, 0x4060, 8) | ? | — | 1019 | 3426 | 2407 |
| pbVar10 | (register, 0x4060, 8) | ? | — | 826 | 3416 | 2590 |
| uVar11 | (unique, 0x24300, 4) | ? | — | 102 | 1539 | 1437 |
| uVar11 | (unique, 0x4f200, 4) | ? | — | 631 | 1409 | 778 |
| uVar11 | (unique, 0x62400, 4) | ? | — | 412 | 3307 | 2895 |
| uVar11 | (unique, 0x10000411, 4) | ? | — | 331 | 3307 | 2976 |
| uVar11 | (unique, 0x100005fa, 4) | ? | — | 3307 | 3413 | 106 |
| uVar11 | (register, 0x4040, 4) | ? | — | 203 | 2889 | 2686 |
| uVar12 | (unique, 0x3b500, 8) | ? | — | 1946 | 3257 | 1311 |
| uVar12 | (unique, 0x100004e6, 8) | ? | — | 1946 | 3376 | 1430 |
| uVar12 | (unique, 0x100004ee, 8) | ? | — | 1946 | 3377 | 1431 |
| uVar12 | (register, 0x4040, 8) | ? | — | 1409 | 1484 | 75 |
| uVar12 | (register, 0x4040, 8) | ? | — | 1328 | 1382 | 54 |
| uVar12 | (register, 0x4040, 8) | ? | — | 803 | 3399 | 2596 |
| uVar12 | (register, 0x4040, 8) | ? | — | 672 | 767 | 95 |
| uVar12 | (register, 0x40a0, 8) | ? | — | 1269 | 2680 | 1411 |
| uVar12 | (register, 0x40a0, 8) | ? | — | 1200 | 2680 | 1480 |
| uVar12 | (register, 0x40a0, 8) | ? | — | 1282 | 2680 | 1398 |
| ppVar13 | (unique, 0x10000536, 8) | ? | — | 2449 | 3386 | 937 |
| ppVar13 | (unique, 0x1000053e, 8) | ? | — | 2449 | 3387 | 938 |
| ppVar13 | (unique, 0x10000546, 8) | ? | — | 2449 | 3388 | 939 |
| ppVar13 | (unique, 0x1000054e, 8) | ? | — | 2449 | 3389 | 940 |
| ppVar13 | (register, 0x4040, 8) | ? | — | 329 | 2449 | 2120 |
| bVar14 | (unique, 0x4a100, 1) | ? | — | 45 | 3066 | 3021 |
| bVar14 | (unique, 0x4a100, 1) | ? | — | 448 | 3056 | 2608 |
| bVar14 | (unique, 0x5a100, 1) | ? | — | 466 | 3056 | 2590 |
| bVar14 | (register, 0x4048, 1) | ? | — | 453 | 3056 | 2603 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 1282 | 3401 | 2119 |
| uVar15 | (unique, 0x50c00, 4) | ? | — | 564 | 3402 | 2838 |
| uVar15 | (unique, 0x100004be, 4) | ? | — | 1936 | 3370 | 1434 |
| uVar15 | (unique, 0x100004c2, 4) | ? | — | 1936 | 3371 | 1435 |
| uVar15 | (register, 0x4048, 4) | ? | — | 134 | 2877 | 2743 |
| png_ptr | (register, 0x4000, 8) | ? | — | 96 | 3263 | 3167 |
| uVar16 | (register, 0x4048, 8) | ? | — | 805 | 1066 | 261 |
| uVar16 | (register, 0x40c8, 8) | ? | — | 1209 | 1325 | 116 |
| dp | (unique, 0x23700, 8) | ? | — | 420 | 3301 | 2881 |
| dp | (unique, 0x10000406, 8) | ? | — | 420 | 3301 | 2881 |
| dp | (register, 0x4008, 8) | ? | — | 146 | 3301 | 3155 |
| uVar17 | (unique, 0x24300, 4) | ? | — | 203 | 2895 | 2692 |
| uVar17 | (unique, 0x24300, 4) | ? | — | 223 | 1230 | 1007 |
| uVar17 | (register, 0x4050, 4) | ? | — | 221 | 2895 | 2674 |
| uVar17 | (register, 0x4050, 4) | ? | — | 2895 | 2896 | 1 |
| display | (register, 0x4010, 4) | ? | — | 195 | 584 | 389 |
| uVar18 | (unique, 0x7ba00, 8) | ? | — | 1349 | 2693 | 1344 |
| uVar18 | (unique, 0x7ba00, 8) | ? | — | 1032 | 3238 | 2206 |
| uVar18 | (unique, 0x7ba00, 8) | ? | — | 839 | 3240 | 2401 |
| uVar18 | (unique, 0x10000516, 8) | ? | — | 2440 | 3382 | 942 |
| uVar18 | (unique, 0x1000051e, 8) | ? | — | 2440 | 3383 | 943 |
| uVar18 | (unique, 0x10000526, 8) | ? | — | 2442 | 3384 | 942 |
| uVar18 | (unique, 0x1000052e, 8) | ? | — | 2442 | 3385 | 943 |
| uVar18 | (register, 0x4040, 8) | ? | — | 1085 | 2442 | 1357 |
| uVar18 | (register, 0x4040, 8) | ? | — | 892 | 2440 | 1548 |
| uVar18 | (register, 0x4040, 8) | ? | — | 892 | 3382 | 2490 |
| uVar18 | (register, 0x4040, 8) | ? | — | 1085 | 3384 | 2299 |
| uVar18 | (register, 0x4050, 8) | ? | — | 101 | 3057 | 2956 |
| uVar18 | (register, 0x40a8, 8) | ? | — | 837 | 3240 | 2403 |
| uVar18 | (register, 0x40a8, 8) | ? | — | 1030 | 3238 | 2208 |
| uVar18 | (register, 0x40a8, 8) | ? | — | 1347 | 2693 | 1346 |
| uVar18 | (register, 0x40a8, 8) | ? | — | 1460 | 2692 | 1232 |
| uVar18 | (register, 0x40a8, 8) | ? | — | 734 | 2691 | 1957 |
| uVar18 | (register, 0x40a8, 8) | ? | — | 1265 | 2690 | 1425 |
| uVar18 | (register, 0x40a8, 8) | ? | — | 569 | 3240 | 2671 |
| uVar18 | (register, 0x40a8, 8) | ? | — | 734 | 2691 | 1957 |
| uVar18 | (register, 0x40a8, 8) | ? | — | 1460 | 2692 | 1232 |
| uVar18 | (register, 0x40d8, 8) | ? | — | 1298 | 2690 | 1392 |
| lVar19 | (unique, 0x24100, 8) | ? | — | 1479 | 2510 | 1031 |
| lVar19 | (unique, 0x24100, 8) | ? | — | 1307 | 2752 | 1445 |
| lVar19 | (unique, 0x24100, 8) | ? | — | 753 | 2504 | 1751 |
| lVar19 | (unique, 0x34c00, 8) | ? | — | 1896 | 3373 | 1477 |
| lVar19 | (unique, 0x34c00, 8) | ? | — | 263 | 1896 | 1633 |
| lVar19 | (unique, 0x34c00, 8) | ? | — | 266 | 1896 | 1630 |
| lVar19 | (register, 0x4048, 8) | ? | — | 1479 | 3279 | 1800 |
| lVar19 | (register, 0x4048, 8) | ? | — | 1446 | 2510 | 1064 |
| lVar19 | (register, 0x4048, 8) | ? | — | 753 | 3273 | 2520 |
| lVar19 | (register, 0x4048, 8) | ? | — | 702 | 2504 | 1802 |
| lVar19 | (register, 0x4050, 8) | ? | — | 566 | 1009 | 443 |
| lVar19 | (register, 0x40e0, 8) | ? | — | 1307 | 3282 | 1975 |
| lVar19 | (register, 0x40e0, 8) | ? | — | 1248 | 2752 | 1504 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 985 | 2531 | 1546 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 1178 | 2534 | 1356 |
| lVar20 | (unique, 0x3b500, 8) | ? | — | 1944 | 3317 | 1373 |
| lVar20 | (unique, 0x100004c6, 8) | ? | — | 1944 | 3372 | 1428 |
| lVar20 | (unique, 0x100004ce, 8) | ? | — | 1944 | 3373 | 1429 |
| lVar20 | (register, 0x4050, 8) | ? | — | 962 | 2531 | 1569 |
| lVar20 | (register, 0x4050, 8) | ? | — | 820 | 2531 | 1711 |
| lVar20 | (register, 0x4050, 8) | ? | — | 1155 | 2534 | 1379 |
| lVar20 | (register, 0x4050, 8) | ? | — | 1013 | 2534 | 1521 |
| pVar21 | (register, 0x4058, 8) | ? | — | 1580 | 3302 | 1722 |
| pVar21 | (register, 0x4058, 8) | ? | — | 1575 | 3302 | 1727 |
| pVar21 | (register, 0x4058, 8) | ? | — | 75 | 3302 | 3227 |
| pbVar22 | (register, 0x4058, 8) | ? | — | 832 | 3390 | 2558 |
| pbVar22 | (register, 0x4058, 8) | ? | — | 1025 | 3391 | 2366 |
| pbVar23 | (register, 0x4060, 8) | ? | — | 826 | 3392 | 2566 |
| pbVar23 | (register, 0x4060, 8) | ? | — | 1019 | 3393 | 2374 |
| uVar24 | (register, 0x4068, 8) | ? | — | 981 | 2625 | 1644 |
| uVar24 | (register, 0x4068, 8) | ? | — | 958 | 2625 | 1667 |
| uVar24 | (register, 0x4068, 8) | ? | — | 981 | 2625 | 1644 |
| uVar24 | (register, 0x4068, 8) | ? | — | 1174 | 2628 | 1454 |
| uVar24 | (register, 0x4068, 8) | ? | — | 1151 | 2628 | 1477 |
| uVar24 | (register, 0x4068, 8) | ? | — | 1174 | 2628 | 1454 |
| uVar24 | (register, 0x4070, 8) | ? | — | 873 | 3412 | 2539 |
| uVar24 | (register, 0x4070, 8) | ? | — | 1066 | 3408 | 2342 |
| uVar25 | (unique, 0x10000576, 8) | ? | — | 2652 | 3394 | 742 |
| uVar25 | (unique, 0x1000057e, 8) | ? | — | 2652 | 3395 | 743 |
| uVar25 | (unique, 0x10000586, 8) | ? | — | 2652 | 3396 | 744 |
| uVar25 | (unique, 0x1000058e, 8) | ? | — | 2653 | 3397 | 744 |
| uVar25 | (unique, 0x10000596, 8) | ? | — | 2653 | 3398 | 745 |
| uVar25 | (unique, 0x1000059e, 8) | ? | — | 2653 | 3399 | 746 |
| uVar25 | (register, 0x4070, 8) | ? | — | 829 | 2652 | 1823 |
| uVar25 | (register, 0x4070, 8) | ? | — | 829 | 3394 | 2565 |
| uVar25 | (register, 0x4070, 8) | ? | — | 1022 | 2653 | 1631 |
| uVar25 | (register, 0x4070, 8) | ? | — | 1022 | 3397 | 2375 |
| pbVar26 | (unique, 0x24100, 8) | ? | — | 573 | 3414 | 2841 |
| pbVar26 | (unique, 0x24100, 8) | ? | — | 954 | 2360 | 1406 |
| pbVar26 | (unique, 0x24100, 8) | ? | — | 853 | 2562 | 1709 |
| pbVar26 | (unique, 0x24100, 8) | ? | — | 1147 | 2361 | 1214 |
| pbVar26 | (unique, 0x24100, 8) | ? | — | 1046 | 2565 | 1519 |
| pbVar26 | (unique, 0x100004a7, 8) | ? | — | 351 | 3357 | 3006 |
| pbVar26 | (unique, 0x100004f6, 8) | ? | — | 2360 | 3378 | 1018 |
| pbVar26 | (unique, 0x100004fe, 8) | ? | — | 2361 | 3379 | 1018 |
| pbVar26 | (unique, 0x10000556, 8) | ? | — | 2562 | 3390 | 828 |
| pbVar26 | (unique, 0x1000055e, 8) | ? | — | 2565 | 3391 | 826 |
| pbVar26 | (register, 0x4000, 8) | ? | — | 895 | 2360 | 1465 |
| pbVar26 | (register, 0x4000, 8) | ? | — | 1088 | 2361 | 1273 |
| pbVar26 | (register, 0x4058, 8) | ? | — | 1025 | 3427 | 2402 |
| pbVar26 | (register, 0x4058, 8) | ? | — | 832 | 3417 | 2585 |
| pbVar26 | (register, 0x40a0, 8) | ? | — | 146 | 3357 | 3211 |
| pbVar26 | (register, 0x40a0, 8) | ? | — | 1552 | 3357 | 1805 |
| bVar27 | (unique, 0x49f00, 1) | ? | — | 147 | 3359 | 3212 |
| bVar27 | (unique, 0x100004b0, 1) | ? | — | 356 | 3359 | 3003 |
| bVar27 | (register, 0x40a8, 1) | ? | — | 3213 | 3359 | 146 |
| uVar28 | (unique, 0x24100, 8) | ? | — | 1382 | 3276 | 1894 |
| uVar28 | (unique, 0x7ba00, 8) | ? | — | 339 | 3296 | 2957 |
| uVar28 | (unique, 0x100003ed, 8) | ? | — | 337 | 3296 | 2959 |
| uVar28 | (unique, 0x100005ba, 8) | ? | — | 3239 | 3405 | 166 |
| uVar28 | (unique, 0x100005c2, 8) | ? | — | 3239 | 3406 | 167 |
| uVar28 | (unique, 0x100005ca, 8) | ? | — | 3239 | 3407 | 168 |
| uVar28 | (unique, 0x100005d2, 8) | ? | — | 3239 | 3408 | 169 |
| uVar28 | (unique, 0x100005da, 8) | ? | — | 3241 | 3409 | 168 |
| uVar28 | (unique, 0x100005e2, 8) | ? | — | 3241 | 3410 | 169 |
| uVar28 | (unique, 0x100005ea, 8) | ? | — | 3241 | 3411 | 170 |
| uVar28 | (unique, 0x100005f2, 8) | ? | — | 3241 | 3412 | 171 |
| uVar28 | (register, 0x4048, 8) | ? | — | 900 | 999 | 99 |
| uVar28 | (register, 0x4048, 8) | ? | — | 1093 | 1192 | 99 |
| uVar28 | (register, 0x40b0, 8) | ? | — | 54 | 3296 | 3242 |
| uVar28 | (register, 0x40c0, 8) | ? | — | 1342 | 3275 | 1933 |
| uVar28 | (register, 0x40c0, 8) | ? | — | 568 | 2713 | 2145 |
| uVar29 | (unique, 0x48f00, 4) | ? | — | 53 | 1230 | 1177 |
| uVar29 | (unique, 0x51400, 4) | ? | — | 1260 | 3003 | 1743 |
| uVar29 | (unique, 0x79a00, 4) | ? | — | 1321 | 3003 | 1682 |
| uVar29 | (unique, 0x82b00, 4) | ? | — | 282 | 2104 | 1822 |
| uVar29 | (unique, 0x82b00, 4) | ? | — | 278 | 2104 | 1826 |
| uVar29 | (unique, 0x82b00, 4) | ? | — | 281 | 2104 | 1823 |
| uVar29 | (register, 0x40b8, 4) | ? | — | 1321 | 3370 | 2049 |
| ppVar30 | (register, 0x40b8, 8) | ? | — | 51 | 1457 | 1406 |
| bVar31 | (unique, 0x4f200, 1) | ? | — | 3233 | 3360 | 127 |
| bVar31 | (unique, 0x50400, 1) | ? | — | 3232 | 3360 | 128 |
| bVar31 | (unique, 0x100004b1, 1) | ? | — | 356 | 3360 | 3004 |
| bVar31 | (register, 0x40c0, 1) | ? | — | 3234 | 3360 | 126 |
| uVar32 | (unique, 0x100000d9, 4) | ? | — | 624 | 3400 | 2776 |
| uVar32 | (unique, 0x100005a6, 4) | ? | — | 2929 | 3400 | 471 |
| uVar32 | (unique, 0x100005aa, 4) | ? | — | 2929 | 3401 | 472 |
| uVar32 | (unique, 0x100005ae, 4) | ? | — | 2935 | 3402 | 467 |
| uVar32 | (unique, 0x100005b2, 4) | ? | — | 2935 | 3403 | 468 |
| uVar32 | (unique, 0x100005b6, 4) | ? | — | 2935 | 3404 | 469 |
| uVar32 | (register, 0x40d0, 4) | ? | — | 2929 | 3371 | 442 |
| uVar33 | (register, 0x5000, 8) | ? | — | 1615 | 1621 | 6 |
| uVar33 | (register, 0x5000, 8) | ? | — | 1618 | 1624 | 6 |
| uVar34 | (register, 0x5020, 8) | ? | — | 1627 | 1633 | 6 |
| uVar34 | (register, 0x5020, 8) | ? | — | 1630 | 1636 | 6 |
| uVar35 | (register, 0x5028, 8) | ? | — | 1626 | 1632 | 6 |
| uVar35 | (register, 0x5028, 8) | ? | — | 1629 | 1635 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| dp | typedef png_bytep png_byte * | 3 |
| display | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __n | (unique, 0x3b500, 8) | 0x3a1670 | CALL@0x3a1678 |
| pVar5 | (unique, 0x100003fd, 4) | 0x3a19f4 | SUBPIECE@0x3a1a30, INT_RIGHT@0x3a19fc, INT_LEFT@0x3a19fc |
| pVar7 | (unique, 0x4a100, 1) | 0x3a163c | INT_NOTEQUAL@0x3a163c |
| pbVar10 | (unique, 0x100003f5, 8) | 0x3a19f4 | LOAD@0x3a1a24, LOAD@0x3a1a18, PTRADD@0x3a1a04 |
| pbVar10 | (register, 0x4008, 8) | 0x3a1b38 | PTRADD@0x3a1b38, LOAD@0x3a1b38 |
| pbVar10 | (register, 0x4008, 8) | 0x3a1b80 | PTRADD@0x3a1b80, LOAD@0x3a1b80 |
| pbVar10 | (register, 0x4060, 8) | 0x3a1a68 | PTRADD@0x3a1a68, CAST@0x3a1a68 |
| pbVar10 | (register, 0x4060, 8) | 0x3a1910 | PTRADD@0x3a1910, CAST@0x3a1910 |
| uVar11 | (unique, 0x10000411, 4) | 0x3a19f4 | INT_AND@0x3a19f0 |
| uVar12 | (unique, 0x3b500, 8) | 0x3a15e4 | INT_SUB@0x3a15ec |
| uVar12 | (register, 0x40a0, 8) | 0x3a1994 | INT_LESSEQUAL@0x3a1998 |
| ppVar13 | (register, 0x4040, 8) | 0x3a19ec | LOAD@0x3a19ec |
| bVar14 | (register, 0x4048, 1) | 0x3a1a34 | STORE@0x3a1a34 |
| uVar15 | (unique, 0x3b200, 4) | 0x3a199c | INT_ZEXT@0x3a199c, COPY@0x3a19cc |
| dp | (unique, 0x10000406, 8) | 0x3a19f4 | LOAD@0x3a1a20, STORE@0x3a1a34, PTRADD@0x3a1a00 |
| uVar17 | (register, 0x4050, 4) | 0x3a16b8 | INT_LEFT@0x3a16c4 |
| uVar18 | (register, 0x4040, 8) | 0x3a1b80 | INT_SUB@0x3a1b84 |
| uVar18 | (register, 0x4040, 8) | 0x3a1b38 | INT_SUB@0x3a1b3c |
| uVar18 | (register, 0x40a8, 8) | 0x3a1910 | MULTIEQUAL@0x3a1910, INT_LESS@0x3a1920, INT_SUB@0x3a1920 |
| uVar18 | (register, 0x40a8, 8) | 0x3a1a68 | MULTIEQUAL@0x3a1a68, INT_LESS@0x3a1a78, INT_SUB@0x3a1a78 |
| uVar18 | (register, 0x40a8, 8) | 0x3a1834 | INT_LESS@0x3a1840, INT_SUB@0x3a1840 |
| uVar18 | (register, 0x40a8, 8) | 0x3a1898 | INT_SUB@0x3a189c |
| uVar18 | (register, 0x40a8, 8) | 0x3a17fc | INT_SUB@0x3a1808 |
| uVar18 | (register, 0x40a8, 8) | 0x3a1994 | INT_SUB@0x3a1994, INT_SUB@0x3a19ac |
| lVar19 | (unique, 0x34c00, 8) | 0x3a16e8 | COPY@0x3a16f4 |
| lVar19 | (register, 0x4048, 8) | 0x3a1898 | INT_ADD@0x3a1898, INT_ADD@0x3a18a4, INT_ADD@0x3a18a8 |
| lVar19 | (register, 0x4048, 8) | 0x3a17fc | INT_ADD@0x3a17fc, INT_ADD@0x3a1804, INT_ADD@0x3a1818 |
| lVar19 | (register, 0x40e0, 8) | 0x3a1994 | INT_ADD@0x3a19a0, INT_ADD@0x3a19a4, INT_ADD@0x3a19b8 |
| lVar20 | (unique, 0x3b500, 8) | 0x3a16f4 | PTRADD@0x3a1784, PTRADD@0x3a1788, PTRADD@0x3a19e8, PTRADD@0x3a1718 |
| lVar20 | (register, 0x4050, 8) | 0x3a1b14 | PTRADD@0x3a1b14, PTRADD@0x3a1b1c, INT_ADD@0x3a1b24 |
| lVar20 | (register, 0x4050, 8) | 0x3a1b5c | PTRADD@0x3a1b5c, PTRADD@0x3a1b64, INT_ADD@0x3a1b6c |
| pVar21 | (register, 0x4058, 8) | 0x3a15b8 | INT_NOTEQUAL@0x3a15b4 |
| uVar24 | (register, 0x4068, 8) | 0x3a1b14 | INT_SUB@0x3a1b20 |
| uVar24 | (register, 0x4068, 8) | 0x3a1b5c | INT_SUB@0x3a1b68 |
| uVar25 | (register, 0x4070, 8) | 0x3a1910 | INT_SUB@0x3a1914 |
| uVar25 | (register, 0x4070, 8) | 0x3a1a68 | INT_SUB@0x3a1a6c |
| pbVar26 | (unique, 0x100004a7, 8) | 0x3a163c | INT_NOTEQUAL@0x3a167c, LOAD@0x3a1680, STORE@0x3a1690 |
| pbVar26 | (register, 0x4000, 8) | 0x3a1b38 | PTRADD@0x3a1b40, STORE@0x3a1b40 |
| pbVar26 | (register, 0x4000, 8) | 0x3a1b80 | PTRADD@0x3a1b88, STORE@0x3a1b88 |
| pbVar26 | (register, 0x4058, 8) | 0x3a1a68 | PTRADD@0x3a1a70, CAST@0x3a1a70 |
| pbVar26 | (register, 0x4058, 8) | 0x3a1910 | PTRADD@0x3a1918, CAST@0x3a1918 |
| bVar27 | (unique, 0x100004b0, 1) | 0x3a163c | INT_AND@0x3a1684 |
| uVar28 | (unique, 0x100003ed, 8) | 0x3a19f4 | INT_LESS@0x3a1a38, INT_SUB@0x3a1a38 |
| uVar28 | (unique, 0x100005d2, 8) | 0x3a1a68 | COPY@0x3a1a68 |
| uVar28 | (unique, 0x100005f2, 8) | 0x3a1910 | COPY@0x3a1910 |
| uVar28 | (register, 0x40c0, 8) | 0x3a1834 | INT_ADD@0x3a1838, PTRADD@0x3a183c, INT_ADD@0x3a1848, INT_ADD@0x3a1858 |
| uVar29 | (unique, 0x82b00, 4) | 0x3a16f0 | INT_ZEXT@0x3a16f0 |
| uVar29 | (register, 0x40b8, 4) | 0x3a1994 | COPY@0x3a199c, INT_SUB@0x3a19c4 |
| bVar31 | (unique, 0x100004b1, 1) | 0x3a163c | INT_AND@0x3a1684, INT_XOR@0x3a1688 |
| uVar32 | (unique, 0x100000d9, 4) | 0x3a179c | INT_EQUAL@0x3a17a8, INT_EQUAL@0x3a17b4, INT_EQUAL@0x3a17bc, INT_LESS@0x3a18b4, INT_AND@... |
| uVar32 | (register, 0x40d0, 4) | 0x3a1994 | COPY@0x3a199c |

### SSA Def-Use Graph

Nodes: 210 | Edges: 726

## Decompiler AST

Nodes: 1380 | Edges: 1379

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a154c | — |
| block_1 | BlockNode | B1 | 0x3a1b94 | — |
| block_2 | BlockNode | B2 | 0x3a1578 | — |
| block_3 | BlockNode | B3 | 0x3a158c | — |
| block_4 | BlockNode | B4 | 0x3a15a8 | — |
| block_5 | BlockNode | B5 | 0x3a1594 | — |
| block_6 | BlockNode | B6 | 0x3a15b8 | — |
| block_7 | BlockNode | B7 | 0x3a1bac | — |
| block_8 | BlockNode | B8 | 0x3a15bc | — |
| block_9 | BlockNode | B9 | 0x3a1ba0 | — |
| block_10 | BlockNode | B10 | 0x3a15c0 | — |
| block_11 | BlockNode | B11 | 0x3a162c | — |
| block_12 | BlockNode | B12 | 0x3a15d0 | — |
| block_13 | BlockNode | B13 | 0x3a15e4 | — |
| block_14 | BlockNode | B14 | 0x3a15e4 | — |
| block_15 | BlockNode | B15 | 0x3a1644 | — |
| block_16 | BlockNode | B16 | 0x3a15f8 | — |
| block_17 | BlockNode | B17 | 0x3a163c | — |
| block_18 | BlockNode | B18 | 0x3a1608 | — |
| block_19 | BlockNode | B19 | 0x3a1610 | — |
| block_20 | BlockNode | B20 | 0x3a1618 | — |
| block_21 | BlockNode | B21 | 0x3a1658 | — |
| block_22 | BlockNode | B22 | 0x3a16b4 | — |
| block_23 | BlockNode | B23 | 0x3a1620 | — |
| block_24 | BlockNode | B24 | 0x3a1624 | — |
| block_25 | BlockNode | B25 | 0x3a16b8 | — |
| block_26 | BlockNode | B26 | 0x3a1694 | — |
| block_27 | BlockNode | B27 | 0x3a16d4 | — |
| block_28 | BlockNode | B28 | 0x3a1720 | — |
| block_29 | BlockNode | B29 | 0x3a1bb8 | — |
| block_30 | BlockNode | B30 | 0x3a1728 | — |
| block_31 | BlockNode | B31 | 0x3a1744 | — |
| block_32 | BlockNode | B32 | 0x3a1758 | — |
| block_33 | BlockNode | B33 | 0x3a179c | — |
| block_34 | BlockNode | B34 | 0x3a1870 | — |
| block_35 | BlockNode | B35 | 0x3a1884 | — |
| block_36 | BlockNode | B36 | 0x3a1898 | — |
| block_37 | BlockNode | B37 | 0x3a1694 | — |
| block_38 | BlockNode | B38 | 0x3a1694 | — |
| block_39 | BlockNode | B39 | 0x3a17b4 | — |
| block_40 | BlockNode | B40 | 0x3a1830 | — |
| block_41 | BlockNode | B41 | 0x3a1834 | — |
| block_42 | BlockNode | B42 | 0x3a1694 | — |
| block_43 | BlockNode | B43 | 0x3a1854 | — |
| block_44 | BlockNode | B44 | 0x3a1694 | — |
| block_45 | BlockNode | B45 | 0x3a17bc | — |
| block_46 | BlockNode | B46 | 0x3a18b4 | — |
| block_47 | BlockNode | B47 | 0x3a18bc | — |
| block_48 | BlockNode | B48 | 0x3a18c0 | — |
| block_49 | BlockNode | B49 | 0x3a18c4 | — |
| block_50 | BlockNode | B50 | 0x3a18c8 | — |
| block_51 | BlockNode | B51 | 0x3a194c | — |
| block_52 | BlockNode | B52 | 0x3a196c | — |
| block_53 | BlockNode | B53 | 0x3a1994 | — |
| block_54 | BlockNode | B54 | 0x3a199c | — |
| block_55 | BlockNode | B55 | 0x3a199c | — |
| block_56 | BlockNode | B56 | 0x3a1694 | — |
| block_57 | BlockNode | B57 | 0x3a1694 | — |
| block_58 | BlockNode | B58 | 0x3a18cc | — |
| block_59 | BlockNode | B59 | 0x3a18e0 | — |
| block_60 | BlockNode | B60 | 0x3a18ec | — |
| block_61 | BlockNode | B61 | 0x3a1910 | — |
| block_62 | BlockNode | B62 | 0x3a1920 | — |
| block_63 | BlockNode | B63 | 0x3a1694 | — |
| block_64 | BlockNode | B64 | 0x3a1928 | — |
| block_65 | BlockNode | B65 | 0x3a193c | — |
| block_66 | BlockNode | B66 | 0x3a1aa4 | — |
| block_67 | BlockNode | B67 | 0x3a1aac | — |
| block_68 | BlockNode | B68 | 0x3a1ab8 | — |
| block_69 | BlockNode | B69 | 0x3a1b04 | — |
| block_70 | BlockNode | B70 | 0x3a1b14 | — |
| block_71 | BlockNode | B71 | 0x3a1b30 | — |
| block_72 | BlockNode | B72 | 0x3a1694 | — |
| block_73 | BlockNode | B73 | 0x3a1b38 | — |
| block_74 | BlockNode | B74 | 0x3a1694 | — |
| block_75 | BlockNode | B75 | 0x3a1a44 | — |
| block_76 | BlockNode | B76 | 0x3a1a68 | — |
| block_77 | BlockNode | B77 | 0x3a1a78 | — |
| block_78 | BlockNode | B78 | 0x3a1694 | — |
| block_79 | BlockNode | B79 | 0x3a1a80 | — |
| block_80 | BlockNode | B80 | 0x3a1a94 | — |
| block_81 | BlockNode | B81 | 0x3a1acc | — |
| block_82 | BlockNode | B82 | 0x3a1ad4 | — |
| block_83 | BlockNode | B83 | 0x3a1ae0 | — |
| block_84 | BlockNode | B84 | 0x3a1b4c | — |
| block_85 | BlockNode | B85 | 0x3a1b5c | — |
| block_86 | BlockNode | B86 | 0x3a1b78 | — |
| block_87 | BlockNode | B87 | 0x3a1694 | — |
| block_88 | BlockNode | B88 | 0x3a1b80 | — |
| block_89 | BlockNode | B89 | 0x3a1694 | — |
| block_90 | BlockNode | B90 | 0x3a17c4 | — |
| block_91 | BlockNode | B91 | 0x3a17e8 | — |
| block_92 | BlockNode | B92 | 0x3a17fc | — |
| block_93 | BlockNode | B93 | 0x3a1694 | — |
| block_94 | BlockNode | B94 | 0x3a1694 | — |
| block_95 | BlockNode | B95 | 0x3a16dc | — |
| block_96 | BlockNode | B96 | 0x3a16e8 | — |
| block_97 | BlockNode | B97 | 0x3a16e8 | — |
| block_98 | BlockNode | B98 | 0x3a16f0 | — |
| block_99 | BlockNode | B99 | 0x3a16f0 | — |
| block_100 | BlockNode | B100 | 0x3a16f4 | — |
| block_101 | BlockNode | B101 | 0x3a16f4 | — |
| block_102 | BlockNode | B102 | 0x3a1760 | — |
| block_103 | BlockNode | B103 | 0x3a1790 | — |
| block_104 | BlockNode | B104 | 0x3a16fc | — |
| block_105 | BlockNode | B105 | 0x3a19d4 | — |
| block_106 | BlockNode | B106 | 0x3a1700 | — |
| block_107 | BlockNode | B107 | 0x3a19ec | — |
| block_108 | BlockNode | B108 | 0x3a19f4 | — |
| block_109 | BlockNode | B109 | 0x3a1a10 | — |
| block_110 | BlockNode | B110 | 0x3a1a20 | — |
| block_111 | BlockNode | B111 | 0x3a1a18 | — |
| block_112 | BlockNode | B112 | 0x3a1a34 | — |
| block_113 | BlockNode | B113 | 0x3a1a38 | — |
| block_114 | BlockNode | B114 | 0x3a19fc | — |
| block_115 | BlockNode | B115 | 0x3a165c | — |
| block_116 | BlockNode | B116 | 0x3a1670 | — |
| block_117 | BlockNode | B117 | 0x3a1670 | — |
| block_118 | BlockNode | B118 | 0x3a167c | — |
| block_119 | BlockNode | B119 | 0x3a1680 | — |
| block_120 | BlockNode | B120 | 0x3a1694 | — |
| stmt_0 | StmtNode | load | 0x3a156c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a156c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a156c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a7, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a1574 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x3a1574 | 4 |
| expr_9 | ExprNode | None (ram, 0x3a1b94, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3a1578 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a1578 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3a157c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a157c | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a157c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3a1580 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a1580 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x278, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3a1584 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a1584 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a1584 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a1588 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3a1588 | 16 |
| expr_33 | ExprNode | None (ram, 0x3a15bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a158c | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3a1590 | 18 |
| expr_37 | ExprNode | None (ram, 0x3a15a8, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a1594 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (unique, 0x10000087, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a1594 | 20 |
| expr_41 | ExprNode | (unique, 0x10000087, 1) (unique, 0x4a100, 1), (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a1598 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x40b0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a15ac | 22 |
| expr_45 | ExprNode | (unique, 0x51700, 8) (register, 0x40b0, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a15ac | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (unique, 0x51700, 8), (const, 0x7, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a15b0 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x3, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a15b4 | 25 |
| expr_51 | ExprNode | (unique, 0x100003e0, 1) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3a15b8 | 26 |
| expr_53 | ExprNode | None (ram, 0x3a1bac, 1), (unique, 0x100003e0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a15b8 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a15bc | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3a15bc | 29 |
| expr_59 | ExprNode | None (ram, 0x3a1ba0, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a15c0 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (register, 0x40b0, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a15c4 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0x7, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a15c4 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a15c4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4050, 8), (const, 0x7, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a15c8 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a15cc | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3a15cc | 36 |
| expr_73 | ExprNode | None (ram, 0x3a162c, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a15cc | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a15d0 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (unique, 0x10000098, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a15d0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000098, 1) (unique, 0x4a100, 1), (const, 0x3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a15d4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x7, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a15dc | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x40b0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a15e0 | 42 |
| expr_85 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (const, 0x3, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a15e4 | 43 |
| expr_87 | ExprNode | (unique, 0x3600, 1) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3a15e4 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a15e4 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004e6, 8), (unique, 0x100004ee, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a15e4 | 46 |
| expr_93 | ExprNode | (unique, 0x100004e6, 8) (register, 0x4060, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a15e4 | 47 |
| expr_95 | ExprNode | (unique, 0x100004ee, 8) (register, 0x4068, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a15ec | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (unique, 0x100002d8, 8), (const,... | — | — |
| stmt_98 | StmtNode | load | 0x3a15ec | 49 |
| expr_99 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a15ec | 50 |
| expr_101 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x3b500, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3a15f0 | 51 |
| expr_103 | ExprNode | (unique, 0x100004ba, 4) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a15f0 | 52 |
| expr_105 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a15f4 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000022d, 1), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3a15f4 | 54 |
| expr_109 | ExprNode | None (ram, 0x3a1644, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a15f4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000022d, 1) (unique, 0x100004ba, 4), (const, 0x10000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a15fc | 56 |
| expr_113 | ExprNode | (unique, 0x50200, 8) (unique, 0x24300, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a15fc | 57 |
| expr_115 | ExprNode | (unique, 0x50400, 4) (const, 0xff, 4), (unique, 0x50200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a15fc | 58 |
| expr_117 | ExprNode | (unique, 0x50400, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | load | 0x3a1600 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a1600 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a160c | 61 |
| expr_123 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x3a160c | 62 |
| expr_125 | ExprNode | None (ram, 0x3a165c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_126 | StmtNode | load | 0x3a1610 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a1610 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a1614 | 65 |
| expr_131 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a1614 | 66 |
| expr_133 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a1614 | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x3a1614 | 68 |
| expr_137 | ExprNode | None (ram, 0x3a165c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a1618 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3a161c | 70 |
| expr_141 | ExprNode | None (ram, 0x3a1658, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a161c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a1620 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x3a1620 | 73 |
| expr_147 | ExprNode | None (ram, 0x3a165c, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a1624 | 74 |
| expr_149 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3a1628 | 75 |
| expr_151 | ExprNode | None (ram, 0x3a16b8, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a162c | 76 |
| expr_153 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a1630 | 77 |
| expr_155 | ExprNode | (register, 0x40c0, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a1634 | 78 |
| expr_157 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3a1638 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a1638 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a163c | 81 |
| expr_163 | ExprNode | (unique, 0x100004af, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x3a163c | 82 |
| expr_165 | ExprNode | None (ram, 0x3a1608, 1), (unique, 0x100004af, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a163c | 83 |
| expr_167 | ExprNode | (unique, 0x100004a7, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (regist... | — | — |
| stmt_168 | StmtNode | assignment | 0x3a163c | 84 |
| expr_169 | ExprNode | (unique, 0x100004b0, 1) (unique, 0x49f00, 1), (register, 0x40a8, 1), (unique,... | — | — |
| stmt_170 | StmtNode | assignment | 0x3a163c | 85 |
| expr_171 | ExprNode | (unique, 0x100004b1, 1) (unique, 0x50400, 1), (register, 0x40c0, 1), (unique,... | — | — |
| stmt_172 | StmtNode | assignment | 0x3a163c | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4... | — | — |
| stmt_174 | StmtNode | assignment | 0x3a1648 | 87 |
| expr_175 | ExprNode | (unique, 0x4f000, 8) (unique, 0x24300, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a1648 | 88 |
| expr_177 | ExprNode | (unique, 0x4f200, 4) (const, 0xff, 4), (unique, 0x4f000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a1648 | 89 |
| expr_179 | ExprNode | (unique, 0x4f200, 1) (unique, 0x4f200, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | load | 0x3a164c | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a164c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a1658 | 92 |
| expr_185 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ad, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x3a1658 | 93 |
| expr_187 | ExprNode | None (ram, 0x3a16b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a1658 | 94 |
| expr_189 | ExprNode | (unique, 0x100000ad, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a165c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ae, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a165c | 96 |
| expr_193 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x4a100, 1), (const, 0x3, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a1660 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x7, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a1664 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a1668 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (const, 0x3, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a1670 | 100 |
| expr_201 | ExprNode | (unique, 0x3600, 1) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x3a1670 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a1670 | 102 |
| expr_205 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004d6, 8), (unique, 0x100004de, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a1670 | 103 |
| expr_207 | ExprNode | (unique, 0x100004d6, 8) (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a1670 | 104 |
| expr_209 | ExprNode | (unique, 0x100004de, 8) (register, 0x4050, 8) | — | — |
| stmt_210 | StmtNode | call | 0x3a1678 | 105 |
| expr_211 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_212 | StmtNode | assignment | 0x3a167c | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (unique, 0x100004a7, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x3a167c | 107 |
| expr_215 | ExprNode | None (ram, 0x3a1694, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | load | 0x3a1680 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004a7, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a1684 | 109 |
| expr_219 | ExprNode | (unique, 0x10000238, 1) (unique, 0x100004b1, 1), (unique, 0x100004b0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a1688 | 110 |
| expr_221 | ExprNode | (unique, 0x1000023a, 1) (unique, 0x100004b1, 1), (const, 0xff, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a1688 | 111 |
| expr_223 | ExprNode | (unique, 0x10000237, 1) (unique, 0x4a100, 1), (unique, 0x1000023a, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a168c | 112 |
| expr_225 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000237, 1), (unique, 0x10000238, 1) | — | — |
| stmt_226 | StmtNode | store | 0x3a1690 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a7, 8), (unique, 0x74700, 1) | — | — |
| stmt_228 | StmtNode | return | 0x3a16b0 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | return | 0x3a16b0 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | return | 0x3a16b0 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | return | 0x3a16b0 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | return | 0x3a16b0 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | return | 0x3a16b0 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | return | 0x3a16b0 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | return | 0x3a16b0 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | return | 0x3a16b0 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | return | 0x3a16b0 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | return | 0x3a16b0 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | return | 0x3a16b0 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | return | 0x3a16b0 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | return | 0x3a16b0 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | return | 0x3a16b0 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | return | 0x3a16b0 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a16b4 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a16b8 | 131 |
| expr_263 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a16b8 | 132 |
| expr_265 | ExprNode | (register, 0x4050, 4) (unique, 0x24300, 4), (register, 0x4050, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a16c0 | 133 |
| expr_267 | ExprNode | (unique, 0x7f00, 4) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a16c0 | 134 |
| expr_269 | ExprNode | (unique, 0x79a00, 4) (const, 0x3, 4), (unique, 0x7f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a16c4 | 135 |
| expr_271 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a16c4 | 136 |
| expr_273 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a16c4 | 137 |
| expr_275 | ExprNode | (unique, 0x4f200, 4) (register, 0x4050, 4), (unique, 0x4f000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a16c8 | 138 |
| expr_277 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a16d0 | 139 |
| expr_279 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3a16d0 | 140 |
| expr_281 | ExprNode | None (ram, 0x3a1694, 1), (unique, 0x2000, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a16d8 | 141 |
| expr_283 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 4), (register, 0x4048, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x3a16d8 | 142 |
| expr_285 | ExprNode | None (ram, 0x3a1720, 1), (unique, 0x1d00, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a16dc | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a16e8 | 144 |
| expr_289 | ExprNode | (unique, 0x34c00, 8) (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x3a16e8 | 145 |
| expr_291 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a16e8 | 146 |
| expr_293 | ExprNode | (unique, 0x34c00, 8) (const, 0x2, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a16e8 | 147 |
| expr_295 | ExprNode | (unique, 0x34c00, 8) (unique, 0x34c00, 8), (unique, 0x34c00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a16ec | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a16f0 | 149 |
| expr_299 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a16f0 | 150 |
| expr_301 | ExprNode | (unique, 0x82c00, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x3a16f0 | 151 |
| expr_303 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a16f0 | 152 |
| expr_305 | ExprNode | (unique, 0x82b00, 4) (const, 0x8, 4), (register, 0x4048, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a16f0 | 153 |
| expr_307 | ExprNode | (register, 0x4050, 8) (unique, 0x82b00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a16f0 | 154 |
| expr_309 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a16f4 | 155 |
| expr_311 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x3a16f4 | 156 |
| expr_313 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a16f4 | 157 |
| expr_315 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004c6, 8), (unique, 0x100004ce, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a16f4 | 158 |
| expr_317 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x3b500, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a16f4 | 159 |
| expr_319 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x34c00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a16f8 | 160 |
| expr_321 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a16f8 | 161 |
| expr_323 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a16f8 | 162 |
| expr_325 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x3a16f8 | 163 |
| expr_327 | ExprNode | None (ram, 0x3a1760, 1), (unique, 0x30c00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a16fc | 164 |
| expr_329 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x3a16fc | 165 |
| expr_331 | ExprNode | None (ram, 0x3a19d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a170c | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c7, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a170c | 167 |
| expr_335 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a1718 | 168 |
| expr_337 | ExprNode | (unique, 0x100002a0, 8) (const, 0x0, 8), (const, 0x817310, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a1718 | 169 |
| expr_339 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100002a0, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_340 | StmtNode | assignment | 0x3a1718 | 170 |
| expr_341 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a1718 | 171 |
| expr_343 | ExprNode | (unique, 0x10000415, 8) (unique, 0x100003b8, 8), (unique, 0x3b500, 8), (const... | — | — |
| stmt_344 | StmtNode | assignment | 0x3a1718 | 172 |
| expr_345 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000415, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a1718 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000041d, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_348 | StmtNode | branch | 0x3a171c | 174 |
| expr_349 | ExprNode | None (ram, 0x3a19ec, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a171c | 175 |
| expr_351 | ExprNode | (unique, 0x10000536, 8) (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a1720 | 176 |
| expr_353 | ExprNode | (unique, 0x1000023f, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a1724 | 177 |
| expr_355 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000023f, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x3a1724 | 178 |
| expr_357 | ExprNode | None (ram, 0x3a1bb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a1728 | 179 |
| expr_359 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000022e, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a1728 | 180 |
| expr_361 | ExprNode | (register, 0x40e0, 8) (unique, 0x50c00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a1728 | 181 |
| expr_363 | ExprNode | (unique, 0x1000022e, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3a172c | 182 |
| expr_365 | ExprNode | (register, 0x4050, 8) (register, 0x40b0, 8), (register, 0x40e0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a1730 | 183 |
| expr_367 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (unique, 0x50c00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3a1730 | 184 |
| expr_369 | ExprNode | (register, 0x40c0, 8) (unique, 0x55e00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a1734 | 185 |
| expr_371 | ExprNode | (register, 0x40a8, 8) (register, 0x4050, 8), (register, 0x40c0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3a1738 | 186 |
| expr_373 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x... | — | — |
| stmt_374 | StmtNode | assignment | 0x3a173c | 187 |
| expr_375 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_376 | StmtNode | assignment | 0x3a1740 | 188 |
| expr_377 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a156c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3a156c | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x3a156c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a7, 8) | inferred |
| 3 | 0x3a1574 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x3a1574 | if ((unique, 0x31500, 1)) goto (ram, 0x3a1b94, 1) |  | (ram, 0x3a1b94, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x3a1578 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3a1578 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 7 | 0x3a157c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x3a157c | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x3a157c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 10 | 0x3a1580 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x3a1580 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x278, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x278, 8) | inferred |
| 12 | 0x3a1584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x3a1584 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x3a1584 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 15 | 0x3a1588 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3a1588 | if ((unique, 0x31600, 1)) goto (ram, 0x3a15bc, 1) |  | (ram, 0x3a15bc, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3a158c | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 18 | 0x3a1590 | if ((register, 0x105, 1)) goto (ram, 0x3a15a8, 1) |  | (ram, 0x3a15a8, 1), (register, 0x105, 1) | inferred |
| 19 | 0x3a1594 | (register, 0x4058, 8) = int_zext((unique, 0x10000087, 1)) | (register, 0x4058, 8) | (unique, 0x10000087, 1) | inferred |
| 20 | 0x3a1594 | (unique, 0x10000087, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x10000087, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 21 | 0x3a1598 | (register, 0x4058, 8) = int_mult((register, 0x4058, 8), (register, 0x40b0, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x40b0, 8) | inferred |
| 22 | 0x3a15ac | (unique, 0x51700, 8) = int_mult((register, 0x40b0, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x40b0, 8), (register, 0x4048, 8) | inferred |
| 23 | 0x3a15ac | (register, 0x4058, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4058, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 24 | 0x3a15b0 | (register, 0x4058, 8) = int_right((register, 0x4058, 8), (const, 0x3, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x3, 8) | inferred |
| 25 | 0x3a15b4 | (unique, 0x100003e0, 1) = int_notequal((register, 0x4050, 8), (register, 0x4058, 8)) | (unique, 0x100003e0, 1) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 26 | 0x3a15b8 | if ((unique, 0x100003e0, 1)) goto (ram, 0x3a1bac, 1) |  | (ram, 0x3a1bac, 1), (unique, 0x100003e0, 1) | inferred |
| 27 | 0x3a15b8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 28 | 0x3a15bc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3a15bc | if ((unique, 0x31500, 1)) goto (ram, 0x3a1ba0, 1) |  | (ram, 0x3a1ba0, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x3a15c0 | (register, 0x4050, 8) = int_mult((register, 0x40b0, 8), (register, 0x4048, 8)) | (register, 0x4050, 8) | (register, 0x40b0, 8), (register, 0x4048, 8) | inferred |
| 31 | 0x3a15c4 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0x7, 4) | inferred |
| 32 | 0x3a15c4 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 33 | 0x3a15c4 | (unique, 0x1000022f, 8) = int_and((register, 0x4050, 8), (const, 0x7, 8)) | (unique, 0x1000022f, 8) | (register, 0x4050, 8), (const, 0x7, 8) | inferred |
| 34 | 0x3a15c8 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3a15cc | (unique, 0x31500, 1) = int_equal((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3a15cc | if ((unique, 0x31500, 1)) goto (ram, 0x3a162c, 1) |  | (ram, 0x3a162c, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x3a15cc | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x3a15d0 | (register, 0x4060, 8) = int_zext((unique, 0x10000098, 1)) | (register, 0x4060, 8) | (unique, 0x10000098, 1) | inferred |
| 39 | 0x3a15d0 | (unique, 0x10000098, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x10000098, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 40 | 0x3a15d4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x7, 8) | exact |
| 41 | 0x3a15dc | (register, 0x4060, 8) = int_mult((register, 0x4060, 8), (register, 0x40b0, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x40b0, 8) | inferred |
| 42 | 0x3a15e0 | (register, 0x4068, 8) = int_right((unique, 0x23700, 8), (const, 0x3, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (const, 0x3, 8) | inferred |
| 43 | 0x3a15e4 | (unique, 0x3600, 1) = int_less((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x3600, 1) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 44 | 0x3a15e4 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 45 | 0x3a15e4 | (unique, 0x3b500, 8) = phi((unique, 0x100004e6, 8), (unique, 0x100004ee, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004e6, 8), (unique, 0x100004ee, 8) | inferred |
| 46 | 0x3a15e4 | (unique, 0x100004e6, 8) = copy((register, 0x4060, 8)) | (unique, 0x100004e6, 8) | (register, 0x4060, 8) | inferred |
| 47 | 0x3a15e4 | (unique, 0x100004ee, 8) = copy((register, 0x4068, 8)) | (unique, 0x100004ee, 8) | (register, 0x4068, 8) | inferred |
| 48 | 0x3a15ec | (register, 0x40a0, 8) = ptradd((register, 0x4008, 8), (unique, 0x100002d8, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (unique, 0x100002d8, 8), (const, 0x1, 8) | inferred |
| 49 | 0x3a15ec | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 50 | 0x3a15ec | (unique, 0x100002d8, 8) = (unique, 0x3b500, 8) - (const, 0x1, 8) | (unique, 0x100002d8, 8) | (unique, 0x3b500, 8), (const, 0x1, 8) | exact |
| 51 | 0x3a15f0 | (unique, 0x100004ba, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004ba, 4) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 52 | 0x3a15f0 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 53 | 0x3a15f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000022d, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000022d, 1), (const, 0x0, 4) | inferred |
| 54 | 0x3a15f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a1644, 1) |  | (ram, 0x3a1644, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x3a15f4 | (unique, 0x1000022d, 1) = int_and((unique, 0x100004ba, 4), (const, 0x10000, 4)) | (unique, 0x1000022d, 1) | (unique, 0x100004ba, 4), (const, 0x10000, 4) | inferred |
| 56 | 0x3a15fc | (unique, 0x50200, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x50200, 8) | (unique, 0x24300, 4) | inferred |
| 57 | 0x3a15fc | (unique, 0x50400, 4) = int_right((const, 0xff, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0xff, 4), (unique, 0x50200, 8) | inferred |
| 58 | 0x3a15fc | (unique, 0x50400, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x50400, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 59 | 0x3a1600 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x3a1600 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 61 | 0x3a160c | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 62 | 0x3a160c | if ((unique, 0x1d00, 1)) goto (ram, 0x3a165c, 1) |  | (ram, 0x3a165c, 1), (unique, 0x1d00, 1) | inferred |
| 63 | 0x3a1610 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x3a1610 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 65 | 0x3a1614 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 66 | 0x3a1614 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 67 | 0x3a1614 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x3a1614 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a165c, 1) |  | (ram, 0x3a165c, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x3a1618 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 70 | 0x3a161c | if ((register, 0x108, 1)) goto (ram, 0x3a1658, 1) |  | (ram, 0x3a1658, 1), (register, 0x108, 1) | inferred |
| 71 | 0x3a161c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 72 | 0x3a1620 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 73 | 0x3a1620 | if ((unique, 0x31300, 1)) goto (ram, 0x3a165c, 1) |  | (ram, 0x3a165c, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x3a1624 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 75 | 0x3a1628 | branch((ram, 0x3a16b8, 1)) |  | (ram, 0x3a16b8, 1) | inferred |
| 76 | 0x3a162c | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x3a1630 | (register, 0x40c0, 1) = copy((const, 0x0, 1)) | (register, 0x40c0, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x3a1634 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x3a1638 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x3a1638 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 81 | 0x3a163c | (unique, 0x100004af, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100004af, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 82 | 0x3a163c | if ((unique, 0x100004af, 1)) goto (ram, 0x3a1608, 1) |  | (ram, 0x3a1608, 1), (unique, 0x100004af, 1) | inferred |
| 83 | 0x3a163c | (unique, 0x100004a7, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x100004a7, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 84 | 0x3a163c | (unique, 0x100004b0, 1) = phi((unique, 0x49f00, 1), (register, 0x40a8, 1), (unique, 0x49f00, 1)) | (unique, 0x100004b0, 1) | (unique, 0x49f00, 1), (register, 0x40a8, 1), (unique, 0x49f00, 1) | inferred |
| 85 | 0x3a163c | (unique, 0x100004b1, 1) = phi((unique, 0x50400, 1), (register, 0x40c0, 1), (unique, 0x4f200, 1)) | (unique, 0x100004b1, 1) | (unique, 0x50400, 1), (register, 0x40c0, 1), (unique, 0x4f200, 1) | inferred |
| 86 | 0x3a163c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 87 | 0x3a1648 | (unique, 0x4f000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x4f000, 8) | (unique, 0x24300, 4) | inferred |
| 88 | 0x3a1648 | (unique, 0x4f200, 4) = int_left((const, 0xff, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0xff, 4), (unique, 0x4f000, 8) | inferred |
| 89 | 0x3a1648 | (unique, 0x4f200, 1) = subpiece((unique, 0x4f200, 4), (const, 0x0, 4)) | (unique, 0x4f200, 1) | (unique, 0x4f200, 4), (const, 0x0, 4) | inferred |
| 90 | 0x3a164c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x3a164c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 92 | 0x3a1658 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ad, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ad, 1), (const, 0x0, 1) | inferred |
| 93 | 0x3a1658 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a16b4, 1) |  | (ram, 0x3a16b4, 1), (unique, 0x30c00, 1) | inferred |
| 94 | 0x3a1658 | (unique, 0x100000ad, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ad, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 95 | 0x3a165c | (register, 0x4040, 8) = int_zext((unique, 0x100000ae, 1)) | (register, 0x4040, 8) | (unique, 0x100000ae, 1) | inferred |
| 96 | 0x3a165c | (unique, 0x100000ae, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x100000ae, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 97 | 0x3a1660 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x7, 8) | exact |
| 98 | 0x3a1664 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (register, 0x40b0, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 99 | 0x3a1668 | (register, 0x4050, 8) = int_right((unique, 0x23700, 8), (const, 0x3, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (const, 0x3, 8) | inferred |
| 100 | 0x3a1670 | (unique, 0x3600, 1) = int_less((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x3600, 1) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 101 | 0x3a1670 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 102 | 0x3a1670 | (unique, 0x3b500, 8) = phi((unique, 0x100004d6, 8), (unique, 0x100004de, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004d6, 8), (unique, 0x100004de, 8) | inferred |
| 103 | 0x3a1670 | (unique, 0x100004d6, 8) = copy((register, 0x4040, 8)) | (unique, 0x100004d6, 8) | (register, 0x4040, 8) | inferred |
| 104 | 0x3a1670 | (unique, 0x100004de, 8) = copy((register, 0x4050, 8)) | (unique, 0x100004de, 8) | (register, 0x4050, 8) | inferred |
| 105 | 0x3a1678 | (ram, 0x31bd80, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 106 | 0x3a167c | (unique, 0x31600, 1) = int_notequal((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3a167c | if ((unique, 0x31600, 1)) goto (ram, 0x3a1694, 1) |  | (ram, 0x3a1694, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x3a1680 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004a7, 8) | exact |
| 109 | 0x3a1684 | (unique, 0x10000238, 1) = int_and((unique, 0x100004b1, 1), (unique, 0x100004b0, 1)) | (unique, 0x10000238, 1) | (unique, 0x100004b1, 1), (unique, 0x100004b0, 1) | inferred |
| 110 | 0x3a1688 | (unique, 0x1000023a, 1) = int_xor((unique, 0x100004b1, 1), (const, 0xff, 1)) | (unique, 0x1000023a, 1) | (unique, 0x100004b1, 1), (const, 0xff, 1) | inferred |
| 111 | 0x3a1688 | (unique, 0x10000237, 1) = int_and((unique, 0x4a100, 1), (unique, 0x1000023a, 1)) | (unique, 0x10000237, 1) | (unique, 0x4a100, 1), (unique, 0x1000023a, 1) | inferred |
| 112 | 0x3a168c | (unique, 0x74700, 1) = int_or((unique, 0x10000237, 1), (unique, 0x10000238, 1)) | (unique, 0x74700, 1) | (unique, 0x10000237, 1), (unique, 0x10000238, 1) | inferred |
| 113 | 0x3a1690 | *((unique, 0x100004a7, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100004a7, 8), (unique, 0x74700, 1) | exact |
| 114 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 116 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 118 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 122 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 125 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 128 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x3a16b0 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x3a16b4 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 131 | 0x3a16b8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 132 | 0x3a16b8 | (register, 0x4050, 4) = phi((unique, 0x24300, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x24300, 4), (register, 0x4050, 4) | inferred |
| 133 | 0x3a16c0 | (unique, 0x7f00, 4) = int_right((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 134 | 0x3a16c0 | (unique, 0x79a00, 4) = (const, 0x3, 4) - (unique, 0x7f00, 4) | (unique, 0x79a00, 4) | (const, 0x3, 4), (unique, 0x7f00, 4) | exact |
| 135 | 0x3a16c4 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 136 | 0x3a16c4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 137 | 0x3a16c4 | (unique, 0x4f200, 4) = int_left((register, 0x4050, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4050, 4), (unique, 0x4f000, 8) | inferred |
| 138 | 0x3a16c8 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x7, 4) | inferred |
| 139 | 0x3a16d0 | (unique, 0x2000, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 140 | 0x3a16d0 | if ((unique, 0x2000, 1)) goto (ram, 0x3a1694, 1) |  | (ram, 0x3a1694, 1), (unique, 0x2000, 1) | inferred |
| 141 | 0x3a16d8 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (register, 0x4048, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (register, 0x4048, 4) | inferred |
| 142 | 0x3a16d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a1720, 1) |  | (ram, 0x3a1720, 1), (unique, 0x1d00, 1) | inferred |
| 143 | 0x3a16dc | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 144 | 0x3a16e8 | (unique, 0x34c00, 8) = copy((const, 0x1, 8)) | (unique, 0x34c00, 8) | (const, 0x1, 8) | inferred |
| 145 | 0x3a16e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 146 | 0x3a16e8 | (unique, 0x34c00, 8) = copy((const, 0x2, 8)) | (unique, 0x34c00, 8) | (const, 0x2, 8) | inferred |
| 147 | 0x3a16e8 | (unique, 0x34c00, 8) = phi((unique, 0x34c00, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (unique, 0x34c00, 8), (unique, 0x34c00, 8) | inferred |
| 148 | 0x3a16ec | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 149 | 0x3a16f0 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x3a16f0 | (unique, 0x82c00, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 151 | 0x3a16f0 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 152 | 0x3a16f0 | (unique, 0x82b00, 4) = int_div((const, 0x8, 4), (register, 0x4048, 4)) | (unique, 0x82b00, 4) | (const, 0x8, 4), (register, 0x4048, 4) | inferred |
| 153 | 0x3a16f0 | (register, 0x4050, 8) = int_zext((unique, 0x82b00, 4)) | (register, 0x4050, 8) | (unique, 0x82b00, 4) | inferred |
| 154 | 0x3a16f0 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 155 | 0x3a16f4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 156 | 0x3a16f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 157 | 0x3a16f4 | (unique, 0x3b500, 8) = phi((unique, 0x100004c6, 8), (unique, 0x100004ce, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004c6, 8), (unique, 0x100004ce, 8) | inferred |
| 158 | 0x3a16f4 | (unique, 0x100004c6, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004c6, 8) | (unique, 0x3b500, 8) | inferred |
| 159 | 0x3a16f4 | (unique, 0x100004ce, 8) = copy((unique, 0x34c00, 8)) | (unique, 0x100004ce, 8) | (unique, 0x34c00, 8) | inferred |
| 160 | 0x3a16f8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 161 | 0x3a16f8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 162 | 0x3a16f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 163 | 0x3a16f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a1760, 1) |  | (ram, 0x3a1760, 1), (unique, 0x30c00, 1) | inferred |
| 164 | 0x3a16fc | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 165 | 0x3a16fc | if ((unique, 0x31500, 1)) goto (ram, 0x3a19d4, 1) |  | (ram, 0x3a19d4, 1), (unique, 0x31500, 1) | inferred |
| 166 | 0x3a170c | (register, 0x4040, 8) = int_zext((unique, 0x100000c7, 1)) | (register, 0x4040, 8) | (unique, 0x100000c7, 1) | inferred |
| 167 | 0x3a170c | (unique, 0x100000c7, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000c7, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 168 | 0x3a1718 | (unique, 0x100002a0, 8) = ptrsub((const, 0x0, 8), (const, 0x817310, 8)) | (unique, 0x100002a0, 8) | (const, 0x0, 8), (const, 0x817310, 8) | inferred |
| 169 | 0x3a1718 | (unique, 0x100003b0, 8) = ptradd((unique, 0x100002a0, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100002a0, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 170 | 0x3a1718 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 171 | 0x3a1718 | (unique, 0x10000415, 8) = ptradd((unique, 0x100003b8, 8), (unique, 0x3b500, 8), (const, 0xc, 8)) | (unique, 0x10000415, 8) | (unique, 0x100003b8, 8), (unique, 0x3b500, 8), (const, 0xc, 8) | inferred |
| 172 | 0x3a1718 | (unique, 0x1000041d, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000415, 8), (const, 0x0, 8) | inferred |
| 173 | 0x3a1718 | (unique, 0x23700, 8) = ptradd((unique, 0x1000041d, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041d, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 174 | 0x3a171c | branch((ram, 0x3a19ec, 1)) |  | (ram, 0x3a19ec, 1) | inferred |
| 175 | 0x3a171c | (unique, 0x10000536, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000536, 8) | (unique, 0x23700, 8) | inferred |
| 176 | 0x3a1720 | (unique, 0x1000023f, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x1000023f, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 177 | 0x3a1724 | (unique, 0x31300, 1) = int_notequal((unique, 0x1000023f, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x1000023f, 1), (const, 0x0, 1) | inferred |
| 178 | 0x3a1724 | if ((unique, 0x31300, 1)) goto (ram, 0x3a1bb8, 1) |  | (ram, 0x3a1bb8, 1), (unique, 0x31300, 1) | inferred |
| 179 | 0x3a1728 | (unique, 0x50c00, 4) = int_zext((unique, 0x1000022e, 1)) | (unique, 0x50c00, 4) | (unique, 0x1000022e, 1) | inferred |
| 180 | 0x3a1728 | (register, 0x40e0, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40e0, 8) | (unique, 0x50c00, 4) | inferred |
| 181 | 0x3a1728 | (unique, 0x1000022e, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000022e, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 182 | 0x3a172c | (register, 0x4050, 8) = int_mult((register, 0x40b0, 8), (register, 0x40e0, 8)) | (register, 0x4050, 8) | (register, 0x40b0, 8), (register, 0x40e0, 8) | inferred |
| 183 | 0x3a1730 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x50c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x50c00, 4) | inferred |
| 184 | 0x3a1730 | (register, 0x40c0, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x40c0, 8) | (unique, 0x55e00, 4) | inferred |
| 185 | 0x3a1734 | (register, 0x40a8, 8) = (register, 0x4050, 8) - (register, 0x40c0, 8) | (register, 0x40a8, 8) | (register, 0x4050, 8), (register, 0x40c0, 8) | exact |
| 186 | 0x3a1738 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 187 | 0x3a173c | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 188 | 0x3a1740 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 189 | 0x3a1740 | if ((unique, 0x31500, 1)) goto (ram, 0x3a1798, 1) |  | (ram, 0x3a1798, 1), (unique, 0x31500, 1) | inferred |
| 190 | 0x3a1740 | (unique, 0x100005ae, 4) = copy((unique, 0x50c00, 4)) | (unique, 0x100005ae, 4) | (unique, 0x50c00, 4) | inferred |
| 191 | 0x3a1748 | (unique, 0x79a00, 4) = (const, 0x6, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x6, 4), (register, 0x4040, 4) | exact |
| 192 | 0x3a174c | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 193 | 0x3a1750 | (unique, 0x4ee00, 4) = int_and((unique, 0x50c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x50c00, 4), (const, 0x1f, 4) | inferred |
| 194 | 0x3a1750 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 195 | 0x3a1750 | (unique, 0x4f200, 4) = int_left((unique, 0x50c00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x50c00, 4), (unique, 0x4f000, 8) | inferred |
| 196 | 0x3a1750 | (register, 0x4048, 8) = int_zext((unique, 0x4f200, 4)) | (register, 0x4048, 8) | (unique, 0x4f200, 4) | inferred |
| 197 | 0x3a1754 | (register, 0x105, 1) = int_lessequal((register, 0x4048, 8), (register, 0x40a8, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (register, 0x40a8, 8) | inferred |
| 198 | 0x3a1758 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 199 | 0x3a1758 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 200 | 0x3a1758 | (unique, 0x100005b2, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100005b2, 4) | (register, 0x40a8, 4) | inferred |
| 201 | 0x3a1758 | (unique, 0x100005b6, 4) = copy((unique, 0x4f200, 4)) | (unique, 0x100005b6, 4) | (unique, 0x4f200, 4) | inferred |
| 202 | 0x3a1778 | (register, 0x4068, 8) = int_zext((unique, 0x100000d4, 1)) | (register, 0x4068, 8) | (unique, 0x100000d4, 1) | inferred |
| 203 | 0x3a1778 | (unique, 0x100000d4, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000d4, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 204 | 0x3a177c | (unique, 0x10000280, 8) = ptrsub((const, 0x0, 8), (const, 0x817280, 8)) | (unique, 0x10000280, 8) | (const, 0x0, 8), (const, 0x817280, 8) | inferred |
| 205 | 0x3a1780 | (unique, 0x10000298, 8) = ptrsub((const, 0x0, 8), (const, 0x817310, 8)) | (unique, 0x10000298, 8) | (const, 0x0, 8), (const, 0x817310, 8) | inferred |
| 206 | 0x3a1784 | (unique, 0xab00, 8) = int_zext((unique, 0x4a100, 1)) | (unique, 0xab00, 8) | (unique, 0x4a100, 1) | inferred |
| 207 | 0x3a1784 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 208 | 0x3a1784 | (unique, 0x1000042d, 8) = ptradd((unique, 0x10000328, 8), (unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x1000042d, 8) | (unique, 0x10000328, 8), (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 209 | 0x3a1784 | (unique, 0x10000435, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 210 | 0x3a1784 | (unique, 0x22800, 8) = ptradd((unique, 0x10000435, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x10000435, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 211 | 0x3a1788 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 212 | 0x3a1788 | (unique, 0x10000445, 8) = ptradd((unique, 0x10000338, 8), (unique, 0x3b500, 8), (const, 0xc, 8)) | (unique, 0x10000445, 8) | (unique, 0x10000338, 8), (unique, 0x3b500, 8), (const, 0xc, 8) | inferred |
| 213 | 0x3a1788 | (unique, 0x1000044d, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0x10000445, 8), (const, 0x0, 8) | inferred |
| 214 | 0x3a1788 | (unique, 0x22800, 8) = ptradd((unique, 0x1000044d, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x1000044d, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 215 | 0x3a178c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 216 | 0x3a1790 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 217 | 0x3a1790 | (unique, 0x10000546, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000546, 8) | (unique, 0x22800, 8) | inferred |
| 218 | 0x3a1790 | (unique, 0x1000054e, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000054e, 8) | (unique, 0x22800, 8) | inferred |
| 219 | 0x3a179c | (unique, 0x100000d9, 4) = phi((unique, 0x100005ae, 4), (unique, 0x100005b2, 4), (unique, 0x100005b6, 4)) | (unique, 0x100000d9, 4) | (unique, 0x100005ae, 4), (unique, 0x100005b2, 4), (unique, 0x100005... | inferred |
| 220 | 0x3a17a0 | (unique, 0x79a00, 4) = (const, 0x7, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x7, 4), (register, 0x4040, 4) | exact |
| 221 | 0x3a17a4 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 222 | 0x3a17a8 | (register, 0x108, 1) = int_equal((unique, 0x100000d9, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x100000d9, 4), (const, 0x1, 4) | inferred |
| 223 | 0x3a17ac | (unique, 0x4ee00, 4) = int_and((unique, 0x50c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x50c00, 4), (const, 0x1f, 4) | inferred |
| 224 | 0x3a17ac | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 225 | 0x3a17ac | (unique, 0x4f200, 4) = int_left((unique, 0x50c00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x50c00, 4), (unique, 0x4f000, 8) | inferred |
| 226 | 0x3a17b0 | if ((register, 0x108, 1)) goto (ram, 0x3a1870, 1) |  | (ram, 0x3a1870, 1), (register, 0x108, 1) | inferred |
| 227 | 0x3a17b4 | (register, 0x108, 1) = int_equal((unique, 0x100000d9, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x100000d9, 4), (const, 0x2, 4) | inferred |
| 228 | 0x3a17b8 | if ((register, 0x108, 1)) goto (ram, 0x3a1830, 1) |  | (ram, 0x3a1830, 1), (register, 0x108, 1) | inferred |
| 229 | 0x3a17bc | (register, 0x108, 1) = int_equal((unique, 0x100000d9, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x100000d9, 4), (const, 0x3, 4) | inferred |
| 230 | 0x3a17c0 | if ((register, 0x108, 1)) goto (ram, 0x3a18b4, 1) |  | (ram, 0x3a18b4, 1), (register, 0x108, 1) | inferred |
| 231 | 0x3a17c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 232 | 0x3a17c8 | *((unique, 0x24100, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a100, 1) | exact |
| 233 | 0x3a17cc | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 234 | 0x3a17cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x3a17d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 236 | 0x3a17d0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 237 | 0x3a17d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 238 | 0x3a17d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 239 | 0x3a17d8 | (register, 0x4040, 8) = int_zext((unique, 0x4f200, 4)) | (register, 0x4040, 8) | (unique, 0x4f200, 4) | inferred |
| 240 | 0x3a17e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 241 | 0x3a17e0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 242 | 0x3a17e4 | (unique, 0x2000, 1) = int_lessequal((register, 0x40a8, 8), (register, 0x4040, 8)) | (unique, 0x2000, 1) | (register, 0x40a8, 8), (register, 0x4040, 8) | inferred |
| 243 | 0x3a17e4 | if ((unique, 0x2000, 1)) goto (ram, 0x3a1694, 1) |  | (ram, 0x3a1694, 1), (unique, 0x2000, 1) | inferred |
| 244 | 0x3a17e8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40c0, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40c0, 8) | exact |
| 245 | 0x3a17f0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 246 | 0x3a17f4 | (unique, 0x10000348, 8) = (unique, 0x24100, 8) + (const, 0x3, 8) | (unique, 0x10000348, 8) | (unique, 0x24100, 8), (const, 0x3, 8) | exact |
| 247 | 0x3a17fc | (unique, 0x24100, 8) = ptradd((register, 0x40b8, 8), (unique, 0x10000350, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (unique, 0x10000350, 8), (const, 0x1, 8) | inferred |
| 248 | 0x3a17fc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 249 | 0x3a17fc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 250 | 0x3a17fc | (unique, 0x10000350, 8) = (register, 0x4048, 8) + (unique, 0x10000348, 8) | (unique, 0x10000350, 8) | (register, 0x4048, 8), (unique, 0x10000348, 8) | exact |
| 251 | 0x3a1800 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 252 | 0x3a1800 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 253 | 0x3a1804 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000358, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x10000358, 8), (const, 0x1, 8) | inferred |
| 254 | 0x3a1804 | (unique, 0x10000358, 8) = (register, 0x4048, 8) + (unique, 0x24100, 8) | (unique, 0x10000358, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | exact |
| 255 | 0x3a1808 | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (register, 0x4040, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4040, 8) | exact |
| 256 | 0x3a1810 | *((unique, 0x24100, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4d400, 1) | exact |
| 257 | 0x3a1814 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 258 | 0x3a1814 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 259 | 0x3a1818 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 260 | 0x3a181c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 261 | 0x3a181c | *((unique, 0xbc00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | exact |
| 262 | 0x3a1820 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 263 | 0x3a1824 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 264 | 0x3a1824 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 265 | 0x3a1828 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 266 | 0x3a1828 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a17fc, 1) |  | (ram, 0x3a17fc, 1), (unique, 0x1d00, 1) | inferred |
| 267 | 0x3a1830 | (register, 0x4040, 8) = int_zext((unique, 0x4f200, 4)) | (register, 0x4040, 8) | (unique, 0x4f200, 4) | inferred |
| 268 | 0x3a1834 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x7ba00, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x7ba00, 8) | inferred |
| 269 | 0x3a1834 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x24100, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x24100, 8) | inferred |
| 270 | 0x3a1838 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (unique, 0x10000360, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (unique, 0x10000360, 8), (const, 0x1, 8) | inferred |
| 271 | 0x3a1838 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 272 | 0x3a1838 | (unique, 0x10000360, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x10000360, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 273 | 0x3a183c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 274 | 0x3a1840 | (register, 0x105, 1) = int_less((register, 0x40a8, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x40a8, 8), (register, 0x4040, 8) | inferred |
| 275 | 0x3a1840 | (unique, 0x7ba00, 8) = (register, 0x40a8, 8) - (register, 0x4040, 8) | (unique, 0x7ba00, 8) | (register, 0x40a8, 8), (register, 0x4040, 8) | exact |
| 276 | 0x3a1840 | (register, 0x108, 1) = int_equal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 277 | 0x3a1844 | *((unique, 0x24100, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a100, 1) | exact |
| 278 | 0x3a1848 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (unique, 0x10000368, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (unique, 0x10000368, 8), (const, 0x1, 8) | inferred |
| 279 | 0x3a1848 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 280 | 0x3a1848 | (unique, 0x10000368, 8) = (register, 0x40c0, 8) + (const, 0x2, 8) | (unique, 0x10000368, 8) | (register, 0x40c0, 8), (const, 0x2, 8) | exact |
| 281 | 0x3a184c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 282 | 0x3a184c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 283 | 0x3a1850 | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 284 | 0x3a1850 | if ((unique, 0x2000, 1)) goto (ram, 0x3a1694, 1) |  | (ram, 0x3a1694, 1), (unique, 0x2000, 1) | inferred |
| 285 | 0x3a1858 | (unique, 0x24100, 8) = (register, 0x40c0, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (register, 0x4040, 8) | exact |
| 286 | 0x3a185c | (unique, 0x1d00, 1) = int_less((const, 0x1, 8), (unique, 0x7ba00, 8)) | (unique, 0x1d00, 1) | (const, 0x1, 8), (unique, 0x7ba00, 8) | inferred |
| 287 | 0x3a185c | if ((unique, 0x1d00, 1)) goto (ram, 0x3a1834, 1) |  | (ram, 0x3a1834, 1), (unique, 0x1d00, 1) | inferred |
| 288 | 0x3a1864 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (unique, 0x10000370, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (unique, 0x10000370, 8), (const, 0x1, 8) | inferred |
| 289 | 0x3a1864 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 290 | 0x3a1864 | (unique, 0x10000370, 8) = (unique, 0x24100, 8) + (const, 0x1, 8) | (unique, 0x10000370, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | exact |
| 291 | 0x3a1868 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 292 | 0x3a1868 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 293 | 0x3a1870 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 294 | 0x3a1874 | (register, 0x4040, 8) = int_zext((unique, 0x4f200, 4)) | (register, 0x4040, 8) | (unique, 0x4f200, 4) | inferred |
| 295 | 0x3a187c | *((unique, 0x24100, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a100, 1) | exact |
| 296 | 0x3a1880 | (unique, 0x2000, 1) = int_lessequal((register, 0x40a8, 8), (register, 0x4040, 8)) | (unique, 0x2000, 1) | (register, 0x40a8, 8), (register, 0x4040, 8) | inferred |
| 297 | 0x3a1880 | if ((unique, 0x2000, 1)) goto (ram, 0x3a1694, 1) |  | (ram, 0x3a1694, 1), (unique, 0x2000, 1) | inferred |
| 298 | 0x3a1884 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40c0, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40c0, 8) | exact |
| 299 | 0x3a1890 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 300 | 0x3a1894 | (unique, 0x10000380, 8) = (unique, 0x24100, 8) + (const, 0x1, 8) | (unique, 0x10000380, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | exact |
| 301 | 0x3a1898 | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (unique, 0x10000388, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (unique, 0x10000388, 8), (const, 0x1, 8) | inferred |
| 302 | 0x3a1898 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 303 | 0x3a1898 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 304 | 0x3a1898 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 305 | 0x3a1898 | (unique, 0x10000388, 8) = (register, 0x4048, 8) + (unique, 0x10000380, 8) | (unique, 0x10000388, 8) | (register, 0x4048, 8), (unique, 0x10000380, 8) | exact |
| 306 | 0x3a189c | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (register, 0x4040, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4040, 8) | exact |
| 307 | 0x3a18a4 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000378, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0x10000378, 8), (const, 0x1, 8) | inferred |
| 308 | 0x3a18a4 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 309 | 0x3a18a4 | (unique, 0x10000378, 8) = (register, 0x4048, 8) + (unique, 0x24100, 8) | (unique, 0x10000378, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | exact |
| 310 | 0x3a18a8 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 311 | 0x3a18ac | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 312 | 0x3a18ac | if ((unique, 0x1d00, 1)) goto (ram, 0x3a1898, 1) |  | (ram, 0x3a1898, 1), (unique, 0x1d00, 1) | inferred |
| 313 | 0x3a18b4 | (register, 0x105, 1) = int_less((const, 0xf, 4), (unique, 0x100000d9, 4)) | (register, 0x105, 1) | (const, 0xf, 4), (unique, 0x100000d9, 4) | inferred |
| 314 | 0x3a18b8 | if ((register, 0x105, 1)) goto (ram, 0x3a194c, 1) |  | (ram, 0x3a194c, 1), (register, 0x105, 1) | inferred |
| 315 | 0x3a18bc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 316 | 0x3a18bc | if ((unique, 0x30c00, 1)) goto (ram, 0x3a194c, 1) |  | (ram, 0x3a194c, 1), (unique, 0x30c00, 1) | inferred |
| 317 | 0x3a18bc | (register, 0x4000, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 318 | 0x3a18bc | (unique, 0x1000012d, 8) = int_and((unique, 0x100005fe, 8), (const, 0x1, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100005fe, 8), (const, 0x1, 8) | inferred |
| 319 | 0x3a18bc | (unique, 0x100005fe, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100005fe, 8) | (unique, 0x24100, 8) | inferred |
| 320 | 0x3a18c0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 321 | 0x3a18c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a194c, 1) |  | (ram, 0x3a194c, 1), (unique, 0x30c00, 1) | inferred |
| 322 | 0x3a18c0 | (register, 0x4008, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 323 | 0x3a18c0 | (unique, 0x10000135, 8) = int_and((unique, 0x10000606, 8), (const, 0x1, 8)) | (unique, 0x10000135, 8) | (unique, 0x10000606, 8), (const, 0x1, 8) | inferred |
| 324 | 0x3a18c0 | (unique, 0x10000606, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000606, 8) | (unique, 0x24100, 8) | inferred |
| 325 | 0x3a18c4 | (unique, 0x30a00, 4) = int_and((unique, 0x100000d9, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x100000d9, 4), (const, 0x1, 4) | inferred |
| 326 | 0x3a18c4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 327 | 0x3a18c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a194c, 1) |  | (ram, 0x3a194c, 1), (unique, 0x30c00, 1) | inferred |
| 328 | 0x3a18c8 | (unique, 0x30a00, 4) = int_and((unique, 0x4f200, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x4f200, 4), (const, 0x1, 4) | inferred |
| 329 | 0x3a18c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 330 | 0x3a18c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a194c, 1) |  | (ram, 0x3a194c, 1), (unique, 0x30c00, 1) | inferred |
| 331 | 0x3a18cc | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (register, 0x4008, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 332 | 0x3a18d0 | (register, 0x4040, 8) = int_zext((unique, 0x100000d9, 4)) | (register, 0x4040, 8) | (unique, 0x100000d9, 4) | inferred |
| 333 | 0x3a18d4 | (unique, 0x1000013d, 4) = int_and((unique, 0x5a100, 4), (const, 0x3, 4)) | (unique, 0x1000013d, 4) | (unique, 0x5a100, 4), (const, 0x3, 4) | inferred |
| 334 | 0x3a18d8 | (register, 0x4048, 8) = int_zext((unique, 0x4f200, 4)) | (register, 0x4048, 8) | (unique, 0x4f200, 4) | inferred |
| 335 | 0x3a18dc | (unique, 0x31400, 1) = int_equal((unique, 0x1000013d, 4), (const, 0x0, 4)) | (unique, 0x31400, 1) | (unique, 0x1000013d, 4), (const, 0x0, 4) | inferred |
| 336 | 0x3a18dc | if ((unique, 0x31400, 1)) goto (ram, 0x3a1a44, 1) |  | (ram, 0x3a1a44, 1), (unique, 0x31400, 1) | inferred |
| 337 | 0x3a18e0 | (unique, 0x5a100, 4) = int_or((unique, 0x100000d9, 4), (unique, 0x4f200, 4)) | (unique, 0x5a100, 4) | (unique, 0x100000d9, 4), (unique, 0x4f200, 4) | inferred |
| 338 | 0x3a18e4 | (unique, 0x24300, 4) = int_and((unique, 0x5a100, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x5a100, 4), (const, 0x3, 4) | inferred |
| 339 | 0x3a18e8 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 340 | 0x3a18e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3a1a44, 1) |  | (ram, 0x3a1a44, 1), (unique, 0x31300, 1) | inferred |
| 341 | 0x3a18ec | (unique, 0x79a00, 4) = (unique, 0x4f200, 4) - (unique, 0x100000d9, 4) | (unique, 0x79a00, 4) | (unique, 0x4f200, 4), (unique, 0x100000d9, 4) | exact |
| 342 | 0x3a18f0 | (register, 0x4050, 8) = (register, 0x4050, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | exact |
| 343 | 0x3a18f4 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 344 | 0x3a18f4 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 345 | 0x3a18f8 | (register, 0x4070, 8) = (register, 0x4050, 8) - (register, 0x40c0, 8) | (register, 0x4070, 8) | (register, 0x4050, 8), (register, 0x40c0, 8) | exact |
| 346 | 0x3a18fc | (register, 0x4050, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 347 | 0x3a18fc | (unique, 0x1000057e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000057e, 8) | (register, 0x4040, 8) | inferred |
| 348 | 0x3a18fc | (unique, 0x100005e2, 8) = copy((register, 0x4070, 8)) | (unique, 0x100005e2, 8) | (register, 0x4070, 8) | inferred |
| 349 | 0x3a1910 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 350 | 0x3a1910 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000060e, 8) | exact |
| 351 | 0x3a1910 | (register, 0x4058, 8) = phi((unique, 0x10000556, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (unique, 0x10000556, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 352 | 0x3a1910 | (register, 0x4060, 8) = phi((unique, 0x10000566, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4060, 8) | (unique, 0x10000566, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 353 | 0x3a1910 | (register, 0x4070, 8) = phi((unique, 0x10000576, 8), (unique, 0x1000057e, 8), (unique, 0x10000586, 8)) | (register, 0x4070, 8) | (unique, 0x10000576, 8), (unique, 0x1000057e, 8), (unique, 0x100005... | inferred |
| 354 | 0x3a1910 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x7ba00, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x7ba00, 8) | inferred |
| 355 | 0x3a1910 | (unique, 0x100005f2, 8) = phi((unique, 0x100005da, 8), (unique, 0x100005e2, 8), (unique, 0x100005ea, 8)) | (unique, 0x100005f2, 8) | (unique, 0x100005da, 8), (unique, 0x100005e2, 8), (unique, 0x100005... | inferred |
| 356 | 0x3a1910 | (register, 0x4070, 8) = copy((unique, 0x100005f2, 8)) | (register, 0x4070, 8) | (unique, 0x100005f2, 8) | inferred |
| 357 | 0x3a1910 | (unique, 0x1000060e, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000060e, 8) | (register, 0x4060, 8) | inferred |
| 358 | 0x3a1914 | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x4, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x4, 8) | exact |
| 359 | 0x3a1918 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 360 | 0x3a1918 | *((unique, 0x10000616, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0x10000616, 8), (unique, 0x49300, 4) | exact |
| 361 | 0x3a1918 | (unique, 0x10000616, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000616, 8) | (register, 0x4058, 8) | inferred |
| 362 | 0x3a191c | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 363 | 0x3a191c | if ((unique, 0x31400, 1)) goto (ram, 0x3a1910, 1) |  | (ram, 0x3a1910, 1), (unique, 0x31400, 1) | inferred |
| 364 | 0x3a191c | (unique, 0x10000556, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000556, 8) | (register, 0x4058, 8) | inferred |
| 365 | 0x3a191c | (unique, 0x10000566, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000566, 8) | (register, 0x4060, 8) | inferred |
| 366 | 0x3a191c | (unique, 0x10000576, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000576, 8) | (register, 0x4070, 8) | inferred |
| 367 | 0x3a191c | (unique, 0x100005da, 8) = copy((register, 0x4070, 8)) | (unique, 0x100005da, 8) | (register, 0x4070, 8) | inferred |
| 368 | 0x3a1920 | (register, 0x105, 1) = int_less((register, 0x40a8, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x40a8, 8), (register, 0x4048, 8) | inferred |
| 369 | 0x3a1920 | (unique, 0x7ba00, 8) = (register, 0x40a8, 8) - (register, 0x4048, 8) | (unique, 0x7ba00, 8) | (register, 0x40a8, 8), (register, 0x4048, 8) | exact |
| 370 | 0x3a1920 | (register, 0x108, 1) = int_equal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 371 | 0x3a1924 | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 372 | 0x3a1924 | if ((unique, 0x2000, 1)) goto (ram, 0x3a1694, 1) |  | (ram, 0x3a1694, 1), (unique, 0x2000, 1) | inferred |
| 373 | 0x3a1928 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 374 | 0x3a192c | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 375 | 0x3a1930 | (register, 0x105, 1) = int_less((unique, 0x7ba00, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x7ba00, 8), (register, 0x4040, 8) | inferred |
| 376 | 0x3a1934 | (register, 0x4070, 8) = (register, 0x4070, 8) - (register, 0x4048, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4048, 8) | exact |
| 377 | 0x3a1938 | if ((register, 0x105, 1)) goto (ram, 0x3a1900, 1) |  | (ram, 0x3a1900, 1), (register, 0x105, 1) | inferred |
| 378 | 0x3a1938 | (unique, 0x10000586, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000586, 8) | (register, 0x4040, 8) | inferred |
| 379 | 0x3a1938 | (unique, 0x100005ea, 8) = copy((register, 0x4070, 8)) | (unique, 0x100005ea, 8) | (register, 0x4070, 8) | inferred |
| 380 | 0x3a193c | (register, 0x105, 1) = int_less((const, 0x1f, 8), (unique, 0x7ba00, 8)) | (register, 0x105, 1) | (const, 0x1f, 8), (unique, 0x7ba00, 8) | inferred |
| 381 | 0x3a1940 | if ((register, 0x105, 1)) goto (ram, 0x3a1aa4, 1) |  | (ram, 0x3a1aa4, 1), (register, 0x105, 1) | inferred |
| 382 | 0x3a194c | (register, 0x40a0, 8) = int_zext((unique, 0x100000d9, 4)) | (register, 0x40a0, 8) | (unique, 0x100000d9, 4) | inferred |
| 383 | 0x3a1958 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (re... | inferred |
| 384 | 0x3a1960 | (register, 0x40c8, 8) = int_zext((unique, 0x4f200, 4)) | (register, 0x40c8, 8) | (unique, 0x4f200, 4) | inferred |
| 385 | 0x3a1968 | (unique, 0x2000, 1) = int_lessequal((register, 0x40a8, 8), (register, 0x40c8, 8)) | (unique, 0x2000, 1) | (register, 0x40a8, 8), (register, 0x40c8, 8) | inferred |
| 386 | 0x3a1968 | if ((unique, 0x2000, 1)) goto (ram, 0x3a1694, 1) |  | (ram, 0x3a1694, 1), (unique, 0x2000, 1) | inferred |
| 387 | 0x3a196c | (unique, 0x24100, 8) = (register, 0x40c8, 8) + (register, 0x40c0, 8) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x40c0, 8) | exact |
| 388 | 0x3a1974 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | exact |
| 389 | 0x3a1984 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 390 | 0x3a198c | (unique, 0x10000398, 8) = (unique, 0x24100, 8) + (const, 0x1, 8) | (unique, 0x10000398, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | exact |
| 391 | 0x3a1990 | (unique, 0x51200, 4) = int_mult((unique, 0x50c00, 4), (unique, 0x79a00, 4)) | (unique, 0x51200, 4) | (unique, 0x50c00, 4), (unique, 0x79a00, 4) | inferred |
| 392 | 0x3a1990 | (unique, 0x51400, 4) = (unique, 0x51200, 4) - (unique, 0x4f200, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (unique, 0x4f200, 4) | exact |
| 393 | 0x3a1990 | (unique, 0x100005a6, 4) = copy((unique, 0x100000d9, 4)) | (unique, 0x100005a6, 4) | (unique, 0x100000d9, 4) | inferred |
| 394 | 0x3a1994 | (unique, 0x24100, 8) = (register, 0x40a8, 8) - (register, 0x40c8, 8) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x40c8, 8) | exact |
| 395 | 0x3a1994 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 396 | 0x3a1994 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40d8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40d8, 8) | inferred |
| 397 | 0x3a1994 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x24100, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x24100, 8) | inferred |
| 398 | 0x3a1994 | (register, 0x40d0, 4) = phi((unique, 0x100005a6, 4), (unique, 0x100005aa, 4)) | (register, 0x40d0, 4) | (unique, 0x100005a6, 4), (unique, 0x100005aa, 4) | inferred |
| 399 | 0x3a1994 | (register, 0x40b8, 4) = phi((unique, 0x51400, 4), (unique, 0x79a00, 4)) | (register, 0x40b8, 4) | (unique, 0x51400, 4), (unique, 0x79a00, 4) | inferred |
| 400 | 0x3a1998 | (register, 0x105, 1) = int_lessequal((register, 0x40a0, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x40a0, 8), (unique, 0x24100, 8) | inferred |
| 401 | 0x3a199c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 402 | 0x3a199c | (register, 0x40a0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 403 | 0x3a199c | (unique, 0x3b200, 4) = phi((unique, 0x100004be, 4), (unique, 0x100004c2, 4)) | (unique, 0x3b200, 4) | (unique, 0x100004be, 4), (unique, 0x100004c2, 4) | inferred |
| 404 | 0x3a199c | (unique, 0x100004be, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100004be, 4) | (register, 0x40b8, 4) | inferred |
| 405 | 0x3a199c | (unique, 0x100004c2, 4) = copy((register, 0x40d0, 4)) | (unique, 0x100004c2, 4) | (register, 0x40d0, 4) | inferred |
| 406 | 0x3a19a0 | (unique, 0x24100, 8) = ptradd((register, 0x40b8, 8), (unique, 0x100003a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (unique, 0x100003a0, 8), (const, 0x1, 8) | inferred |
| 407 | 0x3a19a0 | (unique, 0x100003a0, 8) = (register, 0x40e0, 8) + (unique, 0x10000398, 8) | (unique, 0x100003a0, 8) | (register, 0x40e0, 8), (unique, 0x10000398, 8) | exact |
| 408 | 0x3a19a4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000390, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x10000390, 8), (const, 0x1, 8) | inferred |
| 409 | 0x3a19a4 | (unique, 0x10000390, 8) = (register, 0x40e0, 8) + (unique, 0x24100, 8) | (unique, 0x10000390, 8) | (register, 0x40e0, 8), (unique, 0x24100, 8) | exact |
| 410 | 0x3a19ac | (register, 0x40d8, 8) = (register, 0x40a8, 8) - (register, 0x40c8, 8) | (register, 0x40d8, 8) | (register, 0x40a8, 8), (register, 0x40c8, 8) | exact |
| 411 | 0x3a19b0 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (re... | inferred |
| 412 | 0x3a19b8 | (unique, 0x24100, 8) = (register, 0x40e0, 8) + (register, 0x40c8, 8) | (unique, 0x24100, 8) | (register, 0x40e0, 8), (register, 0x40c8, 8) | exact |
| 413 | 0x3a19c4 | (unique, 0x79a00, 4) = (register, 0x40b8, 4) - (unique, 0x4f200, 4) | (unique, 0x79a00, 4) | (register, 0x40b8, 4), (unique, 0x4f200, 4) | exact |
| 414 | 0x3a19cc | (unique, 0x1d00, 1) = int_less((register, 0x40c8, 8), (register, 0x40d8, 8)) | (unique, 0x1d00, 1) | (register, 0x40c8, 8), (register, 0x40d8, 8) | inferred |
| 415 | 0x3a19cc | if ((unique, 0x1d00, 1)) goto (ram, 0x3a1994, 1) |  | (ram, 0x3a1994, 1), (unique, 0x1d00, 1) | inferred |
| 416 | 0x3a19cc | (unique, 0x100005aa, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100005aa, 4) | (unique, 0x3b200, 4) | inferred |
| 417 | 0x3a19e8 | (unique, 0x10000288, 8) = ptrsub((const, 0x0, 8), (const, 0x817280, 8)) | (unique, 0x10000288, 8) | (const, 0x0, 8), (const, 0x817280, 8) | inferred |
| 418 | 0x3a19e8 | (unique, 0x100003c8, 8) = ptradd((unique, 0x10000288, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000288, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 419 | 0x3a19e8 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 420 | 0x3a19e8 | (unique, 0x1000045d, 8) = ptradd((unique, 0x100003d0, 8), (unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x1000045d, 8) | (unique, 0x100003d0, 8), (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 421 | 0x3a19e8 | (unique, 0x10000465, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x1000045d, 8), (const, 0x0, 8) | inferred |
| 422 | 0x3a19e8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000465, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000465, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 423 | 0x3a19e8 | (unique, 0x1000053e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000053e, 8) | (unique, 0x23700, 8) | inferred |
| 424 | 0x3a19ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 425 | 0x3a19ec | (register, 0x4040, 8) = phi((unique, 0x10000536, 8), (unique, 0x1000053e, 8), (unique, 0x10000546, 8), (unique, 0x1000054e, 8)) | (register, 0x4040, 8) | (unique, 0x10000536, 8), (unique, 0x1000053e, 8), (unique, 0x100005... | inferred |
| 426 | 0x3a19f0 | (unique, 0x10000401, 4) = int_and((unique, 0x10000411, 4), (const, 0xff, 4)) | (unique, 0x10000401, 4) | (unique, 0x10000411, 4), (const, 0xff, 4) | inferred |
| 427 | 0x3a19f4 | (unique, 0x10000405, 1) = int_notequal((unique, 0x10000401, 4), (const, 0x0, 4)) | (unique, 0x10000405, 1) | (unique, 0x10000401, 4), (const, 0x0, 4) | inferred |
| 428 | 0x3a19f4 | if ((unique, 0x10000405, 1)) goto (ram, 0x3a1a10, 1) |  | (ram, 0x3a1a10, 1), (unique, 0x10000405, 1) | inferred |
| 429 | 0x3a19f4 | (unique, 0x100003ed, 8) = phi((register, 0x40b0, 8), (unique, 0x7ba00, 8)) | (unique, 0x100003ed, 8) | (register, 0x40b0, 8), (unique, 0x7ba00, 8) | inferred |
| 430 | 0x3a19f4 | (unique, 0x100003f5, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x100003f5, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 431 | 0x3a19f4 | (unique, 0x100003fd, 4) = phi((unique, 0x48f00, 4), (unique, 0x62800, 4)) | (unique, 0x100003fd, 4) | (unique, 0x48f00, 4), (unique, 0x62800, 4) | inferred |
| 432 | 0x3a19f4 | (unique, 0x10000406, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (unique, 0x10000406, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 433 | 0x3a19f4 | (unique, 0x10000411, 4) = phi((unique, 0x100005fa, 4), (unique, 0x62400, 4)) | (unique, 0x10000411, 4) | (unique, 0x100005fa, 4), (unique, 0x62400, 4) | inferred |
| 434 | 0x3a19f4 | (unique, 0x100005fa, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100005fa, 4) | (unique, 0x48f00, 4) | inferred |
| 435 | 0x3a19fc | (unique, 0x62400, 4) = int_right((unique, 0x100003fd, 4), (const, 0x8, 8)) | (unique, 0x62400, 4) | (unique, 0x100003fd, 4), (const, 0x8, 8) | inferred |
| 436 | 0x3a19fc | (unique, 0x62600, 4) = int_left((unique, 0x100003fd, 4), (const, 0x18, 8)) | (unique, 0x62600, 4) | (unique, 0x100003fd, 4), (const, 0x18, 8) | inferred |
| 437 | 0x3a19fc | (unique, 0x62800, 4) = int_or((unique, 0x62400, 4), (unique, 0x62600, 4)) | (unique, 0x62800, 4) | (unique, 0x62400, 4), (unique, 0x62600, 4) | inferred |
| 438 | 0x3a1a00 | (unique, 0x23700, 8) = ptradd((unique, 0x10000406, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000406, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 439 | 0x3a1a04 | (unique, 0x23700, 8) = ptradd((unique, 0x100003f5, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f5, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 440 | 0x3a1a10 | (register, 0x108, 1) = int_equal((unique, 0x10000401, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x10000401, 4), (const, 0xff, 4) | inferred |
| 441 | 0x3a1a14 | if ((register, 0x108, 1)) goto (ram, 0x3a1a20, 1) |  | (ram, 0x3a1a20, 1), (register, 0x108, 1) | inferred |
| 442 | 0x3a1a18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003f5, 8) | exact |
| 443 | 0x3a1a1c | branch((ram, 0x3a1a34, 1)) |  | (ram, 0x3a1a34, 1) | inferred |
| 444 | 0x3a1a20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000406, 8) | exact |
| 445 | 0x3a1a24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003f5, 8) | exact |
| 446 | 0x3a1a28 | (unique, 0x10000245, 1) = int_xor((unique, 0x10000246, 1), (const, 0xff, 1)) | (unique, 0x10000245, 1) | (unique, 0x10000246, 1), (const, 0xff, 1) | inferred |
| 447 | 0x3a1a28 | (unique, 0x10000241, 1) = int_and((unique, 0x4a100, 1), (unique, 0x10000245, 1)) | (unique, 0x10000241, 1) | (unique, 0x4a100, 1), (unique, 0x10000245, 1) | inferred |
| 448 | 0x3a1a2c | (unique, 0x10000240, 1) = int_and((unique, 0x10000246, 1), (unique, 0x4a100, 1)) | (unique, 0x10000240, 1) | (unique, 0x10000246, 1), (unique, 0x4a100, 1) | inferred |
| 449 | 0x3a1a30 | (unique, 0x5a100, 1) = int_or((unique, 0x10000240, 1), (unique, 0x10000241, 1)) | (unique, 0x5a100, 1) | (unique, 0x10000240, 1), (unique, 0x10000241, 1) | inferred |
| 450 | 0x3a1a30 | (unique, 0x10000246, 1) = subpiece((unique, 0x100003fd, 4), (const, 0x0, 4)) | (unique, 0x10000246, 1) | (unique, 0x100003fd, 4), (const, 0x0, 4) | inferred |
| 451 | 0x3a1a34 | *((unique, 0x10000406, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0x10000406, 8), (register, 0x4048, 1) | exact |
| 452 | 0x3a1a34 | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (unique, 0x5a100, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (unique, 0x5a100, 1) | inferred |
| 453 | 0x3a1a38 | (register, 0x105, 1) = int_less((unique, 0x100003ed, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (unique, 0x100003ed, 8), (register, 0x4050, 8) | inferred |
| 454 | 0x3a1a38 | (unique, 0x7ba00, 8) = (unique, 0x100003ed, 8) - (register, 0x4050, 8) | (unique, 0x7ba00, 8) | (unique, 0x100003ed, 8), (register, 0x4050, 8) | exact |
| 455 | 0x3a1a38 | (register, 0x108, 1) = int_equal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 456 | 0x3a1a3c | if ((unique, 0x10000477, 1)) goto (ram, 0x3a19fc, 1) |  | (ram, 0x3a19fc, 1), (unique, 0x10000477, 1) | inferred |
| 457 | 0x3a1a3c | (unique, 0x10000477, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x10000477, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 458 | 0x3a1a44 | (unique, 0x79a00, 4) = (unique, 0x4f200, 4) - (unique, 0x100000d9, 4) | (unique, 0x79a00, 4) | (unique, 0x4f200, 4), (unique, 0x100000d9, 4) | exact |
| 459 | 0x3a1a48 | (register, 0x4050, 8) = (register, 0x4050, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | exact |
| 460 | 0x3a1a4c | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 461 | 0x3a1a4c | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 462 | 0x3a1a50 | (register, 0x4070, 8) = (register, 0x4050, 8) - (register, 0x40c0, 8) | (register, 0x4070, 8) | (register, 0x4050, 8), (register, 0x40c0, 8) | exact |
| 463 | 0x3a1a54 | (register, 0x4050, 8) = int_mult((register, 0x4058, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 464 | 0x3a1a54 | (unique, 0x10000596, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000596, 8) | (register, 0x4040, 8) | inferred |
| 465 | 0x3a1a54 | (unique, 0x100005c2, 8) = copy((register, 0x4070, 8)) | (unique, 0x100005c2, 8) | (register, 0x4070, 8) | inferred |
| 466 | 0x3a1a68 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 467 | 0x3a1a68 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x1000065e, 8) | exact |
| 468 | 0x3a1a68 | (register, 0x4058, 8) = phi((unique, 0x1000055e, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (unique, 0x1000055e, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 469 | 0x3a1a68 | (register, 0x4060, 8) = phi((unique, 0x1000056e, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4060, 8) | (unique, 0x1000056e, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 470 | 0x3a1a68 | (register, 0x4070, 8) = phi((unique, 0x1000058e, 8), (unique, 0x10000596, 8), (unique, 0x1000059e, 8)) | (register, 0x4070, 8) | (unique, 0x1000058e, 8), (unique, 0x10000596, 8), (unique, 0x100005... | inferred |
| 471 | 0x3a1a68 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x7ba00, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x7ba00, 8) | inferred |
| 472 | 0x3a1a68 | (unique, 0x100005d2, 8) = phi((unique, 0x100005ba, 8), (unique, 0x100005c2, 8), (unique, 0x100005ca, 8)) | (unique, 0x100005d2, 8) | (unique, 0x100005ba, 8), (unique, 0x100005c2, 8), (unique, 0x100005... | inferred |
| 473 | 0x3a1a68 | (register, 0x4070, 8) = copy((unique, 0x100005d2, 8)) | (register, 0x4070, 8) | (unique, 0x100005d2, 8) | inferred |
| 474 | 0x3a1a68 | (unique, 0x1000065e, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000065e, 8) | (register, 0x4060, 8) | inferred |
| 475 | 0x3a1a6c | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x2, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x2, 8) | exact |
| 476 | 0x3a1a70 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 477 | 0x3a1a70 | *((unique, 0x10000666, 8)) = (unique, 0x4a700, 2) |  | (const, 0x1b1, 4), (unique, 0x10000666, 8), (unique, 0x4a700, 2) | exact |
| 478 | 0x3a1a70 | (unique, 0x10000666, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000666, 8) | (register, 0x4058, 8) | inferred |
| 479 | 0x3a1a74 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 480 | 0x3a1a74 | if ((unique, 0x31400, 1)) goto (ram, 0x3a1a68, 1) |  | (ram, 0x3a1a68, 1), (unique, 0x31400, 1) | inferred |
| 481 | 0x3a1a74 | (unique, 0x1000055e, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000055e, 8) | (register, 0x4058, 8) | inferred |
| 482 | 0x3a1a74 | (unique, 0x1000056e, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000056e, 8) | (register, 0x4060, 8) | inferred |
| 483 | 0x3a1a74 | (unique, 0x1000058e, 8) = copy((register, 0x4070, 8)) | (unique, 0x1000058e, 8) | (register, 0x4070, 8) | inferred |
| 484 | 0x3a1a74 | (unique, 0x100005ba, 8) = copy((register, 0x4070, 8)) | (unique, 0x100005ba, 8) | (register, 0x4070, 8) | inferred |
| 485 | 0x3a1a78 | (register, 0x105, 1) = int_less((register, 0x40a8, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x40a8, 8), (register, 0x4048, 8) | inferred |
| 486 | 0x3a1a78 | (unique, 0x7ba00, 8) = (register, 0x40a8, 8) - (register, 0x4048, 8) | (unique, 0x7ba00, 8) | (register, 0x40a8, 8), (register, 0x4048, 8) | exact |
| 487 | 0x3a1a78 | (register, 0x108, 1) = int_equal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 488 | 0x3a1a7c | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 489 | 0x3a1a7c | if ((unique, 0x2000, 1)) goto (ram, 0x3a1694, 1) |  | (ram, 0x3a1694, 1), (unique, 0x2000, 1) | inferred |
| 490 | 0x3a1a80 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 491 | 0x3a1a84 | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 492 | 0x3a1a88 | (register, 0x105, 1) = int_less((unique, 0x7ba00, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x7ba00, 8), (register, 0x4040, 8) | inferred |
| 493 | 0x3a1a8c | (register, 0x4070, 8) = (register, 0x4070, 8) - (register, 0x4048, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4048, 8) | exact |
| 494 | 0x3a1a90 | if ((register, 0x105, 1)) goto (ram, 0x3a1a58, 1) |  | (ram, 0x3a1a58, 1), (register, 0x105, 1) | inferred |
| 495 | 0x3a1a90 | (unique, 0x1000059e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000059e, 8) | (register, 0x4040, 8) | inferred |
| 496 | 0x3a1a90 | (unique, 0x100005ca, 8) = copy((register, 0x4070, 8)) | (unique, 0x100005ca, 8) | (register, 0x4070, 8) | inferred |
| 497 | 0x3a1a94 | (register, 0x105, 1) = int_less((const, 0x1f, 8), (unique, 0x7ba00, 8)) | (register, 0x105, 1) | (const, 0x1f, 8), (unique, 0x7ba00, 8) | inferred |
| 498 | 0x3a1a98 | if ((register, 0x105, 1)) goto (ram, 0x3a1acc, 1) |  | (ram, 0x3a1acc, 1), (register, 0x105, 1) | inferred |
| 499 | 0x3a1aa4 | (register, 0x4048, 8) = int_and((unique, 0x7ba00, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4048, 8) | (unique, 0x7ba00, 8), (const, 0xffffffffffffffe0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 121 | **Edges:** 170

```mermaid
flowchart TD
    BB0["Block 0\n0x3a154c\n0x3a1574"]
    BB1["Block 1\n0x3a1b94\n0x3a1b9c"]
    BB2["Block 2\n0x3a1578\n0x3a1588"]
    BB3["Block 3\n0x3a158c\n0x3a1590"]
    BB4["Block 4\n0x3a15a8\n0x3a15b8"]
    BB5["Block 5\n0x3a1594\n0x3a15a0"]
    BB6["Block 6\n0x3a15b8\n0x3a15b8"]
    BB7["Block 7\n0x3a1bac\n0x3a1bb4"]
    BB8["Block 8\n0x3a15bc\n0x3a15bc"]
    BB9["Block 9\n0x3a1ba0\n0x3a1ba8"]
    BB10["Block 10\n0x3a15c0\n0x3a15cc"]
    BB11["Block 11\n0x3a162c\n0x3a163c"]
    BB12["Block 12\n0x3a15d0\n0x3a15e4"]
    BB13["Block 13\n0x3a15e4\n0x3a15e4"]
    BB14["Block 14\n0x3a15e4\n0x3a15f4"]
    BB15["Block 15\n0x3a1644\n0x3a1650"]
    BB16["Block 16\n0x3a15f8\n0x3a1604"]
    BB17["Block 17\n0x3a163c\n0x3a163c"]
    BB18["Block 18\n0x3a1608\n0x3a160c"]
    BB19["Block 19\n0x3a1610\n0x3a1614"]
    BB20["Block 20\n0x3a1618\n0x3a161c"]
    BB21["Block 21\n0x3a1658\n0x3a1658"]
    BB22["Block 22\n0x3a16b4\n0x3a16b4"]
    BB23["Block 23\n0x3a1620\n0x3a1620"]
    BB24["Block 24\n0x3a1624\n0x3a1628"]
    BB25["Block 25\n0x3a16b8\n0x3a16d0"]
    BB26["Block 26\n0x3a1694\n0x3a16b0"]
    BB27["Block 27\n0x3a16d4\n0x3a16d8"]
    BB28["Block 28\n0x3a1720\n0x3a1724"]
    BB29["Block 29\n0x3a1bb8\n0x3a1bc0"]
    BB30["Block 30\n0x3a1728\n0x3a1740"]
    BB31["Block 31\n0x3a1744\n0x3a1758"]
    BB32["Block 32\n0x3a1758\n0x3a1758"]
    BB33["Block 33\n0x3a179c\n0x3a17b0"]
    BB34["Block 34\n0x3a1870\n0x3a1880"]
    BB35["Block 35\n0x3a1884\n0x3a1894"]
    BB36["Block 36\n0x3a1898\n0x3a18ac"]
    BB37["Block 37\n0x3a1694\n0x3a16b0"]
    BB38["Block 38\n0x3a1694\n0x3a16b0"]
    BB39["Block 39\n0x3a17b4\n0x3a17b8"]
    BB40["Block 40\n0x3a1830\n0x3a1830"]
    BB41["Block 41\n0x3a1834\n0x3a1850"]
    BB42["Block 42\n0x3a1694\n0x3a16b0"]
    BB43["Block 43\n0x3a1854\n0x3a185c"]
    BB44["Block 44\n0x3a1694\n0x3a186c"]
    BB45["Block 45\n0x3a17bc\n0x3a17c0"]
    BB46["Block 46\n0x3a18b4\n0x3a18b8"]
    BB47["Block 47\n0x3a18bc\n0x3a18bc"]
    BB48["Block 48\n0x3a18c0\n0x3a18c0"]
    BB49["Block 49\n0x3a18c4\n0x3a18c4"]
    BB50["Block 50\n0x3a18c8\n0x3a18c8"]
    BB51["Block 51\n0x3a194c\n0x3a1968"]
    BB52["Block 52\n0x3a196c\n0x3a1990"]
    BB53["Block 53\n0x3a1994\n0x3a199c"]
    BB54["Block 54\n0x3a199c\n0x3a199c"]
    BB55["Block 55\n0x3a199c\n0x3a19cc"]
    BB56["Block 56\n0x3a1694\n0x3a16b0"]
    BB57["Block 57\n0x3a1694\n0x3a16b0"]
    BB58["Block 58\n0x3a18cc\n0x3a18dc"]
    BB59["Block 59\n0x3a18e0\n0x3a18e8"]
    BB60["Block 60\n0x3a18ec\n0x3a18fc"]
    BB61["Block 61\n0x3a1910\n0x3a191c"]
    BB62["Block 62\n0x3a1920\n0x3a1924"]
    BB63["Block 63\n0x3a1694\n0x3a16b0"]
    BB64["Block 64\n0x3a1928\n0x3a1938"]
    BB65["Block 65\n0x3a193c\n0x3a1940"]
    BB66["Block 66\n0x3a1aa4\n0x3a1aa8"]
    BB67["Block 67\n0x3a1aac\n0x3a1ab4"]
    BB68["Block 68\n0x3a1ab8\n0x3a1ac0"]
    BB69["Block 69\n0x3a1b04\n0x3a1b10"]
    BB70["Block 70\n0x3a1b14\n0x3a1b2c"]
    BB71["Block 71\n0x3a1b30\n0x3a1b34"]
    BB72["Block 72\n0x3a1694\n0x3a16b0"]
    BB73["Block 73\n0x3a1b38\n0x3a1b44"]
    BB74["Block 74\n0x3a1694\n0x3a16b0"]
    BB75["Block 75\n0x3a1a44\n0x3a1a54"]
    BB76["Block 76\n0x3a1a68\n0x3a1a74"]
    BB77["Block 77\n0x3a1a78\n0x3a1a7c"]
    BB78["Block 78\n0x3a1694\n0x3a16b0"]
    BB79["Block 79\n0x3a1a80\n0x3a1a90"]
    BB80["Block 80\n0x3a1a94\n0x3a1a98"]
    BB81["Block 81\n0x3a1acc\n0x3a1ad0"]
    BB82["Block 82\n0x3a1ad4\n0x3a1adc"]
    BB83["Block 83\n0x3a1ae0\n0x3a1ae8"]
    BB84["Block 84\n0x3a1b4c\n0x3a1b58"]
    BB85["Block 85\n0x3a1b5c\n0x3a1b74"]
    BB86["Block 86\n0x3a1b78\n0x3a1b7c"]
    BB87["Block 87\n0x3a1694\n0x3a16b0"]
    BB88["Block 88\n0x3a1b80\n0x3a1b8c"]
    BB89["Block 89\n0x3a1694\n0x3a16b0"]
    BB90["Block 90\n0x3a17c4\n0x3a17e4"]
    BB91["Block 91\n0x3a17e8\n0x3a17f8"]
    BB92["Block 92\n0x3a17fc\n0x3a1828"]
    BB93["Block 93\n0x3a1694\n0x3a16b0"]
    BB94["Block 94\n0x3a1694\n0x3a16b0"]
    BB95["Block 95\n0x3a16dc\n0x3a16e8"]
    BB96["Block 96\n0x3a16e8\n0x3a16e8"]
    BB97["Block 97\n0x3a16e8\n0x3a16f0"]
    BB98["Block 98\n0x3a16f0\n0x3a16f0"]
    BB99["Block 99\n0x3a16f0\n0x3a16f4"]
    BB100["Block 100\n0x3a16f4\n0x3a16f4"]
    BB101["Block 101\n0x3a16f4\n0x3a16f8"]
    BB102["Block 102\n0x3a1760\n0x3a1790"]
    BB103["Block 103\n0x3a1790\n0x3a1790"]
    BB104["Block 104\n0x3a16fc\n0x3a16fc"]
    BB105["Block 105\n0x3a19d4\n0x3a19e8"]
    BB106["Block 106\n0x3a1700\n0x3a171c"]
    BB107["Block 107\n0x3a19ec\n0x3a19f4"]
    BB108["Block 108\n0x3a19f4\n0x3a19f4"]
    BB109["Block 109\n0x3a1a10\n0x3a1a14"]
    BB110["Block 110\n0x3a1a20\n0x3a1a30"]
    BB111["Block 111\n0x3a1a18\n0x3a1a1c"]
    BB112["Block 112\n0x3a1a34\n0x3a1a34"]
    BB113["Block 113\n0x3a1a38\n0x3a1a3c"]
    BB114["Block 114\n0x3a19fc\n0x3a1a0c"]
    BB115["Block 115\n0x3a165c\n0x3a1670"]
    BB116["Block 116\n0x3a1670\n0x3a1670"]
    BB117["Block 117\n0x3a1670\n0x3a1678"]
    BB118["Block 118\n0x3a167c\n0x3a167c"]
    BB119["Block 119\n0x3a1680\n0x3a1690"]
    BB120["Block 120\n0x3a1694\n0x3a16b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB115
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB115
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB115
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB115
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB115
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB120
    BB27 -->|"branch false"| BB95
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB120
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB120
    BB36 -->|"branch true"| BB36
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB120
    BB43 -->|"branch false"| BB120
    BB43 -->|"branch true"| BB41
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB90
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB51
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB51
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB51
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB58
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB120
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB120
    BB55 -->|"branch true"| BB53
    BB58 -->|"branch false"| BB75
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB75
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB61
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB120
    BB64 -->|"branch false"| BB61
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB73
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB73
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB69
    BB68 -->|"branch false"| BB73
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB70
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB120
    BB73 -->|"branch false"| BB120
    BB73 -->|"branch true"| BB73
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB76
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB120
    BB79 -->|"branch false"| BB76
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB88
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB88
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB84
    BB83 -->|"branch false"| BB88
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB85
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB120
    BB88 -->|"branch false"| BB120
    BB88 -->|"branch true"| BB88
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB120
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB120
    BB92 -->|"branch true"| BB92
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB97
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB101
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB104
    BB102 -->|"branch false"| BB107
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB107
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB107
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB113
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB111
    BB110 -->|"fallthrough"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB118
    BB114 -->|"fallthrough"| BB108
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB117
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a154c | 0x3a1574 | 0 | 2 |
| 1 | 0x3a1b94 | 0x3a1b9c | 1 | 0 |
| 2 | 0x3a1578 | 0x3a1588 | 1 | 2 |
| 3 | 0x3a158c | 0x3a1590 | 1 | 2 |
| 4 | 0x3a15a8 | 0x3a15b8 | 1 | 1 |
| 5 | 0x3a1594 | 0x3a15a0 | 1 | 1 |
| 6 | 0x3a15b8 | 0x3a15b8 | 2 | 2 |
| 7 | 0x3a1bac | 0x3a1bb4 | 1 | 0 |
| 8 | 0x3a15bc | 0x3a15bc | 2 | 2 |
| 9 | 0x3a1ba0 | 0x3a1ba8 | 1 | 0 |
| 10 | 0x3a15c0 | 0x3a15cc | 1 | 2 |
| 11 | 0x3a162c | 0x3a163c | 1 | 1 |
| 12 | 0x3a15d0 | 0x3a15e4 | 1 | 2 |
| 13 | 0x3a15e4 | 0x3a15e4 | 1 | 1 |
| 14 | 0x3a15e4 | 0x3a15f4 | 2 | 2 |
| 15 | 0x3a1644 | 0x3a1650 | 1 | 1 |
| 16 | 0x3a15f8 | 0x3a1604 | 1 | 1 |
| 17 | 0x3a163c | 0x3a163c | 3 | 2 |
| 18 | 0x3a1608 | 0x3a160c | 1 | 2 |
| 19 | 0x3a1610 | 0x3a1614 | 1 | 2 |
| 20 | 0x3a1618 | 0x3a161c | 1 | 2 |
| 21 | 0x3a1658 | 0x3a1658 | 1 | 2 |
| 22 | 0x3a16b4 | 0x3a16b4 | 1 | 1 |
| 23 | 0x3a1620 | 0x3a1620 | 1 | 2 |
| 24 | 0x3a1624 | 0x3a1628 | 1 | 1 |
| 25 | 0x3a16b8 | 0x3a16d0 | 2 | 2 |
| 26 | 0x3a1694 | 0x3a16b0 | 1 | 0 |
| 27 | 0x3a16d4 | 0x3a16d8 | 1 | 2 |
| 28 | 0x3a1720 | 0x3a1724 | 1 | 2 |
| 29 | 0x3a1bb8 | 0x3a1bc0 | 1 | 0 |
| 30 | 0x3a1728 | 0x3a1740 | 1 | 2 |
| 31 | 0x3a1744 | 0x3a1758 | 1 | 2 |
| 32 | 0x3a1758 | 0x3a1758 | 1 | 1 |
| 33 | 0x3a179c | 0x3a17b0 | 3 | 2 |
| 34 | 0x3a1870 | 0x3a1880 | 1 | 2 |
| 35 | 0x3a1884 | 0x3a1894 | 1 | 1 |
| 36 | 0x3a1898 | 0x3a18ac | 2 | 2 |
| 37 | 0x3a1694 | 0x3a16b0 | 1 | 0 |
| 38 | 0x3a1694 | 0x3a16b0 | 1 | 0 |
| 39 | 0x3a17b4 | 0x3a17b8 | 1 | 2 |
| 40 | 0x3a1830 | 0x3a1830 | 1 | 1 |
| 41 | 0x3a1834 | 0x3a1850 | 2 | 2 |
| 42 | 0x3a1694 | 0x3a16b0 | 1 | 0 |
| 43 | 0x3a1854 | 0x3a185c | 1 | 2 |
| 44 | 0x3a1694 | 0x3a186c | 1 | 0 |
| 45 | 0x3a17bc | 0x3a17c0 | 1 | 2 |
| 46 | 0x3a18b4 | 0x3a18b8 | 1 | 2 |
| 47 | 0x3a18bc | 0x3a18bc | 1 | 2 |
| 48 | 0x3a18c0 | 0x3a18c0 | 1 | 2 |
| 49 | 0x3a18c4 | 0x3a18c4 | 1 | 2 |
| 50 | 0x3a18c8 | 0x3a18c8 | 1 | 2 |
| 51 | 0x3a194c | 0x3a1968 | 5 | 2 |
| 52 | 0x3a196c | 0x3a1990 | 1 | 1 |
| 53 | 0x3a1994 | 0x3a199c | 2 | 2 |
| 54 | 0x3a199c | 0x3a199c | 1 | 1 |
| 55 | 0x3a199c | 0x3a19cc | 2 | 2 |
| 56 | 0x3a1694 | 0x3a16b0 | 1 | 0 |
| 57 | 0x3a1694 | 0x3a16b0 | 1 | 0 |
| 58 | 0x3a18cc | 0x3a18dc | 1 | 2 |
| 59 | 0x3a18e0 | 0x3a18e8 | 1 | 2 |
| 60 | 0x3a18ec | 0x3a18fc | 1 | 1 |
| 61 | 0x3a1910 | 0x3a191c | 3 | 2 |
| 62 | 0x3a1920 | 0x3a1924 | 1 | 2 |
| 63 | 0x3a1694 | 0x3a16b0 | 1 | 0 |
| 64 | 0x3a1928 | 0x3a1938 | 1 | 2 |
| 65 | 0x3a193c | 0x3a1940 | 1 | 2 |
| 66 | 0x3a1aa4 | 0x3a1aa8 | 1 | 2 |
| 67 | 0x3a1aac | 0x3a1ab4 | 1 | 2 |
| 68 | 0x3a1ab8 | 0x3a1ac0 | 1 | 2 |
| 69 | 0x3a1b04 | 0x3a1b10 | 2 | 1 |
| 70 | 0x3a1b14 | 0x3a1b2c | 2 | 2 |
| 71 | 0x3a1b30 | 0x3a1b34 | 1 | 2 |
| 72 | 0x3a1694 | 0x3a16b0 | 1 | 0 |
| 73 | 0x3a1b38 | 0x3a1b44 | 5 | 2 |
| 74 | 0x3a1694 | 0x3a16b0 | 1 | 0 |
| 75 | 0x3a1a44 | 0x3a1a54 | 2 | 1 |
| 76 | 0x3a1a68 | 0x3a1a74 | 3 | 2 |
| 77 | 0x3a1a78 | 0x3a1a7c | 1 | 2 |
| 78 | 0x3a1694 | 0x3a16b0 | 1 | 0 |
| 79 | 0x3a1a80 | 0x3a1a90 | 1 | 2 |
| 80 | 0x3a1a94 | 0x3a1a98 | 1 | 2 |
| 81 | 0x3a1acc | 0x3a1ad0 | 1 | 2 |
| 82 | 0x3a1ad4 | 0x3a1adc | 1 | 2 |
| 83 | 0x3a1ae0 | 0x3a1ae8 | 1 | 2 |
| 84 | 0x3a1b4c | 0x3a1b58 | 2 | 1 |
| 85 | 0x3a1b5c | 0x3a1b74 | 2 | 2 |
| 86 | 0x3a1b78 | 0x3a1b7c | 1 | 2 |
| 87 | 0x3a1694 | 0x3a16b0 | 1 | 0 |
| 88 | 0x3a1b80 | 0x3a1b8c | 5 | 2 |
| 89 | 0x3a1694 | 0x3a16b0 | 1 | 0 |
| 90 | 0x3a17c4 | 0x3a17e4 | 1 | 2 |
| 91 | 0x3a17e8 | 0x3a17f8 | 1 | 1 |
| 92 | 0x3a17fc | 0x3a1828 | 2 | 2 |
| 93 | 0x3a1694 | 0x3a16b0 | 1 | 0 |
| 94 | 0x3a1694 | 0x3a16b0 | 1 | 0 |
| 95 | 0x3a16dc | 0x3a16e8 | 1 | 2 |
| 96 | 0x3a16e8 | 0x3a16e8 | 1 | 1 |
| 97 | 0x3a16e8 | 0x3a16f0 | 2 | 2 |
| 98 | 0x3a16f0 | 0x3a16f0 | 1 | 1 |
| 99 | 0x3a16f0 | 0x3a16f4 | 2 | 2 |
| 100 | 0x3a16f4 | 0x3a16f4 | 1 | 1 |
| 101 | 0x3a16f4 | 0x3a16f8 | 2 | 2 |
| 102 | 0x3a1760 | 0x3a1790 | 1 | 2 |
| 103 | 0x3a1790 | 0x3a1790 | 1 | 1 |
| 104 | 0x3a16fc | 0x3a16fc | 1 | 2 |
| 105 | 0x3a19d4 | 0x3a19e8 | 1 | 1 |
| 106 | 0x3a1700 | 0x3a171c | 1 | 1 |
| 107 | 0x3a19ec | 0x3a19f4 | 4 | 1 |
| 108 | 0x3a19f4 | 0x3a19f4 | 2 | 2 |
| 109 | 0x3a1a10 | 0x3a1a14 | 1 | 2 |
| 110 | 0x3a1a20 | 0x3a1a30 | 1 | 1 |
| 111 | 0x3a1a18 | 0x3a1a1c | 1 | 1 |
| 112 | 0x3a1a34 | 0x3a1a34 | 2 | 1 |
| 113 | 0x3a1a38 | 0x3a1a3c | 2 | 2 |
| 114 | 0x3a19fc | 0x3a1a0c | 1 | 1 |
| 115 | 0x3a165c | 0x3a1670 | 5 | 2 |
| 116 | 0x3a1670 | 0x3a1670 | 1 | 1 |
| 117 | 0x3a1670 | 0x3a1678 | 2 | 1 |
| 118 | 0x3a167c | 0x3a167c | 2 | 2 |
| 119 | 0x3a1680 | 0x3a1690 | 1 | 1 |
| 120 | 0x3a1694 | 0x3a16b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 109 | **Edges:** 169

```mermaid
flowchart TD
    BB0["Block 0\n0x3a154c\n0x3a1577"]
    BB1["Block 1\n0x3a1578\n0x3a158b"]
    BB2["Block 2\n0x3a158c\n0x3a1593"]
    BB3["Block 3\n0x3a1594\n0x3a15a3"]
    BB4["Block 4\n0x3a15a4\n0x3a15a7"]
    BB5["Block 5\n0x3a15a8\n0x3a15bb"]
    BB6["Block 6\n0x3a15bc\n0x3a15bf"]
    BB7["Block 7\n0x3a15c0\n0x3a15cf"]
    BB8["Block 8\n0x3a15d0\n0x3a15f7"]
    BB9["Block 9\n0x3a15f8\n0x3a1607"]
    BB10["Block 10\n0x3a1608\n0x3a160f"]
    BB11["Block 11\n0x3a1610\n0x3a1617"]
    BB12["Block 12\n0x3a1618\n0x3a161f"]
    BB13["Block 13\n0x3a1620\n0x3a1623"]
    BB14["Block 14\n0x3a1624\n0x3a162b"]
    BB15["Block 15\n0x3a162c\n0x3a163f"]
    BB16["Block 16\n0x3a1640\n0x3a1643"]
    BB17["Block 17\n0x3a1644\n0x3a1653"]
    BB18["Block 18\n0x3a1654\n0x3a1657"]
    BB19["Block 19\n0x3a1658\n0x3a165b"]
    BB20["Block 20\n0x3a165c\n0x3a167b"]
    BB21["Block 21\n0x3a167c\n0x3a167f"]
    BB22["Block 22\n0x3a1680\n0x3a1693"]
    BB23["Block 23\n0x3a1694\n0x3a16b3"]
    BB24["Block 24\n0x3a16b4\n0x3a16b7"]
    BB25["Block 25\n0x3a16b8\n0x3a16d3"]
    BB26["Block 26\n0x3a16d4\n0x3a16db"]
    BB27["Block 27\n0x3a16dc\n0x3a16fb"]
    BB28["Block 28\n0x3a16fc\n0x3a16ff"]
    BB29["Block 29\n0x3a1700\n0x3a171f"]
    BB30["Block 30\n0x3a1720\n0x3a1727"]
    BB31["Block 31\n0x3a1728\n0x3a1743"]
    BB32["Block 32\n0x3a1744\n0x3a175f"]
    BB33["Block 33\n0x3a1760\n0x3a1797"]
    BB34["Block 34\n0x3a1798\n0x3a179b"]
    BB35["Block 35\n0x3a179c\n0x3a17b3"]
    BB36["Block 36\n0x3a17b4\n0x3a17bb"]
    BB37["Block 37\n0x3a17bc\n0x3a17c3"]
    BB38["Block 38\n0x3a17c4\n0x3a17e7"]
    BB39["Block 39\n0x3a17e8\n0x3a17fb"]
    BB40["Block 40\n0x3a17fc\n0x3a182b"]
    BB41["Block 41\n0x3a182c\n0x3a182f"]
    BB42["Block 42\n0x3a1830\n0x3a1833"]
    BB43["Block 43\n0x3a1834\n0x3a1853"]
    BB44["Block 44\n0x3a1854\n0x3a185f"]
    BB45["Block 45\n0x3a1860\n0x3a186f"]
    BB46["Block 46\n0x3a1870\n0x3a1883"]
    BB47["Block 47\n0x3a1884\n0x3a1897"]
    BB48["Block 48\n0x3a1898\n0x3a18af"]
    BB49["Block 49\n0x3a18b0\n0x3a18b3"]
    BB50["Block 50\n0x3a18b4\n0x3a18bb"]
    BB51["Block 51\n0x3a18bc\n0x3a18bf"]
    BB52["Block 52\n0x3a18c0\n0x3a18c3"]
    BB53["Block 53\n0x3a18c4\n0x3a18c7"]
    BB54["Block 54\n0x3a18c8\n0x3a18cb"]
    BB55["Block 55\n0x3a18cc\n0x3a18df"]
    BB56["Block 56\n0x3a18e0\n0x3a18eb"]
    BB57["Block 57\n0x3a18ec\n0x3a18ff"]
    BB58["Block 58\n0x3a1900\n0x3a190f"]
    BB59["Block 59\n0x3a1910\n0x3a191f"]
    BB60["Block 60\n0x3a1920\n0x3a1927"]
    BB61["Block 61\n0x3a1928\n0x3a193b"]
    BB62["Block 62\n0x3a193c\n0x3a1943"]
    BB63["Block 63\n0x3a1944\n0x3a194b"]
    BB64["Block 64\n0x3a194c\n0x3a196b"]
    BB65["Block 65\n0x3a196c\n0x3a1993"]
    BB66["Block 66\n0x3a1994\n0x3a19cf"]
    BB67["Block 67\n0x3a19d0\n0x3a19d3"]
    BB68["Block 68\n0x3a19d4\n0x3a19eb"]
    BB69["Block 69\n0x3a19ec\n0x3a19f7"]
    BB70["Block 70\n0x3a19f8\n0x3a19fb"]
    BB71["Block 71\n0x3a19fc\n0x3a1a0f"]
    BB72["Block 72\n0x3a1a10\n0x3a1a17"]
    BB73["Block 73\n0x3a1a18\n0x3a1a1f"]
    BB74["Block 74\n0x3a1a20\n0x3a1a33"]
    BB75["Block 75\n0x3a1a34\n0x3a1a37"]
    BB76["Block 76\n0x3a1a38\n0x3a1a3f"]
    BB77["Block 77\n0x3a1a40\n0x3a1a43"]
    BB78["Block 78\n0x3a1a44\n0x3a1a57"]
    BB79["Block 79\n0x3a1a58\n0x3a1a67"]
    BB80["Block 80\n0x3a1a68\n0x3a1a77"]
    BB81["Block 81\n0x3a1a78\n0x3a1a7f"]
    BB82["Block 82\n0x3a1a80\n0x3a1a93"]
    BB83["Block 83\n0x3a1a94\n0x3a1a9b"]
    BB84["Block 84\n0x3a1a9c\n0x3a1aa3"]
    BB85["Block 85\n0x3a1aa4\n0x3a1aab"]
    BB86["Block 86\n0x3a1aac\n0x3a1ab7"]
    BB87["Block 87\n0x3a1ab8\n0x3a1ac3"]
    BB88["Block 88\n0x3a1ac4\n0x3a1acb"]
    BB89["Block 89\n0x3a1acc\n0x3a1ad3"]
    BB90["Block 90\n0x3a1ad4\n0x3a1adf"]
    BB91["Block 91\n0x3a1ae0\n0x3a1aeb"]
    BB92["Block 92\n0x3a1aec\n0x3a1af3"]
    BB93["Block 93\n0x3a1af4\n0x3a1afb"]
    BB94["Block 94\n0x3a1afc\n0x3a1b03"]
    BB95["Block 95\n0x3a1b04\n0x3a1b13"]
    BB96["Block 96\n0x3a1b14\n0x3a1b2f"]
    BB97["Block 97\n0x3a1b30\n0x3a1b37"]
    BB98["Block 98\n0x3a1b38\n0x3a1b47"]
    BB99["Block 99\n0x3a1b48\n0x3a1b4b"]
    BB100["Block 100\n0x3a1b4c\n0x3a1b5b"]
    BB101["Block 101\n0x3a1b5c\n0x3a1b77"]
    BB102["Block 102\n0x3a1b78\n0x3a1b7f"]
    BB103["Block 103\n0x3a1b80\n0x3a1b8f"]
    BB104["Block 104\n0x3a1b90\n0x3a1b93"]
    BB105["Block 105\n0x3a1b94\n0x3a1b9f"]
    BB106["Block 106\n0x3a1ba0\n0x3a1bab"]
    BB107["Block 107\n0x3a1bac\n0x3a1bb7"]
    BB108["Block 108\n0x3a1bb8\n0x3a1bc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB105
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB107
    BB5 -->|"CONDITIONAL JUMP"| BB107
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB106
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB25
    BB15 -->|"CONDITIONAL JUMP"| BB10
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB10
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB23
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB68
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB69
    BB30 -->|"CONDITIONAL JUMP"| BB108
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB35
    BB33 -->|"UNCONDITIONAL JUMP"| BB69
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB46
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB50
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB23
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB23
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB23
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB43
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB23
    BB46 -->|"CONDITIONAL JUMP"| BB23
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB23
    BB50 -->|"CONDITIONAL JUMP"| BB64
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB64
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB64
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB64
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB64
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB78
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB78
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB23
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB58
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB85
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB98
    BB64 -->|"CONDITIONAL JUMP"| BB23
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB23
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB76
    BB71 -->|"CONDITIONAL JUMP"| BB76
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB75
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB71
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB21
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB23
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB79
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB89
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB103
    BB85 -->|"CONDITIONAL JUMP"| BB93
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB95
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB95
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB98
    BB89 -->|"CONDITIONAL JUMP"| BB94
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB100
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB100
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB103
    BB93 -->|"UNCONDITIONAL JUMP"| BB98
    BB94 -->|"UNCONDITIONAL JUMP"| BB103
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB23
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB23
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB23
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"UNCONDITIONAL JUMP"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a154c | 0x3a1577 | 11 |
| 1 | 0x3a1578 | 0x3a158b | 5 |
| 2 | 0x3a158c | 0x3a1593 | 2 |
| 3 | 0x3a1594 | 0x3a15a3 | 4 |
| 4 | 0x3a15a4 | 0x3a15a7 | 1 |
| 5 | 0x3a15a8 | 0x3a15bb | 5 |
| 6 | 0x3a15bc | 0x3a15bf | 1 |
| 7 | 0x3a15c0 | 0x3a15cf | 4 |
| 8 | 0x3a15d0 | 0x3a15f7 | 10 |
| 9 | 0x3a15f8 | 0x3a1607 | 4 |
| 10 | 0x3a1608 | 0x3a160f | 2 |
| 11 | 0x3a1610 | 0x3a1617 | 2 |
| 12 | 0x3a1618 | 0x3a161f | 2 |
| 13 | 0x3a1620 | 0x3a1623 | 1 |
| 14 | 0x3a1624 | 0x3a162b | 2 |
| 15 | 0x3a162c | 0x3a163f | 5 |
| 16 | 0x3a1640 | 0x3a1643 | 1 |
| 17 | 0x3a1644 | 0x3a1653 | 4 |
| 18 | 0x3a1654 | 0x3a1657 | 1 |
| 19 | 0x3a1658 | 0x3a165b | 1 |
| 20 | 0x3a165c | 0x3a167b | 8 |
| 21 | 0x3a167c | 0x3a167f | 1 |
| 22 | 0x3a1680 | 0x3a1693 | 5 |
| 23 | 0x3a1694 | 0x3a16b3 | 8 |
| 24 | 0x3a16b4 | 0x3a16b7 | 1 |
| 25 | 0x3a16b8 | 0x3a16d3 | 7 |
| 26 | 0x3a16d4 | 0x3a16db | 2 |
| 27 | 0x3a16dc | 0x3a16fb | 8 |
| 28 | 0x3a16fc | 0x3a16ff | 1 |
| 29 | 0x3a1700 | 0x3a171f | 8 |
| 30 | 0x3a1720 | 0x3a1727 | 2 |
| 31 | 0x3a1728 | 0x3a1743 | 7 |
| 32 | 0x3a1744 | 0x3a175f | 7 |
| 33 | 0x3a1760 | 0x3a1797 | 14 |
| 34 | 0x3a1798 | 0x3a179b | 1 |
| 35 | 0x3a179c | 0x3a17b3 | 6 |
| 36 | 0x3a17b4 | 0x3a17bb | 2 |
| 37 | 0x3a17bc | 0x3a17c3 | 2 |
| 38 | 0x3a17c4 | 0x3a17e7 | 9 |
| 39 | 0x3a17e8 | 0x3a17fb | 5 |
| 40 | 0x3a17fc | 0x3a182b | 12 |
| 41 | 0x3a182c | 0x3a182f | 1 |
| 42 | 0x3a1830 | 0x3a1833 | 1 |
| 43 | 0x3a1834 | 0x3a1853 | 8 |
| 44 | 0x3a1854 | 0x3a185f | 3 |
| 45 | 0x3a1860 | 0x3a186f | 4 |
| 46 | 0x3a1870 | 0x3a1883 | 5 |
| 47 | 0x3a1884 | 0x3a1897 | 5 |
| 48 | 0x3a1898 | 0x3a18af | 6 |
| 49 | 0x3a18b0 | 0x3a18b3 | 1 |
| 50 | 0x3a18b4 | 0x3a18bb | 2 |
| 51 | 0x3a18bc | 0x3a18bf | 1 |
| 52 | 0x3a18c0 | 0x3a18c3 | 1 |
| 53 | 0x3a18c4 | 0x3a18c7 | 1 |
| 54 | 0x3a18c8 | 0x3a18cb | 1 |
| 55 | 0x3a18cc | 0x3a18df | 5 |
| 56 | 0x3a18e0 | 0x3a18eb | 3 |
| 57 | 0x3a18ec | 0x3a18ff | 5 |
| 58 | 0x3a1900 | 0x3a190f | 4 |
| 59 | 0x3a1910 | 0x3a191f | 4 |
| 60 | 0x3a1920 | 0x3a1927 | 2 |
| 61 | 0x3a1928 | 0x3a193b | 5 |
| 62 | 0x3a193c | 0x3a1943 | 2 |
| 63 | 0x3a1944 | 0x3a194b | 2 |
| 64 | 0x3a194c | 0x3a196b | 8 |
| 65 | 0x3a196c | 0x3a1993 | 10 |
| 66 | 0x3a1994 | 0x3a19cf | 15 |
| 67 | 0x3a19d0 | 0x3a19d3 | 1 |
| 68 | 0x3a19d4 | 0x3a19eb | 6 |
| 69 | 0x3a19ec | 0x3a19f7 | 3 |
| 70 | 0x3a19f8 | 0x3a19fb | 1 |
| 71 | 0x3a19fc | 0x3a1a0f | 5 |
| 72 | 0x3a1a10 | 0x3a1a17 | 2 |
| 73 | 0x3a1a18 | 0x3a1a1f | 2 |
| 74 | 0x3a1a20 | 0x3a1a33 | 5 |
| 75 | 0x3a1a34 | 0x3a1a37 | 1 |
| 76 | 0x3a1a38 | 0x3a1a3f | 2 |
| 77 | 0x3a1a40 | 0x3a1a43 | 1 |
| 78 | 0x3a1a44 | 0x3a1a57 | 5 |
| 79 | 0x3a1a58 | 0x3a1a67 | 4 |
| 80 | 0x3a1a68 | 0x3a1a77 | 4 |
| 81 | 0x3a1a78 | 0x3a1a7f | 2 |
| 82 | 0x3a1a80 | 0x3a1a93 | 5 |
| 83 | 0x3a1a94 | 0x3a1a9b | 2 |
| 84 | 0x3a1a9c | 0x3a1aa3 | 2 |
| 85 | 0x3a1aa4 | 0x3a1aab | 2 |
| 86 | 0x3a1aac | 0x3a1ab7 | 3 |
| 87 | 0x3a1ab8 | 0x3a1ac3 | 3 |
| 88 | 0x3a1ac4 | 0x3a1acb | 2 |
| 89 | 0x3a1acc | 0x3a1ad3 | 2 |
| 90 | 0x3a1ad4 | 0x3a1adf | 3 |
| 91 | 0x3a1ae0 | 0x3a1aeb | 3 |
| 92 | 0x3a1aec | 0x3a1af3 | 2 |
| 93 | 0x3a1af4 | 0x3a1afb | 2 |
| 94 | 0x3a1afc | 0x3a1b03 | 2 |
| 95 | 0x3a1b04 | 0x3a1b13 | 4 |
| 96 | 0x3a1b14 | 0x3a1b2f | 7 |
| 97 | 0x3a1b30 | 0x3a1b37 | 2 |
| 98 | 0x3a1b38 | 0x3a1b47 | 4 |
| 99 | 0x3a1b48 | 0x3a1b4b | 1 |
| 100 | 0x3a1b4c | 0x3a1b5b | 4 |
| 101 | 0x3a1b5c | 0x3a1b77 | 7 |
| 102 | 0x3a1b78 | 0x3a1b7f | 2 |
| 103 | 0x3a1b80 | 0x3a1b8f | 4 |
| 104 | 0x3a1b90 | 0x3a1b93 | 1 |
| 105 | 0x3a1b94 | 0x3a1b9f | 3 |
| 106 | 0x3a1ba0 | 0x3a1bab | 3 |
| 107 | 0x3a1bac | 0x3a1bb7 | 3 |
| 108 | 0x3a1bb8 | 0x3a1bc3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 14 | 15 |
| 14 | 16 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 20 | 25 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 33 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 43 |
| 39 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 46 | 51 |
| 51 | 52 |
| 50 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 70 | 71 |
| 65 | 73 |
| 58 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 85 | 86 |
| 80 | 88 |
| 45 | 90 |
| 90 | 91 |
| 91 | 92 |
| 27 | 95 |
| 101 | 102 |
| 102 | 103 |
| 101 | 104 |
| 104 | 105 |
| 104 | 106 |
| 101 | 107 |
| 107 | 108 |
| 108 | 109 |
| 109 | 110 |
| 109 | 111 |
| 109 | 112 |
| 108 | 113 |
| 113 | 114 |
| 17 | 115 |
| 118 | 119 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | dp | typedef png_bytep png_byte * |
| parameter | display | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x100004a7, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000616, 8) |

## Call Graph

```mermaid
flowchart LR
    png_combine_row["png_combine_row"]
    png_combine_row_caller["png_combine_row"]
    png_combine_row_caller --> png_combine_row
    memcpy_callee["memcpy"]
    png_combine_row -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    png_combine_row -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    png_combine_row -->|"call"| memcpy_callee
    png_error_callee["png_error"]
    png_combine_row -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_combine_row -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_combine_row -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_combine_row -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_combine_row` | `—` | `0x323180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a1678` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a1958` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a19b0` | No | Yes | memcpy |
| `png_error` | `—` | `0x32b3a0` | `0x3a1b9c` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a1ba8` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a1bb4` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a1bc0` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942970` | — | — | DATA | No | Yes |
| `0x32318c` | png_combine_row | — | COMPUTED_CALL | Yes | Yes |
| `0x86a420` | — | — | INDIRECTION | No | Yes |
| `0x8959c8` | — | — | DATA | No | Yes |
