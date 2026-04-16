# Function: `png_do_bgr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a54f8` |
| **Signature** | `void png_do_bgr(png_row_infop row_info, png_bytep row)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x3a54f8` .. `0x3a56cb` |

## Function Metadata

**Comment:**

pngtrans.c:619
DWARF DIE: 1859b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a54f8
 * Signature: void png_do_bgr(png_row_infop row_info, png_bytep row)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngtrans.c:619
   DWARF DIE: 1859b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_do_bgr(png_row_infop row_info,png_bytep row)

{
  ulong uVar1;
  uint uVar2;
  png_uint_32 pVar3;
  byte bVar4;
  png_byte pVar5;
  png_byte pVar6;
  int iVar7;
  long lVar8;
  png_bytep ppVar9;
  long lVar10;
  
  bVar4 = row_info->color_type;
  if ((bVar4 >> 1 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_uint_32 row_width@[???] */
    pVar3 = row_info->width;
    if (row_info->bit_depth == '\x10') {
      if (bVar4 == 2) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_bytep rp@[???] */
        for (; pVar3 != 0; pVar3 = pVar3 - 1) {
                    /* Begin: lexical_block_0_3_0 - Disjoint
                       Unresolved local var: png_byte save@[???] */
          pVar5 = *row;
          pVar6 = row[1];
          *row = row[4];
          row[4] = pVar5;
          row[1] = row[5];
          row[5] = pVar6;
          row = row + 6;
        }
      }
      else if (bVar4 == 6) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_bytep rp@[???] */
        for (; pVar3 != 0; pVar3 = pVar3 - 1) {
                    /* Begin: lexical_block_0_2_0 - Disjoint
                       Unresolved local var: png_byte save@[???] */
          pVar5 = *row;
          pVar6 = row[1];
          *row = row[4];
          row[4] = pVar5;
          row[1] = row[5];
          row[5] = pVar6;
          row = row + 8;
        }
      }
    }
    else if (row_info->bit_depth == '\b') {
      if (bVar4 == 2) {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: png_bytep rp@[DW_OP_reg1(x1)]
                       Unresolved local var: png_uint_32 i@[???] */
        if (pVar3 != 0) {
                    /* Begin: lexical_block_0_1_0 - Disjoint
                       Unresolved local var: png_byte save@[???] */
          uVar1 = (ulong)(pVar3 - 1) + 1;
          if (uVar1 < 2) {
            lVar8 = 0;
          }
          else {
            uVar2 = ~(pVar3 - 1) & 1;
            lVar8 = uVar1 - uVar2;
            if (lVar8 != 0) {
              ppVar9 = row + 2;
              lVar10 = lVar8;
              do {
                pVar6 = ppVar9[-2];
                pVar5 = ppVar9[1];
                lVar10 = lVar10 + -2;
                ppVar9[-2] = *ppVar9;
                ppVar9[1] = ppVar9[3];
                *ppVar9 = pVar6;
                ppVar9[3] = pVar5;
                ppVar9 = ppVar9 + 6;
              } while (lVar10 != 0);
              row = row + lVar8 * 3;
              if (uVar2 == 0) {
                return;
              }
            }
          }
          iVar7 = pVar3 - (int)lVar8;
          do {
            pVar5 = *row;
            iVar7 = iVar7 + -1;
            *row = row[2];
            row[2] = pVar5;
            row = row + 3;
          } while (iVar7 != 0);
        }
      }
      else {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: png_bytep rp@[DW_OP_reg1(x1)]
                       Unresolved local var: png_uint_32 i@[???] */
        if ((bVar4 == 6) && (pVar3 != 0)) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: png_byte save@[???] */
          uVar1 = (ulong)(pVar3 - 1) + 1;
          if (uVar1 < 2) {
            lVar8 = 0;
          }
          else {
            uVar2 = ~(pVar3 - 1) & 1;
            lVar8 = uVar1 - uVar2;
            if (lVar8 != 0) {
              ppVar9 = row + 4;
              lVar10 = lVar8;
              do {
                pVar6 = ppVar9[-4];
                pVar5 = *ppVar9;
                lVar10 = lVar10 + -2;
                ppVar9[-4] = ppVar9[-2];
                *ppVar9 = ppVar9[2];
                ppVar9[-2] = pVar6;
                ppVar9[2] = pVar5;
                ppVar9 = ppVar9 + 8;
              } while (lVar10 != 0);
              row = row + lVar8 * 4;
              if (uVar2 == 0) {
                return;
              }
            }
          }
          iVar7 = pVar3 - (int)lVar8;
          do {
            pVar5 = *row;
            iVar7 = iVar7 + -1;
            *row = row[2];
            row[2] = pVar5;
            row = row + 4;
          } while (iVar7 != 0);
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a54f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3a54f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a54fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000061, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x3a54fc` | **CBRANCH** | `` | `(ram, 0x3a56c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a54fc` | **INT_RIGHT** | `(unique, 0x10000060, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x3a54fc` | **INT_AND** | `(unique, 0x10000061, 1)` | `(unique, 0x10000060, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x3a5500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x3a5500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a5504` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 9 | `0x3a5504` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a5508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 11 | `0x3a550c` | **CBRANCH** | `` | `(ram, 0x3a5544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a5510` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 13 | `0x3a5514` | **CBRANCH** | `` | `(ram, 0x3a56c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3a5518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 15 | `0x3a551c` | **CBRANCH** | `` | `(ram, 0x3a5588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3a5520` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 17 | `0x3a5524` | **CBRANCH** | `` | `(ram, 0x3a56c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3a5528` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x3a5528` | **CBRANCH** | `` | `(ram, 0x3a56c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3a552c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 21 | `0x3a552c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x3a5530` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x3a5538` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 24 | `0x3a5538` | **CBRANCH** | `` | `(ram, 0x3a55d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3a553c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x3a5540` | **BRANCH** | `` | `(ram, 0x3a5628, 1)` | Unconditional jump to target address |
| 27 | `0x3a5544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 28 | `0x3a5548` | **CBRANCH** | `` | `(ram, 0x3a55a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3a554c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 30 | `0x3a5550` | **CBRANCH** | `` | `(ram, 0x3a56c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3a5554` | **INT_NOTEQUAL** | `(unique, 0x10000098, 1)` | `(unique, 0x10000094, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x3a5554` | **CBRANCH** | `` | `(ram, 0x3a56c8, 1), (unique, 0x10000098, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3a5554` | **MULTIEQUAL** | `(unique, 0x10000094, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3a5554` | **MULTIEQUAL** | `(unique, 0x10000099, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3a5558` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 36 | `0x3a555c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3a555c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x3a5560` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000099, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3a5560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x3a5564` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000099, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3a5564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x3a5568` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000094, 4), (const, 0x1, 4)` | Integer subtraction |
| 43 | `0x3a556c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 44 | `0x3a5570` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3a5570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 46 | `0x3a5574` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000099, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3a5574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 48 | `0x3a5578` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000099, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3a5578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 50 | `0x3a557c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000099, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3a5588` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x3a5588` | **CBRANCH** | `` | `(ram, 0x3a56c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3a558c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 54 | `0x3a558c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x3a5590` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 56 | `0x3a5594` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 57 | `0x3a5598` | **CBRANCH** | `` | `(ram, 0x3a5650, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3a559c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x3a55a0` | **BRANCH** | `` | `(ram, 0x3a56a4, 1)` | Unconditional jump to target address |
| 60 | `0x3a55a4` | **INT_NOTEQUAL** | `(unique, 0x1000008b, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x3a55a4` | **CBRANCH** | `` | `(ram, 0x3a56c8, 1), (unique, 0x1000008b, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3a55a4` | **MULTIEQUAL** | `(unique, 0x10000087, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3a55a4` | **MULTIEQUAL** | `(unique, 0x1000008c, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3a55a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 65 | `0x3a55ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3a55ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x3a55b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3a55b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x3a55b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3a55b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x3a55b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000087, 4), (const, 0x1, 4)` | Integer subtraction |
| 72 | `0x3a55bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 73 | `0x3a55c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3a55c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 75 | `0x3a55c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3a55c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 77 | `0x3a55c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3a55c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 79 | `0x3a55cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000008c, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3a55d8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x78c00, 4)` | Bitwise NOT (one's complement) |
| 81 | `0x3a55dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 82 | `0x3a55dc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x3a55e0` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 84 | `0x3a55e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x3a55e4` | **CBRANCH** | `` | `(ram, 0x3a5628, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3a55e8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 87 | `0x3a55e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3a55ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3a55f0` | **COPY** | `(unique, 0x100000b8, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 90 | `0x3a55f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3a55f4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 92 | `0x3a55f4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3a55f4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100000b8, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3a55f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3a55f8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 96 | `0x3a55fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3a55fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x3a5600` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 99 | `0x3a5604` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 100 | `0x3a5608` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3a5608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 102 | `0x3a560c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 103 | `0x3a5610` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3a5610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 105 | `0x3a5614` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3a5614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 107 | `0x3a5618` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3a561c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x3a561c` | **CBRANCH** | `` | `(ram, 0x3a55f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3a5620` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 111 | `0x3a5620` | **CBRANCH** | `` | `(ram, 0x3a562c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3a5620` | **COPY** | `(unique, 0x100000a8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 113 | `0x3a562c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 114 | `0x3a562c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100000a8, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3a562c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x3a562c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3a5630` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3a5630` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x3a5630` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3a5630` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3a5634` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 122 | `0x3a5638` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 123 | `0x3a563c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 124 | `0x3a5640` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3a5640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 126 | `0x3a5644` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x3a5648` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x3a5648` | **CBRANCH** | `` | `(ram, 0x3a5630, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3a5650` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x78c00, 4)` | Bitwise NOT (one's complement) |
| 130 | `0x3a5654` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 131 | `0x3a5654` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 132 | `0x3a5658` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 133 | `0x3a565c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x3a565c` | **CBRANCH** | `` | `(ram, 0x3a56a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x3a5660` | **INT_MULT** | `(unique, 0x10000062, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer multiplication |
| 136 | `0x3a5664` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x10000062, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3a5668` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3a566c` | **COPY** | `(unique, 0x100000c0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 139 | `0x3a5670` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3a5670` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 141 | `0x3a5670` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3a5670` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100000c0, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3a5674` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 144 | `0x3a5678` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3a5678` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x3a567c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3a567c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x3a5680` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 149 | `0x3a5684` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3a5684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 151 | `0x3a5688` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3a5688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 153 | `0x3a568c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 154 | `0x3a5690` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x3a5690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 156 | `0x3a5694` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3a5698` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x3a5698` | **CBRANCH** | `` | `(ram, 0x3a5670, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3a569c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 160 | `0x3a569c` | **CBRANCH** | `` | `(ram, 0x3a56a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 161 | `0x3a569c` | **COPY** | `(unique, 0x100000b0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 162 | `0x3a56a8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 163 | `0x3a56a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100000b0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3a56a8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x3a56a8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3a56ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3a56ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x3a56ac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3a56ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3a56b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 171 | `0x3a56b4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 172 | `0x3a56b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 173 | `0x3a56bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3a56bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 175 | `0x3a56c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3a56c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x3a56c4` | **CBRANCH** | `` | `(ram, 0x3a56ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 178 | `0x3a56c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 179 | `0x3a56c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 180 | `0x3a56c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar10 | (unique, 0x100000b8, 8) | ? | — | 674 | 830 | 156 |
| lVar10 | (unique, 0x100000c0, 8) | ? | — | 677 | 831 | 154 |
| lVar10 | (register, 0x4068, 8) | ? | — | 269 | 677 | 408 |
| lVar10 | (register, 0x4068, 8) | ? | — | 269 | 677 | 408 |
| lVar10 | (register, 0x4068, 8) | ? | — | 151 | 674 | 523 |
| lVar10 | (register, 0x4068, 8) | ? | — | 151 | 674 | 523 |
| ppVar9 | (unique, 0x23700, 8) | ? | — | 252 | 670 | 418 |
| ppVar9 | (unique, 0x23700, 8) | ? | — | 285 | 670 | 385 |
| ppVar9 | (unique, 0x23700, 8) | ? | — | 134 | 667 | 533 |
| ppVar9 | (unique, 0x23700, 8) | ? | — | 167 | 667 | 500 |
| ppVar9 | (register, 0x4060, 8) | ? | — | 257 | 670 | 413 |
| ppVar9 | (register, 0x4060, 8) | ? | — | 139 | 667 | 528 |
| pVar6 | (unique, 0x4a100, 1) | ? | — | 364 | 382 | 18 |
| pVar6 | (unique, 0x4a100, 1) | ? | — | 326 | 344 | 18 |
| pVar6 | (unique, 0x4d400, 1) | ? | — | 258 | 278 | 20 |
| pVar6 | (unique, 0x4d400, 1) | ? | — | 140 | 160 | 20 |
| row_info | (register, 0x4000, 8) | ? | — | 810 | 812 | 2 |
| pVar5 | (unique, 0x4a100, 1) | ? | — | 358 | 376 | 18 |
| pVar5 | (unique, 0x4a100, 1) | ? | — | 320 | 338 | 18 |
| pVar5 | (unique, 0x4a100, 1) | ? | — | 267 | 281 | 14 |
| pVar5 | (unique, 0x4a100, 1) | ? | — | 208 | 217 | 9 |
| pVar5 | (unique, 0x4a100, 1) | ? | — | 149 | 163 | 14 |
| pVar5 | (unique, 0x4a100, 1) | ? | — | 94 | 103 | 9 |
| row | (unique, 0x23700, 8) | ? | — | 348 | 818 | 470 |
| row | (unique, 0x23700, 8) | ? | — | 386 | 815 | 429 |
| row | (unique, 0x23700, 8) | ? | — | 221 | 621 | 400 |
| row | (unique, 0x23700, 8) | ? | — | 107 | 618 | 511 |
| row | (unique, 0x1000008c, 8) | ? | — | 358 | 815 | 457 |
| row | (unique, 0x10000099, 8) | ? | — | 320 | 818 | 498 |
| row | (unique, 0x100000a8, 8) | ? | — | 620 | 828 | 208 |
| row | (unique, 0x100000b0, 8) | ? | — | 622 | 829 | 207 |
| row | (register, 0x4008, 8) | ? | — | 127 | 818 | 691 |
| row | (register, 0x4048, 8) | ? | — | 204 | 621 | 417 |
| row | (register, 0x4048, 8) | ? | — | 621 | 622 | 1 |
| row | (register, 0x4048, 8) | ? | — | 90 | 618 | 528 |
| row | (register, 0x4048, 8) | ? | — | 618 | 620 | 2 |
| lVar8 | (register, 0x4050, 8) | ? | — | 635 | 647 | 12 |
| lVar8 | (register, 0x4050, 8) | ? | — | 231 | 831 | 600 |
| lVar8 | (register, 0x4050, 8) | ? | — | 199 | 647 | 448 |
| lVar8 | (register, 0x4050, 8) | ? | — | 631 | 645 | 14 |
| lVar8 | (register, 0x4050, 8) | ? | — | 120 | 830 | 710 |
| lVar8 | (register, 0x4050, 8) | ? | — | 85 | 645 | 560 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 210 | 791 | 581 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 96 | 765 | 669 |
| iVar7 | (unique, 0x79a00, 4) | ? | — | 202 | 791 | 589 |
| iVar7 | (unique, 0x79a00, 4) | ? | — | 88 | 765 | 677 |
| iVar7 | (register, 0x4040, 4) | ? | — | 210 | 791 | 581 |
| iVar7 | (register, 0x4040, 4) | ? | — | 96 | 765 | 669 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 229 | 291 | 62 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 118 | 173 | 55 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 183 | 231 | 48 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 67 | 120 | 53 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1 | 800 | 799 |
| pVar3 | (unique, 0x48f00, 4) | ? | — | 12 | 816 | 804 |
| pVar3 | (unique, 0x78c00, 4) | ? | — | 331 | 816 | 485 |
| pVar3 | (unique, 0x78c00, 4) | ? | — | 369 | 813 | 444 |
| pVar3 | (unique, 0x10000087, 4) | ? | — | 355 | 813 | 458 |
| pVar3 | (unique, 0x10000094, 4) | ? | — | 317 | 816 | 499 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 13 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar10 | (register, 0x4068, 8) | 0x3a5670 | INT_ADD@0x3a5680 |
| lVar10 | (register, 0x4068, 8) | 0x3a55f4 | INT_ADD@0x3a5604 |
| ppVar9 | (register, 0x4060, 8) | 0x3a5670 | PTRADD@0x3a5670, LOAD@0x3a5674, PTRADD@0x3a5678, PTRADD@0x3a567c, PTRADD@0x3a5684, PTRA... |
| ppVar9 | (register, 0x4060, 8) | 0x3a55f4 | PTRADD@0x3a55f4, PTRADD@0x3a55f8, PTRADD@0x3a55fc, LOAD@0x3a5600, PTRADD@0x3a5608, STOR... |
| row | (unique, 0x1000008c, 8) | 0x3a55a4 | LOAD@0x3a55a8, PTRADD@0x3a55ac, PTRADD@0x3a55b0, PTRADD@0x3a55b4, STORE@0x3a55bc, PTRAD... |
| row | (unique, 0x10000099, 8) | 0x3a5554 | LOAD@0x3a5558, PTRADD@0x3a555c, PTRADD@0x3a5560, PTRADD@0x3a5564, STORE@0x3a556c, PTRAD... |
| row | (register, 0x4048, 8) | 0x3a56ac | PTRADD@0x3a56ac, LOAD@0x3a56b0, STORE@0x3a56b8, PTRADD@0x3a56bc, PTRADD@0x3a56c0 |
| row | (register, 0x4048, 8) | 0x3a56a8 | MULTIEQUAL@0x3a56ac |
| row | (register, 0x4048, 8) | 0x3a5630 | PTRADD@0x3a5630, LOAD@0x3a5634, STORE@0x3a563c, PTRADD@0x3a5640, PTRADD@0x3a5644 |
| row | (register, 0x4048, 8) | 0x3a562c | MULTIEQUAL@0x3a5630 |
| lVar8 | (register, 0x4050, 8) | 0x3a56a8 | SUBPIECE@0x3a56a8 |
| lVar8 | (register, 0x4050, 8) | 0x3a562c | SUBPIECE@0x3a562c |
| iVar7 | (register, 0x4040, 4) | 0x3a56ac | INT_ADD@0x3a56b4 |
| iVar7 | (register, 0x4040, 4) | 0x3a5630 | INT_ADD@0x3a5638 |
| pVar3 | (unique, 0x10000087, 4) | 0x3a55a4 | INT_NOTEQUAL@0x3a55a4, INT_SUB@0x3a55b8 |
| pVar3 | (unique, 0x10000094, 4) | 0x3a5554 | INT_NOTEQUAL@0x3a5554, INT_SUB@0x3a5568 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 194

## Decompiler AST

Nodes: 395 | Edges: 394

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a54f8 | — |
| block_1 | BlockNode | B1 | 0x3a5500 | — |
| block_2 | BlockNode | B2 | 0x3a5544 | — |
| block_3 | BlockNode | B3 | 0x3a55a4 | — |
| block_4 | BlockNode | B4 | 0x3a55a8 | — |
| block_5 | BlockNode | B5 | 0x3a554c | — |
| block_6 | BlockNode | B6 | 0x3a5554 | — |
| block_7 | BlockNode | B7 | 0x3a5558 | — |
| block_8 | BlockNode | B8 | 0x3a5510 | — |
| block_9 | BlockNode | B9 | 0x3a5518 | — |
| block_10 | BlockNode | B10 | 0x3a5588 | — |
| block_11 | BlockNode | B11 | 0x3a558c | — |
| block_12 | BlockNode | B12 | 0x3a5650 | — |
| block_13 | BlockNode | B13 | 0x3a5660 | — |
| block_14 | BlockNode | B14 | 0x3a5670 | — |
| block_15 | BlockNode | B15 | 0x3a569c | — |
| block_16 | BlockNode | B16 | 0x3a56c8 | — |
| block_17 | BlockNode | B17 | 0x3a559c | — |
| block_18 | BlockNode | B18 | 0x3a56a8 | — |
| block_19 | BlockNode | B19 | 0x3a56ac | — |
| block_20 | BlockNode | B20 | 0x3a5520 | — |
| block_21 | BlockNode | B21 | 0x3a5528 | — |
| block_22 | BlockNode | B22 | 0x3a552c | — |
| block_23 | BlockNode | B23 | 0x3a55d8 | — |
| block_24 | BlockNode | B24 | 0x3a55e8 | — |
| block_25 | BlockNode | B25 | 0x3a55f4 | — |
| block_26 | BlockNode | B26 | 0x3a5620 | — |
| block_27 | BlockNode | B27 | 0x3a56c8 | — |
| block_28 | BlockNode | B28 | 0x3a553c | — |
| block_29 | BlockNode | B29 | 0x3a562c | — |
| block_30 | BlockNode | B30 | 0x3a5630 | — |
| block_31 | BlockNode | B31 | 0x3a56c8 | — |
| stmt_0 | StmtNode | load | 0x3a54f8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a54f8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a54fc | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000061, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x3a54fc | 3 |
| expr_7 | ExprNode | None (ram, 0x3a56c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a54fc | 4 |
| expr_9 | ExprNode | (unique, 0x10000060, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a54fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000061, 1) (unique, 0x10000060, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3a5500 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a5500 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3a5504 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a5504 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a5508 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3a550c | 11 |
| expr_23 | ExprNode | None (ram, 0x3a5544, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a5510 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3a5514 | 13 |
| expr_27 | ExprNode | None (ram, 0x3a56c8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a5518 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x3a551c | 15 |
| expr_31 | ExprNode | None (ram, 0x3a5588, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a5520 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x3a5524 | 17 |
| expr_35 | ExprNode | None (ram, 0x3a56c8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a5528 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3a5528 | 19 |
| expr_39 | ExprNode | None (ram, 0x3a56c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a552c | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a552c | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a5530 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a5538 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23700, 8), (const, 0x2, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3a5538 | 24 |
| expr_49 | ExprNode | None (ram, 0x3a55d8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a553c | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3a5540 | 26 |
| expr_53 | ExprNode | None (ram, 0x3a5628, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a5544 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x3a5548 | 28 |
| expr_57 | ExprNode | None (ram, 0x3a55a4, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a554c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x3a5550 | 30 |
| expr_61 | ExprNode | None (ram, 0x3a56c8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a5554 | 31 |
| expr_63 | ExprNode | (unique, 0x10000098, 1) (unique, 0x10000094, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3a5554 | 32 |
| expr_65 | ExprNode | None (ram, 0x3a56c8, 1), (unique, 0x10000098, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a5554 | 33 |
| expr_67 | ExprNode | (unique, 0x10000094, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a5554 | 34 |
| expr_69 | ExprNode | (unique, 0x10000099, 8) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3a5558 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a555c | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3a555c | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a5560 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000099, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3a5560 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a5564 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000099, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3a5564 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a5568 | 42 |
| expr_85 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000094, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | store | 0x3a556c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a5570 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3a5570 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a5574 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000099, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3a5574 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a5578 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000099, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3a5578 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a557c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000099, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a5588 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3a5588 | 52 |
| expr_105 | ExprNode | None (ram, 0x3a56c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a558c | 53 |
| expr_107 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a558c | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (unique, 0x78c00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a5590 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a5594 | 56 |
| expr_113 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3a5598 | 57 |
| expr_115 | ExprNode | None (ram, 0x3a5650, 1), (register, 0x105, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a559c | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x3a55a0 | 59 |
| expr_119 | ExprNode | None (ram, 0x3a56a4, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a55a4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x10000087, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3a55a4 | 61 |
| expr_123 | ExprNode | None (ram, 0x3a56c8, 1), (unique, 0x1000008b, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a55a4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000087, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a55a4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3a55a8 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a55ac | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3a55ac | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a55b0 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3a55b0 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a55b4 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3a55b4 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a55b8 | 71 |
| expr_143 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000087, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | store | 0x3a55bc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a55c0 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | store | 0x3a55c0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a55c4 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3a55c4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a55c8 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | store | 0x3a55c8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a55cc | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008c, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a55d8 | 80 |
| expr_161 | ExprNode | (unique, 0x56300, 4) (unique, 0x78c00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a55dc | 81 |
| expr_163 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a55dc | 82 |
| expr_165 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a55e0 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a55e4 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x3a55e4 | 85 |
| expr_171 | ExprNode | None (ram, 0x3a5628, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a55e8 | 86 |
| expr_173 | ExprNode | (unique, 0x8800, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a55e8 | 87 |
| expr_175 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a55ec | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a55f0 | 89 |
| expr_179 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4050, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a55f4 | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_182 | StmtNode | load | 0x3a55f4 | 91 |
| expr_183 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a55f4 | 92 |
| expr_185 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a55f4 | 93 |
| expr_187 | ExprNode | (register, 0x4068, 8) (unique, 0x100000b8, 8), (register, 0x4068, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a55f8 | 94 |
| expr_189 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_190 | StmtNode | load | 0x3a55f8 | 95 |
| expr_191 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a55fc | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3a55fc | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3a5600 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a5604 | 99 |
| expr_199 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a5608 | 100 |
| expr_201 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_202 | StmtNode | store | 0x3a5608 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_204 | StmtNode | store | 0x3a560c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a5610 | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_208 | StmtNode | store | 0x3a5610 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a5614 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | store | 0x3a5614 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a5618 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a561c | 108 |
| expr_217 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3a561c | 109 |
| expr_219 | ExprNode | None (ram, 0x3a55f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a5620 | 110 |
| expr_221 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x3a5620 | 111 |
| expr_223 | ExprNode | None (ram, 0x3a562c, 1), (unique, 0x31300, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a5620 | 112 |
| expr_225 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x24100, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a562c | 113 |
| expr_227 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a562c | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a8, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_230 | StmtNode | assignment | 0x3a562c | 115 |
| expr_231 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a562c | 116 |
| expr_233 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_234 | StmtNode | assignment | 0x3a5630 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3a5630 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a5630 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a5630 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_242 | StmtNode | load | 0x3a5634 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a5638 | 122 |
| expr_245 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_246 | StmtNode | store | 0x3a563c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a5640 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | store | 0x3a5640 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a5644 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a5648 | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x3a5648 | 128 |
| expr_257 | ExprNode | None (ram, 0x3a5630, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a5650 | 129 |
| expr_259 | ExprNode | (unique, 0x56300, 4) (unique, 0x78c00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a5654 | 130 |
| expr_261 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a5654 | 131 |
| expr_263 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a5658 | 132 |
| expr_265 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a565c | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x3a565c | 134 |
| expr_269 | ExprNode | None (ram, 0x3a56a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a5660 | 135 |
| expr_271 | ExprNode | (unique, 0x10000062, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a5664 | 136 |
| expr_273 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x10000062, 8), (const, ... | — | — |
| stmt_274 | StmtNode | assignment | 0x3a5668 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a566c | 138 |
| expr_277 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4050, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a5670 | 139 |
| expr_279 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_280 | StmtNode | load | 0x3a5670 | 140 |
| expr_281 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a5670 | 141 |
| expr_283 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a5670 | 142 |
| expr_285 | ExprNode | (register, 0x4068, 8) (unique, 0x100000c0, 8), (register, 0x4068, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3a5674 | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a5678 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | load | 0x3a5678 | 145 |
| expr_291 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a567c | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3a567c | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a5680 | 148 |
| expr_297 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a5684 | 149 |
| expr_299 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_300 | StmtNode | store | 0x3a5684 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a5688 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_304 | StmtNode | store | 0x3a5688 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_306 | StmtNode | store | 0x3a568c | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4d400, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a5690 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | store | 0x3a5690 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a5694 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a5698 | 157 |
| expr_315 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x3a5698 | 158 |
| expr_317 | ExprNode | None (ram, 0x3a5670, 1), (unique, 0x31400, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a569c | 159 |
| expr_319 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x3a569c | 160 |
| expr_321 | ExprNode | None (ram, 0x3a56a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a569c | 161 |
| expr_323 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x24100, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a56a8 | 162 |
| expr_325 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a56a8 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (unique, 0x100000b0, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_328 | StmtNode | assignment | 0x3a56a8 | 164 |
| expr_329 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a56a8 | 165 |
| expr_331 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_332 | StmtNode | assignment | 0x3a56ac | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | load | 0x3a56ac | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a56ac | 168 |
| expr_337 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a56ac | 169 |
| expr_339 | ExprNode | (register, 0x4040, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_340 | StmtNode | load | 0x3a56b0 | 170 |
| expr_341 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a56b4 | 171 |
| expr_343 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_344 | StmtNode | store | 0x3a56b8 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a56bc | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | store | 0x3a56bc | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a56c0 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a56c4 | 176 |
| expr_353 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x3a56c4 | 177 |
| expr_355 | ExprNode | None (ram, 0x3a56ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_356 | StmtNode | return | 0x3a56c8 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | return | 0x3a56c8 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | return | 0x3a56c8 | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a54f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3a54f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3a54fc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000061, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000061, 1), (const, 0x0, 1) | inferred |
| 3 | 0x3a54fc | if ((unique, 0x30c00, 1)) goto (ram, 0x3a56c8, 1) |  | (ram, 0x3a56c8, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x3a54fc | (unique, 0x10000060, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000060, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 5 | 0x3a54fc | (unique, 0x10000061, 1) = int_and((unique, 0x10000060, 1), (const, 0x1, 1)) | (unique, 0x10000061, 1) | (unique, 0x10000060, 1), (const, 0x1, 1) | inferred |
| 6 | 0x3a5500 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x3a5500 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 8 | 0x3a5504 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 9 | 0x3a5504 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3a5508 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 11 | 0x3a550c | if ((register, 0x108, 1)) goto (ram, 0x3a5544, 1) |  | (ram, 0x3a5544, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3a5510 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 13 | 0x3a5514 | if ((register, 0x108, 1)) goto (ram, 0x3a56c8, 1) |  | (ram, 0x3a56c8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3a5518 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 15 | 0x3a551c | if ((register, 0x108, 1)) goto (ram, 0x3a5588, 1) |  | (ram, 0x3a5588, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3a5520 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 17 | 0x3a5524 | if ((register, 0x108, 1)) goto (ram, 0x3a56c8, 1) |  | (ram, 0x3a56c8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3a5528 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3a5528 | if ((unique, 0x31500, 1)) goto (ram, 0x3a56c8, 1) |  | (ram, 0x3a56c8, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x3a552c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 21 | 0x3a552c | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 22 | 0x3a5530 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 23 | 0x3a5538 | (unique, 0x1d00, 1) = int_less((unique, 0x23700, 8), (const, 0x2, 8)) | (unique, 0x1d00, 1) | (unique, 0x23700, 8), (const, 0x2, 8) | inferred |
| 24 | 0x3a5538 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a55d8, 1) |  | (ram, 0x3a55d8, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x3a553c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x3a5540 | branch((ram, 0x3a5628, 1)) |  | (ram, 0x3a5628, 1) | inferred |
| 27 | 0x3a5544 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 28 | 0x3a5548 | if ((register, 0x108, 1)) goto (ram, 0x3a55a4, 1) |  | (ram, 0x3a55a4, 1), (register, 0x108, 1) | inferred |
| 29 | 0x3a554c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 30 | 0x3a5550 | if ((register, 0x108, 1)) goto (ram, 0x3a56c8, 1) |  | (ram, 0x3a56c8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3a5554 | (unique, 0x10000098, 1) = int_notequal((unique, 0x10000094, 4), (const, 0x0, 4)) | (unique, 0x10000098, 1) | (unique, 0x10000094, 4), (const, 0x0, 4) | inferred |
| 32 | 0x3a5554 | if ((unique, 0x10000098, 1)) goto (ram, 0x3a56c8, 1) |  | (ram, 0x3a56c8, 1), (unique, 0x10000098, 1) | inferred |
| 33 | 0x3a5554 | (unique, 0x10000094, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000094, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x3a5554 | (unique, 0x10000099, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (unique, 0x10000099, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x3a5558 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 36 | 0x3a555c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3a555c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x3a5560 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000099, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000099, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 39 | 0x3a5560 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x3a5564 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000099, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000099, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3a5564 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x3a5568 | (unique, 0x78c00, 4) = (unique, 0x10000094, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000094, 4), (const, 0x1, 4) | exact |
| 43 | 0x3a556c | *((unique, 0x10000099, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x4a100, 1) | exact |
| 44 | 0x3a5570 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3a5570 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 46 | 0x3a5574 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000099, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000099, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 47 | 0x3a5574 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 48 | 0x3a5578 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000099, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000099, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 49 | 0x3a5578 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 50 | 0x3a557c | (unique, 0x23700, 8) = ptradd((unique, 0x10000099, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000099, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3a5588 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x3a5588 | if ((unique, 0x31500, 1)) goto (ram, 0x3a56c8, 1) |  | (ram, 0x3a56c8, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x3a558c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 54 | 0x3a558c | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 55 | 0x3a5590 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 56 | 0x3a5594 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x2, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x2, 8) | inferred |
| 57 | 0x3a5598 | if ((register, 0x105, 1)) goto (ram, 0x3a5650, 1) |  | (ram, 0x3a5650, 1), (register, 0x105, 1) | inferred |
| 58 | 0x3a559c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x3a55a0 | branch((ram, 0x3a56a4, 1)) |  | (ram, 0x3a56a4, 1) | inferred |
| 60 | 0x3a55a4 | (unique, 0x1000008b, 1) = int_notequal((unique, 0x10000087, 4), (const, 0x0, 4)) | (unique, 0x1000008b, 1) | (unique, 0x10000087, 4), (const, 0x0, 4) | inferred |
| 61 | 0x3a55a4 | if ((unique, 0x1000008b, 1)) goto (ram, 0x3a56c8, 1) |  | (ram, 0x3a56c8, 1), (unique, 0x1000008b, 1) | inferred |
| 62 | 0x3a55a4 | (unique, 0x10000087, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000087, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 63 | 0x3a55a4 | (unique, 0x1000008c, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (unique, 0x1000008c, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 64 | 0x3a55a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 65 | 0x3a55ac | (unique, 0xbc00, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3a55ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x3a55b0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 68 | 0x3a55b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x3a55b4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3a55b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x3a55b8 | (unique, 0x78c00, 4) = (unique, 0x10000087, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000087, 4), (const, 0x1, 4) | exact |
| 72 | 0x3a55bc | *((unique, 0x1000008c, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x4a100, 1) | exact |
| 73 | 0x3a55c0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 74 | 0x3a55c0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 75 | 0x3a55c4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 76 | 0x3a55c4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 77 | 0x3a55c8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 78 | 0x3a55c8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 79 | 0x3a55cc | (unique, 0x23700, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008c, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 80 | 0x3a55d8 | (unique, 0x56300, 4) = int_negate((unique, 0x78c00, 4)) | (unique, 0x56300, 4) | (unique, 0x78c00, 4) | inferred |
| 81 | 0x3a55dc | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 82 | 0x3a55dc | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 83 | 0x3a55e0 | (register, 0x4050, 8) = (unique, 0x23700, 8) - (register, 0x4058, 8) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | exact |
| 84 | 0x3a55e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3a55e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a5628, 1) |  | (ram, 0x3a5628, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x3a55e8 | (unique, 0x8800, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 87 | 0x3a55e8 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 88 | 0x3a55ec | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3a55f0 | (unique, 0x100000b8, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000b8, 8) | (register, 0x4050, 8) | inferred |
| 90 | 0x3a55f4 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 91 | 0x3a55f4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 92 | 0x3a55f4 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x3a55f4 | (register, 0x4068, 8) = phi((unique, 0x100000b8, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x100000b8, 8), (register, 0x4068, 8) | inferred |
| 94 | 0x3a55f8 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 95 | 0x3a55f8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 96 | 0x3a55fc | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 97 | 0x3a55fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x3a5600 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 99 | 0x3a5604 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 100 | 0x3a5608 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 101 | 0x3a5608 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 102 | 0x3a560c | *((register, 0x4060, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1) | exact |
| 103 | 0x3a5610 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 104 | 0x3a5610 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 105 | 0x3a5614 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 106 | 0x3a5614 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 107 | 0x3a5618 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3a561c | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3a561c | if ((unique, 0x31400, 1)) goto (ram, 0x3a55f4, 1) |  | (ram, 0x3a55f4, 1), (unique, 0x31400, 1) | inferred |
| 110 | 0x3a5620 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 111 | 0x3a5620 | if ((unique, 0x31300, 1)) goto (ram, 0x3a562c, 1) |  | (ram, 0x3a562c, 1), (unique, 0x31300, 1) | inferred |
| 112 | 0x3a5620 | (unique, 0x100000a8, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100000a8, 8) | (unique, 0x24100, 8) | inferred |
| 113 | 0x3a562c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | exact |
| 114 | 0x3a562c | (register, 0x4048, 8) = phi((unique, 0x100000a8, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4048, 8) | (unique, 0x100000a8, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 115 | 0x3a562c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 116 | 0x3a562c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 117 | 0x3a5630 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 118 | 0x3a5630 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x3a5630 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x3a5630 | (register, 0x4040, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 121 | 0x3a5634 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 122 | 0x3a5638 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 123 | 0x3a563c | *((register, 0x4048, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | exact |
| 124 | 0x3a5640 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 125 | 0x3a5640 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 126 | 0x3a5644 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 127 | 0x3a5648 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 128 | 0x3a5648 | if ((unique, 0x31300, 1)) goto (ram, 0x3a5630, 1) |  | (ram, 0x3a5630, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x3a5650 | (unique, 0x56300, 4) = int_negate((unique, 0x78c00, 4)) | (unique, 0x56300, 4) | (unique, 0x78c00, 4) | inferred |
| 130 | 0x3a5654 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 131 | 0x3a5654 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 132 | 0x3a5658 | (register, 0x4050, 8) = (unique, 0x23700, 8) - (register, 0x4058, 8) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | exact |
| 133 | 0x3a565c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 134 | 0x3a565c | if ((unique, 0x31600, 1)) goto (ram, 0x3a56a4, 1) |  | (ram, 0x3a56a4, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x3a5660 | (unique, 0x10000062, 8) = int_mult((register, 0x4050, 8), (const, 0x3, 8)) | (unique, 0x10000062, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 136 | 0x3a5664 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000062, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x10000062, 8), (const, 0x1, 8) | inferred |
| 137 | 0x3a5668 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3a566c | (unique, 0x100000c0, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000c0, 8) | (register, 0x4050, 8) | inferred |
| 139 | 0x3a5670 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 140 | 0x3a5670 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 141 | 0x3a5670 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 142 | 0x3a5670 | (register, 0x4068, 8) = phi((unique, 0x100000c0, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x100000c0, 8), (register, 0x4068, 8) | inferred |
| 143 | 0x3a5674 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 144 | 0x3a5678 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 145 | 0x3a5678 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x3a567c | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 147 | 0x3a567c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x3a5680 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 149 | 0x3a5684 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 150 | 0x3a5684 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 151 | 0x3a5688 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 152 | 0x3a5688 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 153 | 0x3a568c | *((register, 0x4060, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4d400, 1) | exact |
| 154 | 0x3a5690 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 155 | 0x3a5690 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 156 | 0x3a5694 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 157 | 0x3a5698 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3a5698 | if ((unique, 0x31400, 1)) goto (ram, 0x3a5670, 1) |  | (ram, 0x3a5670, 1), (unique, 0x31400, 1) | inferred |
| 159 | 0x3a569c | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 160 | 0x3a569c | if ((unique, 0x31300, 1)) goto (ram, 0x3a56a8, 1) |  | (ram, 0x3a56a8, 1), (unique, 0x31300, 1) | inferred |
| 161 | 0x3a569c | (unique, 0x100000b0, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100000b0, 8) | (unique, 0x24100, 8) | inferred |
| 162 | 0x3a56a8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | exact |
| 163 | 0x3a56a8 | (register, 0x4048, 8) = phi((unique, 0x100000b0, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4048, 8) | (unique, 0x100000b0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 164 | 0x3a56a8 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 165 | 0x3a56a8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 166 | 0x3a56ac | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 167 | 0x3a56ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x3a56ac | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 169 | 0x3a56ac | (register, 0x4040, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 170 | 0x3a56b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 171 | 0x3a56b4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 172 | 0x3a56b8 | *((register, 0x4048, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | exact |
| 173 | 0x3a56bc | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 174 | 0x3a56bc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 175 | 0x3a56c0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 176 | 0x3a56c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 177 | 0x3a56c4 | if ((unique, 0x31300, 1)) goto (ram, 0x3a56ac, 1) |  | (ram, 0x3a56ac, 1), (unique, 0x31300, 1) | inferred |
| 178 | 0x3a56c8 | return  |  | (const, 0x0, 8) | inferred |
| 179 | 0x3a56c8 | return  |  | (const, 0x0, 8) | inferred |
| 180 | 0x3a56c8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x3a54f8\n0x3a54fc"]
    BB1["Block 1\n0x3a5500\n0x3a550c"]
    BB2["Block 2\n0x3a5544\n0x3a5548"]
    BB3["Block 3\n0x3a55a4\n0x3a55a4"]
    BB4["Block 4\n0x3a55a8\n0x3a55d0"]
    BB5["Block 5\n0x3a554c\n0x3a5550"]
    BB6["Block 6\n0x3a5554\n0x3a5554"]
    BB7["Block 7\n0x3a5558\n0x3a5580"]
    BB8["Block 8\n0x3a5510\n0x3a5514"]
    BB9["Block 9\n0x3a5518\n0x3a551c"]
    BB10["Block 10\n0x3a5588\n0x3a5588"]
    BB11["Block 11\n0x3a558c\n0x3a5598"]
    BB12["Block 12\n0x3a5650\n0x3a565c"]
    BB13["Block 13\n0x3a5660\n0x3a566c"]
    BB14["Block 14\n0x3a5670\n0x3a5698"]
    BB15["Block 15\n0x3a569c\n0x3a569c"]
    BB16["Block 16\n0x3a56c8\n0x3a56c8"]
    BB17["Block 17\n0x3a559c\n0x3a55a0"]
    BB18["Block 18\n0x3a56a8\n0x3a56a8"]
    BB19["Block 19\n0x3a56ac\n0x3a56c4"]
    BB20["Block 20\n0x3a5520\n0x3a5524"]
    BB21["Block 21\n0x3a5528\n0x3a5528"]
    BB22["Block 22\n0x3a552c\n0x3a5538"]
    BB23["Block 23\n0x3a55d8\n0x3a55e4"]
    BB24["Block 24\n0x3a55e8\n0x3a55f0"]
    BB25["Block 25\n0x3a55f4\n0x3a561c"]
    BB26["Block 26\n0x3a5620\n0x3a5620"]
    BB27["Block 27\n0x3a56c8\n0x3a56c8"]
    BB28["Block 28\n0x3a553c\n0x3a5540"]
    BB29["Block 29\n0x3a562c\n0x3a562c"]
    BB30["Block 30\n0x3a5630\n0x3a5648"]
    BB31["Block 31\n0x3a56c8\n0x3a56c8"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB31
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB31
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB31
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB31
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a54f8 | 0x3a54fc | 0 | 2 |
| 1 | 0x3a5500 | 0x3a550c | 1 | 2 |
| 2 | 0x3a5544 | 0x3a5548 | 1 | 2 |
| 3 | 0x3a55a4 | 0x3a55a4 | 2 | 2 |
| 4 | 0x3a55a8 | 0x3a55d0 | 1 | 1 |
| 5 | 0x3a554c | 0x3a5550 | 1 | 2 |
| 6 | 0x3a5554 | 0x3a5554 | 2 | 2 |
| 7 | 0x3a5558 | 0x3a5580 | 1 | 1 |
| 8 | 0x3a5510 | 0x3a5514 | 1 | 2 |
| 9 | 0x3a5518 | 0x3a551c | 1 | 2 |
| 10 | 0x3a5588 | 0x3a5588 | 1 | 2 |
| 11 | 0x3a558c | 0x3a5598 | 1 | 2 |
| 12 | 0x3a5650 | 0x3a565c | 1 | 2 |
| 13 | 0x3a5660 | 0x3a566c | 1 | 1 |
| 14 | 0x3a5670 | 0x3a5698 | 2 | 2 |
| 15 | 0x3a569c | 0x3a569c | 1 | 2 |
| 16 | 0x3a56c8 | 0x3a56c8 | 1 | 0 |
| 17 | 0x3a559c | 0x3a55a0 | 1 | 1 |
| 18 | 0x3a56a8 | 0x3a56a8 | 3 | 1 |
| 19 | 0x3a56ac | 0x3a56c4 | 2 | 2 |
| 20 | 0x3a5520 | 0x3a5524 | 1 | 2 |
| 21 | 0x3a5528 | 0x3a5528 | 1 | 2 |
| 22 | 0x3a552c | 0x3a5538 | 1 | 2 |
| 23 | 0x3a55d8 | 0x3a55e4 | 1 | 2 |
| 24 | 0x3a55e8 | 0x3a55f0 | 1 | 1 |
| 25 | 0x3a55f4 | 0x3a561c | 2 | 2 |
| 26 | 0x3a5620 | 0x3a5620 | 1 | 2 |
| 27 | 0x3a56c8 | 0x3a56c8 | 1 | 0 |
| 28 | 0x3a553c | 0x3a5540 | 1 | 1 |
| 29 | 0x3a562c | 0x3a562c | 3 | 1 |
| 30 | 0x3a5630 | 0x3a5648 | 2 | 2 |
| 31 | 0x3a56c8 | 0x3a56c8 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x3a54f8\n0x3a54ff"]
    BB1["Block 1\n0x3a5500\n0x3a550f"]
    BB2["Block 2\n0x3a5510\n0x3a5517"]
    BB3["Block 3\n0x3a5518\n0x3a551f"]
    BB4["Block 4\n0x3a5520\n0x3a5527"]
    BB5["Block 5\n0x3a5528\n0x3a552b"]
    BB6["Block 6\n0x3a552c\n0x3a553b"]
    BB7["Block 7\n0x3a553c\n0x3a5543"]
    BB8["Block 8\n0x3a5544\n0x3a554b"]
    BB9["Block 9\n0x3a554c\n0x3a5553"]
    BB10["Block 10\n0x3a5554\n0x3a5557"]
    BB11["Block 11\n0x3a5558\n0x3a5583"]
    BB12["Block 12\n0x3a5584\n0x3a5587"]
    BB13["Block 13\n0x3a5588\n0x3a558b"]
    BB14["Block 14\n0x3a558c\n0x3a559b"]
    BB15["Block 15\n0x3a559c\n0x3a55a3"]
    BB16["Block 16\n0x3a55a4\n0x3a55a7"]
    BB17["Block 17\n0x3a55a8\n0x3a55d3"]
    BB18["Block 18\n0x3a55d4\n0x3a55d7"]
    BB19["Block 19\n0x3a55d8\n0x3a55e7"]
    BB20["Block 20\n0x3a55e8\n0x3a55f3"]
    BB21["Block 21\n0x3a55f4\n0x3a561f"]
    BB22["Block 22\n0x3a5620\n0x3a5623"]
    BB23["Block 23\n0x3a5624\n0x3a5627"]
    BB24["Block 24\n0x3a5628\n0x3a562b"]
    BB25["Block 25\n0x3a562c\n0x3a562f"]
    BB26["Block 26\n0x3a5630\n0x3a564b"]
    BB27["Block 27\n0x3a564c\n0x3a564f"]
    BB28["Block 28\n0x3a5650\n0x3a565f"]
    BB29["Block 29\n0x3a5660\n0x3a566f"]
    BB30["Block 30\n0x3a5670\n0x3a569b"]
    BB31["Block 31\n0x3a569c\n0x3a569f"]
    BB32["Block 32\n0x3a56a0\n0x3a56a3"]
    BB33["Block 33\n0x3a56a4\n0x3a56a7"]
    BB34["Block 34\n0x3a56a8\n0x3a56ab"]
    BB35["Block 35\n0x3a56ac\n0x3a56c7"]
    BB36["Block 36\n0x3a56c8\n0x3a56cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB36
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB36
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB36
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB24
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB36
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB36
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB36
    BB13 -->|"CONDITIONAL JUMP"| BB36
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB33
    BB16 -->|"CONDITIONAL JUMP"| BB36
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB36
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB36
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB36
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a54f8 | 0x3a54ff | 2 |
| 1 | 0x3a5500 | 0x3a550f | 4 |
| 2 | 0x3a5510 | 0x3a5517 | 2 |
| 3 | 0x3a5518 | 0x3a551f | 2 |
| 4 | 0x3a5520 | 0x3a5527 | 2 |
| 5 | 0x3a5528 | 0x3a552b | 1 |
| 6 | 0x3a552c | 0x3a553b | 4 |
| 7 | 0x3a553c | 0x3a5543 | 2 |
| 8 | 0x3a5544 | 0x3a554b | 2 |
| 9 | 0x3a554c | 0x3a5553 | 2 |
| 10 | 0x3a5554 | 0x3a5557 | 1 |
| 11 | 0x3a5558 | 0x3a5583 | 11 |
| 12 | 0x3a5584 | 0x3a5587 | 1 |
| 13 | 0x3a5588 | 0x3a558b | 1 |
| 14 | 0x3a558c | 0x3a559b | 4 |
| 15 | 0x3a559c | 0x3a55a3 | 2 |
| 16 | 0x3a55a4 | 0x3a55a7 | 1 |
| 17 | 0x3a55a8 | 0x3a55d3 | 11 |
| 18 | 0x3a55d4 | 0x3a55d7 | 1 |
| 19 | 0x3a55d8 | 0x3a55e7 | 4 |
| 20 | 0x3a55e8 | 0x3a55f3 | 3 |
| 21 | 0x3a55f4 | 0x3a561f | 11 |
| 22 | 0x3a5620 | 0x3a5623 | 1 |
| 23 | 0x3a5624 | 0x3a5627 | 1 |
| 24 | 0x3a5628 | 0x3a562b | 1 |
| 25 | 0x3a562c | 0x3a562f | 1 |
| 26 | 0x3a5630 | 0x3a564b | 7 |
| 27 | 0x3a564c | 0x3a564f | 1 |
| 28 | 0x3a5650 | 0x3a565f | 4 |
| 29 | 0x3a5660 | 0x3a566f | 4 |
| 30 | 0x3a5670 | 0x3a569b | 11 |
| 31 | 0x3a569c | 0x3a569f | 1 |
| 32 | 0x3a56a0 | 0x3a56a3 | 1 |
| 33 | 0x3a56a4 | 0x3a56a7 | 1 |
| 34 | 0x3a56a8 | 0x3a56ab | 1 |
| 35 | 0x3a56ac | 0x3a56c7 | 7 |
| 36 | 0x3a56c8 | 0x3a56cb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 11 | 17 |
| 11 | 18 |
| 18 | 19 |
| 9 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 22 | 28 |
| 22 | 29 |
| 29 | 30 |
| 0 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_info | typedef png_row_infop png_row_info * |
| parameter | row | typedef png_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_do_bgr["png_do_bgr"]
    png_do_bgr_caller["png_do_bgr"]
    png_do_bgr_caller --> png_do_bgr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_do_bgr` | `—` | `0x32a240` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9461d0` | — | — | DATA | No | Yes |
| `0x32a24c` | png_do_bgr | — | COMPUTED_CALL | Yes | Yes |
| `0x86a648` | — | — | INDIRECTION | No | Yes |
| `0x896268` | — | — | DATA | No | Yes |
