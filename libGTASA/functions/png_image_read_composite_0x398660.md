# Function: `png_image_read_composite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x398660` |
| **Signature** | `int png_image_read_composite(png_voidp argument)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 160 |
| **Body Range** | `0x398660` .. `0x3988df` |

## Function Metadata

**Comment:**

pngread.c:3259
DWARF DIE: 177ede
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x398660
 * Signature: int png_image_read_composite(png_voidp argument)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_row @ 0x3949b0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 */

/* pngread.c:3259
   DWARF DIE: 177ede
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_read_composite(png_voidp argument)

{
  int iVar1;
  uint uVar2;
  png_byte pVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  png_const_structrp png_ptr;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  png_bytep row;
  uint uVar18;
  int local_98;
  uint local_6c;
  
                    /* Unresolved local var: png_image_read_control * display@[???]
                       Unresolved local var: png_imagep image@[???]
                       Unresolved local var: png_structrp png_ptr@[???]
                       Unresolved local var: int passes@[???] */
  puVar10 = *(undefined8 **)argument;
  png_ptr = *(png_const_structrp *)*puVar10;
  pVar3 = png_ptr->interlaced;
  local_98 = 1;
  if (pVar3 != '\0') {
    if (pVar3 != '\x01') {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"unknown interlace type");
    }
    local_98 = 7;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: png_uint_32 width@[???]
                       Unresolved local var: png_uint_32 height@[???]
                       Unresolved local var: ptrdiff_t step_row@[???]
                       Unresolved local var: int pass@[???]
                       Unresolved local var: uint channels@[???] */
  iVar1 = *(int *)((long)puVar10 + 0xc);
  uVar2 = *(uint *)(puVar10 + 2);
  uVar15 = 0;
  lVar13 = *(long *)((long)argument + 0x38);
  uVar8 = *(uint *)((long)puVar10 + 0x14) & 2 | 1;
  uVar7 = uVar8 * iVar1;
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint startx@[???]
                       Unresolved local var: uint stepx@[???]
                       Unresolved local var: png_uint_32 y@[???]
                       Unresolved local var: uint stepy@[???] */
    if (pVar3 == '\x01') {
      uVar18 = (int)(7 - uVar15) >> 1;
      uVar9 = uVar18;
      if (uVar15 - 1 == 0 || (int)uVar15 < 1) {
        uVar9 = 3;
      }
      local_6c = (uVar15 & 1) << (ulong)(3U - ((int)(uVar15 + 1) >> 1) & 0x1f) & 7;
      if ((iVar1 + -1 + (1 << (ulong)(uVar9 & 0x1f))) - local_6c >> (ulong)(uVar9 & 0x1f) != 0) {
        local_6c = local_6c * uVar8;
        uVar9 = uVar8 << (ulong)(uVar18 & 0x1f);
        uVar18 = (uVar15 & 1 ^ 1) << (ulong)(3U - ((int)uVar15 >> 1) & 0x1f) & 7;
        if ((int)uVar15 < 3) {
          uVar17 = 8;
        }
        else {
          uVar17 = 8 >> (ulong)((int)(uVar15 - 1) >> 1 & 0x1f);
        }
        goto LAB_003987c8;
      }
    }
    else {
      local_6c = 0;
      uVar18 = 0;
      uVar17 = 1;
      uVar9 = uVar8;
LAB_003987c8:
      if (uVar18 < uVar2) {
        do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: png_bytep inrow@[???]
                       Unresolved local var: png_bytep outrow@[???]
                       Unresolved local var: png_const_bytep end_row@[???] */
          row = *(png_bytep *)((long)argument + 0x28);
          png_read_row(png_ptr,row,(png_bytep)0x0);
          if (local_6c < uVar7) {
            lVar11 = *(long *)((long)argument + 0x30) + lVar13 * (ulong)uVar18;
            uVar12 = lVar11 + (ulong)local_6c;
            do {
                    /* Begin: lexical_block_0_0_0_0 - Disjoint
                       Unresolved local var: png_byte alpha@[???] */
              bVar4 = row[uVar8];
              if (bVar4 != 0) {
                uVar14 = 0;
                do {
                    /* Begin: lexical_block_0_0_0_0_0
                       Unresolved local var: uint c@[???]
                       Begin: lexical_block_0_0_0_0_0_0
                       Unresolved local var: png_uint_32 component@[???] */
                  bVar16 = row[uVar14];
                  if (bVar4 != 0xff) {
                    uVar6 = (uint)bVar16 * 0xffff +
                            (uint)png_sRGB_table[*(byte *)(uVar12 + uVar14)] * (bVar4 ^ 0xff);
                    uVar5 = uVar6 >> 0xf;
                    bVar16 = (byte)((uint)png_sRGB_base[uVar5] +
                                    ((uVar6 & 0x7fff) * (uint)png_sRGB_delta[uVar5] >> 0xc) >> 8);
                  }
                  *(byte *)(uVar12 + uVar14) = bVar16;
                  uVar14 = uVar14 + 1;
                } while (uVar8 != uVar14);
              }
              uVar12 = uVar12 + uVar9;
              row = row + (uVar8 + 1);
            } while (uVar12 < lVar11 + (ulong)uVar7);
          }
          uVar18 = uVar18 + uVar17;
        } while (uVar18 < uVar2);
      }
    }
    uVar15 = uVar15 + 1;
    if (local_98 <= (int)uVar15) {
      return 1;
    }
    pVar3 = png_ptr->interlaced;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x398684` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 1 | `0x398684` | **CAST** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x39868c` | **LOAD** | `(unique, 0x100000cd, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 3 | `0x39868c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 4 | `0x398690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x398698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x398698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x39869c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 8 | `0x3986a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x3986a0` | **CBRANCH** | `` | `(ram, 0x3986b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3986a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 11 | `0x3986a8` | **CBRANCH** | `` | `(ram, 0x3988d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3986b0` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 13 | `0x3986b4` | **INT_ADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0xc, 8)` | Integer addition |
| 14 | `0x3986b4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x3986b4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 16 | `0x3986b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3986b4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3986b4` | **CAST** | `(unique, 0x100000d5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 19 | `0x3986b4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 20 | `0x3986b4` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 21 | `0x3986cc` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x3986d0` | **INT_ADD** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x38, 8)` | Integer addition |
| 23 | `0x3986d0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3986d0` | **CAST** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x3986d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 26 | `0x3986d8` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x14, 8)` | Integer addition |
| 27 | `0x3986d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x3986d8` | **CAST** | `(unique, 0x100000fd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 29 | `0x3986d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 30 | `0x3986dc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x47c00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x3986f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise AND |
| 32 | `0x3986f4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Bitwise OR |
| 33 | `0x3986f4` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3986f8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x59b00, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 35 | `0x3986f8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x3986fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x59b00, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x3986fc` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x398700` | **BRANCH** | `` | `(ram, 0x39871c, 1)` | Unconditional jump to target address |
| 39 | `0x398708` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x398710` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x10000155, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x398710` | **CBRANCH** | `` | `(ram, 0x3988ac, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 42 | `0x398710` | **CAST** | `(unique, 0x10000155, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 43 | `0x398718` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x398718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x39871c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x39871c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x398720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 48 | `0x398728` | **CBRANCH** | `` | `(ram, 0x3987b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x398730` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7, 4), (register, 0x4060, 4)` | Integer subtraction |
| 50 | `0x398738` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer subtraction |
| 51 | `0x398738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x39873c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Bitwise AND |
| 53 | `0x398740` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x398744` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000010d, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 55 | `0x398744` | **CAST** | `(unique, 0x1000010d, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 56 | `0x39874c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000111, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 57 | `0x39874c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x3, 4), (unique, 0x8100, 4)` | Integer subtraction |
| 58 | `0x39874c` | **CAST** | `(unique, 0x10000111, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 59 | `0x398750` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x10000115, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 60 | `0x398750` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 61 | `0x398750` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 62 | `0x398750` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000b5, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x398750` | **BOOL_OR** | `(unique, 0x10000061, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 64 | `0x398750` | **COPY** | `(unique, 0x100000b5, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 65 | `0x398750` | **CAST** | `(unique, 0x10000115, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 66 | `0x398758` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 67 | `0x398758` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x398758` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 69 | `0x39875c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 70 | `0x39875c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x39875c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 72 | `0x398760` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Bitwise AND |
| 73 | `0x398764` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (unique, 0x4f200, 4)` | Integer addition |
| 74 | `0x398768` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 75 | `0x398770` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 76 | `0x398770` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x398770` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x79a00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 78 | `0x398774` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x398774` | **CBRANCH** | `` | `(ram, 0x398704, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x39877c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x59b00, 4)` | Integer multiplication |
| 81 | `0x398784` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 82 | `0x398788` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000119, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 83 | `0x398788` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x3, 4), (unique, 0x8100, 4)` | Integer subtraction |
| 84 | `0x398788` | **CAST** | `(unique, 0x10000119, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 85 | `0x39878c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 86 | `0x39878c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x39878c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x3f800, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 88 | `0x398790` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x26500, 4), (const, 0x1f, 4)` | Bitwise AND |
| 89 | `0x398790` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x398790` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x59b00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 91 | `0x398798` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Bitwise AND |
| 92 | `0x39879c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000011d, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 93 | `0x39879c` | **CBRANCH** | `` | `(ram, 0x3987c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 94 | `0x39879c` | **CAST** | `(unique, 0x1000011d, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 95 | `0x3987a0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000121, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 96 | `0x3987a0` | **CAST** | `(unique, 0x10000121, 4)` | `(unique, 0x7a800, 4)` | Type cast without changing bit representation |
| 97 | `0x3987a8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x26500, 4), (const, 0x1f, 4)` | Bitwise AND |
| 98 | `0x3987a8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x3987a8` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x8, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 100 | `0x3987ac` | **BRANCH** | `` | `(ram, 0x3987c8, 1)` | Unconditional jump to target address |
| 101 | `0x3987ac` | **COPY** | `(unique, 0x100000b9, 4)` | `(unique, 0x4f200, 4)` | Direct copy/assignment of a value |
| 102 | `0x3987b0` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x3987b4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x3987b8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 105 | `0x3987c0` | **BRANCH** | `` | `(ram, 0x3987c8, 1)` | Unconditional jump to target address |
| 106 | `0x3987c0` | **COPY** | `(unique, 0x100000c1, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 107 | `0x3987c4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 108 | `0x3987c4` | **COPY** | `(unique, 0x100000bd, 4)` | `(unique, 0x4f200, 4)` | Direct copy/assignment of a value |
| 109 | `0x3987c8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3987c8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x50400, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3987c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000bd, 4), (unique, 0x100000c1...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3987c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x55e00, 4), (unique, 0x55e00, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3987cc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c8, 4), (unique, 0x48000, 4)` | Unsigned integer less-than (<) |
| 114 | `0x3987d0` | **CBRANCH** | `` | `(ram, 0x398704, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 115 | `0x3987d8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x3987dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffff94, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x3987e4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3987f0` | **INT_ADD** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x28, 8)` | Integer addition |
| 119 | `0x3987f0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x3987f0` | **CAST** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 121 | `0x3987f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 122 | `0x3987f8` | **CALL** | `` | `(ram, 0x3949b0, 8), (register, 0x4040, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 123 | `0x398800` | **INT_LESS** | `(register, 0x105, 1)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x55e00, 4)` | Unsigned integer less-than (<) |
| 124 | `0x398804` | **CBRANCH** | `` | `(ram, 0x398898, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 125 | `0x398810` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 126 | `0x398814` | **INT_ADD** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0x30, 8)` | Integer addition |
| 127 | `0x398814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x398814` | **CAST** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 129 | `0x398814` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 130 | `0x39881c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer multiplication |
| 131 | `0x39881c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 132 | `0x398824` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8)` | Integer addition |
| 133 | `0x398828` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | Integer addition |
| 134 | `0x39882c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x39882c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 136 | `0x39882c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x39882c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x398830` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x398830` | **CBRANCH** | `` | `(ram, 0x398888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x398830` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x398834` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 142 | `0x398838` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise exclusive OR |
| 143 | `0x39883c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x39883c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 145 | `0x39883c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x398840` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 147 | `0x398844` | **CBRANCH** | `` | `(ram, 0x398878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x398848` | **INT_ADD** | `(unique, 0x10000145, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer addition |
| 149 | `0x398848` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 150 | `0x398848` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 151 | `0x398848` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 152 | `0x39884c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x398850` | **INT_MULT** | `(unique, 0x10000056, 4)` | `(register, 0x4068, 4), (const, 0xffff, 4)` | Integer multiplication |
| 154 | `0x398854` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 155 | `0x398854` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0x8149a4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x398854` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000069, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x398858` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4070, 4), (unique, 0x3f800, 4)` | Integer multiplication |
| 158 | `0x398858` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x10000056, 4), (unique, 0x51200, 4)` | Integer addition |
| 159 | `0x398858` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 160 | `0x39885c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x398860` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 162 | `0x398860` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000079, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x398860` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 164 | `0x398860` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x398864` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 166 | `0x398864` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 167 | `0x398864` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x398864` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000071, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x398868` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x51400, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 170 | `0x39886c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4078, 4)` | Integer multiplication |
| 171 | `0x39886c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 172 | `0x398870` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x398870` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x7f00, 4)` | Integer addition |
| 174 | `0x398870` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 175 | `0x398874` | **SUBPIECE** | `(unique, 0x1000005c, 1)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x398874` | **INT_RIGHT** | `(unique, 0x100000b1, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 177 | `0x398878` | **INT_ADD** | `(unique, 0x1000014d, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer addition |
| 178 | `0x398878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 1)` | Store value to memory address |
| 179 | `0x398878` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(unique, 0x4a300, 1), (unique, 0x1000005c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x398878` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 181 | `0x39887c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 182 | `0x398880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 183 | `0x398884` | **CBRANCH** | `` | `(ram, 0x39883c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x398888` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8)` | Integer addition |
| 185 | `0x39888c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 186 | `0x398890` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x398894` | **CBRANCH** | `` | `(ram, 0x39882c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 188 | `0x39889c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x40a0, 4)` | Integer addition |
| 189 | `0x3988a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x48000, 4)` | Unsigned integer less-than (<) |
| 190 | `0x3988a4` | **CBRANCH** | `` | `(ram, 0x3987e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3988cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 192 | `0x3988cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 193 | `0x3988dc` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4040, 8), (unique, 0x10000081, 8)` | Direct function call |
| 194 | `0x3988dc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 195 | `0x3988dc` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x816817, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_6c | (unique, 0x24300, 4) | ? | — | 195 | 218 | 23 |
| local_6c | (unique, 0x55e00, 4) | ? | — | 218 | 1427 | 1209 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 559 | 1427 | 868 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 274 | 1427 | 1153 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 80 | 117 | 37 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 329 | 1125 | 796 |
| uVar5 | (unique, 0x50c00, 4) | ? | — | 374 | 382 | 8 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 83 | 467 | 384 |
| pVar3 | (unique, 0x4a100, 1) | ? | — | 134 | 1314 | 1180 |
| pVar3 | (unique, 0x4a100, 1) | ? | — | 56 | 1314 | 1258 |
| pVar3 | (unique, 0x4a100, 1) | ? | — | 508 | 1314 | 806 |
| uVar8 | (unique, 0x59b00, 4) | ? | — | 115 | 1517 | 1402 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 191 | 775 | 584 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 184 | 775 | 591 |
| uVar9 | (unique, 0x4f200, 4) | ? | — | 233 | 1516 | 1283 |
| uVar9 | (unique, 0x100000b5, 4) | ? | — | 775 | 1514 | 739 |
| uVar9 | (unique, 0x100000b9, 4) | ? | — | 1355 | 1515 | 160 |
| uVar9 | (unique, 0x100000bd, 4) | ? | — | 1355 | 1516 | 161 |
| uVar9 | (unique, 0x100000c1, 4) | ? | — | 1355 | 1517 | 162 |
| uVar9 | (register, 0x4040, 4) | ? | — | 273 | 1355 | 1082 |
| uVar6 | (unique, 0x51400, 4) | ? | — | 372 | 388 | 16 |
| uVar7 | (unique, 0x55e00, 4) | ? | — | 117 | 290 | 173 |
| lVar11 | (register, 0x4048, 8) | ? | — | 308 | 321 | 13 |
| uVar12 | (unique, 0x24100, 8) | ? | — | 321 | 1111 | 790 |
| uVar12 | (unique, 0x24100, 8) | ? | — | 435 | 1111 | 676 |
| uVar12 | (register, 0x4048, 8) | ? | — | 356 | 1111 | 755 |
| png_ptr | (register, 0x4040, 8) | ? | — | 52 | 1510 | 1458 |
| puVar10 | (register, 0x4048, 8) | ? | — | 47 | 1525 | 1478 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 490 | 1539 | 1049 |
| uVar15 | (register, 0x4060, 4) | ? | — | 146 | 1531 | 1385 |
| uVar15 | (register, 0x4060, 4) | ? | — | 1297 | 1298 | 1 |
| bVar16 | (unique, 0x4a300, 1) | ? | — | 340 | 1378 | 1038 |
| bVar16 | (unique, 0x1000005c, 1) | ? | — | 1378 | 1382 | 4 |
| bVar16 | (register, 0x4068, 1) | ? | — | 413 | 1378 | 965 |
| lVar13 | (register, 0x4058, 8) | ? | — | 97 | 307 | 210 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 417 | 1151 | 734 |
| uVar14 | (register, 0x4058, 8) | ? | — | 339 | 1151 | 812 |
| uVar14 | (register, 0x4058, 8) | ? | — | 333 | 1151 | 818 |
| argument | (register, 0x4000, 8) | ? | — | 1518 | 1535 | 17 |
| uVar18 | (unique, 0x23d00, 4) | ? | — | 463 | 1346 | 883 |
| uVar18 | (unique, 0x24300, 4) | ? | — | 245 | 1345 | 1100 |
| uVar18 | (unique, 0x26500, 4) | ? | — | 171 | 1514 | 1343 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 304 | 1346 | 1042 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 260 | 1346 | 1086 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 1345 | 1348 | 3 |
| uVar17 | (unique, 0x50400, 4) | ? | — | 254 | 1351 | 1097 |
| uVar17 | (register, 0x40a0, 4) | ? | — | 463 | 1351 | 888 |
| uVar17 | (register, 0x40a0, 4) | ? | — | 1351 | 1353 | 2 |
| uVar17 | (register, 0x40a0, 4) | ? | — | 1351 | 1352 | 1 |
| row | (unique, 0x24100, 8) | ? | — | 451 | 1259 | 808 |
| row | (register, 0x40a8, 8) | ? | — | 328 | 1259 | 931 |
| row | (register, 0x40a8, 8) | ? | — | 283 | 1259 | 976 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 59 | 1397 | 1338 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 78 | 1397 | 1319 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 503 | 1397 | 894 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argument | typedef png_voidp void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3987c8 | INT_ZEXT@0x3987dc, INT_LESS@0x398800 |
| pVar3 | (unique, 0x4a100, 1) | 0x39871c | INT_EQUAL@0x398720 |
| uVar9 | (unique, 0x3b200, 4) | 0x398750 | INT_AND@0x39875c, INT_AND@0x398770 |
| uVar9 | (register, 0x4040, 4) | 0x3987c8 | INT_ZEXT@0x3987d8 |
| uVar12 | (register, 0x4048, 8) | 0x39882c | INT_ADD@0x398848, INT_ADD@0x398878, INT_ADD@0x398888 |
| uVar15 | (register, 0x4060, 4) | 0x39871c | INT_SUB@0x398730, INT_SUB@0x398738, INT_AND@0x39873c, INT_ADD@0x398740, CAST@0x398750, ... |
| bVar16 | (register, 0x4068, 1) | 0x398878 | STORE@0x398878 |
| uVar14 | (register, 0x4058, 8) | 0x39883c | PTRADD@0x39883c, INT_ADD@0x398848, INT_ADD@0x398878, INT_ADD@0x39887c |
| uVar18 | (register, 0x40c8, 4) | 0x3987e4 | INT_ZEXT@0x398810, INT_ADD@0x39889c |
| uVar18 | (register, 0x40c8, 4) | 0x3987c8 | INT_LESS@0x3987cc, MULTIEQUAL@0x3987e4 |
| uVar17 | (register, 0x40a0, 4) | 0x3987c8 | INT_ADD@0x39889c |
| row | (register, 0x40a8, 8) | 0x39882c | PTRADD@0x39882c, PTRADD@0x39883c, PTRADD@0x398890 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x3986b4 | INT_SLESSEQUAL@0x398710 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 161

## Decompiler AST

Nodes: 420 | Edges: 419

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x398660 | — |
| block_1 | BlockNode | B1 | 0x3986a4 | — |
| block_2 | BlockNode | B2 | 0x3988d0 | — |
| block_3 | BlockNode | B3 | 0x3986ac | — |
| block_4 | BlockNode | B4 | 0x3986b4 | — |
| block_5 | BlockNode | B5 | 0x39871c | — |
| block_6 | BlockNode | B6 | 0x3987b0 | — |
| block_7 | BlockNode | B7 | 0x39872c | — |
| block_8 | BlockNode | B8 | 0x398750 | — |
| block_9 | BlockNode | B9 | 0x398750 | — |
| block_10 | BlockNode | B10 | 0x398778 | — |
| block_11 | BlockNode | B11 | 0x3987c4 | — |
| block_12 | BlockNode | B12 | 0x3987a0 | — |
| block_13 | BlockNode | B13 | 0x3987c8 | — |
| block_14 | BlockNode | B14 | 0x3987d4 | — |
| block_15 | BlockNode | B15 | 0x3987e4 | — |
| block_16 | BlockNode | B16 | 0x398808 | — |
| block_17 | BlockNode | B17 | 0x39882c | — |
| block_18 | BlockNode | B18 | 0x398834 | — |
| block_19 | BlockNode | B19 | 0x39883c | — |
| block_20 | BlockNode | B20 | 0x398848 | — |
| block_21 | BlockNode | B21 | 0x398878 | — |
| block_22 | BlockNode | B22 | 0x398888 | — |
| block_23 | BlockNode | B23 | 0x398898 | — |
| block_24 | BlockNode | B24 | 0x398704 | — |
| block_25 | BlockNode | B25 | 0x3988ac | — |
| block_26 | BlockNode | B26 | 0x398714 | — |
| stmt_0 | StmtNode | load | 0x398684 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x398684 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x39868c | 2 |
| expr_5 | ExprNode | (unique, 0x100000cd, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39868c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_8 | StmtNode | load | 0x398690 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | load | 0x398698 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x398698 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x29c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x39869c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3986a0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x3986a0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3986b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3986a4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3986a8 | 11 |
| expr_23 | ExprNode | None (ram, 0x3988d0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3986b0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x7, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3986b4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3986b4 | 14 |
| expr_29 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3986b4 | 15 |
| expr_31 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3986b4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x3986b4 | 17 |
| expr_35 | ExprNode | (unique, 0x47f00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3986b4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3986b4 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3986b4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x47f00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3986cc | 21 |
| expr_43 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3986d0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3986d0 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3986d0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3986d0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3986d8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3986d8 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3986d8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3986d8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3986dc | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (unique, 0x47c00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3986f0 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3986f4 | 32 |
| expr_65 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3986f4 | 33 |
| expr_67 | ExprNode | (register, 0x40e0, 8) (unique, 0x59b00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3986f8 | 34 |
| expr_69 | ExprNode | (unique, 0x55e00, 4) (unique, 0x59b00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3986f8 | 35 |
| expr_71 | ExprNode | (register, 0x40b8, 8) (unique, 0x55e00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3986fc | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (unique, 0x59b00, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3986fc | 37 |
| expr_75 | ExprNode | (register, 0x40d0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x398700 | 38 |
| expr_77 | ExprNode | None (ram, 0x39871c, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x398708 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x398710 | 40 |
| expr_81 | ExprNode | (unique, 0x2200, 1) (stack, 0xffffffffffffff68, 4), (unique, 0x10000155, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x398710 | 41 |
| expr_83 | ExprNode | None (ram, 0x3988ac, 1), (unique, 0x2200, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x398710 | 42 |
| expr_85 | ExprNode | (unique, 0x10000155, 4) (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | load | 0x398718 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x398718 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x29c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x39871c | 45 |
| expr_91 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x39871c | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x398720 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x398728 | 48 |
| expr_97 | ExprNode | None (ram, 0x3987b0, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x398730 | 49 |
| expr_99 | ExprNode | (unique, 0x79a00, 4) (const, 0x7, 4), (register, 0x4060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x398738 | 50 |
| expr_101 | ExprNode | (unique, 0x7a800, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x398738 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x39873c | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x398740 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x398744 | 54 |
| expr_109 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000010d, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x398744 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x79a00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x39874c | 56 |
| expr_113 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000111, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x39874c | 57 |
| expr_115 | ExprNode | (unique, 0x79a00, 4) (const, 0x3, 4), (unique, 0x8100, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x39874c | 58 |
| expr_117 | ExprNode | (unique, 0x10000111, 4) (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x398750 | 59 |
| expr_119 | ExprNode | (unique, 0x3f00, 1) (unique, 0x10000115, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x398750 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (unique, 0x10000061, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x398750 | 61 |
| expr_123 | ExprNode | (unique, 0x3b200, 4) (const, 0x3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x398750 | 62 |
| expr_125 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000b5, 4), (unique, 0x3b200, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x398750 | 63 |
| expr_127 | ExprNode | (unique, 0x10000061, 1) (register, 0x108, 1), (unique, 0x3f00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x398750 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b5, 4) (unique, 0x26500, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x398750 | 65 |
| expr_131 | ExprNode | (unique, 0x10000115, 4) (register, 0x4060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x398758 | 66 |
| expr_133 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x398758 | 67 |
| expr_135 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x398758 | 68 |
| expr_137 | ExprNode | (unique, 0x4f200, 4) (unique, 0x24300, 4), (unique, 0x4f000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x39875c | 69 |
| expr_139 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x3b200, 4), (const, 0x1f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x39875c | 70 |
| expr_141 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x39875c | 71 |
| expr_143 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x398760 | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x398764 | 73 |
| expr_147 | ExprNode | (unique, 0x23d00, 4) (unique, 0x78c00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x398768 | 74 |
| expr_149 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (unique, 0x24300, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x398770 | 75 |
| expr_151 | ExprNode | (unique, 0x50000, 4) (unique, 0x3b200, 4), (const, 0x1f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x398770 | 76 |
| expr_153 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x398770 | 77 |
| expr_155 | ExprNode | (unique, 0x50400, 4) (unique, 0x79a00, 4), (unique, 0x50200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x398774 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x398774 | 79 |
| expr_159 | ExprNode | None (ram, 0x398704, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x39877c | 80 |
| expr_161 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (unique, 0x59b00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x398784 | 81 |
| expr_163 | ExprNode | (unique, 0x3f800, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x398788 | 82 |
| expr_165 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000119, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x398788 | 83 |
| expr_167 | ExprNode | (unique, 0x79a00, 4) (const, 0x3, 4), (unique, 0x8100, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x398788 | 84 |
| expr_169 | ExprNode | (unique, 0x10000119, 4) (register, 0x4060, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x39878c | 85 |
| expr_171 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x39878c | 86 |
| expr_173 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x39878c | 87 |
| expr_175 | ExprNode | (unique, 0x4f200, 4) (unique, 0x3f800, 4), (unique, 0x4f000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x398790 | 88 |
| expr_177 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x26500, 4), (const, 0x1f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x398790 | 89 |
| expr_179 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x398790 | 90 |
| expr_181 | ExprNode | (unique, 0x4f200, 4) (unique, 0x59b00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x398798 | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x39879c | 92 |
| expr_185 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000011d, 4), (const, 0x3, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x39879c | 93 |
| expr_187 | ExprNode | None (ram, 0x3987c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x39879c | 94 |
| expr_189 | ExprNode | (unique, 0x1000011d, 4) (register, 0x4060, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3987a0 | 95 |
| expr_191 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000121, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3987a0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000121, 4) (unique, 0x7a800, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3987a8 | 97 |
| expr_195 | ExprNode | (unique, 0x50000, 4) (unique, 0x26500, 4), (const, 0x1f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3987a8 | 98 |
| expr_197 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3987a8 | 99 |
| expr_199 | ExprNode | (unique, 0x50400, 4) (const, 0x8, 4), (unique, 0x50200, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x3987ac | 100 |
| expr_201 | ExprNode | None (ram, 0x3987c8, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3987ac | 101 |
| expr_203 | ExprNode | (unique, 0x100000b9, 4) (unique, 0x4f200, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3987b0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3987b4 | 103 |
| expr_207 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3987b8 | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x3987c0 | 105 |
| expr_211 | ExprNode | None (ram, 0x3987c8, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3987c0 | 106 |
| expr_213 | ExprNode | (unique, 0x100000c1, 4) (unique, 0x59b00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3987c4 | 107 |
| expr_215 | ExprNode | (register, 0x40a0, 4) (const, 0x8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3987c4 | 108 |
| expr_217 | ExprNode | (unique, 0x100000bd, 4) (unique, 0x4f200, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3987c8 | 109 |
| expr_219 | ExprNode | (register, 0x40c8, 4) (unique, 0x24300, 4), (unique, 0x24300, 4), (register, ... | — | — |
| stmt_220 | StmtNode | assignment | 0x3987c8 | 110 |
| expr_221 | ExprNode | (register, 0x40a0, 4) (unique, 0x50400, 4), (register, 0x40a0, 4), (register,... | — | — |
| stmt_222 | StmtNode | assignment | 0x3987c8 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 4) (unique, 0x100000b9, 4), (unique, 0x100000bd, 4), (uniq... | — | — |
| stmt_224 | StmtNode | assignment | 0x3987c8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x55e00, 4), (unique, 0x55e00, 4), (s... | — | — |
| stmt_226 | StmtNode | assignment | 0x3987cc | 113 |
| expr_227 | ExprNode | (register, 0x105, 1) (register, 0x40c8, 4), (unique, 0x48000, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x3987d0 | 114 |
| expr_229 | ExprNode | None (ram, 0x398704, 1), (register, 0x105, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3987d8 | 115 |
| expr_231 | ExprNode | (register, 0x4098, 8) (register, 0x4040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3987dc | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3987e4 | 117 |
| expr_235 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3987f0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | load | 0x3987f0 | 119 |
| expr_239 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3987f0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3987f0 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_244 | StmtNode | call | 0x3987f8 | 122 |
| expr_245 | ExprNode | None (ram, 0x3949b0, 8), (register, 0x4040, 8), (register, 0x40a8, 8), (const... | — | — |
| stmt_246 | StmtNode | assignment | 0x398800 | 123 |
| expr_247 | ExprNode | (register, 0x105, 1) (stack, 0xffffffffffffff94, 4), (unique, 0x55e00, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x398804 | 124 |
| expr_249 | ExprNode | None (ram, 0x398898, 1), (register, 0x105, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x398810 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (register, 0x40c8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x398814 | 126 |
| expr_253 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0x30, 8) | — | — |
| stmt_254 | StmtNode | load | 0x398814 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x398814 | 128 |
| expr_257 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x398814 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x39881c | 130 |
| expr_261 | ExprNode | (unique, 0x51700, 8) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x39881c | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (unique, 0x51700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x398824 | 132 |
| expr_265 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x40b8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x398828 | 133 |
| expr_267 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x39882c | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x1... | — | — |
| stmt_270 | StmtNode | load | 0x39882c | 135 |
| expr_271 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x39882c | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x39882c | 137 |
| expr_275 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x24100, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x398830 | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x398830 | 139 |
| expr_279 | ExprNode | None (ram, 0x398888, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x398830 | 140 |
| expr_281 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x398834 | 141 |
| expr_283 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x398838 | 142 |
| expr_285 | ExprNode | (unique, 0x3f800, 4) (register, 0x4050, 4), (const, 0xff, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x39883c | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_288 | StmtNode | load | 0x39883c | 144 |
| expr_289 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x39883c | 145 |
| expr_291 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x398840 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xff, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x398844 | 147 |
| expr_295 | ExprNode | None (ram, 0x398878, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x398848 | 148 |
| expr_297 | ExprNode | (unique, 0x10000145, 8) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_298 | StmtNode | load | 0x398848 | 149 |
| expr_299 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x398848 | 150 |
| expr_301 | ExprNode | (register, 0x4070, 8) (unique, 0x4a300, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x398848 | 151 |
| expr_303 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000145, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x39884c | 152 |
| expr_305 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x398850 | 153 |
| expr_307 | ExprNode | (unique, 0x10000056, 4) (register, 0x4068, 4), (const, 0xffff, 4) | — | — |
| stmt_308 | StmtNode | load | 0x398854 | 154 |
| expr_309 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x398854 | 155 |
| expr_311 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0x8149a4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x398854 | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000069, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_314 | StmtNode | assignment | 0x398858 | 157 |
| expr_315 | ExprNode | (unique, 0x51200, 4) (register, 0x4070, 4), (unique, 0x3f800, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x398858 | 158 |
| expr_317 | ExprNode | (unique, 0x51400, 4) (unique, 0x10000056, 4), (unique, 0x51200, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x398858 | 159 |
| expr_319 | ExprNode | (register, 0x4070, 4) (unique, 0x4a900, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x39885c | 160 |
| expr_321 | ExprNode | (unique, 0x50c00, 4) (unique, 0x51400, 4), (const, 0xf, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x398860 | 161 |
| expr_323 | ExprNode | (unique, 0xab00, 8) (unique, 0x50c00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x398860 | 162 |
| expr_325 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000079, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_326 | StmtNode | load | 0x398860 | 163 |
| expr_327 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x398860 | 164 |
| expr_329 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x814fa4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x398864 | 165 |
| expr_331 | ExprNode | (unique, 0xab00, 8) (unique, 0x50c00, 4) | — | — |
| stmt_332 | StmtNode | load | 0x398864 | 166 |
| expr_333 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x398864 | 167 |
| expr_335 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0x814ba4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x398864 | 168 |
| expr_337 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000071, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_338 | StmtNode | assignment | 0x398868 | 169 |
| expr_339 | ExprNode | (unique, 0x24300, 4) (unique, 0x51400, 4), (const, 0x7fff, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x39886c | 170 |
| expr_341 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (register, 0x4078, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x39886c | 171 |
| expr_343 | ExprNode | (register, 0x4078, 4) (unique, 0x4a300, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x398870 | 172 |
| expr_345 | ExprNode | (unique, 0x7f00, 4) (unique, 0x55e00, 4), (const, 0xc, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x398870 | 173 |
| expr_347 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (unique, 0x7f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x398870 | 174 |
| expr_349 | ExprNode | (register, 0x4070, 4) (unique, 0x4a900, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x398874 | 175 |
| expr_351 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x100000b1, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x398874 | 176 |
| expr_353 | ExprNode | (unique, 0x100000b1, 4) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x398878 | 177 |
| expr_355 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_356 | StmtNode | store | 0x398878 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x398878 | 179 |
| expr_359 | ExprNode | (register, 0x4068, 1) (unique, 0x4a300, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x398878 | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x39887c | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x398880 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x398884 | 183 |
| expr_367 | ExprNode | None (ram, 0x39883c, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x398888 | 184 |
| expr_369 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4098, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x39888c | 185 |
| expr_371 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x398890 | 186 |
| expr_373 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x... | — | — |
| stmt_374 | StmtNode | branch | 0x398894 | 187 |
| expr_375 | ExprNode | None (ram, 0x39882c, 1), (register, 0x105, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x39889c | 188 |
| expr_377 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c8, 4), (register, 0x40a0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3988a0 | 189 |
| expr_379 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (unique, 0x48000, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x3988a4 | 190 |
| expr_381 | ExprNode | None (ram, 0x3987e4, 1), (register, 0x105, 1) | — | — |
| stmt_382 | StmtNode | return | 0x3988cc | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3988cc | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_386 | StmtNode | call | 0x3988dc | 193 |
| expr_387 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4040, 8), (unique, 0x10000081, 8) | — | — |
| stmt_388 | StmtNode | return | 0x3988dc | 194 |
| expr_389 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3988dc | 195 |
| expr_391 | ExprNode | (unique, 0x10000081, 8) (const, 0x816817, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x398684 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 1 | 0x398684 | (unique, 0x100000c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x39868c | (unique, 0x100000cd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000cd, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 3 | 0x39868c | (register, 0x4040, 8) = cast((unique, 0x100000cd, 8)) | (register, 0x4040, 8) | (unique, 0x100000cd, 8) | inferred |
| 4 | 0x398690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x398698 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x398698 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x29c, 8) | inferred |
| 7 | 0x39869c | (stack, 0xffffffffffffff68, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x1, 4) | inferred |
| 8 | 0x3986a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x3986a0 | if ((unique, 0x31500, 1)) goto (ram, 0x3986b4, 1) |  | (ram, 0x3986b4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3986a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x3986a8 | if ((register, 0x108, 1)) goto (ram, 0x3988d0, 1) |  | (ram, 0x3988d0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3986b0 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x7, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x7, 4) | inferred |
| 13 | 0x3986b4 | (unique, 0x100000dd, 8) = (unique, 0x100000d5, 8) + (const, 0xc, 8) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0xc, 8) | exact |
| 14 | 0x3986b4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x3986b4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 16 | 0x3986b4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 17 | 0x3986b4 | (unique, 0x47f00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 18 | 0x3986b4 | (unique, 0x100000d5, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000d5, 8) | (register, 0x4048, 8) | inferred |
| 19 | 0x3986b4 | (unique, 0xef00, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0xef00, 8) | (unique, 0x100000dd, 8) | inferred |
| 20 | 0x3986b4 | (unique, 0x100000e5, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x100000e5, 8) | (unique, 0x47f00, 8) | inferred |
| 21 | 0x3986cc | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x3986d0 | (unique, 0x100000f5, 8) = (unique, 0x100000ed, 8) + (const, 0x38, 8) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x38, 8) | exact |
| 23 | 0x3986d0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3986d0 | (unique, 0x100000ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3986d0 | (unique, 0xc200, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f5, 8) | inferred |
| 26 | 0x3986d8 | (unique, 0x10000105, 8) = (unique, 0x100000fd, 8) + (const, 0x14, 8) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x14, 8) | exact |
| 27 | 0x3986d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x3986d8 | (unique, 0x100000fd, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000fd, 8) | (register, 0x4048, 8) | inferred |
| 29 | 0x3986d8 | (unique, 0xc000, 8) = cast((unique, 0x10000105, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8) | inferred |
| 30 | 0x3986dc | (unique, 0x78c00, 4) = (unique, 0x47c00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x47c00, 4), (const, 0xffffffff, 4) | exact |
| 31 | 0x3986f0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 32 | 0x3986f4 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 33 | 0x3986f4 | (register, 0x40e0, 8) = int_zext((unique, 0x59b00, 4)) | (register, 0x40e0, 8) | (unique, 0x59b00, 4) | inferred |
| 34 | 0x3986f8 | (unique, 0x55e00, 4) = int_mult((unique, 0x59b00, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x59b00, 4), (unique, 0x47c00, 4) | inferred |
| 35 | 0x3986f8 | (register, 0x40b8, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x40b8, 8) | (unique, 0x55e00, 4) | inferred |
| 36 | 0x3986fc | (unique, 0x22f00, 4) = (unique, 0x59b00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x59b00, 4), (const, 0x1, 4) | exact |
| 37 | 0x3986fc | (register, 0x40d0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40d0, 8) | (unique, 0x22f00, 4) | inferred |
| 38 | 0x398700 | branch((ram, 0x39871c, 1)) |  | (ram, 0x39871c, 1) | inferred |
| 39 | 0x398708 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 40 | 0x398710 | (unique, 0x2200, 1) = int_slessequal((stack, 0xffffffffffffff68, 4), (unique, 0x10000155, 4)) | (unique, 0x2200, 1) | (stack, 0xffffffffffffff68, 4), (unique, 0x10000155, 4) | inferred |
| 41 | 0x398710 | if ((unique, 0x2200, 1)) goto (ram, 0x3988ac, 1) |  | (ram, 0x3988ac, 1), (unique, 0x2200, 1) | inferred |
| 42 | 0x398710 | (unique, 0x10000155, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000155, 4) | (unique, 0x22f00, 4) | inferred |
| 43 | 0x398718 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x398718 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x29c, 8) | inferred |
| 45 | 0x39871c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 46 | 0x39871c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 47 | 0x398720 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 48 | 0x398728 | if ((register, 0x108, 1)) goto (ram, 0x3987b0, 1) |  | (ram, 0x3987b0, 1), (register, 0x108, 1) | inferred |
| 49 | 0x398730 | (unique, 0x79a00, 4) = (const, 0x7, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (const, 0x7, 4), (register, 0x4060, 4) | exact |
| 50 | 0x398738 | (unique, 0x7a800, 4) = (register, 0x4060, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 51 | 0x398738 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 52 | 0x39873c | (unique, 0x24300, 4) = int_and((register, 0x4060, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4060, 4), (const, 0x1, 4) | inferred |
| 53 | 0x398740 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 54 | 0x398744 | (unique, 0x26500, 4) = int_sright((unique, 0x1000010d, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x1000010d, 4), (const, 0x1, 4) | inferred |
| 55 | 0x398744 | (unique, 0x1000010d, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000010d, 4) | (unique, 0x79a00, 4) | inferred |
| 56 | 0x39874c | (unique, 0x8100, 4) = int_sright((unique, 0x10000111, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x10000111, 4), (const, 0x1, 4) | inferred |
| 57 | 0x39874c | (unique, 0x79a00, 4) = (const, 0x3, 4) - (unique, 0x8100, 4) | (unique, 0x79a00, 4) | (const, 0x3, 4), (unique, 0x8100, 4) | exact |
| 58 | 0x39874c | (unique, 0x10000111, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000111, 4) | (unique, 0x22f00, 4) | inferred |
| 59 | 0x398750 | (unique, 0x3f00, 1) = int_sless((unique, 0x10000115, 4), (const, 0x1, 4)) | (unique, 0x3f00, 1) | (unique, 0x10000115, 4), (const, 0x1, 4) | inferred |
| 60 | 0x398750 | if ((unique, 0x10000061, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000061, 1) | inferred |
| 61 | 0x398750 | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 62 | 0x398750 | (unique, 0x3b200, 4) = phi((unique, 0x100000b5, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000b5, 4), (unique, 0x3b200, 4) | inferred |
| 63 | 0x398750 | (unique, 0x10000061, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x10000061, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 64 | 0x398750 | (unique, 0x100000b5, 4) = copy((unique, 0x26500, 4)) | (unique, 0x100000b5, 4) | (unique, 0x26500, 4) | inferred |
| 65 | 0x398750 | (unique, 0x10000115, 4) = cast((register, 0x4060, 4)) | (unique, 0x10000115, 4) | (register, 0x4060, 4) | inferred |
| 66 | 0x398758 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 67 | 0x398758 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 68 | 0x398758 | (unique, 0x4f200, 4) = int_left((unique, 0x24300, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24300, 4), (unique, 0x4f000, 8) | inferred |
| 69 | 0x39875c | (unique, 0x4ee00, 4) = int_and((unique, 0x3b200, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | inferred |
| 70 | 0x39875c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 71 | 0x39875c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 72 | 0x398760 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x7, 4) | inferred |
| 73 | 0x398764 | (unique, 0x23d00, 4) = (unique, 0x78c00, 4) + (unique, 0x4f200, 4) | (unique, 0x23d00, 4) | (unique, 0x78c00, 4), (unique, 0x4f200, 4) | exact |
| 74 | 0x398768 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x24300, 4) | exact |
| 75 | 0x398770 | (unique, 0x50000, 4) = int_and((unique, 0x3b200, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | inferred |
| 76 | 0x398770 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 77 | 0x398770 | (unique, 0x50400, 4) = int_right((unique, 0x79a00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x79a00, 4), (unique, 0x50200, 8) | inferred |
| 78 | 0x398774 | (unique, 0x31500, 1) = int_notequal((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 79 | 0x398774 | if ((unique, 0x31500, 1)) goto (ram, 0x398704, 1) |  | (ram, 0x398704, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x39877c | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x59b00, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x59b00, 4) | inferred |
| 81 | 0x398784 | (unique, 0x3f800, 4) = int_xor((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 82 | 0x398788 | (unique, 0x8100, 4) = int_sright((unique, 0x10000119, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x10000119, 4), (const, 0x1, 4) | inferred |
| 83 | 0x398788 | (unique, 0x79a00, 4) = (const, 0x3, 4) - (unique, 0x8100, 4) | (unique, 0x79a00, 4) | (const, 0x3, 4), (unique, 0x8100, 4) | exact |
| 84 | 0x398788 | (unique, 0x10000119, 4) = cast((register, 0x4060, 4)) | (unique, 0x10000119, 4) | (register, 0x4060, 4) | inferred |
| 85 | 0x39878c | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 86 | 0x39878c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 87 | 0x39878c | (unique, 0x4f200, 4) = int_left((unique, 0x3f800, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x3f800, 4), (unique, 0x4f000, 8) | inferred |
| 88 | 0x398790 | (unique, 0x4ee00, 4) = int_and((unique, 0x26500, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x26500, 4), (const, 0x1f, 4) | inferred |
| 89 | 0x398790 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 90 | 0x398790 | (unique, 0x4f200, 4) = int_left((unique, 0x59b00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x59b00, 4), (unique, 0x4f000, 8) | inferred |
| 91 | 0x398798 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x7, 4) | inferred |
| 92 | 0x39879c | (unique, 0x2400, 1) = int_sless((unique, 0x1000011d, 4), (const, 0x3, 4)) | (unique, 0x2400, 1) | (unique, 0x1000011d, 4), (const, 0x3, 4) | inferred |
| 93 | 0x39879c | if ((unique, 0x2400, 1)) goto (ram, 0x3987c4, 1) |  | (ram, 0x3987c4, 1), (unique, 0x2400, 1) | inferred |
| 94 | 0x39879c | (unique, 0x1000011d, 4) = cast((register, 0x4060, 4)) | (unique, 0x1000011d, 4) | (register, 0x4060, 4) | inferred |
| 95 | 0x3987a0 | (unique, 0x26500, 4) = int_sright((unique, 0x10000121, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000121, 4), (const, 0x1, 4) | inferred |
| 96 | 0x3987a0 | (unique, 0x10000121, 4) = cast((unique, 0x7a800, 4)) | (unique, 0x10000121, 4) | (unique, 0x7a800, 4) | inferred |
| 97 | 0x3987a8 | (unique, 0x50000, 4) = int_and((unique, 0x26500, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x26500, 4), (const, 0x1f, 4) | inferred |
| 98 | 0x3987a8 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 99 | 0x3987a8 | (unique, 0x50400, 4) = int_right((const, 0x8, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x8, 4), (unique, 0x50200, 8) | inferred |
| 100 | 0x3987ac | branch((ram, 0x3987c8, 1)) |  | (ram, 0x3987c8, 1) | inferred |
| 101 | 0x3987ac | (unique, 0x100000b9, 4) = copy((unique, 0x4f200, 4)) | (unique, 0x100000b9, 4) | (unique, 0x4f200, 4) | inferred |
| 102 | 0x3987b0 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x3987b4 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x3987b8 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 105 | 0x3987c0 | branch((ram, 0x3987c8, 1)) |  | (ram, 0x3987c8, 1) | inferred |
| 106 | 0x3987c0 | (unique, 0x100000c1, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x100000c1, 4) | (unique, 0x59b00, 4) | inferred |
| 107 | 0x3987c4 | (register, 0x40a0, 4) = copy((const, 0x8, 4)) | (register, 0x40a0, 4) | (const, 0x8, 4) | inferred |
| 108 | 0x3987c4 | (unique, 0x100000bd, 4) = copy((unique, 0x4f200, 4)) | (unique, 0x100000bd, 4) | (unique, 0x4f200, 4) | inferred |
| 109 | 0x3987c8 | (register, 0x40c8, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4), (register, 0x40c8, 4) | inferred |
| 110 | 0x3987c8 | (register, 0x40a0, 4) = phi((unique, 0x50400, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x50400, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 111 | 0x3987c8 | (register, 0x4040, 4) = phi((unique, 0x100000b9, 4), (unique, 0x100000bd, 4), (unique, 0x100000c1, 4)) | (register, 0x4040, 4) | (unique, 0x100000b9, 4), (unique, 0x100000bd, 4), (unique, 0x100000... | inferred |
| 112 | 0x3987c8 | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x55e00, 4), (unique, 0x55e00, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x55e00, 4), (unique, 0x55e00, 4), (stack, 0xfffffffffffff... | inferred |
| 113 | 0x3987cc | (register, 0x105, 1) = int_less((register, 0x40c8, 4), (unique, 0x48000, 4)) | (register, 0x105, 1) | (register, 0x40c8, 4), (unique, 0x48000, 4) | inferred |
| 114 | 0x3987d0 | if ((register, 0x105, 1)) goto (ram, 0x398704, 1) |  | (ram, 0x398704, 1), (register, 0x105, 1) | inferred |
| 115 | 0x3987d8 | (register, 0x4098, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4098, 8) | (register, 0x4040, 4) | inferred |
| 116 | 0x3987dc | (register, 0x4048, 8) = int_zext((stack, 0xffffffffffffff94, 4)) | (register, 0x4048, 8) | (stack, 0xffffffffffffff94, 4) | inferred |
| 117 | 0x3987e4 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x23d00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x23d00, 4) | inferred |
| 118 | 0x3987f0 | (unique, 0x1000012d, 8) = (unique, 0x10000125, 8) + (const, 0x28, 8) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x28, 8) | exact |
| 119 | 0x3987f0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x3987f0 | (unique, 0x10000125, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8) | inferred |
| 121 | 0x3987f0 | (unique, 0xc200, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8) | inferred |
| 122 | 0x3987f8 | (ram, 0x3949b0, 8)((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x0, 8)) |  | (ram, 0x3949b0, 8), (register, 0x4040, 8), (register, 0x40a8, 8), (... | inferred |
| 123 | 0x398800 | (register, 0x105, 1) = int_less((stack, 0xffffffffffffff94, 4), (unique, 0x55e00, 4)) | (register, 0x105, 1) | (stack, 0xffffffffffffff94, 4), (unique, 0x55e00, 4) | inferred |
| 124 | 0x398804 | if ((register, 0x105, 1)) goto (ram, 0x398898, 1) |  | (ram, 0x398898, 1), (register, 0x105, 1) | inferred |
| 125 | 0x398810 | (register, 0x4048, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x4048, 8) | (register, 0x40c8, 4) | inferred |
| 126 | 0x398814 | (unique, 0x1000013d, 8) = (unique, 0x10000135, 8) + (const, 0x30, 8) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0x30, 8) | exact |
| 127 | 0x398814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x398814 | (unique, 0x10000135, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x398814 | (unique, 0xc200, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013d, 8) | inferred |
| 130 | 0x39881c | (unique, 0x51700, 8) = int_mult((register, 0x4058, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 131 | 0x39881c | (register, 0x4048, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 132 | 0x398824 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x40b8, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x40b8, 8) | exact |
| 133 | 0x398828 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | exact |
| 134 | 0x39882c | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 135 | 0x39882c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 136 | 0x39882c | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 137 | 0x39882c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x24100, 8) | inferred |
| 138 | 0x398830 | (unique, 0x31500, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 139 | 0x398830 | if ((unique, 0x31500, 1)) goto (ram, 0x398888, 1) |  | (ram, 0x398888, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x398830 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 141 | 0x398834 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 142 | 0x398838 | (unique, 0x3f800, 4) = int_xor((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x3f800, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 143 | 0x39883c | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 144 | 0x39883c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 145 | 0x39883c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x398840 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xff, 1) | inferred |
| 147 | 0x398844 | if ((register, 0x108, 1)) goto (ram, 0x398878, 1) |  | (ram, 0x398878, 1), (register, 0x108, 1) | inferred |
| 148 | 0x398848 | (unique, 0x10000145, 8) = (register, 0x4048, 8) + (register, 0x4058, 8) | (unique, 0x10000145, 8) | (register, 0x4048, 8), (register, 0x4058, 8) | exact |
| 149 | 0x398848 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 150 | 0x398848 | (register, 0x4070, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4070, 8) | (unique, 0x4a300, 1) | inferred |
| 151 | 0x398848 | (unique, 0xe300, 8) = cast((unique, 0x10000145, 8)) | (unique, 0xe300, 8) | (unique, 0x10000145, 8) | inferred |
| 152 | 0x39884c | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 153 | 0x398850 | (unique, 0x10000056, 4) = int_mult((register, 0x4068, 4), (const, 0xffff, 4)) | (unique, 0x10000056, 4) | (register, 0x4068, 4), (const, 0xffff, 4) | inferred |
| 154 | 0x398854 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 155 | 0x398854 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0x8149a4, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0x8149a4, 8) | inferred |
| 156 | 0x398854 | (unique, 0xe300, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4070, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000069, 8), (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 157 | 0x398858 | (unique, 0x51200, 4) = int_mult((register, 0x4070, 4), (unique, 0x3f800, 4)) | (unique, 0x51200, 4) | (register, 0x4070, 4), (unique, 0x3f800, 4) | inferred |
| 158 | 0x398858 | (unique, 0x51400, 4) = (unique, 0x10000056, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x10000056, 4), (unique, 0x51200, 4) | exact |
| 159 | 0x398858 | (register, 0x4070, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 4) | (unique, 0x4a900, 2) | inferred |
| 160 | 0x39885c | (unique, 0x50c00, 4) = int_right((unique, 0x51400, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (unique, 0x51400, 4), (const, 0xf, 4) | inferred |
| 161 | 0x398860 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 162 | 0x398860 | (unique, 0xe300, 8) = ptradd((unique, 0x10000079, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000079, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 163 | 0x398860 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 164 | 0x398860 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 165 | 0x398864 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 166 | 0x398864 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 167 | 0x398864 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 168 | 0x398864 | (unique, 0xe300, 8) = ptradd((unique, 0x10000071, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000071, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 169 | 0x398868 | (unique, 0x24300, 4) = int_and((unique, 0x51400, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x51400, 4), (const, 0x7fff, 4) | inferred |
| 170 | 0x39886c | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4078, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4078, 4) | inferred |
| 171 | 0x39886c | (register, 0x4078, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 4) | (unique, 0x4a300, 1) | inferred |
| 172 | 0x398870 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 173 | 0x398870 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (unique, 0x7f00, 4) | exact |
| 174 | 0x398870 | (register, 0x4070, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 4) | (unique, 0x4a900, 2) | inferred |
| 175 | 0x398874 | (unique, 0x1000005c, 1) = subpiece((unique, 0x100000b1, 4), (const, 0x0, 4)) | (unique, 0x1000005c, 1) | (unique, 0x100000b1, 4), (const, 0x0, 4) | inferred |
| 176 | 0x398874 | (unique, 0x100000b1, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x100000b1, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 177 | 0x398878 | (unique, 0x1000014d, 8) = (register, 0x4048, 8) + (register, 0x4058, 8) | (unique, 0x1000014d, 8) | (register, 0x4048, 8), (register, 0x4058, 8) | exact |
| 178 | 0x398878 | *((unique, 0xe300, 8)) = (register, 0x4068, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 1) | exact |
| 179 | 0x398878 | (register, 0x4068, 1) = phi((unique, 0x4a300, 1), (unique, 0x1000005c, 1)) | (register, 0x4068, 1) | (unique, 0x4a300, 1), (unique, 0x1000005c, 1) | inferred |
| 180 | 0x398878 | (unique, 0xe300, 8) = cast((unique, 0x1000014d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014d, 8) | inferred |
| 181 | 0x39887c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 182 | 0x398880 | (register, 0x108, 1) = int_notequal((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 183 | 0x398884 | if ((register, 0x108, 1)) goto (ram, 0x39883c, 1) |  | (ram, 0x39883c, 1), (register, 0x108, 1) | inferred |
| 184 | 0x398888 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4098, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4098, 8) | exact |
| 185 | 0x39888c | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 186 | 0x398890 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 187 | 0x398894 | if ((register, 0x105, 1)) goto (ram, 0x39882c, 1) |  | (ram, 0x39882c, 1), (register, 0x105, 1) | inferred |
| 188 | 0x39889c | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x40a0, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x40a0, 4) | exact |
| 189 | 0x3988a0 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (unique, 0x48000, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x48000, 4) | inferred |
| 190 | 0x3988a4 | if ((register, 0x105, 1)) goto (ram, 0x3987e4, 1) |  | (ram, 0x3987e4, 1), (register, 0x105, 1) | inferred |
| 191 | 0x3988cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 192 | 0x3988cc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 193 | 0x3988dc | (ram, 0x32b3a0, 8)((register, 0x4040, 8), (unique, 0x10000081, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4040, 8), (unique, 0x10000081, 8) | inferred |
| 194 | 0x3988dc | return  |  | (const, 0x1, 4) | inferred |
| 195 | 0x3988dc | (unique, 0x10000081, 8) = copy((const, 0x816817, 8)) | (unique, 0x10000081, 8) | (const, 0x816817, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x398660\n0x3986a0"]
    BB1["Block 1\n0x3986a4\n0x3986a8"]
    BB2["Block 2\n0x3988d0\n0x3988dc"]
    BB3["Block 3\n0x3986ac\n0x3986b0"]
    BB4["Block 4\n0x3986b4\n0x398700"]
    BB5["Block 5\n0x39871c\n0x398728"]
    BB6["Block 6\n0x3987b0\n0x3987c0"]
    BB7["Block 7\n0x39872c\n0x398750"]
    BB8["Block 8\n0x398750\n0x398750"]
    BB9["Block 9\n0x398750\n0x398774"]
    BB10["Block 10\n0x398778\n0x39879c"]
    BB11["Block 11\n0x3987c4\n0x3987c4"]
    BB12["Block 12\n0x3987a0\n0x3987ac"]
    BB13["Block 13\n0x3987c8\n0x3987d0"]
    BB14["Block 14\n0x3987d4\n0x3987e0"]
    BB15["Block 15\n0x3987e4\n0x398804"]
    BB16["Block 16\n0x398808\n0x398828"]
    BB17["Block 17\n0x39882c\n0x398830"]
    BB18["Block 18\n0x398834\n0x398838"]
    BB19["Block 19\n0x39883c\n0x398844"]
    BB20["Block 20\n0x398848\n0x398874"]
    BB21["Block 21\n0x398878\n0x398884"]
    BB22["Block 22\n0x398888\n0x398894"]
    BB23["Block 23\n0x398898\n0x3988a4"]
    BB24["Block 24\n0x398704\n0x398710"]
    BB25["Block 25\n0x3988ac\n0x3988cc"]
    BB26["Block 26\n0x398714\n0x398718"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB24
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB19
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB17
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB15
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x398660 | 0x3986a0 | 0 | 2 |
| 1 | 0x3986a4 | 0x3986a8 | 1 | 2 |
| 2 | 0x3988d0 | 0x3988dc | 1 | 0 |
| 3 | 0x3986ac | 0x3986b0 | 1 | 1 |
| 4 | 0x3986b4 | 0x398700 | 2 | 1 |
| 5 | 0x39871c | 0x398728 | 2 | 2 |
| 6 | 0x3987b0 | 0x3987c0 | 1 | 1 |
| 7 | 0x39872c | 0x398750 | 1 | 2 |
| 8 | 0x398750 | 0x398750 | 1 | 1 |
| 9 | 0x398750 | 0x398774 | 2 | 2 |
| 10 | 0x398778 | 0x39879c | 1 | 2 |
| 11 | 0x3987c4 | 0x3987c4 | 1 | 1 |
| 12 | 0x3987a0 | 0x3987ac | 1 | 1 |
| 13 | 0x3987c8 | 0x3987d0 | 3 | 2 |
| 14 | 0x3987d4 | 0x3987e0 | 1 | 1 |
| 15 | 0x3987e4 | 0x398804 | 2 | 2 |
| 16 | 0x398808 | 0x398828 | 1 | 1 |
| 17 | 0x39882c | 0x398830 | 2 | 2 |
| 18 | 0x398834 | 0x398838 | 1 | 1 |
| 19 | 0x39883c | 0x398844 | 2 | 2 |
| 20 | 0x398848 | 0x398874 | 1 | 1 |
| 21 | 0x398878 | 0x398884 | 2 | 2 |
| 22 | 0x398888 | 0x398894 | 2 | 2 |
| 23 | 0x398898 | 0x3988a4 | 2 | 2 |
| 24 | 0x398704 | 0x398710 | 3 | 2 |
| 25 | 0x3988ac | 0x3988cc | 1 | 0 |
| 26 | 0x398714 | 0x398718 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x398660\n0x3986a3"]
    BB1["Block 1\n0x3986a4\n0x3986ab"]
    BB2["Block 2\n0x3986ac\n0x3986b3"]
    BB3["Block 3\n0x3986b4\n0x398703"]
    BB4["Block 4\n0x398704\n0x398713"]
    BB5["Block 5\n0x398714\n0x39871b"]
    BB6["Block 6\n0x39871c\n0x39872b"]
    BB7["Block 7\n0x39872c\n0x398777"]
    BB8["Block 8\n0x398778\n0x39879f"]
    BB9["Block 9\n0x3987a0\n0x3987af"]
    BB10["Block 10\n0x3987b0\n0x3987c3"]
    BB11["Block 11\n0x3987c4\n0x3987c7"]
    BB12["Block 12\n0x3987c8\n0x3987d3"]
    BB13["Block 13\n0x3987d4\n0x3987e3"]
    BB14["Block 14\n0x3987e4\n0x398807"]
    BB15["Block 15\n0x398808\n0x39882b"]
    BB16["Block 16\n0x39882c\n0x398833"]
    BB17["Block 17\n0x398834\n0x39883b"]
    BB18["Block 18\n0x39883c\n0x398847"]
    BB19["Block 19\n0x398848\n0x398877"]
    BB20["Block 20\n0x398878\n0x398887"]
    BB21["Block 21\n0x398888\n0x398897"]
    BB22["Block 22\n0x398898\n0x3988a7"]
    BB23["Block 23\n0x3988a8\n0x3988ab"]
    BB24["Block 24\n0x3988ac\n0x3988cf"]
    BB25["Block 25\n0x3988d0\n0x3988df"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB16
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB14
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x398660 | 0x3986a3 | 17 |
| 1 | 0x3986a4 | 0x3986ab | 2 |
| 2 | 0x3986ac | 0x3986b3 | 2 |
| 3 | 0x3986b4 | 0x398703 | 20 |
| 4 | 0x398704 | 0x398713 | 4 |
| 5 | 0x398714 | 0x39871b | 2 |
| 6 | 0x39871c | 0x39872b | 4 |
| 7 | 0x39872c | 0x398777 | 19 |
| 8 | 0x398778 | 0x39879f | 10 |
| 9 | 0x3987a0 | 0x3987af | 4 |
| 10 | 0x3987b0 | 0x3987c3 | 5 |
| 11 | 0x3987c4 | 0x3987c7 | 1 |
| 12 | 0x3987c8 | 0x3987d3 | 3 |
| 13 | 0x3987d4 | 0x3987e3 | 4 |
| 14 | 0x3987e4 | 0x398807 | 9 |
| 15 | 0x398808 | 0x39882b | 9 |
| 16 | 0x39882c | 0x398833 | 2 |
| 17 | 0x398834 | 0x39883b | 2 |
| 18 | 0x39883c | 0x398847 | 3 |
| 19 | 0x398848 | 0x398877 | 12 |
| 20 | 0x398878 | 0x398887 | 4 |
| 21 | 0x398888 | 0x398897 | 4 |
| 22 | 0x398898 | 0x3988a7 | 4 |
| 23 | 0x3988a8 | 0x3988ab | 1 |
| 24 | 0x3988ac | 0x3988cf | 9 |
| 25 | 0x3988d0 | 0x3988df | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 5 | 6 |
| 5 | 7 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 17 | 22 |
| 15 | 23 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argument | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3949b0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_image_read_composite["png_image_read_composite"]
    png_read_row_callee["png_read_row"]
    png_image_read_composite -->|"call"| png_read_row_callee
    png_error_callee["png_error"]
    png_image_read_composite -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_row` | `—` | `0x3949b0` | `0x3987f8` | No | No |  |
| `png_error` | `—` | `0x32b3a0` | `0x3988dc` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a208` | — | — | INDIRECTION | No | Yes |
| `0x8950d8` | — | — | DATA | No | Yes |
| `0x3977c8` | png_image_read_direct | — | PARAM | No | Yes |
