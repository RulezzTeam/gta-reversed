# Function: `png_do_swap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a51a8` |
| **Signature** | `void png_do_swap(png_row_infop row_info, png_bytep row)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x3a51a8` .. `0x3a524b` |

## Function Metadata

**Comment:**

pngtrans.c:319
DWARF DIE: 18584c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a51a8
 * Signature: void png_do_swap(png_row_infop row_info, png_bytep row)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* pngtrans.c:319
   DWARF DIE: 18584c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_do_swap(png_row_infop row_info,png_bytep row)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  png_bytep ppVar5;
  long lVar6;
  png_byte pVar7;
  png_byte pVar8;
  png_byte pVar9;
  png_byte pVar10;
  png_byte pVar11;
  png_byte pVar12;
  png_byte pVar13;
  png_byte pVar14;
  png_byte pVar15;
  png_byte pVar16;
  png_byte pVar17;
  png_byte pVar18;
  png_byte pVar19;
  png_byte pVar20;
  png_byte pVar21;
  png_byte pVar22;
  png_byte pVar23;
  png_byte pVar24;
  png_byte pVar25;
  png_byte pVar26;
  png_byte pVar27;
  png_byte pVar28;
  png_byte pVar29;
  png_byte pVar30;
  png_byte pVar31;
  png_byte pVar32;
  png_byte pVar33;
  png_byte pVar34;
  png_byte pVar35;
  png_byte pVar36;
  png_byte pVar37;
  png_byte pVar38;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: png_bytep rp@[DW_OP_reg1(x1)]
                       Unresolved local var: png_uint_32 i@[???]
                       Unresolved local var: png_uint_32 istop@[???] */
  if ((row_info->bit_depth == '\x10') &&
     (uVar2 = row_info->width * (uint)row_info->channels, uVar2 != 0)) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: png_byte t@[???] */
    uVar1 = (ulong)(uVar2 - 1) + 1;
    if (uVar1 < 0x20) {
      lVar4 = 0;
    }
    else {
      lVar4 = uVar1 - (uVar2 & 0x1f);
      if (lVar4 != 0) {
        ppVar5 = row + 0x20;
        lVar6 = lVar4;
        do {
          pVar7 = *ppVar5;
          pVar8 = ppVar5[2];
          pVar9 = ppVar5[4];
          pVar10 = ppVar5[6];
          pVar11 = ppVar5[8];
          pVar12 = ppVar5[10];
          pVar13 = ppVar5[0xc];
          pVar14 = ppVar5[0xe];
          pVar15 = ppVar5[0x10];
          pVar16 = ppVar5[0x12];
          pVar17 = ppVar5[0x14];
          pVar18 = ppVar5[0x16];
          pVar19 = ppVar5[0x18];
          pVar20 = ppVar5[0x1a];
          pVar21 = ppVar5[0x1c];
          pVar22 = ppVar5[0x1e];
          pVar23 = ppVar5[-0x20];
          pVar24 = ppVar5[-0x1e];
          pVar25 = ppVar5[-0x1c];
          pVar26 = ppVar5[-0x1a];
          pVar27 = ppVar5[-0x18];
          pVar28 = ppVar5[-0x16];
          pVar29 = ppVar5[-0x14];
          pVar30 = ppVar5[-0x12];
          pVar31 = ppVar5[-0x10];
          pVar32 = ppVar5[-0xe];
          pVar33 = ppVar5[-0xc];
          pVar34 = ppVar5[-10];
          pVar35 = ppVar5[-8];
          pVar36 = ppVar5[-6];
          pVar37 = ppVar5[-4];
          pVar38 = ppVar5[-2];
          lVar6 = lVar6 + -0x20;
          ppVar5[-0x20] = ppVar5[-0x1f];
          ppVar5[-0x1f] = pVar23;
          ppVar5[-0x1e] = ppVar5[-0x1d];
          ppVar5[-0x1d] = pVar24;
          ppVar5[-0x1c] = ppVar5[-0x1b];
          ppVar5[-0x1b] = pVar25;
          ppVar5[-0x1a] = ppVar5[-0x19];
          ppVar5[-0x19] = pVar26;
          ppVar5[-0x18] = ppVar5[-0x17];
          ppVar5[-0x17] = pVar27;
          ppVar5[-0x16] = ppVar5[-0x15];
          ppVar5[-0x15] = pVar28;
          ppVar5[-0x14] = ppVar5[-0x13];
          ppVar5[-0x13] = pVar29;
          ppVar5[-0x12] = ppVar5[-0x11];
          ppVar5[-0x11] = pVar30;
          ppVar5[-0x10] = ppVar5[-0xf];
          ppVar5[-0xf] = pVar31;
          ppVar5[-0xe] = ppVar5[-0xd];
          ppVar5[-0xd] = pVar32;
          ppVar5[-0xc] = ppVar5[-0xb];
          ppVar5[-0xb] = pVar33;
          ppVar5[-10] = ppVar5[-9];
          ppVar5[-9] = pVar34;
          ppVar5[-8] = ppVar5[-7];
          ppVar5[-7] = pVar35;
          ppVar5[-6] = ppVar5[-5];
          ppVar5[-5] = pVar36;
          ppVar5[-4] = ppVar5[-3];
          ppVar5[-3] = pVar37;
          ppVar5[-2] = ppVar5[-1];
          ppVar5[-1] = pVar38;
          *ppVar5 = ppVar5[1];
          ppVar5[1] = pVar7;
          ppVar5[2] = ppVar5[3];
          ppVar5[3] = pVar8;
          ppVar5[4] = ppVar5[5];
          ppVar5[5] = pVar9;
          ppVar5[6] = ppVar5[7];
          ppVar5[7] = pVar10;
          ppVar5[8] = ppVar5[9];
          ppVar5[9] = pVar11;
          ppVar5[10] = ppVar5[0xb];
          ppVar5[0xb] = pVar12;
          ppVar5[0xc] = ppVar5[0xd];
          ppVar5[0xd] = pVar13;
          ppVar5[0xe] = ppVar5[0xf];
          ppVar5[0xf] = pVar14;
          ppVar5[0x10] = ppVar5[0x11];
          ppVar5[0x11] = pVar15;
          ppVar5[0x12] = ppVar5[0x13];
          ppVar5[0x13] = pVar16;
          ppVar5[0x14] = ppVar5[0x15];
          ppVar5[0x15] = pVar17;
          ppVar5[0x16] = ppVar5[0x17];
          ppVar5[0x17] = pVar18;
          ppVar5[0x18] = ppVar5[0x19];
          ppVar5[0x19] = pVar19;
          ppVar5[0x1a] = ppVar5[0x1b];
          ppVar5[0x1b] = pVar20;
          ppVar5[0x1c] = ppVar5[0x1d];
          ppVar5[0x1d] = pVar21;
          ppVar5[0x1e] = ppVar5[0x1f];
          ppVar5[0x1f] = pVar22;
          ppVar5 = ppVar5 + 0x40;
        } while (lVar6 != 0);
        row = row + lVar4 * 2;
        if ((uVar2 & 0x1f) == 0) {
          return;
        }
      }
    }
    iVar3 = uVar2 - (int)lVar4;
    do {
      pVar7 = *row;
      iVar3 = iVar3 + -1;
      *row = row[1];
      row[1] = pVar7;
      row = row + 2;
    } while (iVar3 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a51a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3a51a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a51ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 3 | `0x3a51b0` | **CBRANCH** | `` | `(ram, 0x3a5248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a51b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 5 | `0x3a51b4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a51b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x3a51b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a51bc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 9 | `0x3a51bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x3a51c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3a51c0` | **CBRANCH** | `` | `(ram, 0x3a5248, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a51c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer subtraction |
| 13 | `0x3a51c4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3a51c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x3a51cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 16 | `0x3a51d0` | **CBRANCH** | `` | `(ram, 0x3a51dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3a51d4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x3a51d8` | **BRANCH** | `` | `(ram, 0x3a5224, 1)` | Unconditional jump to target address |
| 19 | `0x3a51dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55e00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 20 | `0x3a51dc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x3a51e0` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 22 | `0x3a51e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x3a51e4` | **CBRANCH** | `` | `(ram, 0x3a5224, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3a51e8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 25 | `0x3a51e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3a51ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3a51f0` | **COPY** | `(unique, 0x100000d8, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 28 | `0x3a51f4` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3a51f4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3a51f4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100000d8, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3a51f8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 32 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3a51f8` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 34 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3a51f8` | **LOAD** | `(register, 0x5001, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 36 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3a51f8` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 38 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3a51f8` | **LOAD** | `(register, 0x5002, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 40 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3a51f8` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 42 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3a51f8` | **LOAD** | `(register, 0x5003, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 44 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3a51f8` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 46 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3a51f8` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 48 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3a51f8` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 50 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3a51f8` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 52 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3a51f8` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 54 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3a51f8` | **LOAD** | `(register, 0x5006, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 56 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3a51f8` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 58 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3a51f8` | **LOAD** | `(register, 0x5007, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 60 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3a51f8` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 62 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3a51f8` | **LOAD** | `(register, 0x5008, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 64 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3a51f8` | **LOAD** | `(register, 0x5028, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 66 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3a51f8` | **LOAD** | `(register, 0x5009, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 68 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3a51f8` | **LOAD** | `(register, 0x5029, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 70 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3a51f8` | **LOAD** | `(register, 0x500a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 72 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3a51f8` | **LOAD** | `(register, 0x502a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 74 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3a51f8` | **LOAD** | `(register, 0x500b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 76 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3a51f8` | **LOAD** | `(register, 0x502b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 78 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3a51f8` | **LOAD** | `(register, 0x500c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 80 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3a51f8` | **LOAD** | `(register, 0x502c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 82 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3a51f8` | **LOAD** | `(register, 0x500d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 84 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3a51f8` | **LOAD** | `(register, 0x502d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 86 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3a51f8` | **LOAD** | `(register, 0x500e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 88 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3a51f8` | **LOAD** | `(register, 0x502e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 90 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3a51f8` | **LOAD** | `(register, 0x500f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 92 | `0x3a51f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3a51f8` | **LOAD** | `(register, 0x502f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 94 | `0x3a51fc` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 95 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3a51fc` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 97 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3a51fc` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 99 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3a51fc` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 101 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3a51fc` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 103 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3a51fc` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 105 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3a51fc` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 107 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3a51fc` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 109 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3a51fc` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 111 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3a51fc` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 113 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3a51fc` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 115 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3a51fc` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 117 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3a51fc` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 119 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3a51fc` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 121 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3a51fc` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 123 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3a51fc` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 125 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3a51fc` | **LOAD** | `(register, 0x5068, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 127 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3a51fc` | **LOAD** | `(register, 0x5088, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 129 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3a51fc` | **LOAD** | `(register, 0x5069, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 131 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3a51fc` | **LOAD** | `(register, 0x5089, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 133 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3a51fc` | **LOAD** | `(register, 0x506a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 135 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3a51fc` | **LOAD** | `(register, 0x508a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 137 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3a51fc` | **LOAD** | `(register, 0x506b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 139 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3a51fc` | **LOAD** | `(register, 0x508b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 141 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3a51fc` | **LOAD** | `(register, 0x506c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 143 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3a51fc` | **LOAD** | `(register, 0x508c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 145 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3a51fc` | **LOAD** | `(register, 0x506d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 147 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x3a51fc` | **LOAD** | `(register, 0x508d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 149 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3a51fc` | **LOAD** | `(register, 0x506e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 151 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3a51fc` | **LOAD** | `(register, 0x508e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 153 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3a51fc` | **LOAD** | `(register, 0x506f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 155 | `0x3a51fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3a51fc` | **LOAD** | `(register, 0x508f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 157 | `0x3a5200` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 158 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5080, 1)` | Store value to memory address |
| 159 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 1)` | Store value to memory address |
| 161 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1)` | Store value to memory address |
| 163 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1)` | Store value to memory address |
| 165 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 167 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1)` | Store value to memory address |
| 169 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1)` | Store value to memory address |
| 171 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1)` | Store value to memory address |
| 173 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 175 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1)` | Store value to memory address |
| 177 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1)` | Store value to memory address |
| 179 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1)` | Store value to memory address |
| 181 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 183 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1)` | Store value to memory address |
| 185 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1)` | Store value to memory address |
| 187 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1)` | Store value to memory address |
| 189 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1)` | Store value to memory address |
| 191 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5068, 1)` | Store value to memory address |
| 193 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1)` | Store value to memory address |
| 195 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5069, 1)` | Store value to memory address |
| 197 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1)` | Store value to memory address |
| 199 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506a, 1)` | Store value to memory address |
| 201 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508b, 1)` | Store value to memory address |
| 203 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506b, 1)` | Store value to memory address |
| 205 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1)` | Store value to memory address |
| 207 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506c, 1)` | Store value to memory address |
| 209 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508d, 1)` | Store value to memory address |
| 211 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506d, 1)` | Store value to memory address |
| 213 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1)` | Store value to memory address |
| 215 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506e, 1)` | Store value to memory address |
| 217 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508f, 1)` | Store value to memory address |
| 219 | `0x3a520c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3a520c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506f, 1)` | Store value to memory address |
| 221 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5020, 1)` | Store value to memory address |
| 222 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5000, 1)` | Store value to memory address |
| 224 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1)` | Store value to memory address |
| 226 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1)` | Store value to memory address |
| 228 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1)` | Store value to memory address |
| 230 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1)` | Store value to memory address |
| 232 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1)` | Store value to memory address |
| 234 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1)` | Store value to memory address |
| 236 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1)` | Store value to memory address |
| 238 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1)` | Store value to memory address |
| 240 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1)` | Store value to memory address |
| 242 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1)` | Store value to memory address |
| 244 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1)` | Store value to memory address |
| 246 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1)` | Store value to memory address |
| 248 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1)` | Store value to memory address |
| 250 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1)` | Store value to memory address |
| 252 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1)` | Store value to memory address |
| 254 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1)` | Store value to memory address |
| 256 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1)` | Store value to memory address |
| 258 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1)` | Store value to memory address |
| 260 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1)` | Store value to memory address |
| 262 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1)` | Store value to memory address |
| 264 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1)` | Store value to memory address |
| 266 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1)` | Store value to memory address |
| 268 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1)` | Store value to memory address |
| 270 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1)` | Store value to memory address |
| 272 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1)` | Store value to memory address |
| 274 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1)` | Store value to memory address |
| 276 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1)` | Store value to memory address |
| 278 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1)` | Store value to memory address |
| 280 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1)` | Store value to memory address |
| 282 | `0x3a5210` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x3a5210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1)` | Store value to memory address |
| 284 | `0x3a5214` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x3a5218` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x3a5218` | **CBRANCH** | `` | `(ram, 0x3a51f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 287 | `0x3a521c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 288 | `0x3a521c` | **CBRANCH** | `` | `(ram, 0x3a5228, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 289 | `0x3a521c` | **COPY** | `(unique, 0x100000d0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 290 | `0x3a5228` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x55e00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 291 | `0x3a5228` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100000d0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3a5228` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x3a5228` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3a522c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x3a522c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 296 | `0x3a522c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3a522c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3a5230` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 299 | `0x3a5234` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 300 | `0x3a5238` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 301 | `0x3a523c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3a523c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 303 | `0x3a5240` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x3a5244` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 305 | `0x3a5244` | **CBRANCH** | `` | `(ram, 0x3a522c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 306 | `0x3a5248` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 307 | `0x3a5248` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar28 | (register, 0x5065, 1) | ? | — | 184 | 258 | 74 |
| pVar27 | (register, 0x5064, 1) | ? | — | 180 | 254 | 74 |
| row_info | (register, 0x4000, 8) | ? | — | 784 | 786 | 2 |
| pVar26 | (register, 0x5063, 1) | ? | — | 176 | 250 | 74 |
| row | (unique, 0x23700, 8) | ? | — | 68 | 466 | 398 |
| row | (unique, 0x100000d0, 8) | ? | — | 467 | 791 | 324 |
| row | (register, 0x4008, 8) | ? | — | 85 | 467 | 382 |
| row | (register, 0x4048, 8) | ? | — | 51 | 466 | 415 |
| row | (register, 0x4048, 8) | ? | — | 466 | 467 | 1 |
| pVar25 | (register, 0x5062, 1) | ? | — | 172 | 246 | 74 |
| pVar32 | (register, 0x5069, 1) | ? | — | 200 | 274 | 74 |
| pVar31 | (register, 0x5068, 1) | ? | — | 196 | 270 | 74 |
| pVar30 | (register, 0x5067, 1) | ? | — | 192 | 266 | 74 |
| pVar29 | (register, 0x5066, 1) | ? | — | 188 | 262 | 74 |
| pVar20 | (register, 0x500d, 1) | ? | — | 151 | 355 | 204 |
| pVar19 | (register, 0x500c, 1) | ? | — | 147 | 351 | 204 |
| pVar18 | (register, 0x500b, 1) | ? | — | 143 | 347 | 204 |
| pVar17 | (register, 0x500a, 1) | ? | — | 139 | 343 | 204 |
| pVar24 | (register, 0x5061, 1) | ? | — | 168 | 242 | 74 |
| pVar23 | (register, 0x5060, 1) | ? | — | 164 | 238 | 74 |
| pVar22 | (register, 0x500f, 1) | ? | — | 159 | 363 | 204 |
| pVar21 | (register, 0x500e, 1) | ? | — | 155 | 359 | 204 |
| pVar12 | (register, 0x5005, 1) | ? | — | 119 | 323 | 204 |
| pVar11 | (register, 0x5004, 1) | ? | — | 115 | 319 | 204 |
| pVar10 | (register, 0x5003, 1) | ? | — | 111 | 315 | 204 |
| pVar9 | (register, 0x5002, 1) | ? | — | 107 | 311 | 204 |
| pVar16 | (register, 0x5009, 1) | ? | — | 135 | 339 | 204 |
| pVar15 | (register, 0x5008, 1) | ? | — | 131 | 335 | 204 |
| pVar14 | (register, 0x5007, 1) | ? | — | 127 | 331 | 204 |
| pVar13 | (register, 0x5006, 1) | ? | — | 123 | 327 | 204 |
| lVar4 | (register, 0x4050, 8) | ? | — | 468 | 473 | 5 |
| lVar4 | (register, 0x4050, 8) | ? | — | 78 | 792 | 714 |
| lVar4 | (register, 0x4050, 8) | ? | — | 46 | 473 | 427 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 57 | 774 | 717 |
| iVar3 | (unique, 0x79a00, 4) | ? | — | 49 | 774 | 725 |
| iVar3 | (register, 0x4040, 4) | ? | — | 57 | 774 | 717 |
| uVar2 | (unique, 0x55e00, 4) | ? | — | 21 | 76 | 55 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 30 | 78 | 48 |
| pVar8 | (register, 0x5001, 1) | ? | — | 103 | 307 | 204 |
| pVar7 | (unique, 0x4a100, 1) | ? | — | 55 | 64 | 9 |
| pVar7 | (register, 0x5000, 1) | ? | — | 99 | 303 | 204 |
| lVar6 | (unique, 0x100000d8, 8) | ? | — | 483 | 792 | 309 |
| lVar6 | (register, 0x4068, 8) | ? | — | 228 | 483 | 255 |
| lVar6 | (register, 0x4068, 8) | ? | — | 228 | 483 | 255 |
| ppVar5 | (unique, 0x23700, 8) | ? | — | 92 | 480 | 388 |
| ppVar5 | (unique, 0x23700, 8) | ? | — | 368 | 480 | 112 |
| ppVar5 | (register, 0x4060, 8) | ? | — | 97 | 480 | 383 |
| pVar36 | (register, 0x506d, 1) | ? | — | 216 | 290 | 74 |
| pVar35 | (register, 0x506c, 1) | ? | — | 212 | 286 | 74 |
| pVar34 | (register, 0x506b, 1) | ? | — | 208 | 282 | 74 |
| pVar33 | (register, 0x506a, 1) | ? | — | 204 | 278 | 74 |
| pVar38 | (register, 0x506f, 1) | ? | — | 224 | 298 | 74 |
| pVar37 | (register, 0x506e, 1) | ? | — | 220 | 294 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| row | (register, 0x4048, 8) | 0x3a522c | PTRADD@0x3a522c, LOAD@0x3a5230, STORE@0x3a5238, PTRADD@0x3a523c, PTRADD@0x3a5240 |
| row | (register, 0x4048, 8) | 0x3a5228 | MULTIEQUAL@0x3a522c |
| lVar4 | (register, 0x4050, 8) | 0x3a5228 | SUBPIECE@0x3a5228 |
| iVar3 | (register, 0x4040, 4) | 0x3a522c | INT_ADD@0x3a5234 |
| lVar6 | (register, 0x4068, 8) | 0x3a51f4 | INT_ADD@0x3a5200 |
| ppVar5 | (register, 0x4060, 8) | 0x3a51f4 | PTRADD@0x3a51f4, LOAD@0x3a51f8, PTRADD@0x3a51f8, PTRADD@0x3a51f8, PTRADD@0x3a51f8, PTRA... |

### SSA Def-Use Graph

Nodes: 53 | Edges: 250

## Decompiler AST

Nodes: 629 | Edges: 628

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a51a8 | — |
| block_1 | BlockNode | B1 | 0x3a51b4 | — |
| block_2 | BlockNode | B2 | 0x3a51c4 | — |
| block_3 | BlockNode | B3 | 0x3a51dc | — |
| block_4 | BlockNode | B4 | 0x3a51e8 | — |
| block_5 | BlockNode | B5 | 0x3a51f4 | — |
| block_6 | BlockNode | B6 | 0x3a521c | — |
| block_7 | BlockNode | B7 | 0x3a5248 | — |
| block_8 | BlockNode | B8 | 0x3a51d4 | — |
| block_9 | BlockNode | B9 | 0x3a5228 | — |
| block_10 | BlockNode | B10 | 0x3a522c | — |
| block_11 | BlockNode | B11 | 0x3a5248 | — |
| stmt_0 | StmtNode | load | 0x3a51a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a51a8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a51ac | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x3a51b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a5248, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3a51b4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a51b4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3a51b8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a51b8 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a51bc | 8 |
| expr_17 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a51bc | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a51c0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3a51c0 | 11 |
| expr_23 | ExprNode | None (ram, 0x3a5248, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a51c4 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a51c4 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a51c8 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a51cc | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3a51d0 | 16 |
| expr_33 | ExprNode | None (ram, 0x3a51dc, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a51d4 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3a51d8 | 18 |
| expr_37 | ExprNode | None (ram, 0x3a5224, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a51dc | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (unique, 0x55e00, 4), (const, 0x1f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a51dc | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a51e0 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a51e4 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3a51e4 | 23 |
| expr_47 | ExprNode | None (ram, 0x3a5224, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a51e8 | 24 |
| expr_49 | ExprNode | (unique, 0x8800, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a51e8 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a51ec | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a51f0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4050, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a51f4 | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe0, 8), ... | — | — |
| stmt_58 | StmtNode | assignment | 0x3a51f4 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a51f4 | 30 |
| expr_61 | ExprNode | (register, 0x4068, 8) (unique, 0x100000d8, 8), (register, 0x4068, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3a51f8 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a51f8 | 32 |
| expr_65 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3a51f8 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a51f8 | 34 |
| expr_69 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3a51f8 | 35 |
| expr_71 | ExprNode | (register, 0x5001, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a51f8 | 36 |
| expr_73 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3a51f8 | 37 |
| expr_75 | ExprNode | (register, 0x5021, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a51f8 | 38 |
| expr_77 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3a51f8 | 39 |
| expr_79 | ExprNode | (register, 0x5002, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a51f8 | 40 |
| expr_81 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3a51f8 | 41 |
| expr_83 | ExprNode | (register, 0x5022, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a51f8 | 42 |
| expr_85 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3a51f8 | 43 |
| expr_87 | ExprNode | (register, 0x5003, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a51f8 | 44 |
| expr_89 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3a51f8 | 45 |
| expr_91 | ExprNode | (register, 0x5023, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a51f8 | 46 |
| expr_93 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3a51f8 | 47 |
| expr_95 | ExprNode | (register, 0x5004, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a51f8 | 48 |
| expr_97 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3a51f8 | 49 |
| expr_99 | ExprNode | (register, 0x5024, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a51f8 | 50 |
| expr_101 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3a51f8 | 51 |
| expr_103 | ExprNode | (register, 0x5005, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a51f8 | 52 |
| expr_105 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3a51f8 | 53 |
| expr_107 | ExprNode | (register, 0x5025, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a51f8 | 54 |
| expr_109 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3a51f8 | 55 |
| expr_111 | ExprNode | (register, 0x5006, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a51f8 | 56 |
| expr_113 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3a51f8 | 57 |
| expr_115 | ExprNode | (register, 0x5026, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a51f8 | 58 |
| expr_117 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3a51f8 | 59 |
| expr_119 | ExprNode | (register, 0x5007, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a51f8 | 60 |
| expr_121 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3a51f8 | 61 |
| expr_123 | ExprNode | (register, 0x5027, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a51f8 | 62 |
| expr_125 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3a51f8 | 63 |
| expr_127 | ExprNode | (register, 0x5008, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a51f8 | 64 |
| expr_129 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3a51f8 | 65 |
| expr_131 | ExprNode | (register, 0x5028, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a51f8 | 66 |
| expr_133 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3a51f8 | 67 |
| expr_135 | ExprNode | (register, 0x5009, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a51f8 | 68 |
| expr_137 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3a51f8 | 69 |
| expr_139 | ExprNode | (register, 0x5029, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a51f8 | 70 |
| expr_141 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3a51f8 | 71 |
| expr_143 | ExprNode | (register, 0x500a, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a51f8 | 72 |
| expr_145 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3a51f8 | 73 |
| expr_147 | ExprNode | (register, 0x502a, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a51f8 | 74 |
| expr_149 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3a51f8 | 75 |
| expr_151 | ExprNode | (register, 0x500b, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a51f8 | 76 |
| expr_153 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3a51f8 | 77 |
| expr_155 | ExprNode | (register, 0x502b, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a51f8 | 78 |
| expr_157 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3a51f8 | 79 |
| expr_159 | ExprNode | (register, 0x500c, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a51f8 | 80 |
| expr_161 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x19, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3a51f8 | 81 |
| expr_163 | ExprNode | (register, 0x502c, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a51f8 | 82 |
| expr_165 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x1a, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3a51f8 | 83 |
| expr_167 | ExprNode | (register, 0x500d, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a51f8 | 84 |
| expr_169 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x1b, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | load | 0x3a51f8 | 85 |
| expr_171 | ExprNode | (register, 0x502d, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a51f8 | 86 |
| expr_173 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3a51f8 | 87 |
| expr_175 | ExprNode | (register, 0x500e, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a51f8 | 88 |
| expr_177 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x1d, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | load | 0x3a51f8 | 89 |
| expr_179 | ExprNode | (register, 0x502e, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a51f8 | 90 |
| expr_181 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3a51f8 | 91 |
| expr_183 | ExprNode | (register, 0x500f, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a51f8 | 92 |
| expr_185 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3a51f8 | 93 |
| expr_187 | ExprNode | (register, 0x502f, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3a51fc | 94 |
| expr_189 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a51fc | 95 |
| expr_191 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe1, 8), ... | — | — |
| stmt_192 | StmtNode | load | 0x3a51fc | 96 |
| expr_193 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a51fc | 97 |
| expr_195 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), ... | — | — |
| stmt_196 | StmtNode | load | 0x3a51fc | 98 |
| expr_197 | ExprNode | (register, 0x5061, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a51fc | 99 |
| expr_199 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe3, 8), ... | — | — |
| stmt_200 | StmtNode | load | 0x3a51fc | 100 |
| expr_201 | ExprNode | (register, 0x5081, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a51fc | 101 |
| expr_203 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe4, 8), ... | — | — |
| stmt_204 | StmtNode | load | 0x3a51fc | 102 |
| expr_205 | ExprNode | (register, 0x5062, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a51fc | 103 |
| expr_207 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe5, 8), ... | — | — |
| stmt_208 | StmtNode | load | 0x3a51fc | 104 |
| expr_209 | ExprNode | (register, 0x5082, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a51fc | 105 |
| expr_211 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe6, 8), ... | — | — |
| stmt_212 | StmtNode | load | 0x3a51fc | 106 |
| expr_213 | ExprNode | (register, 0x5063, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a51fc | 107 |
| expr_215 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe7, 8), ... | — | — |
| stmt_216 | StmtNode | load | 0x3a51fc | 108 |
| expr_217 | ExprNode | (register, 0x5083, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a51fc | 109 |
| expr_219 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe8, 8), ... | — | — |
| stmt_220 | StmtNode | load | 0x3a51fc | 110 |
| expr_221 | ExprNode | (register, 0x5064, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a51fc | 111 |
| expr_223 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe9, 8), ... | — | — |
| stmt_224 | StmtNode | load | 0x3a51fc | 112 |
| expr_225 | ExprNode | (register, 0x5084, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a51fc | 113 |
| expr_227 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffea, 8), ... | — | — |
| stmt_228 | StmtNode | load | 0x3a51fc | 114 |
| expr_229 | ExprNode | (register, 0x5065, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a51fc | 115 |
| expr_231 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffeb, 8), ... | — | — |
| stmt_232 | StmtNode | load | 0x3a51fc | 116 |
| expr_233 | ExprNode | (register, 0x5085, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a51fc | 117 |
| expr_235 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffec, 8), ... | — | — |
| stmt_236 | StmtNode | load | 0x3a51fc | 118 |
| expr_237 | ExprNode | (register, 0x5066, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a51fc | 119 |
| expr_239 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffed, 8), ... | — | — |
| stmt_240 | StmtNode | load | 0x3a51fc | 120 |
| expr_241 | ExprNode | (register, 0x5086, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a51fc | 121 |
| expr_243 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffee, 8), ... | — | — |
| stmt_244 | StmtNode | load | 0x3a51fc | 122 |
| expr_245 | ExprNode | (register, 0x5067, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a51fc | 123 |
| expr_247 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffef, 8), ... | — | — |
| stmt_248 | StmtNode | load | 0x3a51fc | 124 |
| expr_249 | ExprNode | (register, 0x5087, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a51fc | 125 |
| expr_251 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_252 | StmtNode | load | 0x3a51fc | 126 |
| expr_253 | ExprNode | (register, 0x5068, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a51fc | 127 |
| expr_255 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), ... | — | — |
| stmt_256 | StmtNode | load | 0x3a51fc | 128 |
| expr_257 | ExprNode | (register, 0x5088, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a51fc | 129 |
| expr_259 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), ... | — | — |
| stmt_260 | StmtNode | load | 0x3a51fc | 130 |
| expr_261 | ExprNode | (register, 0x5069, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a51fc | 131 |
| expr_263 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), ... | — | — |
| stmt_264 | StmtNode | load | 0x3a51fc | 132 |
| expr_265 | ExprNode | (register, 0x5089, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a51fc | 133 |
| expr_267 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), ... | — | — |
| stmt_268 | StmtNode | load | 0x3a51fc | 134 |
| expr_269 | ExprNode | (register, 0x506a, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a51fc | 135 |
| expr_271 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), ... | — | — |
| stmt_272 | StmtNode | load | 0x3a51fc | 136 |
| expr_273 | ExprNode | (register, 0x508a, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a51fc | 137 |
| expr_275 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), ... | — | — |
| stmt_276 | StmtNode | load | 0x3a51fc | 138 |
| expr_277 | ExprNode | (register, 0x506b, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a51fc | 139 |
| expr_279 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), ... | — | — |
| stmt_280 | StmtNode | load | 0x3a51fc | 140 |
| expr_281 | ExprNode | (register, 0x508b, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a51fc | 141 |
| expr_283 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), ... | — | — |
| stmt_284 | StmtNode | load | 0x3a51fc | 142 |
| expr_285 | ExprNode | (register, 0x506c, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a51fc | 143 |
| expr_287 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), ... | — | — |
| stmt_288 | StmtNode | load | 0x3a51fc | 144 |
| expr_289 | ExprNode | (register, 0x508c, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a51fc | 145 |
| expr_291 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), ... | — | — |
| stmt_292 | StmtNode | load | 0x3a51fc | 146 |
| expr_293 | ExprNode | (register, 0x506d, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a51fc | 147 |
| expr_295 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), ... | — | — |
| stmt_296 | StmtNode | load | 0x3a51fc | 148 |
| expr_297 | ExprNode | (register, 0x508d, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a51fc | 149 |
| expr_299 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_300 | StmtNode | load | 0x3a51fc | 150 |
| expr_301 | ExprNode | (register, 0x506e, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a51fc | 151 |
| expr_303 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), ... | — | — |
| stmt_304 | StmtNode | load | 0x3a51fc | 152 |
| expr_305 | ExprNode | (register, 0x508e, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a51fc | 153 |
| expr_307 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_308 | StmtNode | load | 0x3a51fc | 154 |
| expr_309 | ExprNode | (register, 0x506f, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a51fc | 155 |
| expr_311 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_312 | StmtNode | load | 0x3a51fc | 156 |
| expr_313 | ExprNode | (register, 0x508f, 1) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a5200 | 157 |
| expr_315 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3a520c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5080, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a520c | 159 |
| expr_319 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe1, 8), ... | — | — |
| stmt_320 | StmtNode | store | 0x3a520c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a520c | 161 |
| expr_323 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), ... | — | — |
| stmt_324 | StmtNode | store | 0x3a520c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a520c | 163 |
| expr_327 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe3, 8), ... | — | — |
| stmt_328 | StmtNode | store | 0x3a520c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a520c | 165 |
| expr_331 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe4, 8), ... | — | — |
| stmt_332 | StmtNode | store | 0x3a520c | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a520c | 167 |
| expr_335 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe5, 8), ... | — | — |
| stmt_336 | StmtNode | store | 0x3a520c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a520c | 169 |
| expr_339 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe6, 8), ... | — | — |
| stmt_340 | StmtNode | store | 0x3a520c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a520c | 171 |
| expr_343 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe7, 8), ... | — | — |
| stmt_344 | StmtNode | store | 0x3a520c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a520c | 173 |
| expr_347 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe8, 8), ... | — | — |
| stmt_348 | StmtNode | store | 0x3a520c | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a520c | 175 |
| expr_351 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe9, 8), ... | — | — |
| stmt_352 | StmtNode | store | 0x3a520c | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a520c | 177 |
| expr_355 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffea, 8), ... | — | — |
| stmt_356 | StmtNode | store | 0x3a520c | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a520c | 179 |
| expr_359 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffeb, 8), ... | — | — |
| stmt_360 | StmtNode | store | 0x3a520c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a520c | 181 |
| expr_363 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffec, 8), ... | — | — |
| stmt_364 | StmtNode | store | 0x3a520c | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a520c | 183 |
| expr_367 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffed, 8), ... | — | — |
| stmt_368 | StmtNode | store | 0x3a520c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a520c | 185 |
| expr_371 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffee, 8), ... | — | — |
| stmt_372 | StmtNode | store | 0x3a520c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x3a520c | 187 |
| expr_375 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffef, 8), ... | — | — |
| stmt_376 | StmtNode | store | 0x3a520c | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a520c | 189 |
| expr_379 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_380 | StmtNode | store | 0x3a520c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a520c | 191 |
| expr_383 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), ... | — | — |
| stmt_384 | StmtNode | store | 0x3a520c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5068, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a520c | 193 |
| expr_387 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), ... | — | — |
| stmt_388 | StmtNode | store | 0x3a520c | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a520c | 195 |
| expr_391 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), ... | — | — |
| stmt_392 | StmtNode | store | 0x3a520c | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5069, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a520c | 197 |
| expr_395 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), ... | — | — |
| stmt_396 | StmtNode | store | 0x3a520c | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a520c | 199 |
| expr_399 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), ... | — | — |
| stmt_400 | StmtNode | store | 0x3a520c | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506a, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a520c | 201 |
| expr_403 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), ... | — | — |
| stmt_404 | StmtNode | store | 0x3a520c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508b, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a520c | 203 |
| expr_407 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), ... | — | — |
| stmt_408 | StmtNode | store | 0x3a520c | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506b, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x3a520c | 205 |
| expr_411 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), ... | — | — |
| stmt_412 | StmtNode | store | 0x3a520c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a520c | 207 |
| expr_415 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), ... | — | — |
| stmt_416 | StmtNode | store | 0x3a520c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506c, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a520c | 209 |
| expr_419 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), ... | — | — |
| stmt_420 | StmtNode | store | 0x3a520c | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508d, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x3a520c | 211 |
| expr_423 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), ... | — | — |
| stmt_424 | StmtNode | store | 0x3a520c | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506d, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a520c | 213 |
| expr_427 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_428 | StmtNode | store | 0x3a520c | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a520c | 215 |
| expr_431 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), ... | — | — |
| stmt_432 | StmtNode | store | 0x3a520c | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506e, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x3a520c | 217 |
| expr_435 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_436 | StmtNode | store | 0x3a520c | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508f, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x3a520c | 219 |
| expr_439 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_440 | StmtNode | store | 0x3a520c | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506f, 1) | — | — |
| stmt_442 | StmtNode | store | 0x3a5210 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5020, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x3a5210 | 222 |
| expr_445 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_446 | StmtNode | store | 0x3a5210 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5000, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x3a5210 | 224 |
| expr_449 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_450 | StmtNode | store | 0x3a5210 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x3a5210 | 226 |
| expr_453 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_454 | StmtNode | store | 0x3a5210 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x3a5210 | 228 |
| expr_457 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_458 | StmtNode | store | 0x3a5210 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x3a5210 | 230 |
| expr_461 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_462 | StmtNode | store | 0x3a5210 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x3a5210 | 232 |
| expr_465 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_466 | StmtNode | store | 0x3a5210 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x3a5210 | 234 |
| expr_469 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_470 | StmtNode | store | 0x3a5210 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x3a5210 | 236 |
| expr_473 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_474 | StmtNode | store | 0x3a5210 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x3a5210 | 238 |
| expr_477 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_478 | StmtNode | store | 0x3a5210 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x3a5210 | 240 |
| expr_481 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_482 | StmtNode | store | 0x3a5210 | 241 |
| expr_483 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x3a5210 | 242 |
| expr_485 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_486 | StmtNode | store | 0x3a5210 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a51a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3a51a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 2 | 0x3a51ac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 3 | 0x3a51b0 | if ((register, 0x108, 1)) goto (ram, 0x3a5248, 1) |  | (ram, 0x3a5248, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3a51b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 5 | 0x3a51b4 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3a51b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x3a51b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 8 | 0x3a51bc | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 9 | 0x3a51bc | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x3a51c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3a51c0 | if ((unique, 0x31500, 1)) goto (ram, 0x3a5248, 1) |  | (ram, 0x3a5248, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x3a51c4 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | exact |
| 13 | 0x3a51c4 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 14 | 0x3a51c8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 15 | 0x3a51cc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 16 | 0x3a51d0 | if ((register, 0x105, 1)) goto (ram, 0x3a51dc, 1) |  | (ram, 0x3a51dc, 1), (register, 0x105, 1) | inferred |
| 17 | 0x3a51d4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x3a51d8 | branch((ram, 0x3a5224, 1)) |  | (ram, 0x3a5224, 1) | inferred |
| 19 | 0x3a51dc | (unique, 0x24300, 4) = int_and((unique, 0x55e00, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (unique, 0x55e00, 4), (const, 0x1f, 4) | inferred |
| 20 | 0x3a51dc | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 21 | 0x3a51e0 | (register, 0x4050, 8) = (unique, 0x23700, 8) - (register, 0x4058, 8) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | exact |
| 22 | 0x3a51e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3a51e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a5224, 1) |  | (ram, 0x3a5224, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x3a51e8 | (unique, 0x8800, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 25 | 0x3a51e8 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 26 | 0x3a51ec | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 27 | 0x3a51f0 | (unique, 0x100000d8, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000d8, 8) | (register, 0x4050, 8) | inferred |
| 28 | 0x3a51f4 | (register, 0x4070, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3a51f4 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x3a51f4 | (register, 0x4068, 8) = phi((unique, 0x100000d8, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x100000d8, 8), (register, 0x4068, 8) | inferred |
| 31 | 0x3a51f8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 32 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 33 | 0x3a51f8 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 34 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3a51f8 | (register, 0x5001, 1) = *((const, 0x1b1, 4)) | (register, 0x5001, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 36 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3a51f8 | (register, 0x5021, 1) = *((const, 0x1b1, 4)) | (register, 0x5021, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 38 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 39 | 0x3a51f8 | (register, 0x5002, 1) = *((const, 0x1b1, 4)) | (register, 0x5002, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 40 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3a51f8 | (register, 0x5022, 1) = *((const, 0x1b1, 4)) | (register, 0x5022, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 42 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3a51f8 | (register, 0x5003, 1) = *((const, 0x1b1, 4)) | (register, 0x5003, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 44 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3a51f8 | (register, 0x5023, 1) = *((const, 0x1b1, 4)) | (register, 0x5023, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 46 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 47 | 0x3a51f8 | (register, 0x5004, 1) = *((const, 0x1b1, 4)) | (register, 0x5004, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 48 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 49 | 0x3a51f8 | (register, 0x5024, 1) = *((const, 0x1b1, 4)) | (register, 0x5024, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 50 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3a51f8 | (register, 0x5005, 1) = *((const, 0x1b1, 4)) | (register, 0x5005, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 52 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 53 | 0x3a51f8 | (register, 0x5025, 1) = *((const, 0x1b1, 4)) | (register, 0x5025, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 54 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 55 | 0x3a51f8 | (register, 0x5006, 1) = *((const, 0x1b1, 4)) | (register, 0x5006, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 56 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3a51f8 | (register, 0x5026, 1) = *((const, 0x1b1, 4)) | (register, 0x5026, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 58 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3a51f8 | (register, 0x5007, 1) = *((const, 0x1b1, 4)) | (register, 0x5007, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 60 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3a51f8 | (register, 0x5027, 1) = *((const, 0x1b1, 4)) | (register, 0x5027, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 62 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3a51f8 | (register, 0x5008, 1) = *((const, 0x1b1, 4)) | (register, 0x5008, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 64 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3a51f8 | (register, 0x5028, 1) = *((const, 0x1b1, 4)) | (register, 0x5028, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 66 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3a51f8 | (register, 0x5009, 1) = *((const, 0x1b1, 4)) | (register, 0x5009, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 68 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3a51f8 | (register, 0x5029, 1) = *((const, 0x1b1, 4)) | (register, 0x5029, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 70 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3a51f8 | (register, 0x500a, 1) = *((const, 0x1b1, 4)) | (register, 0x500a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 72 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3a51f8 | (register, 0x502a, 1) = *((const, 0x1b1, 4)) | (register, 0x502a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 74 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3a51f8 | (register, 0x500b, 1) = *((const, 0x1b1, 4)) | (register, 0x500b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 76 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x17, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3a51f8 | (register, 0x502b, 1) = *((const, 0x1b1, 4)) | (register, 0x502b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 78 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 79 | 0x3a51f8 | (register, 0x500c, 1) = *((const, 0x1b1, 4)) | (register, 0x500c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 80 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3a51f8 | (register, 0x502c, 1) = *((const, 0x1b1, 4)) | (register, 0x502c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 82 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3a51f8 | (register, 0x500d, 1) = *((const, 0x1b1, 4)) | (register, 0x500d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 84 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 85 | 0x3a51f8 | (register, 0x502d, 1) = *((const, 0x1b1, 4)) | (register, 0x502d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 86 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3a51f8 | (register, 0x500e, 1) = *((const, 0x1b1, 4)) | (register, 0x500e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 88 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3a51f8 | (register, 0x502e, 1) = *((const, 0x1b1, 4)) | (register, 0x502e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 90 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 91 | 0x3a51f8 | (register, 0x500f, 1) = *((const, 0x1b1, 4)) | (register, 0x500f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 92 | 0x3a51f8 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 93 | 0x3a51f8 | (register, 0x502f, 1) = *((const, 0x1b1, 4)) | (register, 0x502f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 94 | 0x3a51fc | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 95 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3a51fc | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 97 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8) | inferred |
| 98 | 0x3a51fc | (register, 0x5061, 1) = *((const, 0x1b1, 4)) | (register, 0x5061, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 99 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 100 | 0x3a51fc | (register, 0x5081, 1) = *((const, 0x1b1, 4)) | (register, 0x5081, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 101 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 102 | 0x3a51fc | (register, 0x5062, 1) = *((const, 0x1b1, 4)) | (register, 0x5062, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 103 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8) | inferred |
| 104 | 0x3a51fc | (register, 0x5082, 1) = *((const, 0x1b1, 4)) | (register, 0x5082, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 105 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8) | inferred |
| 106 | 0x3a51fc | (register, 0x5063, 1) = *((const, 0x1b1, 4)) | (register, 0x5063, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 107 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3a51fc | (register, 0x5083, 1) = *((const, 0x1b1, 4)) | (register, 0x5083, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 109 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 110 | 0x3a51fc | (register, 0x5064, 1) = *((const, 0x1b1, 4)) | (register, 0x5064, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 111 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3a51fc | (register, 0x5084, 1) = *((const, 0x1b1, 4)) | (register, 0x5084, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 113 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 114 | 0x3a51fc | (register, 0x5065, 1) = *((const, 0x1b1, 4)) | (register, 0x5065, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 115 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8) | inferred |
| 116 | 0x3a51fc | (register, 0x5085, 1) = *((const, 0x1b1, 4)) | (register, 0x5085, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 117 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8) | inferred |
| 118 | 0x3a51fc | (register, 0x5066, 1) = *((const, 0x1b1, 4)) | (register, 0x5066, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 119 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3a51fc | (register, 0x5086, 1) = *((const, 0x1b1, 4)) | (register, 0x5086, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 121 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3a51fc | (register, 0x5067, 1) = *((const, 0x1b1, 4)) | (register, 0x5067, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 123 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8) | inferred |
| 124 | 0x3a51fc | (register, 0x5087, 1) = *((const, 0x1b1, 4)) | (register, 0x5087, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 125 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 126 | 0x3a51fc | (register, 0x5068, 1) = *((const, 0x1b1, 4)) | (register, 0x5068, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 127 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8) | inferred |
| 128 | 0x3a51fc | (register, 0x5088, 1) = *((const, 0x1b1, 4)) | (register, 0x5088, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 129 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 130 | 0x3a51fc | (register, 0x5069, 1) = *((const, 0x1b1, 4)) | (register, 0x5069, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 131 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3a51fc | (register, 0x5089, 1) = *((const, 0x1b1, 4)) | (register, 0x5089, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 133 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 134 | 0x3a51fc | (register, 0x506a, 1) = *((const, 0x1b1, 4)) | (register, 0x506a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 135 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 136 | 0x3a51fc | (register, 0x508a, 1) = *((const, 0x1b1, 4)) | (register, 0x508a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 137 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3a51fc | (register, 0x506b, 1) = *((const, 0x1b1, 4)) | (register, 0x506b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 139 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 140 | 0x3a51fc | (register, 0x508b, 1) = *((const, 0x1b1, 4)) | (register, 0x508b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 141 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 142 | 0x3a51fc | (register, 0x506c, 1) = *((const, 0x1b1, 4)) | (register, 0x506c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 143 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3a51fc | (register, 0x508c, 1) = *((const, 0x1b1, 4)) | (register, 0x508c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 145 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3a51fc | (register, 0x506d, 1) = *((const, 0x1b1, 4)) | (register, 0x506d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 147 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 148 | 0x3a51fc | (register, 0x508d, 1) = *((const, 0x1b1, 4)) | (register, 0x508d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 149 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 150 | 0x3a51fc | (register, 0x506e, 1) = *((const, 0x1b1, 4)) | (register, 0x506e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 151 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 152 | 0x3a51fc | (register, 0x508e, 1) = *((const, 0x1b1, 4)) | (register, 0x508e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 153 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 154 | 0x3a51fc | (register, 0x506f, 1) = *((const, 0x1b1, 4)) | (register, 0x506f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 155 | 0x3a51fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 156 | 0x3a51fc | (register, 0x508f, 1) = *((const, 0x1b1, 4)) | (register, 0x508f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 157 | 0x3a5200 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 158 | 0x3a520c | *((register, 0x4070, 8)) = (register, 0x5080, 1) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5080, 1) | exact |
| 159 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8) | inferred |
| 160 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5060, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 1) | exact |
| 161 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8) | inferred |
| 162 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5081, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1) | exact |
| 163 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 164 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5061, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1) | exact |
| 165 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 166 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5082, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1) | exact |
| 167 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8) | inferred |
| 168 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5062, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1) | exact |
| 169 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8) | inferred |
| 170 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5083, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1) | exact |
| 171 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8) | inferred |
| 172 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5063, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1) | exact |
| 173 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 174 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5084, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1) | exact |
| 175 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8) | inferred |
| 176 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5064, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1) | exact |
| 177 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 178 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5085, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1) | exact |
| 179 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8) | inferred |
| 180 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5065, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1) | exact |
| 181 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8) | inferred |
| 182 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5086, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1) | exact |
| 183 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8) | inferred |
| 184 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5066, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1) | exact |
| 185 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8) | inferred |
| 186 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5087, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1) | exact |
| 187 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8) | inferred |
| 188 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5067, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1) | exact |
| 189 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 190 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5088, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1) | exact |
| 191 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8) | inferred |
| 192 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5068, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5068, 1) | exact |
| 193 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 194 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5089, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1) | exact |
| 195 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 196 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x5069, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5069, 1) | exact |
| 197 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 198 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x508a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1) | exact |
| 199 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 200 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x506a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506a, 1) | exact |
| 201 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 202 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x508b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508b, 1) | exact |
| 203 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 204 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x506b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506b, 1) | exact |
| 205 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 206 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x508c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1) | exact |
| 207 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 208 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x506c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506c, 1) | exact |
| 209 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 210 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x508d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508d, 1) | exact |
| 211 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 212 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x506d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506d, 1) | exact |
| 213 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 214 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x508e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1) | exact |
| 215 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 216 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x506e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506e, 1) | exact |
| 217 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 218 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x508f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508f, 1) | exact |
| 219 | 0x3a520c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 220 | 0x3a520c | *((register, 0x3104, 8)) = (register, 0x506f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506f, 1) | exact |
| 221 | 0x3a5210 | *((register, 0x4060, 8)) = (register, 0x5020, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5020, 1) | exact |
| 222 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 223 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5000, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5000, 1) | exact |
| 224 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 225 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5021, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1) | exact |
| 226 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 227 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5001, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1) | exact |
| 228 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 229 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5022, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1) | exact |
| 230 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 231 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5002, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1) | exact |
| 232 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 233 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5023, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1) | exact |
| 234 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 235 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5003, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1) | exact |
| 236 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 237 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5024, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1) | exact |
| 238 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 239 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5004, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1) | exact |
| 240 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 241 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5025, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1) | exact |
| 242 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 243 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5005, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1) | exact |
| 244 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 245 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5026, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1) | exact |
| 246 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 247 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5006, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1) | exact |
| 248 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 249 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5027, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1) | exact |
| 250 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0xf, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 251 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5007, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1) | exact |
| 252 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 253 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5028, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1) | exact |
| 254 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 255 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5008, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1) | exact |
| 256 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 257 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5029, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1) | exact |
| 258 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x13, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 259 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x5009, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1) | exact |
| 260 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 261 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x502a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1) | exact |
| 262 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 263 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x500a, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1) | exact |
| 264 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 265 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x502b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1) | exact |
| 266 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x17, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 267 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x500b, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1) | exact |
| 268 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 269 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x502c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1) | exact |
| 270 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 271 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x500c, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1) | exact |
| 272 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 273 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x502d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1) | exact |
| 274 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 275 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x500d, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1) | exact |
| 276 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 277 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x502e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1) | exact |
| 278 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 279 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x500e, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1) | exact |
| 280 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 281 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x502f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1) | exact |
| 282 | 0x3a5210 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 283 | 0x3a5210 | *((register, 0x3104, 8)) = (register, 0x500f, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1) | exact |
| 284 | 0x3a5214 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 285 | 0x3a5218 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 286 | 0x3a5218 | if ((unique, 0x31400, 1)) goto (ram, 0x3a51f4, 1) |  | (ram, 0x3a51f4, 1), (unique, 0x31400, 1) | inferred |
| 287 | 0x3a521c | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 288 | 0x3a521c | if ((unique, 0x31300, 1)) goto (ram, 0x3a5228, 1) |  | (ram, 0x3a5228, 1), (unique, 0x31300, 1) | inferred |
| 289 | 0x3a521c | (unique, 0x100000d0, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100000d0, 8) | (unique, 0x24100, 8) | inferred |
| 290 | 0x3a5228 | (unique, 0x79a00, 4) = (unique, 0x55e00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x55e00, 4), (register, 0x4050, 4) | exact |
| 291 | 0x3a5228 | (register, 0x4048, 8) = phi((unique, 0x100000d0, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4048, 8) | (unique, 0x100000d0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 292 | 0x3a5228 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 293 | 0x3a5228 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 294 | 0x3a522c | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 295 | 0x3a522c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 296 | 0x3a522c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 297 | 0x3a522c | (register, 0x4040, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 298 | 0x3a5230 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 299 | 0x3a5234 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 300 | 0x3a5238 | *((register, 0x4048, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | exact |
| 301 | 0x3a523c | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 302 | 0x3a523c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 303 | 0x3a5240 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 304 | 0x3a5244 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 305 | 0x3a5244 | if ((unique, 0x31300, 1)) goto (ram, 0x3a522c, 1) |  | (ram, 0x3a522c, 1), (unique, 0x31300, 1) | inferred |
| 306 | 0x3a5248 | return  |  | (const, 0x0, 8) | inferred |
| 307 | 0x3a5248 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3a51a8\n0x3a51b0"]
    BB1["Block 1\n0x3a51b4\n0x3a51c0"]
    BB2["Block 2\n0x3a51c4\n0x3a51d0"]
    BB3["Block 3\n0x3a51dc\n0x3a51e4"]
    BB4["Block 4\n0x3a51e8\n0x3a51f0"]
    BB5["Block 5\n0x3a51f4\n0x3a5218"]
    BB6["Block 6\n0x3a521c\n0x3a521c"]
    BB7["Block 7\n0x3a5248\n0x3a5248"]
    BB8["Block 8\n0x3a51d4\n0x3a51d8"]
    BB9["Block 9\n0x3a5228\n0x3a5228"]
    BB10["Block 10\n0x3a522c\n0x3a5244"]
    BB11["Block 11\n0x3a5248\n0x3a5248"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a51a8 | 0x3a51b0 | 0 | 2 |
| 1 | 0x3a51b4 | 0x3a51c0 | 1 | 2 |
| 2 | 0x3a51c4 | 0x3a51d0 | 1 | 2 |
| 3 | 0x3a51dc | 0x3a51e4 | 1 | 2 |
| 4 | 0x3a51e8 | 0x3a51f0 | 1 | 1 |
| 5 | 0x3a51f4 | 0x3a5218 | 2 | 2 |
| 6 | 0x3a521c | 0x3a521c | 1 | 2 |
| 7 | 0x3a5248 | 0x3a5248 | 1 | 0 |
| 8 | 0x3a51d4 | 0x3a51d8 | 1 | 1 |
| 9 | 0x3a5228 | 0x3a5228 | 3 | 1 |
| 10 | 0x3a522c | 0x3a5244 | 2 | 2 |
| 11 | 0x3a5248 | 0x3a5248 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3a51a8\n0x3a51b3"]
    BB1["Block 1\n0x3a51b4\n0x3a51c3"]
    BB2["Block 2\n0x3a51c4\n0x3a51d3"]
    BB3["Block 3\n0x3a51d4\n0x3a51db"]
    BB4["Block 4\n0x3a51dc\n0x3a51e7"]
    BB5["Block 5\n0x3a51e8\n0x3a51f3"]
    BB6["Block 6\n0x3a51f4\n0x3a521b"]
    BB7["Block 7\n0x3a521c\n0x3a521f"]
    BB8["Block 8\n0x3a5220\n0x3a5223"]
    BB9["Block 9\n0x3a5224\n0x3a5227"]
    BB10["Block 10\n0x3a5228\n0x3a522b"]
    BB11["Block 11\n0x3a522c\n0x3a5247"]
    BB12["Block 12\n0x3a5248\n0x3a524b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a51a8 | 0x3a51b3 | 3 |
| 1 | 0x3a51b4 | 0x3a51c3 | 4 |
| 2 | 0x3a51c4 | 0x3a51d3 | 4 |
| 3 | 0x3a51d4 | 0x3a51db | 2 |
| 4 | 0x3a51dc | 0x3a51e7 | 3 |
| 5 | 0x3a51e8 | 0x3a51f3 | 3 |
| 6 | 0x3a51f4 | 0x3a521b | 10 |
| 7 | 0x3a521c | 0x3a521f | 1 |
| 8 | 0x3a5220 | 0x3a5223 | 1 |
| 9 | 0x3a5224 | 0x3a5227 | 1 |
| 10 | 0x3a5228 | 0x3a522b | 1 |
| 11 | 0x3a522c | 0x3a5247 | 7 |
| 12 | 0x3a5248 | 0x3a524b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 8 |
| 2 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_info | typedef png_row_infop png_row_info * |
| parameter | row | typedef png_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |

## Call Graph

```mermaid
flowchart LR
    png_do_swap["png_do_swap"]
    png_do_swap_caller["png_do_swap"]
    png_do_swap_caller --> png_do_swap
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_do_swap` | `—` | `0x31d500` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb30` | — | — | DATA | No | Yes |
| `0x31d50c` | png_do_swap | — | COMPUTED_CALL | Yes | Yes |
| `0x86a630` | — | — | INDIRECTION | No | Yes |
| `0x896220` | — | — | DATA | No | Yes |
