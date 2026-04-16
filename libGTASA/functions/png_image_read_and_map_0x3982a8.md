# Function: `png_image_read_and_map`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3982a8` |
| **Signature** | `int png_image_read_and_map(png_voidp argument)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 238 |
| **Body Range** | `0x3982a8` .. `0x39865f` |

## Function Metadata

**Comment:**

pngread.c:2938
DWARF DIE: 177ce5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3982a8
 * Signature: int png_image_read_and_map(png_voidp argument)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_row @ 0x3949b0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: byte * | byte
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: long | long
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: ulong | ulong
 */

/* pngread.c:2938
   DWARF DIE: 177ce5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_read_and_map(png_voidp argument)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  png_byte pVar9;
  uint uVar10;
  png_const_structrp png_ptr;
  undefined8 *puVar11;
  byte *pbVar12;
  byte bVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  int local_88;
  
                    /* Unresolved local var: png_image_read_control * display@[???]
                       Unresolved local var: png_imagep image@[???]
                       Unresolved local var: png_structrp png_ptr@[???]
                       Unresolved local var: int passes@[???] */
  puVar11 = *(undefined8 **)argument;
  png_ptr = *(png_const_structrp *)*puVar11;
  pVar9 = png_ptr->interlaced;
  local_88 = 1;
  if (pVar9 != '\0') {
    if (pVar9 != '\x01') {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"unknown interlace type");
    }
    local_88 = 7;
  }
  uVar6 = *(uint *)((long)puVar11 + 0xc);
  uVar7 = *(uint *)(puVar11 + 2);
  uVar16 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: png_uint_32 width@[???]
                       Unresolved local var: png_uint_32 height@[???]
                       Unresolved local var: png_bytep first_row@[???]
                       Unresolved local var: int proc@[???]
                       Unresolved local var: int pass@[???]
                       Unresolved local var: ptrdiff_t step_row@[???] */
  lVar17 = *(long *)((long)argument + 0x30);
  iVar8 = *(int *)((long)argument + 0x48);
  lVar14 = *(long *)((long)argument + 0x38);
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint startx@[???]
                       Unresolved local var: uint stepx@[???]
                       Unresolved local var: png_uint_32 y@[???]
                       Unresolved local var: uint stepy@[???] */
    if (pVar9 == '\x01') {
      uVar22 = (uVar16 & 1) << (ulong)(3U - ((int)(uVar16 + 1) >> 1) & 0x1f) & 7;
      uVar21 = (ulong)uVar22;
      uVar10 = (int)(7 - uVar16) >> 1;
      uVar18 = uVar10;
      if (uVar16 - 1 == 0 || (int)uVar16 < 1) {
        uVar18 = 3;
      }
      if (((uVar6 - 1) + (1 << (ulong)(uVar18 & 0x1f))) - uVar22 >> (ulong)(uVar18 & 0x1f) != 0) {
        uVar10 = 1 << (ulong)(uVar10 & 0x1f);
        uVar22 = (uVar16 & 1 ^ 1) << (ulong)(3U - ((int)uVar16 >> 1) & 0x1f) & 7;
        if ((int)uVar16 < 3) {
          uVar18 = 8;
        }
        else {
          uVar18 = 8 >> (ulong)((int)(uVar16 - 1) >> 1 & 0x1f);
        }
        if (uVar22 < uVar7) goto LAB_0039840c;
      }
    }
    else {
      uVar22 = 0;
      uVar21 = 0;
      uVar18 = 1;
      uVar10 = 1;
      if (uVar7 != 0) {
LAB_0039840c:
        do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: png_bytep inrow@[???]
                       Unresolved local var: png_const_bytep end_row@[???]
                       Unresolved local var: png_bytep outrow@[???] */
          pbVar19 = *(byte **)((long)argument + 0x28);
          png_read_row(png_ptr,pbVar19,(png_bytep)0x0);
          if (iVar8 - 1U < 4) {
            lVar15 = lVar17 + lVar14 * (ulong)uVar22;
            pbVar3 = (byte *)(lVar15 + (ulong)uVar6);
            pbVar12 = (byte *)(lVar15 + uVar21);
            uVar20 = (uint)uVar21;
            switch(iVar8) {
            case 1:
              if (uVar20 < uVar6) {
                do {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: uint alpha@[???]
                       Unresolved local var: uint gray@[???]
                       Unresolved local var: uint entry@[???] */
                  bVar13 = pbVar19[1];
                  if (bVar13 < 0xe6) {
                    if (bVar13 < 0x1a) {
                      bVar13 = 0xe7;
                    }
                    else {
                      bVar13 = ((char)((uint)bVar13 * 5 + 0x82 >> 8) * '\x06' +
                               (char)((uint)*pbVar19 * 5 + 0x82 >> 8)) - 0x1e;
                    }
                  }
                  else {
                    bVar13 = (byte)((uint)*pbVar19 * 0xe7 + 0x80 >> 8);
                  }
                  *pbVar12 = bVar13;
                  pbVar12 = pbVar12 + uVar10;
                  pbVar19 = pbVar19 + 2;
                } while (pbVar12 < pbVar3);
              }
              break;
            case 2:
              if (uVar20 < uVar6) {
                do {
                    /* Begin: lexical_block_0_0_0_2 - Disjoint
                       Unresolved local var: png_byte gray@[???]
                       Unresolved local var: png_byte alpha@[???] */
                  bVar13 = *pbVar19;
                  pbVar1 = pbVar19 + 1;
                  pbVar19 = pbVar19 + 2;
                  if (bVar13 == 0xfe) {
                    bVar13 = 0xff;
                  }
                  bVar5 = 0xfe;
                  if (*pbVar1 != 0) {
                    bVar5 = bVar13;
                  }
                  *pbVar12 = bVar5;
                  pbVar12 = pbVar12 + uVar10;
                } while (pbVar12 < pbVar3);
              }
              break;
            case 3:
              if (uVar20 < uVar6) {
                do {
                  bVar13 = *pbVar19;
                  pbVar1 = pbVar19 + 1;
                  pbVar2 = pbVar19 + 2;
                  pbVar19 = pbVar19 + 3;
                  *pbVar12 = ((char)((uint)bVar13 * 5 + 0x82 >> 8) * '\x06' +
                             (char)((uint)*pbVar1 * 5 + 0x82 >> 8)) * '\x06' +
                             (char)((uint)*pbVar2 * 5 + 0x82 >> 8);
                  pbVar12 = pbVar12 + uVar10;
                } while (pbVar12 < pbVar3);
              }
              break;
            case 4:
              if (uVar20 < uVar6) {
                    /* Begin: lexical_block_0_0_0_1
                       Unresolved local var: uint alpha@[???] */
                pbVar19 = pbVar19 + 1;
                do {
                  if (pbVar19[2] < 0xc4) {
                    if (pbVar19[2] < 0x40) {
                      bVar13 = 0xd8;
                    }
                    else {
                    /* Begin: lexical_block_0_0_0_1_0
                       Unresolved local var: uint back_i@[???] */
                      bVar13 = pbVar19[-1];
                      cVar4 = -0x27;
                      if ((bVar13 & 0x40) != 0) {
                        cVar4 = -0x1e;
                      }
                      if ((bVar13 & 0x40) != 0) {
                        cVar4 = cVar4 + '\x03';
                      }
                      bVar13 = ((bVar13 >> 6 & 1) - ((char)bVar13 >> 7)) + cVar4;
                    }
                  }
                  else {
                    bVar13 = ((char)((uint)pbVar19[-1] * 5 + 0x82 >> 8) * '\x06' +
                             (char)((uint)*pbVar19 * 5 + 0x82 >> 8)) * '\x06' +
                             (char)((uint)pbVar19[1] * 5 + 0x82 >> 8);
                  }
                  *pbVar12 = bVar13;
                  pbVar12 = pbVar12 + uVar10;
                  pbVar19 = pbVar19 + 4;
                } while (pbVar12 < pbVar3);
              }
            }
          }
          uVar22 = uVar18 + uVar22;
        } while (uVar22 < uVar7);
      }
    }
    uVar16 = uVar16 + 1;
    if (local_88 <= (int)uVar16) {
      return 1;
    }
    pVar9 = png_ptr->interlaced;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3982cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 1 | `0x3982cc` | **CAST** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x3982d4` | **LOAD** | `(unique, 0x1000010d, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 3 | `0x3982d4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 4 | `0x3982d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x3982e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x3982e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3982e4` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 8 | `0x3982e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x3982e8` | **CBRANCH** | `` | `(ram, 0x3982fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3982ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 11 | `0x3982f0` | **CBRANCH** | `` | `(ram, 0x398650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3982f8` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 13 | `0x3982fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x398300` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0xc, 8)` | Integer addition |
| 15 | `0x398300` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x398300` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x398300` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 18 | `0x398300` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x398300` | **CAST** | `(unique, 0x10000115, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 20 | `0x398300` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 21 | `0x398300` | **CAST** | `(unique, 0x10000125, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 22 | `0x398304` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x39830c` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0x30, 8)` | Integer addition |
| 24 | `0x39830c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x39830c` | **CAST** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x39830c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 27 | `0x398310` | **INT_ADD** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (const, 0x48, 8)` | Integer addition |
| 28 | `0x398310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x398310` | **CAST** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x398310` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 31 | `0x398314` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0xfe, 1)` | Direct copy/assignment of a value |
| 32 | `0x39831c` | **INT_ADD** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (const, 0x38, 8)` | Integer addition |
| 33 | `0x39831c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x39831c` | **CAST** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x39831c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 36 | `0x398320` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 37 | `0x398328` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer subtraction |
| 38 | `0x398330` | **BRANCH** | `` | `(ram, 0x39834c, 1)` | Unconditional jump to target address |
| 39 | `0x398338` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x398340` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x10000196, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x398340` | **CBRANCH** | `` | `(ram, 0x39862c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 42 | `0x398340` | **CAST** | `(unique, 0x10000196, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 43 | `0x398348` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x398348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x39834c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x39834c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x398350` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 48 | `0x398358` | **CBRANCH** | `` | `(ram, 0x3983e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x398360` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7, 4), (register, 0x4058, 4)` | Integer subtraction |
| 50 | `0x398364` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 51 | `0x398364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x398368` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Bitwise AND |
| 53 | `0x39836c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x398374` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000015d, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 55 | `0x398374` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x3, 4), (unique, 0x8100, 4)` | Integer subtraction |
| 56 | `0x398374` | **CAST** | `(unique, 0x1000015d, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 57 | `0x398378` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 58 | `0x398378` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x398378` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 60 | `0x39837c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Bitwise AND |
| 61 | `0x39837c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x398384` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000161, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 63 | `0x398384` | **CAST** | `(unique, 0x10000161, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 64 | `0x398388` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x10000165, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 65 | `0x398388` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000093, 1)` | Conditional branch based on boolean condition |
| 66 | `0x398388` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 67 | `0x398388` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000fb, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x398388` | **BOOL_OR** | `(unique, 0x10000093, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 69 | `0x398388` | **COPY** | `(unique, 0x100000fb, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 70 | `0x398388` | **CAST** | `(unique, 0x10000165, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 71 | `0x398390` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 72 | `0x398390` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x398390` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 74 | `0x398394` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (unique, 0x4f200, 4)` | Integer addition |
| 75 | `0x398398` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 76 | `0x3983a0` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 77 | `0x3983a0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x3983a0` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x79a00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 79 | `0x3983a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x3983a4` | **CBRANCH** | `` | `(ram, 0x398334, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3983b0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x26500, 4), (const, 0x1f, 4)` | Bitwise AND |
| 82 | `0x3983b0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x3983b0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 84 | `0x3983b4` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 85 | `0x3983b8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000169, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 86 | `0x3983b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x3, 4), (unique, 0x8100, 4)` | Integer subtraction |
| 87 | `0x3983b8` | **CAST** | `(unique, 0x10000169, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 88 | `0x3983bc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 89 | `0x3983bc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x3983bc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x3f800, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 91 | `0x3983c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Bitwise AND |
| 92 | `0x3983c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000016d, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 93 | `0x3983c8` | **CBRANCH** | `` | `(ram, 0x398400, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3983c8` | **CAST** | `(unique, 0x1000016d, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 95 | `0x3983cc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000171, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 96 | `0x3983cc` | **CAST** | `(unique, 0x10000171, 4)` | `(unique, 0x7a800, 4)` | Type cast without changing bit representation |
| 97 | `0x3983d4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x26500, 4), (const, 0x1f, 4)` | Bitwise AND |
| 98 | `0x3983d4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x3983d4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x8, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 100 | `0x3983e4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x3983e8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x3983ec` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 103 | `0x3983f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 104 | `0x3983f4` | **INT_NOTEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x3983f8` | **CBRANCH** | `` | `(ram, 0x398334, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 106 | `0x398400` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 107 | `0x398404` | **INT_LESS** | `(unique, 0x100000d2, 1)` | `(unique, 0x24300, 4), (unique, 0x48000, 4)` | Unsigned integer less-than (<) |
| 108 | `0x398408` | **CBRANCH** | `` | `(ram, 0x398334, 1), (unique, 0x100000d2, 1)` | Conditional branch based on boolean condition |
| 109 | `0x398408` | **MULTIEQUAL** | `(unique, 0x100000d3, 4)` | `(register, 0x40a0, 4), (unique, 0x50400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x39840c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x39840c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4f200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x39840c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x24300, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x39840c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100000d3, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x39840c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x39840c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x39840c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x39840c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x398410` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x398418` | **INT_ADD** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x28, 8)` | Integer addition |
| 120 | `0x398418` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x398418` | **CAST** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 122 | `0x398418` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000017d, 8)` | Type cast without changing bit representation |
| 123 | `0x398420` | **CALL** | `` | `(ram, 0x3949b0, 8), (register, 0x4040, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 124 | `0x398428` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 125 | `0x398428` | **CBRANCH** | `` | `(ram, 0x39861c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x398440` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x398444` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer multiplication |
| 128 | `0x398444` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4060, 8), (unique, 0x51700, 8)` | Integer addition |
| 129 | `0x39844c` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(register, 0x4050, 8), (unique, 0x47e00, 8)` | Integer addition |
| 130 | `0x39844c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 131 | `0x398450` | **INT_ADD** | `(unique, 0x1000018d, 8)` | `(register, 0x4050, 8), (register, 0x40b8, 8)` | Integer addition |
| 132 | `0x398450` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 133 | `0x398454` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 134 | `0x398454` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x398458` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (unique, 0x47c00, 4)` | Unsigned integer less-than (<) |
| 136 | `0x39845c` | **CBRANCH** | `` | `(ram, 0x39861c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 137 | `0x398460` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x398460` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x398460` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x398460` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x398464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 142 | `0x398468` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0xe6, 1)` | Unsigned integer less-than (<) |
| 143 | `0x39846c` | **CBRANCH** | `` | `(ram, 0x398484, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 144 | `0x398478` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4050, 4), (const, 0xe7, 4)` | Integer multiplication |
| 145 | `0x398478` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x80, 4)` | Integer addition |
| 146 | `0x398478` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x39847c` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x100000d7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x39847c` | **INT_RIGHT** | `(unique, 0x100000d7, 4)` | `(unique, 0x51400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 149 | `0x398480` | **BRANCH** | `` | `(ram, 0x3984b4, 1)` | Unconditional jump to target address |
| 150 | `0x398484` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 151 | `0x398488` | **CBRANCH** | `` | `(ram, 0x398494, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 152 | `0x39848c` | **COPY** | `(register, 0x4050, 1)` | `(const, 0xe7, 1)` | Direct copy/assignment of a value |
| 153 | `0x398490` | **BRANCH** | `` | `(ram, 0x3984b4, 1)` | Unconditional jump to target address |
| 154 | `0x398494` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x398494` | **INT_MULT** | `(unique, 0x10000068, 4)` | `(register, 0x4058, 4), (const, 0x5, 4)` | Integer multiplication |
| 156 | `0x398498` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000068, 4), (const, 0x82, 4)` | Integer addition |
| 157 | `0x39849c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x39849c` | **INT_MULT** | `(unique, 0x1000006c, 4)` | `(register, 0x4050, 4), (const, 0x5, 4)` | Integer multiplication |
| 159 | `0x3984a4` | **INT_MULT** | `(unique, 0x100000a5, 1)` | `(unique, 0x100000a7, 1), (const, 0x6, 1)` | Integer multiplication |
| 160 | `0x3984a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000006c, 4), (const, 0x82, 4)` | Integer addition |
| 161 | `0x3984ac` | **INT_ADD** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000a5, 1), (unique, 0x100000a6, 1)` | Integer addition |
| 162 | `0x3984b0` | **INT_SUB** | `(unique, 0x22f00, 1)` | `(unique, 0x100000a3, 1), (const, 0x1e, 1)` | Integer subtraction |
| 163 | `0x3984b0` | **SUBPIECE** | `(unique, 0x100000a6, 1)` | `(unique, 0x100000db, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x3984b0` | **SUBPIECE** | `(unique, 0x100000a7, 1)` | `(unique, 0x100000df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x3984b0` | **INT_RIGHT** | `(unique, 0x100000db, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x3984b0` | **INT_RIGHT** | `(unique, 0x100000df, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x3984b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 1)` | Store value to memory address |
| 168 | `0x3984b4` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x50c00, 1), (register, 0x4050, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3984b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3984bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 171 | `0x3984c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3984c4` | **CBRANCH** | `` | `(ram, 0x398460, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 173 | `0x3984cc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (unique, 0x47c00, 4)` | Unsigned integer less-than (<) |
| 174 | `0x3984d0` | **CBRANCH** | `` | `(ram, 0x39861c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 175 | `0x3984d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 176 | `0x3984d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3984d4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3984d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x3984d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x3984dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3984dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x3984e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x3984e4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x3984e4` | **INT_MULT** | `(unique, 0x10000070, 4)` | `(register, 0x4050, 4), (const, 0x5, 4)` | Integer multiplication |
| 185 | `0x3984e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000070, 4), (const, 0x82, 4)` | Integer addition |
| 186 | `0x3984ec` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x3984ec` | **INT_MULT** | `(unique, 0x10000074, 4)` | `(register, 0x4058, 4), (const, 0x5, 4)` | Integer multiplication |
| 188 | `0x3984f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000074, 4), (const, 0x82, 4)` | Integer addition |
| 189 | `0x3984f8` | **INT_MULT** | `(unique, 0x1000008d, 1)` | `(unique, 0x1000008f, 1), (const, 0x6, 1)` | Integer multiplication |
| 190 | `0x3984fc` | **INT_ADD** | `(unique, 0x1000008b, 1)` | `(unique, 0x1000008d, 1), (unique, 0x1000008e, 1)` | Integer addition |
| 191 | `0x398500` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x398500` | **INT_MULT** | `(unique, 0x10000078, 4)` | `(register, 0x4060, 4), (const, 0x5, 4)` | Integer multiplication |
| 193 | `0x398504` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000078, 4), (const, 0x82, 4)` | Integer addition |
| 194 | `0x398508` | **INT_MULT** | `(unique, 0x10000089, 1)` | `(unique, 0x1000008b, 1), (const, 0x6, 1)` | Integer multiplication |
| 195 | `0x39850c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000089, 1), (unique, 0x1000008a, 1)` | Integer addition |
| 196 | `0x398510` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 197 | `0x398510` | **SUBPIECE** | `(unique, 0x1000008a, 1)` | `(unique, 0x100000e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x398510` | **SUBPIECE** | `(unique, 0x1000008e, 1)` | `(unique, 0x100000e7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x398510` | **SUBPIECE** | `(unique, 0x1000008f, 1)` | `(unique, 0x100000eb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x398510` | **INT_RIGHT** | `(unique, 0x100000e3, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x398510` | **INT_RIGHT** | `(unique, 0x100000e7, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x398510` | **INT_RIGHT** | `(unique, 0x100000eb, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 203 | `0x398514` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x398518` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 205 | `0x39851c` | **CBRANCH** | `` | `(ram, 0x3984d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 206 | `0x398524` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (unique, 0x47c00, 4)` | Unsigned integer less-than (<) |
| 207 | `0x398528` | **CBRANCH** | `` | `(ram, 0x39861c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 208 | `0x39852c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x398530` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x398530` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x398530` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x398530` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x398534` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0xc4, 1)` | Unsigned integer less-than (<) |
| 214 | `0x398538` | **CBRANCH** | `` | `(ram, 0x398578, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 215 | `0x39853c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x39853c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 217 | `0x398540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 218 | `0x398544` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x398544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 220 | `0x398548` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 221 | `0x398548` | **INT_MULT** | `(unique, 0x1000007c, 4)` | `(register, 0x4058, 4), (const, 0x5, 4)` | Integer multiplication |
| 222 | `0x39854c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000007c, 4), (const, 0x82, 4)` | Integer addition |
| 223 | `0x398550` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 224 | `0x398550` | **INT_MULT** | `(unique, 0x10000080, 4)` | `(register, 0x4060, 4), (const, 0x5, 4)` | Integer multiplication |
| 225 | `0x398558` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000080, 4), (const, 0x82, 4)` | Integer addition |
| 226 | `0x39855c` | **INT_MULT** | `(unique, 0x100000ad, 1)` | `(unique, 0x100000af, 1), (const, 0x6, 1)` | Integer multiplication |
| 227 | `0x398560` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 228 | `0x398560` | **INT_MULT** | `(unique, 0x10000084, 4)` | `(register, 0x4068, 4), (const, 0x5, 4)` | Integer multiplication |
| 229 | `0x398564` | **INT_ADD** | `(unique, 0x100000ab, 1)` | `(unique, 0x100000ad, 1), (unique, 0x100000ae, 1)` | Integer addition |
| 230 | `0x398568` | **INT_MULT** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000ab, 1), (const, 0x6, 1)` | Integer multiplication |
| 231 | `0x39856c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000084, 4), (const, 0x82, 4)` | Integer addition |
| 232 | `0x398570` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x100000a9, 1), (unique, 0x100000aa, 1)` | Integer addition |
| 233 | `0x398570` | **SUBPIECE** | `(unique, 0x100000aa, 1)` | `(unique, 0x100000ef, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 234 | `0x398570` | **SUBPIECE** | `(unique, 0x100000ae, 1)` | `(unique, 0x100000f3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x398570` | **SUBPIECE** | `(unique, 0x100000af, 1)` | `(unique, 0x100000f7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x398570` | **INT_RIGHT** | `(unique, 0x100000ef, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 237 | `0x398570` | **INT_RIGHT** | `(unique, 0x100000f3, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 238 | `0x398570` | **INT_RIGHT** | `(unique, 0x100000f7, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 239 | `0x398574` | **BRANCH** | `` | `(ram, 0x3985d0, 1)` | Unconditional jump to target address |
| 240 | `0x398578` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Unsigned integer less-than (<) |
| 241 | `0x39857c` | **CBRANCH** | `` | `(ram, 0x398588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 242 | `0x398580` | **COPY** | `(register, 0x4058, 1)` | `(const, 0xd8, 1)` | Direct copy/assignment of a value |
| 243 | `0x398584` | **BRANCH** | `` | `(ram, 0x3985d0, 1)` | Unconditional jump to target address |
| 244 | `0x398588` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x398588` | **LOAD** | `(unique, 0x4ad00, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 246 | `0x398598` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0xd9, 1)` | Direct copy/assignment of a value |
| 247 | `0x39859c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000004e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 248 | `0x39859c` | **INT_AND** | `(unique, 0x1000004e, 1)` | `(unique, 0x4ad00, 1), (const, 0x40, 1)` | Bitwise AND |
| 249 | `0x3985a0` | **COPY** | `(unique, 0x22f00, 1)` | `(const, 0xe2, 1)` | Direct copy/assignment of a value |
| 250 | `0x3985a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 251 | `0x3985a4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000103, 1), (unique, 0x10000104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3985a4` | **COPY** | `(unique, 0x10000103, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 253 | `0x3985a4` | **COPY** | `(unique, 0x10000104, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 254 | `0x3985b8` | **INT_RIGHT** | `(unique, 0x10000053, 1)` | `(unique, 0x4ad00, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 255 | `0x3985b8` | **INT_AND** | `(unique, 0x81f00, 1)` | `(unique, 0x10000053, 1), (const, 0x1, 1)` | Bitwise AND |
| 256 | `0x3985bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000088, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 257 | `0x3985bc` | **INT_AND** | `(unique, 0x10000088, 1)` | `(unique, 0x4ad00, 1), (const, 0x40, 1)` | Bitwise AND |
| 258 | `0x3985c0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x3b200, 1), (const, 0x3, 1)` | Integer addition |
| 259 | `0x3985c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x3985c4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000101, 1), (unique, 0x10000102, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3985c4` | **COPY** | `(unique, 0x10000101, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 262 | `0x3985c4` | **COPY** | `(unique, 0x10000102, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 263 | `0x3985c8` | **INT_SUB** | `(unique, 0x23d00, 1)` | `(unique, 0x81f00, 1), (unique, 0x100000b1, 1)` | Integer subtraction |
| 264 | `0x3985c8` | **INT_SRIGHT** | `(unique, 0x100000b1, 1)` | `(unique, 0x10000195, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 265 | `0x3985c8` | **CAST** | `(unique, 0x10000195, 1)` | `(unique, 0x4ad00, 1)` | Type cast without changing bit representation |
| 266 | `0x3985cc` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x23d00, 1), (unique, 0x3b200, 1)` | Integer addition |
| 267 | `0x3985d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4058, 1)` | Store value to memory address |
| 268 | `0x3985d0` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x23d00, 1), (register, 0x4058, 1), (unique, 0x23d00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3985d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x3985d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 271 | `0x3985dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3985e0` | **CBRANCH** | `` | `(ram, 0x398530, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 273 | `0x3985e8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (unique, 0x47c00, 4)` | Unsigned integer less-than (<) |
| 274 | `0x3985ec` | **CBRANCH** | `` | `(ram, 0x39861c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 275 | `0x3985f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 276 | `0x3985f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3985f0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3985f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x3985f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 280 | `0x3985f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x3985fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Integer equality comparison (==) |
| 282 | `0x398600` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 283 | `0x398600` | **MULTIEQUAL** | `(unique, 0x3cc00, 1)` | `(unique, 0x4a100, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x398600` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 285 | `0x398604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 286 | `0x398608` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x398608` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100000ff, 1), (unique, 0x10000100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x398608` | **COPY** | `(unique, 0x100000ff, 1)` | `(register, 0x40e0, 1)` | Direct copy/assignment of a value |
| 289 | `0x398608` | **COPY** | `(unique, 0x10000100, 1)` | `(unique, 0x3cc00, 1)` | Direct copy/assignment of a value |
| 290 | `0x39860c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 291 | `0x398610` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x398614` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 293 | `0x398618` | **CBRANCH** | `` | `(ram, 0x3985f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 294 | `0x39861c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (register, 0x40c0, 4)` | Integer addition |
| 295 | `0x398620` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x48000, 4)` | Unsigned integer less-than (<) |
| 296 | `0x398624` | **CBRANCH** | `` | `(ram, 0x398410, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 297 | `0x39864c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 298 | `0x39864c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 299 | `0x39865c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4040, 8), (unique, 0x100000b2, 8)` | Direct function call |
| 300 | `0x39865c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 301 | `0x39865c` | **COPY** | `(unique, 0x100000b2, 8)` | `(const, 0x816817, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INT_MULT | Integer multiplication |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar3 | (unique, 0x24100, 8) | ? | — | 582 | 2323 | 1741 |
| cVar4 | (unique, 0x3b200, 1) | ? | — | 2270 | 2271 | 1 |
| cVar4 | (unique, 0x3b200, 1) | ? | — | 2272 | 2300 | 28 |
| cVar4 | (unique, 0x10000101, 1) | ? | — | 2271 | 2300 | 29 |
| cVar4 | (unique, 0x10000102, 1) | ? | — | 2271 | 2301 | 30 |
| cVar4 | (unique, 0x10000103, 1) | ? | — | 2273 | 2302 | 29 |
| cVar4 | (unique, 0x10000104, 1) | ? | — | 2273 | 2303 | 30 |
| pbVar1 | (unique, 0xbc00, 8) | ? | — | 730 | 731 | 1 |
| pbVar1 | (unique, 0xbc00, 8) | ? | — | 845 | 846 | 1 |
| pbVar2 | (unique, 0xbc00, 8) | ? | — | 733 | 734 | 1 |
| uVar7 | (unique, 0x48000, 4) | ? | — | 85 | 438 | 353 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 97 | 324 | 227 |
| bVar5 | (unique, 0x3b200, 1) | ? | — | 887 | 2247 | 1360 |
| bVar5 | (unique, 0x100000ff, 1) | ? | — | 2247 | 2298 | 51 |
| bVar5 | (unique, 0x10000100, 1) | ? | — | 2247 | 2299 | 52 |
| uVar6 | (unique, 0x47c00, 4) | ? | — | 82 | 906 | 824 |
| png_ptr | (register, 0x4040, 8) | ? | — | 52 | 2281 | 2229 |
| puVar11 | (register, 0x4048, 8) | ? | — | 47 | 2306 | 2259 |
| pVar9 | (unique, 0x4a100, 1) | ? | — | 122 | 2004 | 1882 |
| pVar9 | (unique, 0x4a100, 1) | ? | — | 56 | 2004 | 1948 |
| pVar9 | (unique, 0x4a100, 1) | ? | — | 373 | 2004 | 1631 |
| uVar10 | (unique, 0x26500, 4) | ? | — | 171 | 2297 | 2126 |
| uVar10 | (unique, 0x4f200, 4) | ? | — | 209 | 2028 | 1819 |
| uVar10 | (register, 0x4040, 4) | ? | — | 2028 | 2287 | 259 |
| uVar10 | (register, 0x4040, 4) | ? | — | 2028 | 2029 | 1 |
| lVar14 | (register, 0x4050, 8) | ? | — | 105 | 300 | 195 |
| lVar15 | (register, 0x4050, 8) | ? | — | 301 | 319 | 18 |
| pbVar12 | (unique, 0x24100, 8) | ? | — | 1633 | 2324 | 691 |
| pbVar12 | (unique, 0x24100, 8) | ? | — | 891 | 1633 | 742 |
| pbVar12 | (unique, 0x24100, 8) | ? | — | 578 | 1634 | 1056 |
| pbVar12 | (unique, 0x24100, 8) | ? | — | 950 | 1635 | 685 |
| pbVar12 | (unique, 0x24100, 8) | ? | — | 816 | 1636 | 820 |
| pbVar12 | (register, 0x4048, 8) | ? | — | 812 | 1636 | 824 |
| pbVar12 | (register, 0x4048, 8) | ? | — | 946 | 1635 | 689 |
| pbVar12 | (register, 0x4048, 8) | ? | — | 574 | 1634 | 1060 |
| pbVar12 | (register, 0x4048, 8) | ? | — | 887 | 1633 | 746 |
| bVar13 | (unique, 0x22f00, 1) | ? | — | 1031 | 2234 | 1203 |
| bVar13 | (unique, 0x23d00, 1) | ? | — | 567 | 2243 | 1676 |
| bVar13 | (unique, 0x23d00, 1) | ? | — | 2243 | 2270 | 27 |
| bVar13 | (unique, 0x3cc00, 1) | ? | — | 2246 | 2299 | 53 |
| bVar13 | (unique, 0x3cc00, 1) | ? | — | 2246 | 2249 | 3 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 728 | 1649 | 921 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 843 | 2246 | 1403 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 917 | 1782 | 865 |
| bVar13 | (unique, 0x4ad00, 1) | ? | — | 615 | 2325 | 1710 |
| bVar13 | (unique, 0x50c00, 1) | ? | — | 2231 | 2234 | 3 |
| bVar13 | (register, 0x4050, 1) | ? | — | 946 | 2234 | 1288 |
| bVar13 | (register, 0x4050, 1) | ? | — | 2232 | 2234 | 2 |
| bVar13 | (register, 0x4058, 1) | ? | — | 574 | 2243 | 1669 |
| bVar13 | (register, 0x4058, 1) | ? | — | 2241 | 2243 | 2 |
| uVar18 | (unique, 0x3b200, 4) | ? | — | 181 | 1288 | 1107 |
| uVar18 | (unique, 0x3b200, 4) | ? | — | 178 | 1288 | 1110 |
| uVar18 | (unique, 0x50400, 4) | ? | — | 239 | 2283 | 2044 |
| uVar18 | (unique, 0x100000d3, 4) | ? | — | 2042 | 2283 | 241 |
| uVar18 | (unique, 0x100000fb, 4) | ? | — | 1288 | 2297 | 1009 |
| uVar18 | (register, 0x40a0, 4) | ? | — | 328 | 2042 | 1714 |
| uVar18 | (register, 0x40a0, 4) | ? | — | 2042 | 2043 | 1 |
| uVar18 | (register, 0x40a0, 4) | ? | — | 2044 | 2283 | 239 |
| pbVar19 | (unique, 0x23700, 8) | ? | — | 476 | 1690 | 1214 |
| pbVar19 | (unique, 0x23700, 8) | ? | — | 594 | 1690 | 1096 |
| pbVar19 | (unique, 0x23700, 8) | ? | — | 966 | 1902 | 936 |
| pbVar19 | (unique, 0x23700, 8) | ? | — | 851 | 1904 | 1053 |
| pbVar19 | (unique, 0x23700, 8) | ? | — | 739 | 1905 | 1166 |
| pbVar19 | (register, 0x4050, 8) | ? | — | 480 | 1690 | 1210 |
| pbVar19 | (register, 0x40a8, 8) | ? | — | 728 | 1905 | 1177 |
| pbVar19 | (register, 0x40a8, 8) | ? | — | 843 | 1904 | 1061 |
| pbVar19 | (register, 0x40a8, 8) | ? | — | 916 | 1902 | 986 |
| pbVar19 | (register, 0x40a8, 8) | ? | — | 261 | 1905 | 1644 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 355 | 2326 | 1971 |
| uVar16 | (register, 0x4058, 4) | ? | — | 134 | 2319 | 2185 |
| uVar16 | (register, 0x4058, 4) | ? | — | 1985 | 1986 | 1 |
| lVar17 | (register, 0x4060, 8) | ? | — | 95 | 301 | 206 |
| uVar22 | (unique, 0x23d00, 4) | ? | — | 328 | 2037 | 1709 |
| uVar22 | (unique, 0x24300, 4) | ? | — | 230 | 2036 | 1806 |
| uVar22 | (unique, 0x24300, 4) | ? | — | 166 | 192 | 26 |
| uVar22 | (register, 0x40c0, 4) | ? | — | 299 | 2037 | 1738 |
| uVar22 | (register, 0x40c0, 4) | ? | — | 2036 | 2037 | 1 |
| uVar22 | (register, 0x40c0, 4) | ? | — | 2036 | 2039 | 3 |
| uVar20 | (register, 0x40b8, 4) | ? | — | 463 | 2046 | 1583 |
| argument | (register, 0x4000, 8) | ? | — | 2304 | 2321 | 17 |
| uVar21 | (register, 0x40b8, 8) | ? | — | 319 | 2046 | 1727 |
| uVar21 | (register, 0x40b8, 8) | ? | — | 167 | 1926 | 1759 |
| uVar21 | (register, 0x40b8, 8) | ? | — | 435 | 1926 | 1491 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 59 | 2133 | 2074 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 78 | 2133 | 2055 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 368 | 2133 | 1765 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argument | typedef png_voidp void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar4 | (unique, 0x3b200, 1) | 0x3985c4 | INT_ADD@0x3985cc |
| cVar4 | (unique, 0x3b200, 1) | 0x3985a4 | INT_ADD@0x3985c0, COPY@0x3985c4 |
| bVar5 | (unique, 0x3b200, 1) | 0x398608 | STORE@0x39860c |
| pVar9 | (unique, 0x4a100, 1) | 0x39834c | INT_EQUAL@0x398350 |
| uVar10 | (register, 0x4040, 4) | 0x39840c | INT_ZEXT@0x39840c, INT_ZEXT@0x39840c, INT_ZEXT@0x39840c, INT_ZEXT@0x39840c |
| pbVar12 | (register, 0x4048, 8) | 0x3984d4 | STORE@0x398510, PTRADD@0x398514 |
| pbVar12 | (register, 0x4048, 8) | 0x398460 | STORE@0x3984b4, PTRADD@0x3984b8 |
| pbVar12 | (register, 0x4048, 8) | 0x398530 | STORE@0x3985d0, PTRADD@0x3985d4 |
| pbVar12 | (register, 0x4048, 8) | 0x3985f0 | STORE@0x39860c, PTRADD@0x398610 |
| bVar13 | (unique, 0x3cc00, 1) | 0x398600 | COPY@0x398608 |
| bVar13 | (register, 0x4050, 1) | 0x3984b4 | STORE@0x3984b4 |
| bVar13 | (register, 0x4058, 1) | 0x3985d0 | STORE@0x3985d0 |
| uVar18 | (unique, 0x3b200, 4) | 0x398388 | INT_AND@0x398390, INT_AND@0x3983a0 |
| uVar18 | (unique, 0x100000d3, 4) | 0x398408 | MULTIEQUAL@0x39840c |
| uVar18 | (register, 0x40a0, 4) | 0x39840c | INT_ADD@0x39861c |
| pbVar19 | (register, 0x4050, 8) | 0x398530 | PTRADD@0x398530, PTRADD@0x398588, PTRADD@0x39853c, LOAD@0x398540, PTRADD@0x398544, PTRA... |
| pbVar19 | (register, 0x40a8, 8) | 0x3984d4 | LOAD@0x3984d4, PTRADD@0x3984d8, PTRADD@0x3984dc, PTRADD@0x3984e0 |
| pbVar19 | (register, 0x40a8, 8) | 0x3985f0 | LOAD@0x3985f0, PTRADD@0x3985f4, PTRADD@0x3985f8 |
| pbVar19 | (register, 0x40a8, 8) | 0x398460 | PTRADD@0x398460, LOAD@0x398464, PTRADD@0x3984c0 |
| uVar16 | (register, 0x4058, 4) | 0x39834c | INT_SUB@0x398360, INT_SUB@0x398364, INT_AND@0x398368, INT_ADD@0x39836c, CAST@0x398388, ... |
| uVar22 | (register, 0x40c0, 4) | 0x398410 | INT_ZEXT@0x398440, INT_ADD@0x39861c |
| uVar22 | (register, 0x40c0, 4) | 0x39840c | MULTIEQUAL@0x398410 |
| uVar21 | (register, 0x40b8, 8) | 0x39840c | INT_ADD@0x398450, SUBPIECE@0x398454 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x3982fc | INT_SLESSEQUAL@0x398340 |

### SSA Def-Use Graph

Nodes: 86 | Edges: 249

## Decompiler AST

Nodes: 653 | Edges: 652

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3982a8 | — |
| block_1 | BlockNode | B1 | 0x3982ec | — |
| block_2 | BlockNode | B2 | 0x398650 | — |
| block_3 | BlockNode | B3 | 0x3982f4 | — |
| block_4 | BlockNode | B4 | 0x3982fc | — |
| block_5 | BlockNode | B5 | 0x39834c | — |
| block_6 | BlockNode | B6 | 0x3983e4 | — |
| block_7 | BlockNode | B7 | 0x39835c | — |
| block_8 | BlockNode | B8 | 0x398388 | — |
| block_9 | BlockNode | B9 | 0x398388 | — |
| block_10 | BlockNode | B10 | 0x3983a8 | — |
| block_11 | BlockNode | B11 | 0x398400 | — |
| block_12 | BlockNode | B12 | 0x3983cc | — |
| block_13 | BlockNode | B13 | 0x398408 | — |
| block_14 | BlockNode | B14 | 0x39840c | — |
| block_15 | BlockNode | B15 | 0x398410 | — |
| block_16 | BlockNode | B16 | 0x39842c | — |
| block_17 | BlockNode | B17 | 0x398524 | — |
| block_18 | BlockNode | B18 | 0x39852c | — |
| block_19 | BlockNode | B19 | 0x398530 | — |
| block_20 | BlockNode | B20 | 0x398578 | — |
| block_21 | BlockNode | B21 | 0x398588 | — |
| block_22 | BlockNode | B22 | 0x3985a4 | — |
| block_23 | BlockNode | B23 | 0x3985a4 | — |
| block_24 | BlockNode | B24 | 0x3985c4 | — |
| block_25 | BlockNode | B25 | 0x3985c4 | — |
| block_26 | BlockNode | B26 | 0x398580 | — |
| block_27 | BlockNode | B27 | 0x39853c | — |
| block_28 | BlockNode | B28 | 0x3985d0 | — |
| block_29 | BlockNode | B29 | 0x3984cc | — |
| block_30 | BlockNode | B30 | 0x3984d4 | — |
| block_31 | BlockNode | B31 | 0x3985e8 | — |
| block_32 | BlockNode | B32 | 0x3985f0 | — |
| block_33 | BlockNode | B33 | 0x398600 | — |
| block_34 | BlockNode | B34 | 0x398600 | — |
| block_35 | BlockNode | B35 | 0x398608 | — |
| block_36 | BlockNode | B36 | 0x398608 | — |
| block_37 | BlockNode | B37 | 0x398458 | — |
| block_38 | BlockNode | B38 | 0x398460 | — |
| block_39 | BlockNode | B39 | 0x398484 | — |
| block_40 | BlockNode | B40 | 0x398494 | — |
| block_41 | BlockNode | B41 | 0x39848c | — |
| block_42 | BlockNode | B42 | 0x398470 | — |
| block_43 | BlockNode | B43 | 0x3984b4 | — |
| block_44 | BlockNode | B44 | 0x39861c | — |
| block_45 | BlockNode | B45 | 0x398334 | — |
| block_46 | BlockNode | B46 | 0x39862c | — |
| block_47 | BlockNode | B47 | 0x398344 | — |
| stmt_0 | StmtNode | load | 0x3982cc | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3982cc | 1 |
| expr_3 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3982d4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000010d, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3982d4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3982d8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3982e0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3982e0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x29c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3982e4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3982e8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x3982e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3982fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3982ec | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3982f0 | 11 |
| expr_23 | ExprNode | None (ram, 0x398650, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3982f8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x7, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3982fc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x398300 | 14 |
| expr_29 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | load | 0x398300 | 15 |
| expr_31 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x398300 | 16 |
| expr_33 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x398300 | 17 |
| expr_35 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x398300 | 18 |
| expr_37 | ExprNode | (unique, 0x47f00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x398300 | 19 |
| expr_39 | ExprNode | (unique, 0x10000115, 8) (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x398300 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x398300 | 21 |
| expr_43 | ExprNode | (unique, 0x10000125, 8) (unique, 0x47f00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x398304 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x39830c | 23 |
| expr_47 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | load | 0x39830c | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x39830c | 25 |
| expr_51 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x39830c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x398310 | 27 |
| expr_55 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (const, 0x48, 8) | — | — |
| stmt_56 | StmtNode | load | 0x398310 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x398310 | 29 |
| expr_59 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x398310 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000145, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x398314 | 31 |
| expr_63 | ExprNode | (register, 0x40e0, 1) (const, 0xfe, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x39831c | 32 |
| expr_65 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | load | 0x39831c | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x39831c | 34 |
| expr_69 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x39831c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000155, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x398320 | 36 |
| expr_73 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x398328 | 37 |
| expr_75 | ExprNode | (unique, 0x78c00, 4) (unique, 0x47c00, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x398330 | 38 |
| expr_77 | ExprNode | None (ram, 0x39834c, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x398338 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x398340 | 40 |
| expr_81 | ExprNode | (unique, 0x2200, 1) (stack, 0xffffffffffffff78, 4), (unique, 0x10000196, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x398340 | 41 |
| expr_83 | ExprNode | None (ram, 0x39862c, 1), (unique, 0x2200, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x398340 | 42 |
| expr_85 | ExprNode | (unique, 0x10000196, 4) (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | load | 0x398348 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x398348 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x29c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x39834c | 45 |
| expr_91 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x39834c | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x398350 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x398358 | 48 |
| expr_97 | ExprNode | None (ram, 0x3983e4, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x398360 | 49 |
| expr_99 | ExprNode | (unique, 0x79a00, 4) (const, 0x7, 4), (register, 0x4058, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x398364 | 50 |
| expr_101 | ExprNode | (unique, 0x7a800, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x398364 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x398368 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x39836c | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x398374 | 54 |
| expr_109 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000015d, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x398374 | 55 |
| expr_111 | ExprNode | (unique, 0x79a00, 4) (const, 0x3, 4), (unique, 0x8100, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x398374 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x398378 | 57 |
| expr_115 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x398378 | 58 |
| expr_117 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x398378 | 59 |
| expr_119 | ExprNode | (unique, 0x4f200, 4) (unique, 0x24300, 4), (unique, 0x4f000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x39837c | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x39837c | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 8) (unique, 0x24300, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x398384 | 62 |
| expr_125 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000161, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x398384 | 63 |
| expr_127 | ExprNode | (unique, 0x10000161, 4) (unique, 0x79a00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x398388 | 64 |
| expr_129 | ExprNode | (unique, 0x3f00, 1) (unique, 0x10000165, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x398388 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (unique, 0x10000093, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x398388 | 66 |
| expr_133 | ExprNode | (unique, 0x3b200, 4) (const, 0x3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x398388 | 67 |
| expr_135 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000fb, 4), (unique, 0x3b200, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x398388 | 68 |
| expr_137 | ExprNode | (unique, 0x10000093, 1) (register, 0x108, 1), (unique, 0x3f00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x398388 | 69 |
| expr_139 | ExprNode | (unique, 0x100000fb, 4) (unique, 0x26500, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x398388 | 70 |
| expr_141 | ExprNode | (unique, 0x10000165, 4) (register, 0x4058, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x398390 | 71 |
| expr_143 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x3b200, 4), (const, 0x1f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x398390 | 72 |
| expr_145 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x398390 | 73 |
| expr_147 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x398394 | 74 |
| expr_149 | ExprNode | (unique, 0x23d00, 4) (unique, 0x78c00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x398398 | 75 |
| expr_151 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (unique, 0x24300, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3983a0 | 76 |
| expr_153 | ExprNode | (unique, 0x50000, 4) (unique, 0x3b200, 4), (const, 0x1f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3983a0 | 77 |
| expr_155 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3983a0 | 78 |
| expr_157 | ExprNode | (unique, 0x50400, 4) (unique, 0x79a00, 4), (unique, 0x50200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3983a4 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x3983a4 | 80 |
| expr_161 | ExprNode | None (ram, 0x398334, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3983b0 | 81 |
| expr_163 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x26500, 4), (const, 0x1f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3983b0 | 82 |
| expr_165 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3983b0 | 83 |
| expr_167 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3983b4 | 84 |
| expr_169 | ExprNode | (unique, 0x3f800, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3983b8 | 85 |
| expr_171 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000169, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3983b8 | 86 |
| expr_173 | ExprNode | (unique, 0x79a00, 4) (const, 0x3, 4), (unique, 0x8100, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3983b8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000169, 4) (register, 0x4058, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3983bc | 88 |
| expr_177 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3983bc | 89 |
| expr_179 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3983bc | 90 |
| expr_181 | ExprNode | (unique, 0x4f200, 4) (unique, 0x3f800, 4), (unique, 0x4f000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3983c4 | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3983c8 | 92 |
| expr_185 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000016d, 4), (const, 0x3, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x3983c8 | 93 |
| expr_187 | ExprNode | None (ram, 0x398400, 1), (unique, 0x2400, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3983c8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000016d, 4) (register, 0x4058, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3983cc | 95 |
| expr_191 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000171, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3983cc | 96 |
| expr_193 | ExprNode | (unique, 0x10000171, 4) (unique, 0x7a800, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3983d4 | 97 |
| expr_195 | ExprNode | (unique, 0x50000, 4) (unique, 0x26500, 4), (const, 0x1f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3983d4 | 98 |
| expr_197 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3983d4 | 99 |
| expr_199 | ExprNode | (unique, 0x50400, 4) (const, 0x8, 4), (unique, 0x50200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3983e4 | 100 |
| expr_201 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3983e8 | 101 |
| expr_203 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3983ec | 102 |
| expr_205 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3983f0 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3983f4 | 104 |
| expr_209 | ExprNode | (register, 0x105, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x3983f8 | 105 |
| expr_211 | ExprNode | None (ram, 0x398334, 1), (register, 0x105, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x398400 | 106 |
| expr_213 | ExprNode | (register, 0x40a0, 4) (const, 0x8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x398404 | 107 |
| expr_215 | ExprNode | (unique, 0x100000d2, 1) (unique, 0x24300, 4), (unique, 0x48000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x398408 | 108 |
| expr_217 | ExprNode | None (ram, 0x398334, 1), (unique, 0x100000d2, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x398408 | 109 |
| expr_219 | ExprNode | (unique, 0x100000d3, 4) (register, 0x40a0, 4), (unique, 0x50400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x39840c | 110 |
| expr_221 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x39840c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 4) (unique, 0x4f200, 4), (register, 0x4040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x39840c | 112 |
| expr_225 | ExprNode | (register, 0x40c0, 4) (unique, 0x24300, 4), (register, 0x40c0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x39840c | 113 |
| expr_227 | ExprNode | (register, 0x40a0, 4) (unique, 0x100000d3, 4), (register, 0x40a0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x39840c | 114 |
| expr_229 | ExprNode | (register, 0x4098, 8) (register, 0x4040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x39840c | 115 |
| expr_231 | ExprNode | (register, 0x4098, 8) (register, 0x4040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x39840c | 116 |
| expr_233 | ExprNode | (register, 0x4098, 8) (register, 0x4040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x39840c | 117 |
| expr_235 | ExprNode | (register, 0x4098, 8) (register, 0x4040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x398410 | 118 |
| expr_237 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x398418 | 119 |
| expr_239 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | load | 0x398418 | 120 |
| expr_241 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x398418 | 121 |
| expr_243 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x398418 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017d, 8) | — | — |
| stmt_246 | StmtNode | call | 0x398420 | 123 |
| expr_247 | ExprNode | None (ram, 0x3949b0, 8), (register, 0x4040, 8), (register, 0x40a8, 8), (const... | — | — |
| stmt_248 | StmtNode | assignment | 0x398428 | 124 |
| expr_249 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x398428 | 125 |
| expr_251 | ExprNode | None (ram, 0x39861c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x398440 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (register, 0x40c0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x398444 | 127 |
| expr_255 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x398444 | 128 |
| expr_257 | ExprNode | (register, 0x4050, 8) (register, 0x4060, 8), (unique, 0x51700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x39844c | 129 |
| expr_259 | ExprNode | (unique, 0x10000185, 8) (register, 0x4050, 8), (unique, 0x47e00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x39844c | 130 |
| expr_261 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000185, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x398450 | 131 |
| expr_263 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4050, 8), (register, 0x40b8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x398450 | 132 |
| expr_265 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x398454 | 133 |
| expr_267 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x398454 | 134 |
| expr_269 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x398458 | 135 |
| expr_271 | ExprNode | (register, 0x105, 1) (register, 0x40b8, 4), (unique, 0x47c00, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x39845c | 136 |
| expr_273 | ExprNode | None (ram, 0x39861c, 1), (register, 0x105, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x398460 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | load | 0x398460 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x398460 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x398460 | 140 |
| expr_281 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | load | 0x398464 | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x398468 | 142 |
| expr_285 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (const, 0xe6, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x39846c | 143 |
| expr_287 | ExprNode | None (ram, 0x398484, 1), (register, 0x105, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x398478 | 144 |
| expr_289 | ExprNode | (unique, 0x51200, 4) (register, 0x4050, 4), (const, 0xe7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x398478 | 145 |
| expr_291 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x80, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x398478 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x39847c | 147 |
| expr_295 | ExprNode | (unique, 0x50c00, 1) (unique, 0x100000d7, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x39847c | 148 |
| expr_297 | ExprNode | (unique, 0x100000d7, 4) (unique, 0x51400, 4), (const, 0x8, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x398480 | 149 |
| expr_299 | ExprNode | None (ram, 0x3984b4, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x398484 | 150 |
| expr_301 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (const, 0x1a, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x398488 | 151 |
| expr_303 | ExprNode | None (ram, 0x398494, 1), (register, 0x105, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x39848c | 152 |
| expr_305 | ExprNode | (register, 0x4050, 1) (const, 0xe7, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x398490 | 153 |
| expr_307 | ExprNode | None (ram, 0x3984b4, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x398494 | 154 |
| expr_309 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x398494 | 155 |
| expr_311 | ExprNode | (unique, 0x10000068, 4) (register, 0x4058, 4), (const, 0x5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x398498 | 156 |
| expr_313 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000068, 4), (const, 0x82, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x39849c | 157 |
| expr_315 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x39849c | 158 |
| expr_317 | ExprNode | (unique, 0x1000006c, 4) (register, 0x4050, 4), (const, 0x5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3984a4 | 159 |
| expr_319 | ExprNode | (unique, 0x100000a5, 1) (unique, 0x100000a7, 1), (const, 0x6, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3984a8 | 160 |
| expr_321 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000006c, 4), (const, 0x82, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3984ac | 161 |
| expr_323 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x100000a5, 1), (unique, 0x100000a6, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3984b0 | 162 |
| expr_325 | ExprNode | (unique, 0x22f00, 1) (unique, 0x100000a3, 1), (const, 0x1e, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3984b0 | 163 |
| expr_327 | ExprNode | (unique, 0x100000a6, 1) (unique, 0x100000db, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3984b0 | 164 |
| expr_329 | ExprNode | (unique, 0x100000a7, 1) (unique, 0x100000df, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3984b0 | 165 |
| expr_331 | ExprNode | (unique, 0x100000db, 4) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3984b0 | 166 |
| expr_333 | ExprNode | (unique, 0x100000df, 4) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_334 | StmtNode | store | 0x3984b4 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3984b4 | 168 |
| expr_337 | ExprNode | (register, 0x4050, 1) (unique, 0x50c00, 1), (register, 0x4050, 1), (unique, 0... | — | — |
| stmt_338 | StmtNode | assignment | 0x3984b8 | 169 |
| expr_339 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_340 | StmtNode | assignment | 0x3984bc | 170 |
| expr_341 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3984c0 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x3984c4 | 172 |
| expr_345 | ExprNode | None (ram, 0x398460, 1), (register, 0x105, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3984cc | 173 |
| expr_347 | ExprNode | (register, 0x105, 1) (register, 0x40b8, 4), (unique, 0x47c00, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x3984d0 | 174 |
| expr_349 | ExprNode | None (ram, 0x39861c, 1), (register, 0x105, 1) | — | — |
| stmt_350 | StmtNode | load | 0x3984d4 | 175 |
| expr_351 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3984d4 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3984d4 | 177 |
| expr_355 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3984d8 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | load | 0x3984d8 | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3984dc | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | load | 0x3984dc | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3984e0 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3984e4 | 183 |
| expr_367 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3984e4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000070, 4) (register, 0x4050, 4), (const, 0x5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3984e8 | 185 |
| expr_371 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000070, 4), (const, 0x82, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3984ec | 186 |
| expr_373 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x3984ec | 187 |
| expr_375 | ExprNode | (unique, 0x10000074, 4) (register, 0x4058, 4), (const, 0x5, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3984f4 | 188 |
| expr_377 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000074, 4), (const, 0x82, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3984f8 | 189 |
| expr_379 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x1000008f, 1), (const, 0x6, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3984fc | 190 |
| expr_381 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x1000008d, 1), (unique, 0x1000008e, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x398500 | 191 |
| expr_383 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x398500 | 192 |
| expr_385 | ExprNode | (unique, 0x10000078, 4) (register, 0x4060, 4), (const, 0x5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x398504 | 193 |
| expr_387 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000078, 4), (const, 0x82, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x398508 | 194 |
| expr_389 | ExprNode | (unique, 0x10000089, 1) (unique, 0x1000008b, 1), (const, 0x6, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x39850c | 195 |
| expr_391 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000089, 1), (unique, 0x1000008a, 1) | — | — |
| stmt_392 | StmtNode | store | 0x398510 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x398510 | 197 |
| expr_395 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x100000e3, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x398510 | 198 |
| expr_397 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x100000e7, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x398510 | 199 |
| expr_399 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x100000eb, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x398510 | 200 |
| expr_401 | ExprNode | (unique, 0x100000e3, 4) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x398510 | 201 |
| expr_403 | ExprNode | (unique, 0x100000e7, 4) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x398510 | 202 |
| expr_405 | ExprNode | (unique, 0x100000eb, 4) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x398514 | 203 |
| expr_407 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_408 | StmtNode | assignment | 0x398518 | 204 |
| expr_409 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x39851c | 205 |
| expr_411 | ExprNode | None (ram, 0x3984d4, 1), (register, 0x105, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x398524 | 206 |
| expr_413 | ExprNode | (register, 0x105, 1) (register, 0x40b8, 4), (unique, 0x47c00, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x398528 | 207 |
| expr_415 | ExprNode | None (ram, 0x39861c, 1), (register, 0x105, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x39852c | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x398530 | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | load | 0x398530 | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x398530 | 211 |
| expr_423 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x398530 | 212 |
| expr_425 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x398534 | 213 |
| expr_427 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (const, 0xc4, 1) | — | — |
| stmt_428 | StmtNode | branch | 0x398538 | 214 |
| expr_429 | ExprNode | None (ram, 0x398578, 1), (register, 0x105, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x39853c | 215 |
| expr_431 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_432 | StmtNode | load | 0x39853c | 216 |
| expr_433 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_434 | StmtNode | load | 0x398540 | 217 |
| expr_435 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x398544 | 218 |
| expr_437 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_438 | StmtNode | load | 0x398544 | 219 |
| expr_439 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x398548 | 220 |
| expr_441 | ExprNode | (register, 0x4058, 4) (unique, 0x4d400, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x398548 | 221 |
| expr_443 | ExprNode | (unique, 0x1000007c, 4) (register, 0x4058, 4), (const, 0x5, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x39854c | 222 |
| expr_445 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000007c, 4), (const, 0x82, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x398550 | 223 |
| expr_447 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x398550 | 224 |
| expr_449 | ExprNode | (unique, 0x10000080, 4) (register, 0x4060, 4), (const, 0x5, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x398558 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3982cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 1 | 0x3982cc | (unique, 0x10000105, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x3982d4 | (unique, 0x1000010d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010d, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 3 | 0x3982d4 | (register, 0x4040, 8) = cast((unique, 0x1000010d, 8)) | (register, 0x4040, 8) | (unique, 0x1000010d, 8) | inferred |
| 4 | 0x3982d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x3982e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x3982e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x29c, 8) | inferred |
| 7 | 0x3982e4 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x1, 4) | inferred |
| 8 | 0x3982e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x3982e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3982fc, 1) |  | (ram, 0x3982fc, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3982ec | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x3982f0 | if ((register, 0x108, 1)) goto (ram, 0x398650, 1) |  | (ram, 0x398650, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3982f8 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x7, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x7, 4) | inferred |
| 13 | 0x3982fc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 14 | 0x398300 | (unique, 0x1000011d, 8) = (unique, 0x10000115, 8) + (const, 0xc, 8) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0xc, 8) | exact |
| 15 | 0x398300 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x398300 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 17 | 0x398300 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 18 | 0x398300 | (unique, 0x47f00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x398300 | (unique, 0x10000115, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000115, 8) | (register, 0x4048, 8) | inferred |
| 20 | 0x398300 | (unique, 0xef00, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000011d, 8) | inferred |
| 21 | 0x398300 | (unique, 0x10000125, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x10000125, 8) | (unique, 0x47f00, 8) | inferred |
| 22 | 0x398304 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x39830c | (unique, 0x10000135, 8) = (unique, 0x1000012d, 8) + (const, 0x30, 8) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0x30, 8) | exact |
| 24 | 0x39830c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x39830c | (unique, 0x1000012d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x39830c | (unique, 0xc200, 8) = cast((unique, 0x10000135, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8) | inferred |
| 27 | 0x398310 | (unique, 0x10000145, 8) = (unique, 0x1000013d, 8) + (const, 0x48, 8) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (const, 0x48, 8) | exact |
| 28 | 0x398310 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x398310 | (unique, 0x1000013d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x398310 | (unique, 0xc000, 8) = cast((unique, 0x10000145, 8)) | (unique, 0xc000, 8) | (unique, 0x10000145, 8) | inferred |
| 31 | 0x398314 | (register, 0x40e0, 1) = copy((const, 0xfe, 1)) | (register, 0x40e0, 1) | (const, 0xfe, 1) | inferred |
| 32 | 0x39831c | (unique, 0x10000155, 8) = (unique, 0x1000014d, 8) + (const, 0x38, 8) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (const, 0x38, 8) | exact |
| 33 | 0x39831c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x39831c | (unique, 0x1000014d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x39831c | (unique, 0xc200, 8) = cast((unique, 0x10000155, 8)) | (unique, 0xc200, 8) | (unique, 0x10000155, 8) | inferred |
| 36 | 0x398320 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 37 | 0x398328 | (unique, 0x78c00, 4) = (unique, 0x47c00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x47c00, 4), (const, 0x1, 4) | exact |
| 38 | 0x398330 | branch((ram, 0x39834c, 1)) |  | (ram, 0x39834c, 1) | inferred |
| 39 | 0x398338 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 40 | 0x398340 | (unique, 0x2200, 1) = int_slessequal((stack, 0xffffffffffffff78, 4), (unique, 0x10000196, 4)) | (unique, 0x2200, 1) | (stack, 0xffffffffffffff78, 4), (unique, 0x10000196, 4) | inferred |
| 41 | 0x398340 | if ((unique, 0x2200, 1)) goto (ram, 0x39862c, 1) |  | (ram, 0x39862c, 1), (unique, 0x2200, 1) | inferred |
| 42 | 0x398340 | (unique, 0x10000196, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000196, 4) | (unique, 0x22f00, 4) | inferred |
| 43 | 0x398348 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x398348 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x29c, 8) | inferred |
| 45 | 0x39834c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 46 | 0x39834c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 47 | 0x398350 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 48 | 0x398358 | if ((register, 0x108, 1)) goto (ram, 0x3983e4, 1) |  | (ram, 0x3983e4, 1), (register, 0x108, 1) | inferred |
| 49 | 0x398360 | (unique, 0x79a00, 4) = (const, 0x7, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (const, 0x7, 4), (register, 0x4058, 4) | exact |
| 50 | 0x398364 | (unique, 0x7a800, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 51 | 0x398364 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 52 | 0x398368 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0x1, 4) | inferred |
| 53 | 0x39836c | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 54 | 0x398374 | (unique, 0x8100, 4) = int_sright((unique, 0x1000015d, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x1000015d, 4), (const, 0x1, 4) | inferred |
| 55 | 0x398374 | (unique, 0x79a00, 4) = (const, 0x3, 4) - (unique, 0x8100, 4) | (unique, 0x79a00, 4) | (const, 0x3, 4), (unique, 0x8100, 4) | exact |
| 56 | 0x398374 | (unique, 0x1000015d, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000015d, 4) | (unique, 0x22f00, 4) | inferred |
| 57 | 0x398378 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 58 | 0x398378 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 59 | 0x398378 | (unique, 0x4f200, 4) = int_left((unique, 0x24300, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24300, 4), (unique, 0x4f000, 8) | inferred |
| 60 | 0x39837c | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x7, 4) | inferred |
| 61 | 0x39837c | (register, 0x40b8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b8, 8) | (unique, 0x24300, 4) | inferred |
| 62 | 0x398384 | (unique, 0x26500, 4) = int_sright((unique, 0x10000161, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000161, 4), (const, 0x1, 4) | inferred |
| 63 | 0x398384 | (unique, 0x10000161, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000161, 4) | (unique, 0x79a00, 4) | inferred |
| 64 | 0x398388 | (unique, 0x3f00, 1) = int_sless((unique, 0x10000165, 4), (const, 0x1, 4)) | (unique, 0x3f00, 1) | (unique, 0x10000165, 4), (const, 0x1, 4) | inferred |
| 65 | 0x398388 | if ((unique, 0x10000093, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000093, 1) | inferred |
| 66 | 0x398388 | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 67 | 0x398388 | (unique, 0x3b200, 4) = phi((unique, 0x100000fb, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000fb, 4), (unique, 0x3b200, 4) | inferred |
| 68 | 0x398388 | (unique, 0x10000093, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x10000093, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 69 | 0x398388 | (unique, 0x100000fb, 4) = copy((unique, 0x26500, 4)) | (unique, 0x100000fb, 4) | (unique, 0x26500, 4) | inferred |
| 70 | 0x398388 | (unique, 0x10000165, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000165, 4) | (register, 0x4058, 4) | inferred |
| 71 | 0x398390 | (unique, 0x4ee00, 4) = int_and((unique, 0x3b200, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | inferred |
| 72 | 0x398390 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 73 | 0x398390 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 74 | 0x398394 | (unique, 0x23d00, 4) = (unique, 0x78c00, 4) + (unique, 0x4f200, 4) | (unique, 0x23d00, 4) | (unique, 0x78c00, 4), (unique, 0x4f200, 4) | exact |
| 75 | 0x398398 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x24300, 4) | exact |
| 76 | 0x3983a0 | (unique, 0x50000, 4) = int_and((unique, 0x3b200, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | inferred |
| 77 | 0x3983a0 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 78 | 0x3983a0 | (unique, 0x50400, 4) = int_right((unique, 0x79a00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x79a00, 4), (unique, 0x50200, 8) | inferred |
| 79 | 0x3983a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 80 | 0x3983a4 | if ((unique, 0x31500, 1)) goto (ram, 0x398334, 1) |  | (ram, 0x398334, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x3983b0 | (unique, 0x4ee00, 4) = int_and((unique, 0x26500, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x26500, 4), (const, 0x1f, 4) | inferred |
| 82 | 0x3983b0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 83 | 0x3983b0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 84 | 0x3983b4 | (unique, 0x3f800, 4) = int_xor((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 85 | 0x3983b8 | (unique, 0x8100, 4) = int_sright((unique, 0x10000169, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x10000169, 4), (const, 0x1, 4) | inferred |
| 86 | 0x3983b8 | (unique, 0x79a00, 4) = (const, 0x3, 4) - (unique, 0x8100, 4) | (unique, 0x79a00, 4) | (const, 0x3, 4), (unique, 0x8100, 4) | exact |
| 87 | 0x3983b8 | (unique, 0x10000169, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000169, 4) | (register, 0x4058, 4) | inferred |
| 88 | 0x3983bc | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 89 | 0x3983bc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 90 | 0x3983bc | (unique, 0x4f200, 4) = int_left((unique, 0x3f800, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x3f800, 4), (unique, 0x4f000, 8) | inferred |
| 91 | 0x3983c4 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x7, 4) | inferred |
| 92 | 0x3983c8 | (unique, 0x2400, 1) = int_sless((unique, 0x1000016d, 4), (const, 0x3, 4)) | (unique, 0x2400, 1) | (unique, 0x1000016d, 4), (const, 0x3, 4) | inferred |
| 93 | 0x3983c8 | if ((unique, 0x2400, 1)) goto (ram, 0x398400, 1) |  | (ram, 0x398400, 1), (unique, 0x2400, 1) | inferred |
| 94 | 0x3983c8 | (unique, 0x1000016d, 4) = cast((register, 0x4058, 4)) | (unique, 0x1000016d, 4) | (register, 0x4058, 4) | inferred |
| 95 | 0x3983cc | (unique, 0x26500, 4) = int_sright((unique, 0x10000171, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000171, 4), (const, 0x1, 4) | inferred |
| 96 | 0x3983cc | (unique, 0x10000171, 4) = cast((unique, 0x7a800, 4)) | (unique, 0x10000171, 4) | (unique, 0x7a800, 4) | inferred |
| 97 | 0x3983d4 | (unique, 0x50000, 4) = int_and((unique, 0x26500, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x26500, 4), (const, 0x1f, 4) | inferred |
| 98 | 0x3983d4 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 99 | 0x3983d4 | (unique, 0x50400, 4) = int_right((const, 0x8, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x8, 4), (unique, 0x50200, 8) | inferred |
| 100 | 0x3983e4 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x3983e8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x3983ec | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 103 | 0x3983f0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 104 | 0x3983f4 | (register, 0x105, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (register, 0x105, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 105 | 0x3983f8 | if ((register, 0x105, 1)) goto (ram, 0x398334, 1) |  | (ram, 0x398334, 1), (register, 0x105, 1) | inferred |
| 106 | 0x398400 | (register, 0x40a0, 4) = copy((const, 0x8, 4)) | (register, 0x40a0, 4) | (const, 0x8, 4) | inferred |
| 107 | 0x398404 | (unique, 0x100000d2, 1) = int_less((unique, 0x24300, 4), (unique, 0x48000, 4)) | (unique, 0x100000d2, 1) | (unique, 0x24300, 4), (unique, 0x48000, 4) | inferred |
| 108 | 0x398408 | if ((unique, 0x100000d2, 1)) goto (ram, 0x398334, 1) |  | (ram, 0x398334, 1), (unique, 0x100000d2, 1) | inferred |
| 109 | 0x398408 | (unique, 0x100000d3, 4) = phi((register, 0x40a0, 4), (unique, 0x50400, 4)) | (unique, 0x100000d3, 4) | (register, 0x40a0, 4), (unique, 0x50400, 4) | inferred |
| 110 | 0x39840c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 111 | 0x39840c | (register, 0x4040, 4) = phi((unique, 0x4f200, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x4f200, 4), (register, 0x4040, 4) | inferred |
| 112 | 0x39840c | (register, 0x40c0, 4) = phi((unique, 0x24300, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x24300, 4), (register, 0x40c0, 4) | inferred |
| 113 | 0x39840c | (register, 0x40a0, 4) = phi((unique, 0x100000d3, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x100000d3, 4), (register, 0x40a0, 4) | inferred |
| 114 | 0x39840c | (register, 0x4098, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4098, 8) | (register, 0x4040, 4) | inferred |
| 115 | 0x39840c | (register, 0x4098, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4098, 8) | (register, 0x4040, 4) | inferred |
| 116 | 0x39840c | (register, 0x4098, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4098, 8) | (register, 0x4040, 4) | inferred |
| 117 | 0x39840c | (register, 0x4098, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4098, 8) | (register, 0x4040, 4) | inferred |
| 118 | 0x398410 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x23d00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x23d00, 4) | inferred |
| 119 | 0x398418 | (unique, 0x1000017d, 8) = (unique, 0x10000175, 8) + (const, 0x28, 8) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x28, 8) | exact |
| 120 | 0x398418 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x398418 | (unique, 0x10000175, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8) | inferred |
| 122 | 0x398418 | (unique, 0xc200, 8) = cast((unique, 0x1000017d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017d, 8) | inferred |
| 123 | 0x398420 | (ram, 0x3949b0, 8)((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x0, 8)) |  | (ram, 0x3949b0, 8), (register, 0x4040, 8), (register, 0x40a8, 8), (... | inferred |
| 124 | 0x398428 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 125 | 0x398428 | if ((unique, 0x1d00, 1)) goto (ram, 0x39861c, 1) |  | (ram, 0x39861c, 1), (unique, 0x1d00, 1) | inferred |
| 126 | 0x398440 | (register, 0x4040, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x4040, 8) | (register, 0x40c0, 4) | inferred |
| 127 | 0x398444 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (register, 0x4040, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 128 | 0x398444 | (register, 0x4050, 8) = (register, 0x4060, 8) + (unique, 0x51700, 8) | (register, 0x4050, 8) | (register, 0x4060, 8), (unique, 0x51700, 8) | exact |
| 129 | 0x39844c | (unique, 0x10000185, 8) = (register, 0x4050, 8) + (unique, 0x47e00, 8) | (unique, 0x10000185, 8) | (register, 0x4050, 8), (unique, 0x47e00, 8) | exact |
| 130 | 0x39844c | (unique, 0x24100, 8) = cast((unique, 0x10000185, 8)) | (unique, 0x24100, 8) | (unique, 0x10000185, 8) | inferred |
| 131 | 0x398450 | (unique, 0x1000018d, 8) = (register, 0x4050, 8) + (register, 0x40b8, 8) | (unique, 0x1000018d, 8) | (register, 0x4050, 8), (register, 0x40b8, 8) | exact |
| 132 | 0x398450 | (unique, 0x24100, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000018d, 8) | inferred |
| 133 | 0x398454 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 134 | 0x398454 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 135 | 0x398458 | (register, 0x105, 1) = int_less((register, 0x40b8, 4), (unique, 0x47c00, 4)) | (register, 0x105, 1) | (register, 0x40b8, 4), (unique, 0x47c00, 4) | inferred |
| 136 | 0x39845c | if ((register, 0x105, 1)) goto (ram, 0x39861c, 1) |  | (ram, 0x39861c, 1), (register, 0x105, 1) | inferred |
| 137 | 0x398460 | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 138 | 0x398460 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x398460 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 140 | 0x398460 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 141 | 0x398464 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 142 | 0x398468 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0xe6, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0xe6, 1) | inferred |
| 143 | 0x39846c | if ((register, 0x105, 1)) goto (ram, 0x398484, 1) |  | (ram, 0x398484, 1), (register, 0x105, 1) | inferred |
| 144 | 0x398478 | (unique, 0x51200, 4) = int_mult((register, 0x4050, 4), (const, 0xe7, 4)) | (unique, 0x51200, 4) | (register, 0x4050, 4), (const, 0xe7, 4) | inferred |
| 145 | 0x398478 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x80, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x80, 4) | exact |
| 146 | 0x398478 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 147 | 0x39847c | (unique, 0x50c00, 1) = subpiece((unique, 0x100000d7, 4), (const, 0x0, 4)) | (unique, 0x50c00, 1) | (unique, 0x100000d7, 4), (const, 0x0, 4) | inferred |
| 148 | 0x39847c | (unique, 0x100000d7, 4) = int_right((unique, 0x51400, 4), (const, 0x8, 4)) | (unique, 0x100000d7, 4) | (unique, 0x51400, 4), (const, 0x8, 4) | inferred |
| 149 | 0x398480 | branch((ram, 0x3984b4, 1)) |  | (ram, 0x3984b4, 1) | inferred |
| 150 | 0x398484 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x1a, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x1a, 1) | inferred |
| 151 | 0x398488 | if ((register, 0x105, 1)) goto (ram, 0x398494, 1) |  | (ram, 0x398494, 1), (register, 0x105, 1) | inferred |
| 152 | 0x39848c | (register, 0x4050, 1) = copy((const, 0xe7, 1)) | (register, 0x4050, 1) | (const, 0xe7, 1) | inferred |
| 153 | 0x398490 | branch((ram, 0x3984b4, 1)) |  | (ram, 0x3984b4, 1) | inferred |
| 154 | 0x398494 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 155 | 0x398494 | (unique, 0x10000068, 4) = int_mult((register, 0x4058, 4), (const, 0x5, 4)) | (unique, 0x10000068, 4) | (register, 0x4058, 4), (const, 0x5, 4) | inferred |
| 156 | 0x398498 | (unique, 0x22f00, 4) = (unique, 0x10000068, 4) + (const, 0x82, 4) | (unique, 0x22f00, 4) | (unique, 0x10000068, 4), (const, 0x82, 4) | exact |
| 157 | 0x39849c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 158 | 0x39849c | (unique, 0x1000006c, 4) = int_mult((register, 0x4050, 4), (const, 0x5, 4)) | (unique, 0x1000006c, 4) | (register, 0x4050, 4), (const, 0x5, 4) | inferred |
| 159 | 0x3984a4 | (unique, 0x100000a5, 1) = int_mult((unique, 0x100000a7, 1), (const, 0x6, 1)) | (unique, 0x100000a5, 1) | (unique, 0x100000a7, 1), (const, 0x6, 1) | inferred |
| 160 | 0x3984a8 | (unique, 0x22f00, 4) = (unique, 0x1000006c, 4) + (const, 0x82, 4) | (unique, 0x22f00, 4) | (unique, 0x1000006c, 4), (const, 0x82, 4) | exact |
| 161 | 0x3984ac | (unique, 0x100000a3, 1) = (unique, 0x100000a5, 1) + (unique, 0x100000a6, 1) | (unique, 0x100000a3, 1) | (unique, 0x100000a5, 1), (unique, 0x100000a6, 1) | exact |
| 162 | 0x3984b0 | (unique, 0x22f00, 1) = (unique, 0x100000a3, 1) - (const, 0x1e, 1) | (unique, 0x22f00, 1) | (unique, 0x100000a3, 1), (const, 0x1e, 1) | exact |
| 163 | 0x3984b0 | (unique, 0x100000a6, 1) = subpiece((unique, 0x100000db, 4), (const, 0x0, 4)) | (unique, 0x100000a6, 1) | (unique, 0x100000db, 4), (const, 0x0, 4) | inferred |
| 164 | 0x3984b0 | (unique, 0x100000a7, 1) = subpiece((unique, 0x100000df, 4), (const, 0x0, 4)) | (unique, 0x100000a7, 1) | (unique, 0x100000df, 4), (const, 0x0, 4) | inferred |
| 165 | 0x3984b0 | (unique, 0x100000db, 4) = int_right((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x100000db, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 166 | 0x3984b0 | (unique, 0x100000df, 4) = int_right((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x100000df, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 167 | 0x3984b4 | *((register, 0x4048, 8)) = (register, 0x4050, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 1) | exact |
| 168 | 0x3984b4 | (register, 0x4050, 1) = phi((unique, 0x50c00, 1), (register, 0x4050, 1), (unique, 0x22f00, 1)) | (register, 0x4050, 1) | (unique, 0x50c00, 1), (register, 0x4050, 1), (unique, 0x22f00, 1) | inferred |
| 169 | 0x3984b8 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 170 | 0x3984bc | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 171 | 0x3984c0 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 172 | 0x3984c4 | if ((register, 0x105, 1)) goto (ram, 0x398460, 1) |  | (ram, 0x398460, 1), (register, 0x105, 1) | inferred |
| 173 | 0x3984cc | (register, 0x105, 1) = int_less((register, 0x40b8, 4), (unique, 0x47c00, 4)) | (register, 0x105, 1) | (register, 0x40b8, 4), (unique, 0x47c00, 4) | inferred |
| 174 | 0x3984d0 | if ((register, 0x105, 1)) goto (ram, 0x39861c, 1) |  | (ram, 0x39861c, 1), (register, 0x105, 1) | inferred |
| 175 | 0x3984d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 176 | 0x3984d4 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 177 | 0x3984d4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 178 | 0x3984d8 | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 179 | 0x3984d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x3984dc | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 181 | 0x3984dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x3984e0 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 183 | 0x3984e4 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 184 | 0x3984e4 | (unique, 0x10000070, 4) = int_mult((register, 0x4050, 4), (const, 0x5, 4)) | (unique, 0x10000070, 4) | (register, 0x4050, 4), (const, 0x5, 4) | inferred |
| 185 | 0x3984e8 | (unique, 0x22f00, 4) = (unique, 0x10000070, 4) + (const, 0x82, 4) | (unique, 0x22f00, 4) | (unique, 0x10000070, 4), (const, 0x82, 4) | exact |
| 186 | 0x3984ec | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 187 | 0x3984ec | (unique, 0x10000074, 4) = int_mult((register, 0x4058, 4), (const, 0x5, 4)) | (unique, 0x10000074, 4) | (register, 0x4058, 4), (const, 0x5, 4) | inferred |
| 188 | 0x3984f4 | (unique, 0x22f00, 4) = (unique, 0x10000074, 4) + (const, 0x82, 4) | (unique, 0x22f00, 4) | (unique, 0x10000074, 4), (const, 0x82, 4) | exact |
| 189 | 0x3984f8 | (unique, 0x1000008d, 1) = int_mult((unique, 0x1000008f, 1), (const, 0x6, 1)) | (unique, 0x1000008d, 1) | (unique, 0x1000008f, 1), (const, 0x6, 1) | inferred |
| 190 | 0x3984fc | (unique, 0x1000008b, 1) = (unique, 0x1000008d, 1) + (unique, 0x1000008e, 1) | (unique, 0x1000008b, 1) | (unique, 0x1000008d, 1), (unique, 0x1000008e, 1) | exact |
| 191 | 0x398500 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 192 | 0x398500 | (unique, 0x10000078, 4) = int_mult((register, 0x4060, 4), (const, 0x5, 4)) | (unique, 0x10000078, 4) | (register, 0x4060, 4), (const, 0x5, 4) | inferred |
| 193 | 0x398504 | (unique, 0x22f00, 4) = (unique, 0x10000078, 4) + (const, 0x82, 4) | (unique, 0x22f00, 4) | (unique, 0x10000078, 4), (const, 0x82, 4) | exact |
| 194 | 0x398508 | (unique, 0x10000089, 1) = int_mult((unique, 0x1000008b, 1), (const, 0x6, 1)) | (unique, 0x10000089, 1) | (unique, 0x1000008b, 1), (const, 0x6, 1) | inferred |
| 195 | 0x39850c | (unique, 0x74700, 1) = (unique, 0x10000089, 1) + (unique, 0x1000008a, 1) | (unique, 0x74700, 1) | (unique, 0x10000089, 1), (unique, 0x1000008a, 1) | exact |
| 196 | 0x398510 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 197 | 0x398510 | (unique, 0x1000008a, 1) = subpiece((unique, 0x100000e3, 4), (const, 0x0, 4)) | (unique, 0x1000008a, 1) | (unique, 0x100000e3, 4), (const, 0x0, 4) | inferred |
| 198 | 0x398510 | (unique, 0x1000008e, 1) = subpiece((unique, 0x100000e7, 4), (const, 0x0, 4)) | (unique, 0x1000008e, 1) | (unique, 0x100000e7, 4), (const, 0x0, 4) | inferred |
| 199 | 0x398510 | (unique, 0x1000008f, 1) = subpiece((unique, 0x100000eb, 4), (const, 0x0, 4)) | (unique, 0x1000008f, 1) | (unique, 0x100000eb, 4), (const, 0x0, 4) | inferred |
| 200 | 0x398510 | (unique, 0x100000e3, 4) = int_right((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x100000e3, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 201 | 0x398510 | (unique, 0x100000e7, 4) = int_right((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x100000e7, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 202 | 0x398510 | (unique, 0x100000eb, 4) = int_right((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x100000eb, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 203 | 0x398514 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 204 | 0x398518 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 205 | 0x39851c | if ((register, 0x105, 1)) goto (ram, 0x3984d4, 1) |  | (ram, 0x3984d4, 1), (register, 0x105, 1) | inferred |
| 206 | 0x398524 | (register, 0x105, 1) = int_less((register, 0x40b8, 4), (unique, 0x47c00, 4)) | (register, 0x105, 1) | (register, 0x40b8, 4), (unique, 0x47c00, 4) | inferred |
| 207 | 0x398528 | if ((register, 0x105, 1)) goto (ram, 0x39861c, 1) |  | (ram, 0x39861c, 1), (register, 0x105, 1) | inferred |
| 208 | 0x39852c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 209 | 0x398530 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 210 | 0x398530 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x398530 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 212 | 0x398530 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 213 | 0x398534 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0xc4, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0xc4, 1) | inferred |
| 214 | 0x398538 | if ((register, 0x105, 1)) goto (ram, 0x398578, 1) |  | (ram, 0x398578, 1), (register, 0x105, 1) | inferred |
| 215 | 0x39853c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 216 | 0x39853c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 217 | 0x398540 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 218 | 0x398544 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 219 | 0x398544 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 220 | 0x398548 | (register, 0x4058, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4058, 4) | (unique, 0x4d400, 1) | inferred |
| 221 | 0x398548 | (unique, 0x1000007c, 4) = int_mult((register, 0x4058, 4), (const, 0x5, 4)) | (unique, 0x1000007c, 4) | (register, 0x4058, 4), (const, 0x5, 4) | inferred |
| 222 | 0x39854c | (unique, 0x22f00, 4) = (unique, 0x1000007c, 4) + (const, 0x82, 4) | (unique, 0x22f00, 4) | (unique, 0x1000007c, 4), (const, 0x82, 4) | exact |
| 223 | 0x398550 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 224 | 0x398550 | (unique, 0x10000080, 4) = int_mult((register, 0x4060, 4), (const, 0x5, 4)) | (unique, 0x10000080, 4) | (register, 0x4060, 4), (const, 0x5, 4) | inferred |
| 225 | 0x398558 | (unique, 0x22f00, 4) = (unique, 0x10000080, 4) + (const, 0x82, 4) | (unique, 0x22f00, 4) | (unique, 0x10000080, 4), (const, 0x82, 4) | exact |
| 226 | 0x39855c | (unique, 0x100000ad, 1) = int_mult((unique, 0x100000af, 1), (const, 0x6, 1)) | (unique, 0x100000ad, 1) | (unique, 0x100000af, 1), (const, 0x6, 1) | inferred |
| 227 | 0x398560 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 228 | 0x398560 | (unique, 0x10000084, 4) = int_mult((register, 0x4068, 4), (const, 0x5, 4)) | (unique, 0x10000084, 4) | (register, 0x4068, 4), (const, 0x5, 4) | inferred |
| 229 | 0x398564 | (unique, 0x100000ab, 1) = (unique, 0x100000ad, 1) + (unique, 0x100000ae, 1) | (unique, 0x100000ab, 1) | (unique, 0x100000ad, 1), (unique, 0x100000ae, 1) | exact |
| 230 | 0x398568 | (unique, 0x100000a9, 1) = int_mult((unique, 0x100000ab, 1), (const, 0x6, 1)) | (unique, 0x100000a9, 1) | (unique, 0x100000ab, 1), (const, 0x6, 1) | inferred |
| 231 | 0x39856c | (unique, 0x22f00, 4) = (unique, 0x10000084, 4) + (const, 0x82, 4) | (unique, 0x22f00, 4) | (unique, 0x10000084, 4), (const, 0x82, 4) | exact |
| 232 | 0x398570 | (unique, 0x23d00, 1) = (unique, 0x100000a9, 1) + (unique, 0x100000aa, 1) | (unique, 0x23d00, 1) | (unique, 0x100000a9, 1), (unique, 0x100000aa, 1) | exact |
| 233 | 0x398570 | (unique, 0x100000aa, 1) = subpiece((unique, 0x100000ef, 4), (const, 0x0, 4)) | (unique, 0x100000aa, 1) | (unique, 0x100000ef, 4), (const, 0x0, 4) | inferred |
| 234 | 0x398570 | (unique, 0x100000ae, 1) = subpiece((unique, 0x100000f3, 4), (const, 0x0, 4)) | (unique, 0x100000ae, 1) | (unique, 0x100000f3, 4), (const, 0x0, 4) | inferred |
| 235 | 0x398570 | (unique, 0x100000af, 1) = subpiece((unique, 0x100000f7, 4), (const, 0x0, 4)) | (unique, 0x100000af, 1) | (unique, 0x100000f7, 4), (const, 0x0, 4) | inferred |
| 236 | 0x398570 | (unique, 0x100000ef, 4) = int_right((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x100000ef, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 237 | 0x398570 | (unique, 0x100000f3, 4) = int_right((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x100000f3, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 238 | 0x398570 | (unique, 0x100000f7, 4) = int_right((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x100000f7, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 239 | 0x398574 | branch((ram, 0x3985d0, 1)) |  | (ram, 0x3985d0, 1) | inferred |
| 240 | 0x398578 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x40, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 241 | 0x39857c | if ((register, 0x105, 1)) goto (ram, 0x398588, 1) |  | (ram, 0x398588, 1), (register, 0x105, 1) | inferred |
| 242 | 0x398580 | (register, 0x4058, 1) = copy((const, 0xd8, 1)) | (register, 0x4058, 1) | (const, 0xd8, 1) | inferred |
| 243 | 0x398584 | branch((ram, 0x3985d0, 1)) |  | (ram, 0x3985d0, 1) | inferred |
| 244 | 0x398588 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 245 | 0x398588 | (unique, 0x4ad00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ad00, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 246 | 0x398598 | (unique, 0x3b200, 1) = copy((const, 0xd9, 1)) | (unique, 0x3b200, 1) | (const, 0xd9, 1) | inferred |
| 247 | 0x39859c | (register, 0x108, 1) = int_notequal((unique, 0x1000004e, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000004e, 1), (const, 0x0, 1) | inferred |
| 248 | 0x39859c | (unique, 0x1000004e, 1) = int_and((unique, 0x4ad00, 1), (const, 0x40, 1)) | (unique, 0x1000004e, 1) | (unique, 0x4ad00, 1), (const, 0x40, 1) | inferred |
| 249 | 0x3985a0 | (unique, 0x22f00, 1) = copy((const, 0xe2, 1)) | (unique, 0x22f00, 1) | (const, 0xe2, 1) | inferred |
| 250 | 0x3985a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 251 | 0x3985a4 | (unique, 0x3b200, 1) = phi((unique, 0x10000103, 1), (unique, 0x10000104, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000103, 1), (unique, 0x10000104, 1) | inferred |
| 252 | 0x3985a4 | (unique, 0x10000103, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000103, 1) | (unique, 0x3b200, 1) | inferred |
| 253 | 0x3985a4 | (unique, 0x10000104, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000104, 1) | (unique, 0x22f00, 1) | inferred |
| 254 | 0x3985b8 | (unique, 0x10000053, 1) = int_right((unique, 0x4ad00, 1), (const, 0x6, 4)) | (unique, 0x10000053, 1) | (unique, 0x4ad00, 1), (const, 0x6, 4) | inferred |
| 255 | 0x3985b8 | (unique, 0x81f00, 1) = int_and((unique, 0x10000053, 1), (const, 0x1, 1)) | (unique, 0x81f00, 1) | (unique, 0x10000053, 1), (const, 0x1, 1) | inferred |
| 256 | 0x3985bc | (register, 0x108, 1) = int_notequal((unique, 0x10000088, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000088, 1), (const, 0x0, 1) | inferred |
| 257 | 0x3985bc | (unique, 0x10000088, 1) = int_and((unique, 0x4ad00, 1), (const, 0x40, 1)) | (unique, 0x10000088, 1) | (unique, 0x4ad00, 1), (const, 0x40, 1) | inferred |
| 258 | 0x3985c0 | (unique, 0x22f00, 1) = (unique, 0x3b200, 1) + (const, 0x3, 1) | (unique, 0x22f00, 1) | (unique, 0x3b200, 1), (const, 0x3, 1) | exact |
| 259 | 0x3985c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 260 | 0x3985c4 | (unique, 0x3b200, 1) = phi((unique, 0x10000101, 1), (unique, 0x10000102, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000101, 1), (unique, 0x10000102, 1) | inferred |
| 261 | 0x3985c4 | (unique, 0x10000101, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000101, 1) | (unique, 0x3b200, 1) | inferred |
| 262 | 0x3985c4 | (unique, 0x10000102, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000102, 1) | (unique, 0x22f00, 1) | inferred |
| 263 | 0x3985c8 | (unique, 0x23d00, 1) = (unique, 0x81f00, 1) - (unique, 0x100000b1, 1) | (unique, 0x23d00, 1) | (unique, 0x81f00, 1), (unique, 0x100000b1, 1) | exact |
| 264 | 0x3985c8 | (unique, 0x100000b1, 1) = int_sright((unique, 0x10000195, 1), (const, 0x7, 4)) | (unique, 0x100000b1, 1) | (unique, 0x10000195, 1), (const, 0x7, 4) | inferred |
| 265 | 0x3985c8 | (unique, 0x10000195, 1) = cast((unique, 0x4ad00, 1)) | (unique, 0x10000195, 1) | (unique, 0x4ad00, 1) | inferred |
| 266 | 0x3985cc | (unique, 0x23d00, 1) = (unique, 0x23d00, 1) + (unique, 0x3b200, 1) | (unique, 0x23d00, 1) | (unique, 0x23d00, 1), (unique, 0x3b200, 1) | exact |
| 267 | 0x3985d0 | *((register, 0x4048, 8)) = (register, 0x4058, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4058, 1) | exact |
| 268 | 0x3985d0 | (register, 0x4058, 1) = phi((unique, 0x23d00, 1), (register, 0x4058, 1), (unique, 0x23d00, 1)) | (register, 0x4058, 1) | (unique, 0x23d00, 1), (register, 0x4058, 1), (unique, 0x23d00, 1) | inferred |
| 269 | 0x3985d4 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 270 | 0x3985d8 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 271 | 0x3985dc | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 272 | 0x3985e0 | if ((register, 0x105, 1)) goto (ram, 0x398530, 1) |  | (ram, 0x398530, 1), (register, 0x105, 1) | inferred |
| 273 | 0x3985e8 | (register, 0x105, 1) = int_less((register, 0x40b8, 4), (unique, 0x47c00, 4)) | (register, 0x105, 1) | (register, 0x40b8, 4), (unique, 0x47c00, 4) | inferred |
| 274 | 0x3985ec | if ((register, 0x105, 1)) goto (ram, 0x39861c, 1) |  | (ram, 0x39861c, 1), (register, 0x105, 1) | inferred |
| 275 | 0x3985f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 276 | 0x3985f0 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 277 | 0x3985f0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 278 | 0x3985f4 | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 279 | 0x3985f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 280 | 0x3985f8 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 281 | 0x3985fc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xfe, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 282 | 0x398600 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 283 | 0x398600 | (unique, 0x3cc00, 1) = phi((unique, 0x4a100, 1), (unique, 0x3cc00, 1)) | (unique, 0x3cc00, 1) | (unique, 0x4a100, 1), (unique, 0x3cc00, 1) | inferred |
| 284 | 0x398600 | (unique, 0x3cc00, 1) = copy((const, 0xff, 1)) | (unique, 0x3cc00, 1) | (const, 0xff, 1) | inferred |
| 285 | 0x398604 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 286 | 0x398608 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 287 | 0x398608 | (unique, 0x3b200, 1) = phi((unique, 0x100000ff, 1), (unique, 0x10000100, 1)) | (unique, 0x3b200, 1) | (unique, 0x100000ff, 1), (unique, 0x10000100, 1) | inferred |
| 288 | 0x398608 | (unique, 0x100000ff, 1) = copy((register, 0x40e0, 1)) | (unique, 0x100000ff, 1) | (register, 0x40e0, 1) | inferred |
| 289 | 0x398608 | (unique, 0x10000100, 1) = copy((unique, 0x3cc00, 1)) | (unique, 0x10000100, 1) | (unique, 0x3cc00, 1) | inferred |
| 290 | 0x39860c | *((register, 0x4048, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x3b200, 1) | exact |
| 291 | 0x398610 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 292 | 0x398614 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 293 | 0x398618 | if ((register, 0x105, 1)) goto (ram, 0x3985f0, 1) |  | (ram, 0x3985f0, 1), (register, 0x105, 1) | inferred |
| 294 | 0x39861c | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (register, 0x40c0, 4) | exact |
| 295 | 0x398620 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (unique, 0x48000, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x48000, 4) | inferred |
| 296 | 0x398624 | if ((register, 0x105, 1)) goto (ram, 0x398410, 1) |  | (ram, 0x398410, 1), (register, 0x105, 1) | inferred |
| 297 | 0x39864c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 298 | 0x39864c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 299 | 0x39865c | (ram, 0x32b3a0, 8)((register, 0x4040, 8), (unique, 0x100000b2, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4040, 8), (unique, 0x100000b2, 8) | inferred |
| 300 | 0x39865c | return  |  | (const, 0x1, 4) | inferred |
| 301 | 0x39865c | (unique, 0x100000b2, 8) = copy((const, 0x816817, 8)) | (unique, 0x100000b2, 8) | (const, 0x816817, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x3982a8\n0x3982e8"]
    BB1["Block 1\n0x3982ec\n0x3982f0"]
    BB2["Block 2\n0x398650\n0x39865c"]
    BB3["Block 3\n0x3982f4\n0x3982f8"]
    BB4["Block 4\n0x3982fc\n0x398330"]
    BB5["Block 5\n0x39834c\n0x398358"]
    BB6["Block 6\n0x3983e4\n0x3983f8"]
    BB7["Block 7\n0x39835c\n0x398388"]
    BB8["Block 8\n0x398388\n0x398388"]
    BB9["Block 9\n0x398388\n0x3983a4"]
    BB10["Block 10\n0x3983a8\n0x3983c8"]
    BB11["Block 11\n0x398400\n0x398408"]
    BB12["Block 12\n0x3983cc\n0x3983dc"]
    BB13["Block 13\n0x398408\n0x398408"]
    BB14["Block 14\n0x39840c\n0x39840c"]
    BB15["Block 15\n0x398410\n0x398428"]
    BB16["Block 16\n0x39842c\n0x398454"]
    BB17["Block 17\n0x398524\n0x398528"]
    BB18["Block 18\n0x39852c\n0x39852c"]
    BB19["Block 19\n0x398530\n0x398538"]
    BB20["Block 20\n0x398578\n0x39857c"]
    BB21["Block 21\n0x398588\n0x3985a4"]
    BB22["Block 22\n0x3985a4\n0x3985a4"]
    BB23["Block 23\n0x3985a4\n0x3985c4"]
    BB24["Block 24\n0x3985c4\n0x3985c4"]
    BB25["Block 25\n0x3985c4\n0x3985cc"]
    BB26["Block 26\n0x398580\n0x398584"]
    BB27["Block 27\n0x39853c\n0x398574"]
    BB28["Block 28\n0x3985d0\n0x3985e0"]
    BB29["Block 29\n0x3984cc\n0x3984d0"]
    BB30["Block 30\n0x3984d4\n0x39851c"]
    BB31["Block 31\n0x3985e8\n0x3985ec"]
    BB32["Block 32\n0x3985f0\n0x398600"]
    BB33["Block 33\n0x398600\n0x398600"]
    BB34["Block 34\n0x398600\n0x398608"]
    BB35["Block 35\n0x398608\n0x398608"]
    BB36["Block 36\n0x398608\n0x398618"]
    BB37["Block 37\n0x398458\n0x39845c"]
    BB38["Block 38\n0x398460\n0x39846c"]
    BB39["Block 39\n0x398484\n0x398488"]
    BB40["Block 40\n0x398494\n0x3984b0"]
    BB41["Block 41\n0x39848c\n0x398490"]
    BB42["Block 42\n0x398470\n0x398480"]
    BB43["Block 43\n0x3984b4\n0x3984c4"]
    BB44["Block 44\n0x39861c\n0x398624"]
    BB45["Block 45\n0x398334\n0x398340"]
    BB46["Block 46\n0x39862c\n0x39864c"]
    BB47["Block 47\n0x398344\n0x398348"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB45
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB45
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB45
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB44
    BB15 -->|"branch true"| BB16
    BB16 -->|"switch case"| BB37
    BB16 -->|"switch case"| BB31
    BB16 -->|"switch case"| BB29
    BB16 -->|"switch case"| BB17
    BB17 -->|"branch false"| BB44
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB44
    BB28 -->|"branch true"| BB19
    BB29 -->|"branch false"| BB44
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB44
    BB30 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB44
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB32
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB38
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB15
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3982a8 | 0x3982e8 | 0 | 2 |
| 1 | 0x3982ec | 0x3982f0 | 1 | 2 |
| 2 | 0x398650 | 0x39865c | 1 | 0 |
| 3 | 0x3982f4 | 0x3982f8 | 1 | 1 |
| 4 | 0x3982fc | 0x398330 | 2 | 1 |
| 5 | 0x39834c | 0x398358 | 2 | 2 |
| 6 | 0x3983e4 | 0x3983f8 | 1 | 2 |
| 7 | 0x39835c | 0x398388 | 1 | 2 |
| 8 | 0x398388 | 0x398388 | 1 | 1 |
| 9 | 0x398388 | 0x3983a4 | 2 | 2 |
| 10 | 0x3983a8 | 0x3983c8 | 1 | 2 |
| 11 | 0x398400 | 0x398408 | 1 | 1 |
| 12 | 0x3983cc | 0x3983dc | 1 | 1 |
| 13 | 0x398408 | 0x398408 | 2 | 2 |
| 14 | 0x39840c | 0x39840c | 2 | 1 |
| 15 | 0x398410 | 0x398428 | 2 | 2 |
| 16 | 0x39842c | 0x398454 | 1 | 4 |
| 17 | 0x398524 | 0x398528 | 1 | 2 |
| 18 | 0x39852c | 0x39852c | 1 | 1 |
| 19 | 0x398530 | 0x398538 | 2 | 2 |
| 20 | 0x398578 | 0x39857c | 1 | 2 |
| 21 | 0x398588 | 0x3985a4 | 1 | 2 |
| 22 | 0x3985a4 | 0x3985a4 | 1 | 1 |
| 23 | 0x3985a4 | 0x3985c4 | 2 | 2 |
| 24 | 0x3985c4 | 0x3985c4 | 1 | 1 |
| 25 | 0x3985c4 | 0x3985cc | 2 | 1 |
| 26 | 0x398580 | 0x398584 | 1 | 1 |
| 27 | 0x39853c | 0x398574 | 1 | 1 |
| 28 | 0x3985d0 | 0x3985e0 | 3 | 2 |
| 29 | 0x3984cc | 0x3984d0 | 1 | 2 |
| 30 | 0x3984d4 | 0x39851c | 2 | 2 |
| 31 | 0x3985e8 | 0x3985ec | 1 | 2 |
| 32 | 0x3985f0 | 0x398600 | 2 | 2 |
| 33 | 0x398600 | 0x398600 | 1 | 1 |
| 34 | 0x398600 | 0x398608 | 2 | 2 |
| 35 | 0x398608 | 0x398608 | 1 | 1 |
| 36 | 0x398608 | 0x398618 | 2 | 2 |
| 37 | 0x398458 | 0x39845c | 1 | 2 |
| 38 | 0x398460 | 0x39846c | 2 | 2 |
| 39 | 0x398484 | 0x398488 | 1 | 2 |
| 40 | 0x398494 | 0x3984b0 | 1 | 1 |
| 41 | 0x39848c | 0x398490 | 1 | 1 |
| 42 | 0x398470 | 0x398480 | 1 | 1 |
| 43 | 0x3984b4 | 0x3984c4 | 3 | 2 |
| 44 | 0x39861c | 0x398624 | 9 | 2 |
| 45 | 0x398334 | 0x398340 | 4 | 2 |
| 46 | 0x39862c | 0x39864c | 1 | 0 |
| 47 | 0x398344 | 0x398348 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x3982a8\n0x3982eb"]
    BB1["Block 1\n0x3982ec\n0x3982f3"]
    BB2["Block 2\n0x3982f4\n0x3982fb"]
    BB3["Block 3\n0x3982fc\n0x398333"]
    BB4["Block 4\n0x398334\n0x398343"]
    BB5["Block 5\n0x398344\n0x39834b"]
    BB6["Block 6\n0x39834c\n0x39835b"]
    BB7["Block 7\n0x39835c\n0x3983a7"]
    BB8["Block 8\n0x3983a8\n0x3983cb"]
    BB9["Block 9\n0x3983cc\n0x3983df"]
    BB10["Block 10\n0x3983e0\n0x3983e3"]
    BB11["Block 11\n0x3983e4\n0x3983fb"]
    BB12["Block 12\n0x3983fc\n0x3983ff"]
    BB13["Block 13\n0x398400\n0x39840b"]
    BB14["Block 14\n0x39840c\n0x39840f"]
    BB15["Block 15\n0x398410\n0x39842b"]
    BB16["Block 16\n0x39842c\n0x398453"]
    BB17["Block 17\n0x398454\n0x398457"]
    BB18["Block 18\n0x398458\n0x39845f"]
    BB19["Block 19\n0x398460\n0x39846f"]
    BB20["Block 20\n0x398470\n0x398483"]
    BB21["Block 21\n0x398484\n0x39848b"]
    BB22["Block 22\n0x39848c\n0x398493"]
    BB23["Block 23\n0x398494\n0x3984b3"]
    BB24["Block 24\n0x3984b4\n0x3984c7"]
    BB25["Block 25\n0x3984c8\n0x3984cb"]
    BB26["Block 26\n0x3984cc\n0x3984d3"]
    BB27["Block 27\n0x3984d4\n0x39851f"]
    BB28["Block 28\n0x398520\n0x398523"]
    BB29["Block 29\n0x398524\n0x39852b"]
    BB30["Block 30\n0x39852c\n0x39852f"]
    BB31["Block 31\n0x398530\n0x39853b"]
    BB32["Block 32\n0x39853c\n0x398577"]
    BB33["Block 33\n0x398578\n0x39857f"]
    BB34["Block 34\n0x398580\n0x398587"]
    BB35["Block 35\n0x398588\n0x3985cf"]
    BB36["Block 36\n0x3985d0\n0x3985e3"]
    BB37["Block 37\n0x3985e4\n0x3985e7"]
    BB38["Block 38\n0x3985e8\n0x3985ef"]
    BB39["Block 39\n0x3985f0\n0x39861b"]
    BB40["Block 40\n0x39861c\n0x398627"]
    BB41["Block 41\n0x398628\n0x39862b"]
    BB42["Block 42\n0x39862c\n0x39864f"]
    BB43["Block 43\n0x398650\n0x39865f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB43
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB42
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB40
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"COMPUTED JUMP"| BB18
    BB17 -->|"COMPUTED JUMP"| BB38
    BB17 -->|"COMPUTED JUMP"| BB26
    BB17 -->|"COMPUTED JUMP"| BB29
    BB18 -->|"CONDITIONAL JUMP"| BB40
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB19
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB40
    BB26 -->|"CONDITIONAL JUMP"| BB40
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB40
    BB29 -->|"CONDITIONAL JUMP"| BB40
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB31
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB40
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB15
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3982a8 | 0x3982eb | 17 |
| 1 | 0x3982ec | 0x3982f3 | 2 |
| 2 | 0x3982f4 | 0x3982fb | 2 |
| 3 | 0x3982fc | 0x398333 | 14 |
| 4 | 0x398334 | 0x398343 | 4 |
| 5 | 0x398344 | 0x39834b | 2 |
| 6 | 0x39834c | 0x39835b | 4 |
| 7 | 0x39835c | 0x3983a7 | 19 |
| 8 | 0x3983a8 | 0x3983cb | 9 |
| 9 | 0x3983cc | 0x3983df | 5 |
| 10 | 0x3983e0 | 0x3983e3 | 1 |
| 11 | 0x3983e4 | 0x3983fb | 6 |
| 12 | 0x3983fc | 0x3983ff | 1 |
| 13 | 0x398400 | 0x39840b | 3 |
| 14 | 0x39840c | 0x39840f | 1 |
| 15 | 0x398410 | 0x39842b | 7 |
| 16 | 0x39842c | 0x398453 | 10 |
| 17 | 0x398454 | 0x398457 | 1 |
| 18 | 0x398458 | 0x39845f | 2 |
| 19 | 0x398460 | 0x39846f | 4 |
| 20 | 0x398470 | 0x398483 | 5 |
| 21 | 0x398484 | 0x39848b | 2 |
| 22 | 0x39848c | 0x398493 | 2 |
| 23 | 0x398494 | 0x3984b3 | 8 |
| 24 | 0x3984b4 | 0x3984c7 | 5 |
| 25 | 0x3984c8 | 0x3984cb | 1 |
| 26 | 0x3984cc | 0x3984d3 | 2 |
| 27 | 0x3984d4 | 0x39851f | 19 |
| 28 | 0x398520 | 0x398523 | 1 |
| 29 | 0x398524 | 0x39852b | 2 |
| 30 | 0x39852c | 0x39852f | 1 |
| 31 | 0x398530 | 0x39853b | 3 |
| 32 | 0x39853c | 0x398577 | 15 |
| 33 | 0x398578 | 0x39857f | 2 |
| 34 | 0x398580 | 0x398587 | 2 |
| 35 | 0x398588 | 0x3985cf | 18 |
| 36 | 0x3985d0 | 0x3985e3 | 5 |
| 37 | 0x3985e4 | 0x3985e7 | 1 |
| 38 | 0x3985e8 | 0x3985ef | 2 |
| 39 | 0x3985f0 | 0x39861b | 11 |
| 40 | 0x39861c | 0x398627 | 3 |
| 41 | 0x398628 | 0x39862b | 1 |
| 42 | 0x39862c | 0x39864f | 9 |
| 43 | 0x398650 | 0x39865f | 4 |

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
| 10 | 13 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 19 | 20 |
| 20 | 21 |
| 20 | 26 |
| 19 | 27 |
| 16 | 29 |
| 29 | 30 |
| 16 | 31 |
| 16 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 38 | 42 |
| 38 | 43 |
| 45 | 46 |
| 45 | 47 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 16 | — | 4 | 0..3 | 37, 31, 29, 17 | out_edges=4 |
| indirect_branch | 16 | 0x398454 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argument | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3949b0, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_image_read_and_map["png_image_read_and_map"]
    png_read_row_callee["png_read_row"]
    png_image_read_and_map -->|"call"| png_read_row_callee
    png_error_callee["png_error"]
    png_image_read_and_map -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_row` | `—` | `0x3949b0` | `0x398420` | No | No |  |
| `png_error` | `—` | `0x32b3a0` | `0x39865c` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a200` | — | — | INDIRECTION | No | Yes |
| `0x8950a8` | — | — | DATA | No | Yes |
| `0x3973e8` | png_image_read_colormapped | — | PARAM | No | Yes |
