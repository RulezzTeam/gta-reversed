# Function: `png_write_image_8bit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a7c38` |
| **Signature** | `int png_write_image_8bit(png_voidp argument)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 155 |
| **Body Range** | `0x3a7c38` .. `0x3a7ea3` |

## Function Metadata

**Comment:**

pngwrite.c:1687
DWARF DIE: 189d09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a7c38
 * Signature: int png_write_image_8bit(png_voidp argument)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_row @ 0x3a6278 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: ulong | ulong
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: ushort * | ushort
 * TYPE: int | int
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: uint | uint
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: long | long
 * TYPE: undefined8 * | undefined8
 */

/* pngwrite.c:1687
   DWARF DIE: 189d09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_write_image_8bit(png_voidp argument)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  png_const_bytep ppVar8;
  png_const_bytep ppVar9;
  ushort *puVar10;
  png_structrp png_ptr;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  png_byte pVar15;
  uint uVar16;
  ushort *puVar17;
  png_const_bytep row;
  int iVar18;
  
                    /* Unresolved local var: png_image_write_control * display@[???]
                       Unresolved local var: png_imagep image@[???]
                       Unresolved local var: png_const_uint_16p input_row@[???]
                       Unresolved local var: png_uint_32 y@[???]
                       Unresolved local var: png_structrp png_ptr@[???]
                       Unresolved local var: png_bytep output_row@[???]
                       Unresolved local var: uint channels@[???] */
  puVar7 = *(undefined8 **)argument;
  puVar17 = *(ushort **)((long)argument + 0x28);
  iVar18 = *(int *)(puVar7 + 2);
  uVar2 = *(uint *)((long)puVar7 + 0x14);
  png_ptr = *(png_structrp *)*puVar7;
  uVar1 = uVar2 & 2;
  row = *(png_const_bytep *)((long)argument + 0x38);
  uVar5 = uVar1 | 1;
  uVar11 = (ulong)uVar5;
  if ((uVar2 & 1) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_bytep row_end@[???] */
    if (iVar18 != 0) {
      uVar5 = *(int *)((long)puVar7 + 0xc) * uVar5;
      do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: png_bytep out_ptr@[???]
                       Unresolved local var: png_const_uint_16p in_ptr@[???] */
        ppVar8 = row;
        puVar10 = puVar17;
        if (uVar5 != 0) {
          do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: png_uint_32 component@[???] */
            uVar11 = (ulong)*puVar10 * 0xff >> 0xf;
            ppVar9 = ppVar8 + 1;
            *ppVar8 = (png_byte)
                      ((uint)png_sRGB_base[uVar11] +
                       (((uint)*puVar10 * 0xff & 0x7fff) * (uint)png_sRGB_delta[uVar11] >> 0xc) >> 8
                      );
            ppVar8 = ppVar9;
            puVar10 = puVar10 + 1;
          } while (ppVar9 < row + uVar5);
        }
        png_write_row(png_ptr,row);
        iVar18 = iVar18 + -1;
        puVar17 = puVar17 + (*(ulong *)((long)argument + 0x30) >> 1 & 0x7fff);
      } while (iVar18 != 0);
    }
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int aindex@[???]
                       Unresolved local var: png_bytep row_end@[???] */
    if ((uVar2 & 0x20) != 0) {
      uVar11 = 0xffffffffffffffff;
      row = row + 1;
    }
    if (iVar18 != 0) {
      if ((uVar2 & 0x20) != 0) {
        puVar17 = puVar17 + 1;
      }
      uVar2 = *(int *)((long)puVar7 + 0xc) * (uVar5 + 1);
      do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: png_bytep out_ptr@[???]
                       Unresolved local var: png_const_uint_16p in_ptr@[???] */
        puVar10 = puVar17;
        ppVar8 = row;
        if (uVar2 != 0) {
          do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: int c@[???]
                       Unresolved local var: png_uint_32 reciprocal@[???]
                       Unresolved local var: png_uint_16 alpha@[???]
                       Unresolved local var: png_byte alphabyte@[???] */
            uVar3 = puVar10[uVar11];
            uVar12 = 0;
            uVar16 = (uint)uVar3 * 0xff + 0x807f;
            uVar6 = uVar16 >> 0x10 & 0xff;
            ppVar8[uVar11] = (png_byte)(uVar16 >> 0x10);
            if ((uVar6 != 0) && (uVar6 != 0xff)) {
              uVar12 = 0;
              if (uVar3 != 0) {
                uVar12 = ((uVar3 >> 1) + 0x7f7f8080) / (uint)uVar3;
              }
            }
            lVar13 = 0;
            iVar14 = uVar5 + 1;
            do {
                    /* Begin: inline png_byte png_unpremultiply(png_uint_32 component, png_uint_32
                       alpha, png_uint_32 reciprocal) */
              pVar15 = 0xff;
              if ((0x7f < uVar3) && (uVar4 = puVar10[lVar13], uVar4 < uVar3)) {
                if (uVar4 == 0) {
                  pVar15 = '\0';
                }
                else {
                  if (uVar3 < 0xff7f) {
                    uVar16 = uVar12 * uVar4 + 0x40 >> 7;
                  }
                  else {
                    uVar16 = (uint)uVar4 * 0xff;
                  }
                  pVar15 = (png_byte)
                           ((uint)png_sRGB_base[uVar16 >> 0xf] +
                            ((uVar16 & 0x7fff) * (uint)png_sRGB_delta[uVar16 >> 0xf] >> 0xc) >> 8);
                }
              }
              iVar14 = iVar14 + -1;
              ppVar8[lVar13] = pVar15;
              lVar13 = lVar13 + 1;
            } while (1 < iVar14);
            ppVar8 = ppVar8 + (ulong)uVar1 + 2;
            puVar10 = puVar10 + (ulong)uVar1 + 2;
          } while (ppVar8 < row + uVar2);
        }
        png_write_row(png_ptr,*(png_const_bytep *)((long)argument + 0x38));
        iVar18 = iVar18 + -1;
        puVar17 = puVar17 + (*(ulong *)((long)argument + 0x30) >> 1 & 0x7fff);
      } while (iVar18 != 0);
    }
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a7c58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 1 | `0x3a7c58` | **CAST** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x3a7c5c` | **INT_ADD** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x3a7c5c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3a7c5c` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x3a7c5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 6 | `0x3a7c60` | **LOAD** | `(unique, 0x1000017b, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x3a7c60` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 8 | `0x3a7c64` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000183, 8)` | Load value from memory address |
| 9 | `0x3a7c64` | **INT_ADD** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x14, 8)` | Integer addition |
| 10 | `0x3a7c64` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 11 | `0x3a7c64` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3a7c64` | **CAST** | `(unique, 0x10000183, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 13 | `0x3a7c64` | **CAST** | `(unique, 0x1000018b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x3a7c64` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 15 | `0x3a7c68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 16 | `0x3a7c6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48000, 4), (const, 0x2, 4)` | Bitwise AND |
| 17 | `0x3a7c6c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x3a7c6c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x3a7c74` | **INT_ADD** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x38, 8)` | Integer addition |
| 20 | `0x3a7c74` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3a7c74` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x3a7c74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 23 | `0x3a7c78` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Bitwise OR |
| 24 | `0x3a7c78` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x3a7c7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Bitwise AND |
| 26 | `0x3a7c7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x3a7c7c` | **CBRANCH** | `` | `(ram, 0x3a7d10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3a7c80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x3a7c80` | **CBRANCH** | `` | `(ram, 0x3a7e80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3a7c84` | **INT_ADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0xc, 8)` | Integer addition |
| 31 | `0x3a7c84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x3a7c84` | **CAST** | `(unique, 0x100001db, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 33 | `0x3a7c84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e3, 8)` | Type cast without changing bit representation |
| 34 | `0x3a7c98` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x59b00, 4)` | Integer multiplication |
| 35 | `0x3a7c98` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x3a7c9c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3a7ca0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x3a7ca0` | **CBRANCH** | `` | `(ram, 0x3a7ce8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3a7ca0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3a7ca0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x47c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3a7ca0` | **COPY** | `(unique, 0x10000137, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 42 | `0x3a7ca0` | **COPY** | `(unique, 0x10000157, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 43 | `0x3a7cac` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 44 | `0x3a7cac` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x3a7cac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000012f, 8), (unique, 0x10000137, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3a7cac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000014f, 8), (unique, 0x10000157, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3a7cac` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3a7cb4` | **INT_MULT** | `(unique, 0x10000022, 8)` | `(register, 0x4050, 8), (const, 0xff, 8)` | Integer multiplication |
| 49 | `0x3a7cb8` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(unique, 0x10000022, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 50 | `0x3a7cbc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x3a7cbc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3a7cbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000083, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3a7cc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000093, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3a7cc0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x3a7cc0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3a7cc4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x3a7cc8` | **INT_MULT** | `(unique, 0x10000064, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Integer multiplication |
| 58 | `0x3a7ccc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000064, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 59 | `0x3a7cd0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Integer multiplication |
| 60 | `0x3a7cd0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3a7cd4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x3a7cd4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x7f00, 4)` | Integer addition |
| 63 | `0x3a7cd4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 64 | `0x3a7cdc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3a7cdc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 66 | `0x3a7cdc` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x10000103, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x3a7cdc` | **INT_RIGHT** | `(unique, 0x10000103, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x3a7ce0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 69 | `0x3a7ce4` | **CBRANCH** | `` | `(ram, 0x3a7cac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3a7ce4` | **COPY** | `(unique, 0x1000012f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 71 | `0x3a7ce4` | **COPY** | `(unique, 0x1000014f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 72 | `0x3a7cf0` | **CALL** | `` | `(ram, 0x3a6278, 8), (register, 0x4048, 8), (register, 0x40a8, 8)` | Direct function call |
| 73 | `0x3a7cf8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 74 | `0x3a7cfc` | **INT_ADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x30, 8)` | Integer addition |
| 75 | `0x3a7cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x3a7cfc` | **CAST** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 77 | `0x3a7cfc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 78 | `0x3a7d00` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 79 | `0x3a7d00` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x82400, 8), (const, 0x7fff, 8)` | Bitwise AND |
| 80 | `0x3a7d04` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3a7d08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x3a7d08` | **CBRANCH** | `` | `(ram, 0x3a7ca0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3a7d10` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48000, 4), (const, 0x20, 4)` | Bitwise AND |
| 84 | `0x3a7d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x3a7d14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3a7d14` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 87 | `0x3a7d18` | **PTRADD** | `(unique, 0x34c00, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3a7d18` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(register, 0x40a8, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3a7d18` | **MULTIEQUAL** | `(unique, 0x10000070, 8)` | `(register, 0x4048, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3a7d20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x3a7d20` | **CBRANCH** | `` | `(ram, 0x3a7e80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3a7d24` | **INT_ADD** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0xc, 8)` | Integer addition |
| 93 | `0x3a7d24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x3a7d24` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 95 | `0x3a7d24` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 96 | `0x3a7d28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x59b00, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x3a7d2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3a7d30` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48000, 4), (const, 0x20, 4)` | Bitwise AND |
| 99 | `0x3a7d30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x3a7d44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3a7d44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000010f, 8), (unique, 0x10000117, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3a7d44` | **COPY** | `(unique, 0x1000010f, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 103 | `0x3a7d44` | **COPY** | `(unique, 0x10000117, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 104 | `0x3a7d48` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 105 | `0x3a7d48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x3a7d68` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x34c00, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3a7d74` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x3b500, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3a7d74` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x47c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3a7d7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x3a7d7c` | **CBRANCH** | `` | `(ram, 0x3a7e48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3a7d7c` | **COPY** | `(unique, 0x10000127, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 112 | `0x3a7d7c` | **COPY** | `(unique, 0x10000147, 8)` | `(unique, 0x34c00, 8)` | Direct copy/assignment of a value |
| 113 | `0x3a7d88` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 114 | `0x3a7d88` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000011f, 8), (unique, 0x10000127, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3a7d88` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000013f, 8), (unique, 0x10000147, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3a7d88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x10000070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3a7d8c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x3a7d90` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 119 | `0x3a7d94` | **INT_MULT** | `(unique, 0x10000068, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Integer multiplication |
| 120 | `0x3a7d98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000068, 4), (const, 0x807f, 4)` | Integer addition |
| 121 | `0x3a7da0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x3a7da0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 123 | `0x3a7da4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x10000070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3a7da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 125 | `0x3a7da4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000107, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x3a7da4` | **INT_RIGHT** | `(unique, 0x10000107, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x3a7da8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x3a7da8` | **CBRANCH** | `` | `(ram, 0x3a7dbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3a7da8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 130 | `0x3a7dac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 131 | `0x3a7db0` | **CBRANCH** | `` | `(ram, 0x3a7dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3a7db4` | **INT_ZEXT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000046, 2)` | Zero-extend integer to a larger bit-width |
| 133 | `0x3a7db4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7f00, 4), (const, 0x7f7f8080, 4)` | Integer addition |
| 134 | `0x3a7db4` | **INT_RIGHT** | `(unique, 0x10000046, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x3a7db8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x3a7db8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 137 | `0x3a7db8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3a7db8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Unsigned integer division |
| 139 | `0x3a7dbc` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x3a7dbc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x82b00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3a7dc0` | **COPY** | `(unique, 0x1000015f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 142 | `0x3a7dc4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 4), (register, 0x4058, 4)` | Unsigned integer less-than (<) |
| 143 | `0x3a7dc4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3a7dc4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x1000015f, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3a7dc8` | **COPY** | `(register, 0x4070, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 146 | `0x3a7dcc` | **CBRANCH** | `` | `(ram, 0x3a7e20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 147 | `0x3a7dd0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 148 | `0x3a7dd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x3a7dd4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than (<) |
| 150 | `0x3a7dd8` | **CBRANCH** | `` | `(ram, 0x3a7e20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3a7ddc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 152 | `0x3a7ddc` | **CBRANCH** | `` | `(ram, 0x3a7df4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3a7de4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a900, 2), (const, 0xff7f, 2)` | Unsigned integer less-than (<) |
| 154 | `0x3a7de4` | **CBRANCH** | `` | `(ram, 0x3a7dfc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3a7de4` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 156 | `0x3a7de8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4050, 4), (register, 0x4078, 4)` | Integer multiplication |
| 157 | `0x3a7de8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x40, 4)` | Integer addition |
| 158 | `0x3a7dec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x3a7df0` | **BRANCH** | `` | `(ram, 0x3a7e04, 1)` | Unconditional jump to target address |
| 160 | `0x3a7df4` | **COPY** | `(register, 0x4070, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 161 | `0x3a7df8` | **BRANCH** | `` | `(ram, 0x3a7e20, 1)` | Unconditional jump to target address |
| 162 | `0x3a7e00` | **INT_MULT** | `(unique, 0x1000006c, 4)` | `(register, 0x4078, 4), (const, 0xff, 4)` | Integer multiplication |
| 163 | `0x3a7e04` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4070, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 164 | `0x3a7e04` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x50c00, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3a7e08` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 166 | `0x3a7e08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009b, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3a7e08` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 168 | `0x3a7e08` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0x814fa4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3a7e0c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x3a7e0c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 171 | `0x3a7e0c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0x814ba4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3a7e0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008b, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3a7e10` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 174 | `0x3a7e14` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4080, 4)` | Integer multiplication |
| 175 | `0x3a7e14` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 176 | `0x3a7e18` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55e00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 177 | `0x3a7e18` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4078, 4), (unique, 0x7f00, 4)` | Integer addition |
| 178 | `0x3a7e18` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 179 | `0x3a7e1c` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x1000010b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x3a7e1c` | **INT_RIGHT** | `(unique, 0x1000010b, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 181 | `0x3a7e20` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 182 | `0x3a7e20` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(register, 0x4070, 1), (register, 0x4070, 1), (unique, 0x50c00, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3a7e24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3a7e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 1)` | Store value to memory address |
| 185 | `0x3a7e2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 186 | `0x3a7e30` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 187 | `0x3a7e30` | **CBRANCH** | `` | `(ram, 0x3a7dc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3a7e38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (unique, 0x100000e3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3a7e38` | **INT_ADD** | `(unique, 0x100000e3, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Integer addition |
| 190 | `0x3a7e3c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 191 | `0x3a7e40` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Integer addition |
| 192 | `0x3a7e40` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x100000eb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3a7e44` | **CBRANCH** | `` | `(ram, 0x3a7d88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 194 | `0x3a7e44` | **COPY** | `(unique, 0x1000011f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 195 | `0x3a7e44` | **COPY** | `(unique, 0x1000013f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 196 | `0x3a7e4c` | **INT_ADD** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x38, 8)` | Integer addition |
| 197 | `0x3a7e4c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x3a7e4c` | **CAST** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 199 | `0x3a7e4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 200 | `0x3a7e54` | **CALL** | `` | `(ram, 0x3a6278, 8), (register, 0x4048, 8), (register, 0x4008, 8)` | Direct function call |
| 201 | `0x3a7e58` | **INT_ADD** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x30, 8)` | Integer addition |
| 202 | `0x3a7e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x3a7e58` | **CAST** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 204 | `0x3a7e58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 205 | `0x3a7e68` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 206 | `0x3a7e68` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x82400, 8), (const, 0x7fff, 8)` | Bitwise AND |
| 207 | `0x3a7e74` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 208 | `0x3a7e78` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3a7e7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x3a7e7c` | **CBRANCH** | `` | `(ram, 0x3a7d74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 211 | `0x3a7ea0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 212 | `0x3a7ea0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INT_DIV | Unsigned integer division |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4048, 8) | ? | — | 59 | 536 | 477 |
| uVar11 | (unique, 0x3d000, 8) | ? | — | 237 | 1343 | 1106 |
| uVar11 | (unique, 0x10000070, 8) | ? | — | 353 | 1460 | 1107 |
| uVar11 | (register, 0x4048, 8) | ? | — | 71 | 1343 | 1272 |
| uVar11 | (register, 0x4058, 8) | ? | — | 107 | 1457 | 1350 |
| ppVar9 | (register, 0x4040, 8) | ? | — | 140 | 1476 | 1336 |
| puVar10 | (unique, 0x1000011f, 8) | ? | — | 1076 | 1474 | 398 |
| puVar10 | (unique, 0x10000127, 8) | ? | — | 1076 | 1475 | 399 |
| puVar10 | (unique, 0x1000014f, 8) | ? | — | 1093 | 1480 | 387 |
| puVar10 | (unique, 0x10000157, 8) | ? | — | 1093 | 1481 | 388 |
| puVar10 | (register, 0x4040, 8) | ? | — | 1076 | 1465 | 389 |
| puVar10 | (register, 0x4048, 8) | ? | — | 103 | 1456 | 1353 |
| iVar14 | (unique, 0x78c00, 4) | ? | — | 464 | 1338 | 874 |
| iVar14 | (unique, 0x1000015f, 4) | ? | — | 1338 | 1482 | 144 |
| iVar14 | (register, 0x4068, 4) | ? | — | 464 | 1338 | 874 |
| pVar15 | (unique, 0x50c00, 1) | ? | — | 1446 | 1448 | 2 |
| pVar15 | (register, 0x4070, 1) | ? | — | 471 | 1448 | 977 |
| pVar15 | (register, 0x4070, 1) | ? | — | 1445 | 1448 | 3 |
| pVar15 | (register, 0x4070, 1) | ? | — | 1447 | 1448 | 1 |
| uVar12 | (unique, 0x82b00, 4) | ? | — | 376 | 1302 | 926 |
| uVar12 | (unique, 0x82b00, 4) | ? | — | 379 | 1302 | 923 |
| uVar12 | (register, 0x4050, 4) | ? | — | 428 | 1302 | 874 |
| uVar12 | (register, 0x4050, 4) | ? | — | 1301 | 1302 | 1 |
| argument | (register, 0x4000, 8) | ? | — | 1483 | 1500 | 17 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 485 | 1157 | 672 |
| lVar13 | (register, 0x4060, 8) | ? | — | 470 | 1461 | 991 |
| lVar13 | (register, 0x4060, 8) | ? | — | 381 | 1157 | 776 |
| row | (unique, 0x34c00, 8) | ? | — | 302 | 1479 | 1177 |
| row | (unique, 0x34c00, 8) | ? | — | 243 | 753 | 510 |
| row | (register, 0x40a8, 8) | ? | — | 69 | 1477 | 1408 |
| iVar18 | (unique, 0x47c00, 4) | ? | — | 51 | 1278 | 1227 |
| iVar18 | (unique, 0x78c00, 4) | ? | — | 556 | 1277 | 721 |
| iVar18 | (unique, 0x78c00, 4) | ? | — | 160 | 1278 | 1118 |
| iVar18 | (register, 0x40d0, 4) | ? | — | 160 | 1278 | 1118 |
| iVar18 | (register, 0x40d0, 4) | ? | — | 556 | 1277 | 721 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 335 | 1470 | 1135 |
| uVar16 | (unique, 0x50c00, 4) | ? | — | 433 | 1324 | 891 |
| uVar16 | (unique, 0x1000006c, 4) | ? | — | 1324 | 1342 | 18 |
| uVar16 | (register, 0x4070, 4) | ? | — | 436 | 1324 | 888 |
| puVar17 | (unique, 0x24100, 8) | ? | — | 1239 | 1466 | 227 |
| puVar17 | (unique, 0x24100, 8) | ? | — | 1242 | 1458 | 216 |
| puVar17 | (unique, 0x3b500, 8) | ? | — | 781 | 1239 | 458 |
| puVar17 | (unique, 0x1000010f, 8) | ? | — | 781 | 1472 | 691 |
| puVar17 | (unique, 0x10000117, 8) | ? | — | 781 | 1473 | 692 |
| puVar17 | (register, 0x4090, 8) | ? | — | 1239 | 1475 | 236 |
| puVar17 | (register, 0x4098, 8) | ? | — | 1242 | 1481 | 239 |
| puVar17 | (register, 0x4098, 8) | ? | — | 47 | 1472 | 1425 |
| uVar3 | (unique, 0x4a900, 2) | ? | — | 324 | 1314 | 990 |
| uVar4 | (unique, 0x4a900, 2) | ? | — | 402 | 1322 | 920 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 60 | 1468 | 1408 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 54 | 266 | 212 |
| uVar2 | (unique, 0x55e00, 4) | ? | — | 283 | 315 | 32 |
| puVar7 | (register, 0x4040, 8) | ? | — | 45 | 1498 | 1453 |
| ppVar8 | (unique, 0x23700, 8) | ? | — | 503 | 1478 | 975 |
| ppVar8 | (unique, 0x1000012f, 8) | ? | — | 1080 | 1476 | 396 |
| ppVar8 | (unique, 0x10000137, 8) | ? | — | 1080 | 1477 | 397 |
| ppVar8 | (unique, 0x1000013f, 8) | ? | — | 1089 | 1478 | 389 |
| ppVar8 | (unique, 0x10000147, 8) | ? | — | 1089 | 1479 | 390 |
| ppVar8 | (register, 0x4040, 8) | ? | — | 140 | 1080 | 940 |
| ppVar8 | (register, 0x4048, 8) | ? | — | 353 | 1089 | 736 |
| uVar5 | (unique, 0x55e00, 4) | ? | — | 88 | 97 | 9 |
| uVar5 | (unique, 0x59b00, 4) | ? | — | 70 | 255 | 185 |
| uVar6 | (unique, 0x81f00, 4) | ? | — | 347 | 362 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argument | typedef png_voidp void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar11 | (unique, 0x10000070, 8) | 0x3a7d18 | PTRADD@0x3a7d88, PTRADD@0x3a7da4 |
| puVar10 | (register, 0x4040, 8) | 0x3a7d88 | PTRADD@0x3a7d88, PTRADD@0x3a7dd0, PTRADD@0x3a7e40 |
| puVar10 | (register, 0x4048, 8) | 0x3a7cac | PTRADD@0x3a7cac, LOAD@0x3a7cac |
| iVar14 | (register, 0x4068, 4) | 0x3a7dc4 | INT_ADD@0x3a7e20 |
| pVar15 | (register, 0x4070, 1) | 0x3a7e20 | STORE@0x3a7e24 |
| uVar12 | (register, 0x4050, 4) | 0x3a7dbc | INT_MULT@0x3a7de8 |
| lVar13 | (register, 0x4060, 8) | 0x3a7dc4 | PTRADD@0x3a7dd0, PTRADD@0x3a7e24, INT_ADD@0x3a7e2c |
| row | (unique, 0x34c00, 8) | 0x3a7d18 | PTRADD@0x3a7d68, COPY@0x3a7d7c |
| iVar18 | (register, 0x40d0, 4) | 0x3a7ca0 | INT_ADD@0x3a7cf8 |
| iVar18 | (register, 0x40d0, 4) | 0x3a7d74 | INT_ADD@0x3a7e74 |
| uVar16 | (register, 0x4070, 4) | 0x3a7e04 | INT_RIGHT@0x3a7e04, INT_AND@0x3a7e10 |
| puVar17 | (unique, 0x3b500, 8) | 0x3a7d44 | MULTIEQUAL@0x3a7d74 |
| puVar17 | (register, 0x4090, 8) | 0x3a7d74 | COPY@0x3a7d7c, PTRADD@0x3a7e78 |
| puVar17 | (register, 0x4098, 8) | 0x3a7ca0 | COPY@0x3a7ca0, PTRADD@0x3a7d04 |
| ppVar8 | (register, 0x4040, 8) | 0x3a7cac | PTRADD@0x3a7cdc, STORE@0x3a7cdc |
| ppVar8 | (register, 0x4048, 8) | 0x3a7d88 | PTRADD@0x3a7da4, PTRADD@0x3a7e24, PTRADD@0x3a7e38 |

### SSA Def-Use Graph

Nodes: 63 | Edges: 183

## Decompiler AST

Nodes: 457 | Edges: 456

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a7c38 | — |
| block_1 | BlockNode | B1 | 0x3a7d10 | — |
| block_2 | BlockNode | B2 | 0x3a7d14 | — |
| block_3 | BlockNode | B3 | 0x3a7d18 | — |
| block_4 | BlockNode | B4 | 0x3a7d24 | — |
| block_5 | BlockNode | B5 | 0x3a7d44 | — |
| block_6 | BlockNode | B6 | 0x3a7d44 | — |
| block_7 | BlockNode | B7 | 0x3a7d74 | — |
| block_8 | BlockNode | B8 | 0x3a7d88 | — |
| block_9 | BlockNode | B9 | 0x3a7dac | — |
| block_10 | BlockNode | B10 | 0x3a7db4 | — |
| block_11 | BlockNode | B11 | 0x3a7db8 | — |
| block_12 | BlockNode | B12 | 0x3a7dbc | — |
| block_13 | BlockNode | B13 | 0x3a7dc4 | — |
| block_14 | BlockNode | B14 | 0x3a7dd0 | — |
| block_15 | BlockNode | B15 | 0x3a7ddc | — |
| block_16 | BlockNode | B16 | 0x3a7df4 | — |
| block_17 | BlockNode | B17 | 0x3a7de0 | — |
| block_18 | BlockNode | B18 | 0x3a7dfc | — |
| block_19 | BlockNode | B19 | 0x3a7de8 | — |
| block_20 | BlockNode | B20 | 0x3a7e04 | — |
| block_21 | BlockNode | B21 | 0x3a7e20 | — |
| block_22 | BlockNode | B22 | 0x3a7e34 | — |
| block_23 | BlockNode | B23 | 0x3a7e48 | — |
| block_24 | BlockNode | B24 | 0x3a7c80 | — |
| block_25 | BlockNode | B25 | 0x3a7c84 | — |
| block_26 | BlockNode | B26 | 0x3a7ca0 | — |
| block_27 | BlockNode | B27 | 0x3a7cac | — |
| block_28 | BlockNode | B28 | 0x3a7ce8 | — |
| block_29 | BlockNode | B29 | 0x3a7e80 | — |
| stmt_0 | StmtNode | load | 0x3a7c58 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a7c58 | 1 |
| expr_3 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a7c5c | 2 |
| expr_5 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3a7c5c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a7c5c | 4 |
| expr_9 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a7c5c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3a7c60 | 6 |
| expr_13 | ExprNode | (unique, 0x1000017b, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a7c60 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3a7c64 | 8 |
| expr_17 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000183, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a7c64 | 9 |
| expr_19 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3a7c64 | 10 |
| expr_21 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a7c64 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a7c64 | 12 |
| expr_25 | ExprNode | (unique, 0x10000183, 8) (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a7c64 | 13 |
| expr_27 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a7c64 | 14 |
| expr_29 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000193, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3a7c68 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a7c6c | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 4) (unique, 0x48000, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a7c6c | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 8) (unique, 0x24300, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a7c6c | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (unique, 0x24300, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a7c74 | 19 |
| expr_39 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3a7c74 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a7c74 | 21 |
| expr_43 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a7c74 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a7c78 | 23 |
| expr_47 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a7c78 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x59b00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a7c7c | 25 |
| expr_51 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a7c7c | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3a7c7c | 27 |
| expr_55 | ExprNode | None (ram, 0x3a7d10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a7c80 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3a7c80 | 29 |
| expr_59 | ExprNode | None (ram, 0x3a7e80, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a7c84 | 30 |
| expr_61 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3a7c84 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a7c84 | 32 |
| expr_65 | ExprNode | (unique, 0x100001db, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a7c84 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e3, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a7c98 | 34 |
| expr_69 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x59b00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a7c98 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (unique, 0x55e00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a7c9c | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x3a7ca0 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3a7ca0 | 38 |
| expr_77 | ExprNode | None (ram, 0x3a7ce8, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a7ca0 | 39 |
| expr_79 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a7ca0 | 40 |
| expr_81 | ExprNode | (register, 0x40d0, 4) (unique, 0x47c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a7ca0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000137, 8) (register, 0x40a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a7ca0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000157, 8) (register, 0x4098, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3a7cac | 43 |
| expr_87 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a7cac | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (unique, 0x4a700, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a7cac | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012f, 8), (unique, 0x10000137, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a7cac | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (unique, 0x1000014f, 8), (unique, 0x10000157, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a7cac | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a7cb4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000022, 8) (register, 0x4050, 8), (const, 0xff, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a7cb8 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (unique, 0x10000022, 8), (const, 0xf, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3a7cbc | 50 |
| expr_101 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a7cbc | 51 |
| expr_103 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0x814ba4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a7cbc | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000083, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x3a7cc0 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000093, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | load | 0x3a7cc0 | 54 |
| expr_109 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a7cc0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0x814fa4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a7cc4 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 4) (unique, 0x4a700, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a7cc8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000064, 4) (register, 0x4050, 4), (const, 0xff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a7ccc | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000064, 4), (const, 0x7fff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a7cd0 | 59 |
| expr_119 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (register, 0x4058, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a7cd0 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a7cd4 | 61 |
| expr_123 | ExprNode | (unique, 0x7f00, 4) (unique, 0x55e00, 4), (const, 0xc, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a7cd4 | 62 |
| expr_125 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (unique, 0x7f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a7cd4 | 63 |
| expr_127 | ExprNode | (register, 0x4060, 4) (unique, 0x4a900, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a7cdc | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | store | 0x3a7cdc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74800, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a7cdc | 66 |
| expr_133 | ExprNode | (unique, 0x74800, 1) (unique, 0x10000103, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a7cdc | 67 |
| expr_135 | ExprNode | (unique, 0x10000103, 4) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a7ce0 | 68 |
| expr_137 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x3a7ce4 | 69 |
| expr_139 | ExprNode | None (ram, 0x3a7cac, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a7ce4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a7ce4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | call | 0x3a7cf0 | 72 |
| expr_145 | ExprNode | None (ram, 0x3a6278, 8), (register, 0x4048, 8), (register, 0x40a8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a7cf8 | 73 |
| expr_147 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a7cfc | 74 |
| expr_149 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3a7cfc | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a7cfc | 76 |
| expr_153 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a7cfc | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a7d00 | 78 |
| expr_157 | ExprNode | (unique, 0x82400, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a7d00 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (unique, 0x82400, 8), (const, 0x7fff, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a7d04 | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x3a7d08 | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x3a7d08 | 82 |
| expr_165 | ExprNode | None (ram, 0x3a7ca0, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a7d10 | 83 |
| expr_167 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48000, 4), (const, 0x20, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a7d10 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3a7d14 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a7d14 | 86 |
| expr_173 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a7d18 | 87 |
| expr_175 | ExprNode | (unique, 0x34c00, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a7d18 | 88 |
| expr_177 | ExprNode | (unique, 0x34c00, 8) (register, 0x40a8, 8), (unique, 0x34c00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a7d18 | 89 |
| expr_179 | ExprNode | (unique, 0x10000070, 8) (register, 0x4048, 8), (unique, 0x3d000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a7d20 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3a7d20 | 91 |
| expr_183 | ExprNode | None (ram, 0x3a7e80, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a7d24 | 92 |
| expr_185 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0xc, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3a7d24 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a7d24 | 94 |
| expr_189 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a7d24 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a7d28 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (unique, 0x59b00, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a7d2c | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a7d30 | 98 |
| expr_197 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48000, 4), (const, 0x20, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a7d30 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x3a7d44 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a7d44 | 101 |
| expr_203 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000010f, 8), (unique, 0x10000117, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a7d44 | 102 |
| expr_205 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4098, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a7d44 | 103 |
| expr_207 | ExprNode | (unique, 0x10000117, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a7d48 | 104 |
| expr_209 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a7d48 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a7d68 | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (unique, 0x34c00, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_214 | StmtNode | assignment | 0x3a7d74 | 107 |
| expr_215 | ExprNode | (register, 0x4090, 8) (unique, 0x3b500, 8), (unique, 0x24100, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a7d74 | 108 |
| expr_217 | ExprNode | (register, 0x40d0, 4) (unique, 0x47c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a7d7c | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x3a7d7c | 110 |
| expr_221 | ExprNode | None (ram, 0x3a7e48, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a7d7c | 111 |
| expr_223 | ExprNode | (unique, 0x10000127, 8) (register, 0x4090, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a7d7c | 112 |
| expr_225 | ExprNode | (unique, 0x10000147, 8) (unique, 0x34c00, 8) | — | — |
| stmt_226 | StmtNode | load | 0x3a7d88 | 113 |
| expr_227 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a7d88 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x1000011f, 8), (unique, 0x10000127, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a7d88 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (unique, 0x1000013f, 8), (unique, 0x10000147, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a7d88 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0x10000070, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x3a7d8c | 117 |
| expr_235 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a7d90 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 4) (unique, 0x4a900, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a7d94 | 119 |
| expr_239 | ExprNode | (unique, 0x10000068, 4) (register, 0x4058, 4), (const, 0xff, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a7d98 | 120 |
| expr_241 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000068, 4), (const, 0x807f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a7da0 | 121 |
| expr_243 | ExprNode | (unique, 0x81900, 4) (unique, 0x23d00, 4), (const, 0x10, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a7da0 | 122 |
| expr_245 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a7da4 | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x10000070, 8), (const, 0... | — | — |
| stmt_248 | StmtNode | store | 0x3a7da4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a7da4 | 125 |
| expr_251 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000107, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a7da4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000107, 4) (unique, 0x23d00, 4), (const, 0x10, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a7da8 | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (unique, 0x81f00, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x3a7da8 | 128 |
| expr_257 | ExprNode | None (ram, 0x3a7dbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a7da8 | 129 |
| expr_259 | ExprNode | (register, 0x4058, 4) (unique, 0x4a900, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a7dac | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0xff, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x3a7db0 | 131 |
| expr_263 | ExprNode | None (ram, 0x3a7dbc, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a7db4 | 132 |
| expr_265 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000046, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a7db4 | 133 |
| expr_267 | ExprNode | (unique, 0x23d00, 4) (unique, 0x7f00, 4), (const, 0x7f7f8080, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a7db4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000046, 2) (unique, 0x4a900, 2), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a7db8 | 135 |
| expr_271 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a7db8 | 136 |
| expr_273 | ExprNode | (unique, 0x82c00, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_274 | StmtNode | branch | 0x3a7db8 | 137 |
| expr_275 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a7db8 | 138 |
| expr_277 | ExprNode | (unique, 0x82b00, 4) (unique, 0x23d00, 4), (register, 0x4058, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a7dbc | 139 |
| expr_279 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a7dbc | 140 |
| expr_281 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4), (unique, ... | — | — |
| stmt_282 | StmtNode | assignment | 0x3a7dc0 | 141 |
| expr_283 | ExprNode | (unique, 0x1000015f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a7dc4 | 142 |
| expr_285 | ExprNode | (register, 0x105, 1) (const, 0x7f, 4), (register, 0x4058, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a7dc4 | 143 |
| expr_287 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a7dc4 | 144 |
| expr_289 | ExprNode | (register, 0x4068, 4) (unique, 0x1000015f, 4), (unique, 0x78c00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a7dc8 | 145 |
| expr_291 | ExprNode | (register, 0x4070, 1) (const, 0xff, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x3a7dcc | 146 |
| expr_293 | ExprNode | None (ram, 0x3a7e20, 1), (register, 0x105, 1) | — | — |
| stmt_294 | StmtNode | load | 0x3a7dd0 | 147 |
| expr_295 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a7dd0 | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4060, 8), (const, 0x2... | — | — |
| stmt_298 | StmtNode | assignment | 0x3a7dd4 | 149 |
| expr_299 | ExprNode | (register, 0x105, 1) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_300 | StmtNode | branch | 0x3a7dd8 | 150 |
| expr_301 | ExprNode | None (ram, 0x3a7e20, 1), (register, 0x105, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a7ddc | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_304 | StmtNode | branch | 0x3a7ddc | 152 |
| expr_305 | ExprNode | None (ram, 0x3a7df4, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a7de4 | 153 |
| expr_307 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a900, 2), (const, 0xff7f, 2) | — | — |
| stmt_308 | StmtNode | branch | 0x3a7de4 | 154 |
| expr_309 | ExprNode | None (ram, 0x3a7dfc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a7de4 | 155 |
| expr_311 | ExprNode | (register, 0x4078, 4) (unique, 0x4a900, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a7de8 | 156 |
| expr_313 | ExprNode | (unique, 0x51200, 4) (register, 0x4050, 4), (register, 0x4078, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a7de8 | 157 |
| expr_315 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x40, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a7dec | 158 |
| expr_317 | ExprNode | (unique, 0x50c00, 4) (unique, 0x51400, 4), (const, 0x7, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x3a7df0 | 159 |
| expr_319 | ExprNode | None (ram, 0x3a7e04, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a7df4 | 160 |
| expr_321 | ExprNode | (register, 0x4070, 1) (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x3a7df8 | 161 |
| expr_323 | ExprNode | None (ram, 0x3a7e20, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a7e00 | 162 |
| expr_325 | ExprNode | (unique, 0x1000006c, 4) (register, 0x4078, 4), (const, 0xff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a7e04 | 163 |
| expr_327 | ExprNode | (unique, 0x50c00, 4) (register, 0x4070, 4), (const, 0xf, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a7e04 | 164 |
| expr_329 | ExprNode | (register, 0x4070, 4) (unique, 0x50c00, 4), (unique, 0x1000006c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a7e08 | 165 |
| expr_331 | ExprNode | (unique, 0xab00, 8) (unique, 0x50c00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a7e08 | 166 |
| expr_333 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009b, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_334 | StmtNode | load | 0x3a7e08 | 167 |
| expr_335 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a7e08 | 168 |
| expr_337 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0x814fa4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a7e0c | 169 |
| expr_339 | ExprNode | (unique, 0xab00, 8) (unique, 0x50c00, 4) | — | — |
| stmt_340 | StmtNode | load | 0x3a7e0c | 170 |
| expr_341 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a7e0c | 171 |
| expr_343 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0x814ba4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3a7e0c | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008b, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_346 | StmtNode | assignment | 0x3a7e10 | 173 |
| expr_347 | ExprNode | (unique, 0x24300, 4) (register, 0x4070, 4), (const, 0x7fff, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a7e14 | 174 |
| expr_349 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (register, 0x4080, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a7e14 | 175 |
| expr_351 | ExprNode | (register, 0x4080, 4) (unique, 0x4a300, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a7e18 | 176 |
| expr_353 | ExprNode | (unique, 0x7f00, 4) (unique, 0x55e00, 4), (const, 0xc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a7e18 | 177 |
| expr_355 | ExprNode | (unique, 0x23d00, 4) (register, 0x4078, 4), (unique, 0x7f00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3a7e18 | 178 |
| expr_357 | ExprNode | (register, 0x4078, 4) (unique, 0x4a900, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a7e1c | 179 |
| expr_359 | ExprNode | (unique, 0x50c00, 1) (unique, 0x1000010b, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a7e1c | 180 |
| expr_361 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a7e20 | 181 |
| expr_363 | ExprNode | (unique, 0x78c00, 4) (register, 0x4068, 4), (const, 0xffffffff, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3a7e20 | 182 |
| expr_365 | ExprNode | (register, 0x4070, 1) (register, 0x4070, 1), (register, 0x4070, 1), (unique, ... | — | — |
| stmt_366 | StmtNode | assignment | 0x3a7e24 | 183 |
| expr_367 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_368 | StmtNode | store | 0x3a7e24 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a7e2c | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3a7e30 | 186 |
| expr_373 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x3a7e30 | 187 |
| expr_375 | ExprNode | None (ram, 0x3a7dc4, 1), (unique, 0x2800, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a7e38 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (unique, 0x100000e3, 8), (const, ... | — | — |
| stmt_378 | StmtNode | assignment | 0x3a7e38 | 189 |
| expr_379 | ExprNode | (unique, 0x100000e3, 8) (register, 0x40b8, 8), (const, 0x2, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a7e3c | 190 |
| expr_381 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a7e40 | 191 |
| expr_383 | ExprNode | (unique, 0x100000eb, 8) (register, 0x40b8, 8), (const, 0x2, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3a7e40 | 192 |
| expr_385 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x100000eb, 8), (const, ... | — | — |
| stmt_386 | StmtNode | branch | 0x3a7e44 | 193 |
| expr_387 | ExprNode | None (ram, 0x3a7d88, 1), (register, 0x105, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3a7e44 | 194 |
| expr_389 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x24100, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a7e44 | 195 |
| expr_391 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3a7e4c | 196 |
| expr_393 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x38, 8) | — | — |
| stmt_394 | StmtNode | load | 0x3a7e4c | 197 |
| expr_395 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a7e4c | 198 |
| expr_397 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a7e4c | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_400 | StmtNode | call | 0x3a7e54 | 200 |
| expr_401 | ExprNode | None (ram, 0x3a6278, 8), (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a7e58 | 201 |
| expr_403 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x30, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3a7e58 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a7e58 | 203 |
| expr_407 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a7e58 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3a7e68 | 205 |
| expr_411 | ExprNode | (unique, 0x82400, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a7e68 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (unique, 0x82400, 8), (const, 0x7fff, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a7e74 | 207 |
| expr_415 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a7e78 | 208 |
| expr_417 | ExprNode | (unique, 0x24100, 8) (register, 0x4090, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_418 | StmtNode | assignment | 0x3a7e7c | 209 |
| expr_419 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x3a7e7c | 210 |
| expr_421 | ExprNode | None (ram, 0x3a7d74, 1), (unique, 0x31300, 1) | — | — |
| stmt_422 | StmtNode | return | 0x3a7ea0 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a7ea0 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a7c58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 1 | 0x3a7c58 | (unique, 0x10000163, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x3a7c5c | (unique, 0x10000173, 8) = (unique, 0x1000016b, 8) + (const, 0x28, 8) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x28, 8) | exact |
| 3 | 0x3a7c5c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3a7c5c | (unique, 0x1000016b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3a7c5c | (unique, 0xc200, 8) = cast((unique, 0x10000173, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8) | inferred |
| 6 | 0x3a7c60 | (unique, 0x1000017b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000017b, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x3a7c60 | (register, 0x4048, 8) = cast((unique, 0x1000017b, 8)) | (register, 0x4048, 8) | (unique, 0x1000017b, 8) | inferred |
| 8 | 0x3a7c64 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000183, 8) | exact |
| 9 | 0x3a7c64 | (unique, 0x10000193, 8) = (unique, 0x1000018b, 8) + (const, 0x14, 8) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x14, 8) | exact |
| 10 | 0x3a7c64 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 11 | 0x3a7c64 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x3a7c64 | (unique, 0x10000183, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000183, 8) | (unique, 0xef00, 8) | inferred |
| 13 | 0x3a7c64 | (unique, 0x1000018b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000018b, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x3a7c64 | (unique, 0x47f00, 8) = cast((unique, 0x10000193, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000193, 8) | inferred |
| 15 | 0x3a7c68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 16 | 0x3a7c6c | (unique, 0x24300, 4) = int_and((unique, 0x48000, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x48000, 4), (const, 0x2, 4) | inferred |
| 17 | 0x3a7c6c | (register, 0x40b8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b8, 8) | (unique, 0x24300, 4) | inferred |
| 18 | 0x3a7c6c | (register, 0x40b8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b8, 8) | (unique, 0x24300, 4) | inferred |
| 19 | 0x3a7c74 | (unique, 0x100001a3, 8) = (unique, 0x1000019b, 8) + (const, 0x38, 8) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x38, 8) | exact |
| 20 | 0x3a7c74 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3a7c74 | (unique, 0x1000019b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x3a7c74 | (unique, 0xc200, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a3, 8) | inferred |
| 23 | 0x3a7c78 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 24 | 0x3a7c78 | (register, 0x4048, 8) = int_zext((unique, 0x59b00, 4)) | (register, 0x4048, 8) | (unique, 0x59b00, 4) | inferred |
| 25 | 0x3a7c7c | (unique, 0x30a00, 4) = int_and((unique, 0x48000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | inferred |
| 26 | 0x3a7c7c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x3a7c7c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a7d10, 1) |  | (ram, 0x3a7d10, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x3a7c80 | (unique, 0x31500, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3a7c80 | if ((unique, 0x31500, 1)) goto (ram, 0x3a7e80, 1) |  | (ram, 0x3a7e80, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x3a7c84 | (unique, 0x100001e3, 8) = (unique, 0x100001db, 8) + (const, 0xc, 8) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0xc, 8) | exact |
| 31 | 0x3a7c84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x3a7c84 | (unique, 0x100001db, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001db, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x3a7c84 | (unique, 0xc000, 8) = cast((unique, 0x100001e3, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e3, 8) | inferred |
| 34 | 0x3a7c98 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x59b00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x59b00, 4) | inferred |
| 35 | 0x3a7c98 | (register, 0x40b0, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x40b0, 8) | (unique, 0x55e00, 4) | inferred |
| 36 | 0x3a7c9c | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3a7ca0 | (unique, 0x31500, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x3a7ca0 | if ((unique, 0x31500, 1)) goto (ram, 0x3a7ce8, 1) |  | (ram, 0x3a7ce8, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x3a7ca0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x24100, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x24100, 8) | inferred |
| 40 | 0x3a7ca0 | (register, 0x40d0, 4) = phi((unique, 0x47c00, 4), (unique, 0x78c00, 4)) | (register, 0x40d0, 4) | (unique, 0x47c00, 4), (unique, 0x78c00, 4) | inferred |
| 41 | 0x3a7ca0 | (unique, 0x10000137, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000137, 8) | (register, 0x40a8, 8) | inferred |
| 42 | 0x3a7ca0 | (unique, 0x10000157, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000157, 8) | (register, 0x4098, 8) | inferred |
| 43 | 0x3a7cac | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 44 | 0x3a7cac | (register, 0x4050, 8) = int_zext((unique, 0x4a700, 2)) | (register, 0x4050, 8) | (unique, 0x4a700, 2) | inferred |
| 45 | 0x3a7cac | (register, 0x4040, 8) = phi((unique, 0x1000012f, 8), (unique, 0x10000137, 8)) | (register, 0x4040, 8) | (unique, 0x1000012f, 8), (unique, 0x10000137, 8) | inferred |
| 46 | 0x3a7cac | (register, 0x4048, 8) = phi((unique, 0x1000014f, 8), (unique, 0x10000157, 8)) | (register, 0x4048, 8) | (unique, 0x1000014f, 8), (unique, 0x10000157, 8) | inferred |
| 47 | 0x3a7cac | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 48 | 0x3a7cb4 | (unique, 0x10000022, 8) = int_mult((register, 0x4050, 8), (const, 0xff, 8)) | (unique, 0x10000022, 8) | (register, 0x4050, 8), (const, 0xff, 8) | inferred |
| 49 | 0x3a7cb8 | (register, 0x4058, 8) = int_right((unique, 0x10000022, 8), (const, 0xf, 8)) | (register, 0x4058, 8) | (unique, 0x10000022, 8), (const, 0xf, 8) | inferred |
| 50 | 0x3a7cbc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x3a7cbc | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 52 | 0x3a7cbc | (unique, 0xe300, 8) = ptradd((unique, 0x10000083, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000083, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 53 | 0x3a7cc0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000093, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000093, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3a7cc0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x3a7cc0 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 56 | 0x3a7cc4 | (register, 0x4050, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4050, 4) | (unique, 0x4a700, 2) | inferred |
| 57 | 0x3a7cc8 | (unique, 0x10000064, 4) = int_mult((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x10000064, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 58 | 0x3a7ccc | (unique, 0x24300, 4) = int_and((unique, 0x10000064, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000064, 4), (const, 0x7fff, 4) | inferred |
| 59 | 0x3a7cd0 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4058, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4058, 4) | inferred |
| 60 | 0x3a7cd0 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 61 | 0x3a7cd4 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 62 | 0x3a7cd4 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x7f00, 4) | exact |
| 63 | 0x3a7cd4 | (register, 0x4060, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4060, 4) | (unique, 0x4a900, 2) | inferred |
| 64 | 0x3a7cdc | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3a7cdc | *((register, 0x4040, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74800, 1) | exact |
| 66 | 0x3a7cdc | (unique, 0x74800, 1) = subpiece((unique, 0x10000103, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x10000103, 4), (const, 0x0, 4) | inferred |
| 67 | 0x3a7cdc | (unique, 0x10000103, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x10000103, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 68 | 0x3a7ce0 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 69 | 0x3a7ce4 | if ((register, 0x105, 1)) goto (ram, 0x3a7cac, 1) |  | (ram, 0x3a7cac, 1), (register, 0x105, 1) | inferred |
| 70 | 0x3a7ce4 | (unique, 0x1000012f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000012f, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x3a7ce4 | (unique, 0x1000014f, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000014f, 8) | (register, 0x4048, 8) | inferred |
| 72 | 0x3a7cf0 | (ram, 0x3a6278, 8)((register, 0x4048, 8), (register, 0x40a8, 8)) |  | (ram, 0x3a6278, 8), (register, 0x4048, 8), (register, 0x40a8, 8) | inferred |
| 73 | 0x3a7cf8 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0xffffffff, 4) | exact |
| 74 | 0x3a7cfc | (unique, 0x100001f3, 8) = (unique, 0x100001eb, 8) + (const, 0x30, 8) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x30, 8) | exact |
| 75 | 0x3a7cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x3a7cfc | (unique, 0x100001eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x3a7cfc | (unique, 0xc200, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f3, 8) | inferred |
| 78 | 0x3a7d00 | (unique, 0x82400, 8) = int_right((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x82400, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 79 | 0x3a7d00 | (register, 0x4040, 8) = int_and((unique, 0x82400, 8), (const, 0x7fff, 8)) | (register, 0x4040, 8) | (unique, 0x82400, 8), (const, 0x7fff, 8) | inferred |
| 80 | 0x3a7d04 | (unique, 0x24100, 8) = ptradd((register, 0x4098, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 81 | 0x3a7d08 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 82 | 0x3a7d08 | if ((unique, 0x31300, 1)) goto (ram, 0x3a7ca0, 1) |  | (ram, 0x3a7ca0, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x3a7d10 | (unique, 0x7e200, 4) = int_and((unique, 0x48000, 4), (const, 0x20, 4)) | (unique, 0x7e200, 4) | (unique, 0x48000, 4), (const, 0x20, 4) | inferred |
| 84 | 0x3a7d10 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 85 | 0x3a7d14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x3a7d14 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 87 | 0x3a7d18 | (unique, 0x34c00, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x34c00, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 88 | 0x3a7d18 | (unique, 0x34c00, 8) = phi((register, 0x40a8, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (register, 0x40a8, 8), (unique, 0x34c00, 8) | inferred |
| 89 | 0x3a7d18 | (unique, 0x10000070, 8) = phi((register, 0x4048, 8), (unique, 0x3d000, 8)) | (unique, 0x10000070, 8) | (register, 0x4048, 8), (unique, 0x3d000, 8) | inferred |
| 90 | 0x3a7d20 | (unique, 0x31500, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 91 | 0x3a7d20 | if ((unique, 0x31500, 1)) goto (ram, 0x3a7e80, 1) |  | (ram, 0x3a7e80, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x3a7d24 | (unique, 0x100001b3, 8) = (unique, 0x100001ab, 8) + (const, 0xc, 8) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0xc, 8) | exact |
| 93 | 0x3a7d24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x3a7d24 | (unique, 0x100001ab, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001ab, 8) | (register, 0x4040, 8) | inferred |
| 95 | 0x3a7d24 | (unique, 0xc000, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b3, 8) | inferred |
| 96 | 0x3a7d28 | (unique, 0x22f00, 4) = (unique, 0x59b00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x59b00, 4), (const, 0x1, 4) | exact |
| 97 | 0x3a7d2c | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 98 | 0x3a7d30 | (unique, 0x7e200, 4) = int_and((unique, 0x48000, 4), (const, 0x20, 4)) | (unique, 0x7e200, 4) | (unique, 0x48000, 4), (const, 0x20, 4) | inferred |
| 99 | 0x3a7d30 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 100 | 0x3a7d44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 101 | 0x3a7d44 | (unique, 0x3b500, 8) = phi((unique, 0x1000010f, 8), (unique, 0x10000117, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000010f, 8), (unique, 0x10000117, 8) | inferred |
| 102 | 0x3a7d44 | (unique, 0x1000010f, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000010f, 8) | (register, 0x4098, 8) | inferred |
| 103 | 0x3a7d44 | (unique, 0x10000117, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000117, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x3a7d48 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 105 | 0x3a7d48 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 106 | 0x3a7d68 | (unique, 0x24100, 8) = ptradd((unique, 0x34c00, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x34c00, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 107 | 0x3a7d74 | (register, 0x4090, 8) = phi((unique, 0x3b500, 8), (unique, 0x24100, 8)) | (register, 0x4090, 8) | (unique, 0x3b500, 8), (unique, 0x24100, 8) | inferred |
| 108 | 0x3a7d74 | (register, 0x40d0, 4) = phi((unique, 0x47c00, 4), (unique, 0x78c00, 4)) | (register, 0x40d0, 4) | (unique, 0x47c00, 4), (unique, 0x78c00, 4) | inferred |
| 109 | 0x3a7d7c | (unique, 0x31500, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 110 | 0x3a7d7c | if ((unique, 0x31500, 1)) goto (ram, 0x3a7e48, 1) |  | (ram, 0x3a7e48, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x3a7d7c | (unique, 0x10000127, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000127, 8) | (register, 0x4090, 8) | inferred |
| 112 | 0x3a7d7c | (unique, 0x10000147, 8) = copy((unique, 0x34c00, 8)) | (unique, 0x10000147, 8) | (unique, 0x34c00, 8) | inferred |
| 113 | 0x3a7d88 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 114 | 0x3a7d88 | (register, 0x4040, 8) = phi((unique, 0x1000011f, 8), (unique, 0x10000127, 8)) | (register, 0x4040, 8) | (unique, 0x1000011f, 8), (unique, 0x10000127, 8) | inferred |
| 115 | 0x3a7d88 | (register, 0x4048, 8) = phi((unique, 0x1000013f, 8), (unique, 0x10000147, 8)) | (register, 0x4048, 8) | (unique, 0x1000013f, 8), (unique, 0x10000147, 8) | inferred |
| 116 | 0x3a7d88 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000070, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x10000070, 8), (const, 0x2, 8) | inferred |
| 117 | 0x3a7d8c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x3a7d90 | (register, 0x4058, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4058, 4) | (unique, 0x4a900, 2) | inferred |
| 119 | 0x3a7d94 | (unique, 0x10000068, 4) = int_mult((register, 0x4058, 4), (const, 0xff, 4)) | (unique, 0x10000068, 4) | (register, 0x4058, 4), (const, 0xff, 4) | inferred |
| 120 | 0x3a7d98 | (unique, 0x23d00, 4) = (unique, 0x10000068, 4) + (const, 0x807f, 4) | (unique, 0x23d00, 4) | (unique, 0x10000068, 4), (const, 0x807f, 4) | exact |
| 121 | 0x3a7da0 | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0x10, 4) | inferred |
| 122 | 0x3a7da0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 123 | 0x3a7da4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x10000070, 8), (const, 0x1, 8) | inferred |
| 124 | 0x3a7da4 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 125 | 0x3a7da4 | (unique, 0x74900, 1) = subpiece((unique, 0x10000107, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000107, 4), (const, 0x0, 4) | inferred |
| 126 | 0x3a7da4 | (unique, 0x10000107, 4) = int_right((unique, 0x23d00, 4), (const, 0x10, 4)) | (unique, 0x10000107, 4) | (unique, 0x23d00, 4), (const, 0x10, 4) | inferred |
| 127 | 0x3a7da8 | (unique, 0x31500, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 128 | 0x3a7da8 | if ((unique, 0x31500, 1)) goto (ram, 0x3a7dbc, 1) |  | (ram, 0x3a7dbc, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x3a7da8 | (register, 0x4058, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4058, 4) | (unique, 0x4a900, 2) | inferred |
| 130 | 0x3a7dac | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0xff, 4) | inferred |
| 131 | 0x3a7db0 | if ((register, 0x108, 1)) goto (ram, 0x3a7dbc, 1) |  | (ram, 0x3a7dbc, 1), (register, 0x108, 1) | inferred |
| 132 | 0x3a7db4 | (unique, 0x7f00, 4) = int_zext((unique, 0x10000046, 2)) | (unique, 0x7f00, 4) | (unique, 0x10000046, 2) | inferred |
| 133 | 0x3a7db4 | (unique, 0x23d00, 4) = (unique, 0x7f00, 4) + (const, 0x7f7f8080, 4) | (unique, 0x23d00, 4) | (unique, 0x7f00, 4), (const, 0x7f7f8080, 4) | exact |
| 134 | 0x3a7db4 | (unique, 0x10000046, 2) = int_right((unique, 0x4a900, 2), (const, 0x1, 4)) | (unique, 0x10000046, 2) | (unique, 0x4a900, 2), (const, 0x1, 4) | inferred |
| 135 | 0x3a7db8 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x3a7db8 | (unique, 0x82c00, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x82c00, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 137 | 0x3a7db8 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 138 | 0x3a7db8 | (unique, 0x82b00, 4) = int_div((unique, 0x23d00, 4), (register, 0x4058, 4)) | (unique, 0x82b00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | inferred |
| 139 | 0x3a7dbc | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x3a7dbc | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x82b00, 4),... | inferred |
| 141 | 0x3a7dc0 | (unique, 0x1000015f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000015f, 4) | (unique, 0x22f00, 4) | inferred |
| 142 | 0x3a7dc4 | (register, 0x105, 1) = int_less((const, 0x7f, 4), (register, 0x4058, 4)) | (register, 0x105, 1) | (const, 0x7f, 4), (register, 0x4058, 4) | inferred |
| 143 | 0x3a7dc4 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x3a7dc4 | (register, 0x4068, 4) = phi((unique, 0x1000015f, 4), (unique, 0x78c00, 4)) | (register, 0x4068, 4) | (unique, 0x1000015f, 4), (unique, 0x78c00, 4) | inferred |
| 145 | 0x3a7dc8 | (register, 0x4070, 1) = copy((const, 0xff, 1)) | (register, 0x4070, 1) | (const, 0xff, 1) | inferred |
| 146 | 0x3a7dcc | if ((register, 0x105, 1)) goto (ram, 0x3a7e20, 1) |  | (ram, 0x3a7e20, 1), (register, 0x105, 1) | inferred |
| 147 | 0x3a7dd0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 148 | 0x3a7dd0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 149 | 0x3a7dd4 | (register, 0x105, 1) = int_less((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (register, 0x105, 1) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 150 | 0x3a7dd8 | if ((register, 0x105, 1)) goto (ram, 0x3a7e20, 1) |  | (ram, 0x3a7e20, 1), (register, 0x105, 1) | inferred |
| 151 | 0x3a7ddc | (unique, 0x31500, 1) = int_equal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 152 | 0x3a7ddc | if ((unique, 0x31500, 1)) goto (ram, 0x3a7df4, 1) |  | (ram, 0x3a7df4, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x3a7de4 | (unique, 0x1d00, 1) = int_less((unique, 0x4a900, 2), (const, 0xff7f, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a900, 2), (const, 0xff7f, 2) | inferred |
| 154 | 0x3a7de4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a7dfc, 1) |  | (ram, 0x3a7dfc, 1), (unique, 0x1d00, 1) | inferred |
| 155 | 0x3a7de4 | (register, 0x4078, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4078, 4) | (unique, 0x4a900, 2) | inferred |
| 156 | 0x3a7de8 | (unique, 0x51200, 4) = int_mult((register, 0x4050, 4), (register, 0x4078, 4)) | (unique, 0x51200, 4) | (register, 0x4050, 4), (register, 0x4078, 4) | inferred |
| 157 | 0x3a7de8 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x40, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x40, 4) | exact |
| 158 | 0x3a7dec | (unique, 0x50c00, 4) = int_right((unique, 0x51400, 4), (const, 0x7, 4)) | (unique, 0x50c00, 4) | (unique, 0x51400, 4), (const, 0x7, 4) | inferred |
| 159 | 0x3a7df0 | branch((ram, 0x3a7e04, 1)) |  | (ram, 0x3a7e04, 1) | inferred |
| 160 | 0x3a7df4 | (register, 0x4070, 1) = copy((const, 0x0, 1)) | (register, 0x4070, 1) | (const, 0x0, 1) | inferred |
| 161 | 0x3a7df8 | branch((ram, 0x3a7e20, 1)) |  | (ram, 0x3a7e20, 1) | inferred |
| 162 | 0x3a7e00 | (unique, 0x1000006c, 4) = int_mult((register, 0x4078, 4), (const, 0xff, 4)) | (unique, 0x1000006c, 4) | (register, 0x4078, 4), (const, 0xff, 4) | inferred |
| 163 | 0x3a7e04 | (unique, 0x50c00, 4) = int_right((register, 0x4070, 4), (const, 0xf, 4)) | (unique, 0x50c00, 4) | (register, 0x4070, 4), (const, 0xf, 4) | inferred |
| 164 | 0x3a7e04 | (register, 0x4070, 4) = phi((unique, 0x50c00, 4), (unique, 0x1000006c, 4)) | (register, 0x4070, 4) | (unique, 0x50c00, 4), (unique, 0x1000006c, 4) | inferred |
| 165 | 0x3a7e08 | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 166 | 0x3a7e08 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009b, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009b, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 167 | 0x3a7e08 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 168 | 0x3a7e08 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0x814fa4, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0x814fa4, 8) | inferred |
| 169 | 0x3a7e0c | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 170 | 0x3a7e0c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 171 | 0x3a7e0c | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0x814ba4, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0x814ba4, 8) | inferred |
| 172 | 0x3a7e0c | (unique, 0xe300, 8) = ptradd((unique, 0x1000008b, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008b, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 173 | 0x3a7e10 | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0x7fff, 4) | inferred |
| 174 | 0x3a7e14 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4080, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4080, 4) | inferred |
| 175 | 0x3a7e14 | (register, 0x4080, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4080, 4) | (unique, 0x4a300, 1) | inferred |
| 176 | 0x3a7e18 | (unique, 0x7f00, 4) = int_right((unique, 0x55e00, 4), (const, 0xc, 4)) | (unique, 0x7f00, 4) | (unique, 0x55e00, 4), (const, 0xc, 4) | inferred |
| 177 | 0x3a7e18 | (unique, 0x23d00, 4) = (register, 0x4078, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4078, 4), (unique, 0x7f00, 4) | exact |
| 178 | 0x3a7e18 | (register, 0x4078, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4078, 4) | (unique, 0x4a900, 2) | inferred |
| 179 | 0x3a7e1c | (unique, 0x50c00, 1) = subpiece((unique, 0x1000010b, 4), (const, 0x0, 4)) | (unique, 0x50c00, 1) | (unique, 0x1000010b, 4), (const, 0x0, 4) | inferred |
| 180 | 0x3a7e1c | (unique, 0x1000010b, 4) = int_right((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x1000010b, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 181 | 0x3a7e20 | (unique, 0x78c00, 4) = (register, 0x4068, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4068, 4), (const, 0xffffffff, 4) | exact |
| 182 | 0x3a7e20 | (register, 0x4070, 1) = phi((register, 0x4070, 1), (register, 0x4070, 1), (unique, 0x50c00, 1), (register, 0x4070, 1)) | (register, 0x4070, 1) | (register, 0x4070, 1), (register, 0x4070, 1), (unique, 0x50c00, 1),... | inferred |
| 183 | 0x3a7e24 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 184 | 0x3a7e24 | *((unique, 0xe300, 8)) = (register, 0x4070, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 1) | exact |
| 185 | 0x3a7e2c | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 186 | 0x3a7e30 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 187 | 0x3a7e30 | if ((unique, 0x2800, 1)) goto (ram, 0x3a7dc4, 1) |  | (ram, 0x3a7dc4, 1), (unique, 0x2800, 1) | inferred |
| 188 | 0x3a7e38 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (unique, 0x100000e3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (unique, 0x100000e3, 8), (const, 0x1, 8) | inferred |
| 189 | 0x3a7e38 | (unique, 0x100000e3, 8) = (register, 0x40b8, 8) + (const, 0x2, 8) | (unique, 0x100000e3, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | exact |
| 190 | 0x3a7e3c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 191 | 0x3a7e40 | (unique, 0x100000eb, 8) = (register, 0x40b8, 8) + (const, 0x2, 8) | (unique, 0x100000eb, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | exact |
| 192 | 0x3a7e40 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x100000eb, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x100000eb, 8), (const, 0x2, 8) | inferred |
| 193 | 0x3a7e44 | if ((register, 0x105, 1)) goto (ram, 0x3a7d88, 1) |  | (ram, 0x3a7d88, 1), (register, 0x105, 1) | inferred |
| 194 | 0x3a7e44 | (unique, 0x1000011f, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000011f, 8) | (unique, 0x24100, 8) | inferred |
| 195 | 0x3a7e44 | (unique, 0x1000013f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000013f, 8) | (unique, 0x23700, 8) | inferred |
| 196 | 0x3a7e4c | (unique, 0x100001c3, 8) = (unique, 0x100001bb, 8) + (const, 0x38, 8) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x38, 8) | exact |
| 197 | 0x3a7e4c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x3a7e4c | (unique, 0x100001bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8) | inferred |
| 199 | 0x3a7e4c | (unique, 0xc200, 8) = cast((unique, 0x100001c3, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c3, 8) | inferred |
| 200 | 0x3a7e54 | (ram, 0x3a6278, 8)((register, 0x4048, 8), (register, 0x4008, 8)) |  | (ram, 0x3a6278, 8), (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 201 | 0x3a7e58 | (unique, 0x100001d3, 8) = (unique, 0x100001cb, 8) + (const, 0x30, 8) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x30, 8) | exact |
| 202 | 0x3a7e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x3a7e58 | (unique, 0x100001cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8) | inferred |
| 204 | 0x3a7e58 | (unique, 0xc200, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d3, 8) | inferred |
| 205 | 0x3a7e68 | (unique, 0x82400, 8) = int_right((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x82400, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 206 | 0x3a7e68 | (register, 0x4040, 8) = int_and((unique, 0x82400, 8), (const, 0x7fff, 8)) | (register, 0x4040, 8) | (unique, 0x82400, 8), (const, 0x7fff, 8) | inferred |
| 207 | 0x3a7e74 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0xffffffff, 4) | exact |
| 208 | 0x3a7e78 | (unique, 0x24100, 8) = ptradd((register, 0x4090, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4090, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 209 | 0x3a7e7c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 210 | 0x3a7e7c | if ((unique, 0x31300, 1)) goto (ram, 0x3a7d74, 1) |  | (ram, 0x3a7d74, 1), (unique, 0x31300, 1) | inferred |
| 211 | 0x3a7ea0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 212 | 0x3a7ea0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x3a7c38\n0x3a7c7c"]
    BB1["Block 1\n0x3a7d10\n0x3a7d14"]
    BB2["Block 2\n0x3a7d14\n0x3a7d18"]
    BB3["Block 3\n0x3a7d18\n0x3a7d20"]
    BB4["Block 4\n0x3a7d24\n0x3a7d44"]
    BB5["Block 5\n0x3a7d44\n0x3a7d44"]
    BB6["Block 6\n0x3a7d44\n0x3a7d70"]
    BB7["Block 7\n0x3a7d74\n0x3a7d7c"]
    BB8["Block 8\n0x3a7d88\n0x3a7da8"]
    BB9["Block 9\n0x3a7dac\n0x3a7db0"]
    BB10["Block 10\n0x3a7db4\n0x3a7db8"]
    BB11["Block 11\n0x3a7db8\n0x3a7db8"]
    BB12["Block 12\n0x3a7dbc\n0x3a7dc0"]
    BB13["Block 13\n0x3a7dc4\n0x3a7dcc"]
    BB14["Block 14\n0x3a7dd0\n0x3a7dd8"]
    BB15["Block 15\n0x3a7ddc\n0x3a7ddc"]
    BB16["Block 16\n0x3a7df4\n0x3a7df8"]
    BB17["Block 17\n0x3a7de0\n0x3a7de4"]
    BB18["Block 18\n0x3a7dfc\n0x3a7e00"]
    BB19["Block 19\n0x3a7de8\n0x3a7df0"]
    BB20["Block 20\n0x3a7e04\n0x3a7e1c"]
    BB21["Block 21\n0x3a7e20\n0x3a7e30"]
    BB22["Block 22\n0x3a7e34\n0x3a7e44"]
    BB23["Block 23\n0x3a7e48\n0x3a7e7c"]
    BB24["Block 24\n0x3a7c80\n0x3a7c80"]
    BB25["Block 25\n0x3a7c84\n0x3a7c9c"]
    BB26["Block 26\n0x3a7ca0\n0x3a7ca0"]
    BB27["Block 27\n0x3a7cac\n0x3a7ce4"]
    BB28["Block 28\n0x3a7ce8\n0x3a7d08"]
    BB29["Block 29\n0x3a7e80\n0x3a7ea0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB24
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB29
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB13
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB8
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB7
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a7c38 | 0x3a7c7c | 0 | 2 |
| 1 | 0x3a7d10 | 0x3a7d14 | 1 | 2 |
| 2 | 0x3a7d14 | 0x3a7d18 | 1 | 1 |
| 3 | 0x3a7d18 | 0x3a7d20 | 2 | 2 |
| 4 | 0x3a7d24 | 0x3a7d44 | 1 | 2 |
| 5 | 0x3a7d44 | 0x3a7d44 | 1 | 1 |
| 6 | 0x3a7d44 | 0x3a7d70 | 2 | 1 |
| 7 | 0x3a7d74 | 0x3a7d7c | 2 | 2 |
| 8 | 0x3a7d88 | 0x3a7da8 | 2 | 2 |
| 9 | 0x3a7dac | 0x3a7db0 | 1 | 2 |
| 10 | 0x3a7db4 | 0x3a7db8 | 1 | 2 |
| 11 | 0x3a7db8 | 0x3a7db8 | 1 | 1 |
| 12 | 0x3a7dbc | 0x3a7dc0 | 4 | 1 |
| 13 | 0x3a7dc4 | 0x3a7dcc | 2 | 2 |
| 14 | 0x3a7dd0 | 0x3a7dd8 | 1 | 2 |
| 15 | 0x3a7ddc | 0x3a7ddc | 1 | 2 |
| 16 | 0x3a7df4 | 0x3a7df8 | 1 | 1 |
| 17 | 0x3a7de0 | 0x3a7de4 | 1 | 2 |
| 18 | 0x3a7dfc | 0x3a7e00 | 1 | 1 |
| 19 | 0x3a7de8 | 0x3a7df0 | 1 | 1 |
| 20 | 0x3a7e04 | 0x3a7e1c | 2 | 1 |
| 21 | 0x3a7e20 | 0x3a7e30 | 4 | 2 |
| 22 | 0x3a7e34 | 0x3a7e44 | 1 | 2 |
| 23 | 0x3a7e48 | 0x3a7e7c | 2 | 2 |
| 24 | 0x3a7c80 | 0x3a7c80 | 1 | 2 |
| 25 | 0x3a7c84 | 0x3a7c9c | 1 | 1 |
| 26 | 0x3a7ca0 | 0x3a7ca0 | 2 | 2 |
| 27 | 0x3a7cac | 0x3a7ce4 | 2 | 2 |
| 28 | 0x3a7ce8 | 0x3a7d08 | 2 | 2 |
| 29 | 0x3a7e80 | 0x3a7ea0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x3a7c38\n0x3a7c7f"]
    BB1["Block 1\n0x3a7c80\n0x3a7c83"]
    BB2["Block 2\n0x3a7c84\n0x3a7c9f"]
    BB3["Block 3\n0x3a7ca0\n0x3a7ca3"]
    BB4["Block 4\n0x3a7ca4\n0x3a7cab"]
    BB5["Block 5\n0x3a7cac\n0x3a7ce7"]
    BB6["Block 6\n0x3a7ce8\n0x3a7d0b"]
    BB7["Block 7\n0x3a7d0c\n0x3a7d0f"]
    BB8["Block 8\n0x3a7d10\n0x3a7d23"]
    BB9["Block 9\n0x3a7d24\n0x3a7d73"]
    BB10["Block 10\n0x3a7d74\n0x3a7d7f"]
    BB11["Block 11\n0x3a7d80\n0x3a7d87"]
    BB12["Block 12\n0x3a7d88\n0x3a7dab"]
    BB13["Block 13\n0x3a7dac\n0x3a7db3"]
    BB14["Block 14\n0x3a7db4\n0x3a7dbb"]
    BB15["Block 15\n0x3a7dbc\n0x3a7dc3"]
    BB16["Block 16\n0x3a7dc4\n0x3a7dcf"]
    BB17["Block 17\n0x3a7dd0\n0x3a7ddb"]
    BB18["Block 18\n0x3a7ddc\n0x3a7ddf"]
    BB19["Block 19\n0x3a7de0\n0x3a7de7"]
    BB20["Block 20\n0x3a7de8\n0x3a7df3"]
    BB21["Block 21\n0x3a7df4\n0x3a7dfb"]
    BB22["Block 22\n0x3a7dfc\n0x3a7e03"]
    BB23["Block 23\n0x3a7e04\n0x3a7e1f"]
    BB24["Block 24\n0x3a7e20\n0x3a7e33"]
    BB25["Block 25\n0x3a7e34\n0x3a7e47"]
    BB26["Block 26\n0x3a7e48\n0x3a7e7f"]
    BB27["Block 27\n0x3a7e80\n0x3a7ea3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB27
    BB8 -->|"CONDITIONAL JUMP"| BB27
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB16
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB12
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB10
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a7c38 | 0x3a7c7f | 18 |
| 1 | 0x3a7c80 | 0x3a7c83 | 1 |
| 2 | 0x3a7c84 | 0x3a7c9f | 7 |
| 3 | 0x3a7ca0 | 0x3a7ca3 | 1 |
| 4 | 0x3a7ca4 | 0x3a7cab | 2 |
| 5 | 0x3a7cac | 0x3a7ce7 | 15 |
| 6 | 0x3a7ce8 | 0x3a7d0b | 9 |
| 7 | 0x3a7d0c | 0x3a7d0f | 1 |
| 8 | 0x3a7d10 | 0x3a7d23 | 5 |
| 9 | 0x3a7d24 | 0x3a7d73 | 20 |
| 10 | 0x3a7d74 | 0x3a7d7f | 3 |
| 11 | 0x3a7d80 | 0x3a7d87 | 2 |
| 12 | 0x3a7d88 | 0x3a7dab | 9 |
| 13 | 0x3a7dac | 0x3a7db3 | 2 |
| 14 | 0x3a7db4 | 0x3a7dbb | 2 |
| 15 | 0x3a7dbc | 0x3a7dc3 | 2 |
| 16 | 0x3a7dc4 | 0x3a7dcf | 3 |
| 17 | 0x3a7dd0 | 0x3a7ddb | 3 |
| 18 | 0x3a7ddc | 0x3a7ddf | 1 |
| 19 | 0x3a7de0 | 0x3a7de7 | 2 |
| 20 | 0x3a7de8 | 0x3a7df3 | 3 |
| 21 | 0x3a7df4 | 0x3a7dfb | 2 |
| 22 | 0x3a7dfc | 0x3a7e03 | 2 |
| 23 | 0x3a7e04 | 0x3a7e1f | 7 |
| 24 | 0x3a7e20 | 0x3a7e33 | 5 |
| 25 | 0x3a7e34 | 0x3a7e47 | 5 |
| 26 | 0x3a7e48 | 0x3a7e7f | 14 |
| 27 | 0x3a7e80 | 0x3a7ea3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 13 | 21 |
| 21 | 22 |
| 7 | 23 |
| 0 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argument | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3a6278, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3a6278, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_write_image_8bit["png_write_image_8bit"]
    png_write_row_callee["png_write_row"]
    png_write_image_8bit -->|"call"| png_write_row_callee
    png_write_row_callee["png_write_row"]
    png_write_image_8bit -->|"call"| png_write_row_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_row` | `—` | `0x3a6278` | `0x3a7cf0` | No | No |  |
| `png_write_row` | `—` | `0x3a6278` | `0x3a7e54` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a7d8` | — | — | INDIRECTION | No | Yes |
| `0x896860` | — | — | DATA | No | Yes |
| `0x3a7820` | png_image_write_main | — | PARAM | No | Yes |
