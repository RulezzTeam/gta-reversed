# Function: `png_do_invert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a50b0` |
| **Signature** | `void png_do_invert(png_row_infop row_info, png_bytep row)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x3a50b0` .. `0x3a51a7` |

## Function Metadata

**Comment:**

pngtrans.c:262
DWARF DIE: 18576e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a50b0
 * Signature: void png_do_invert(png_row_infop row_info, png_bytep row)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: byte * | byte
 * TYPE: long | long
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 */

/* pngtrans.c:262
   DWARF DIE: 18576e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_do_invert(png_row_infop row_info,png_bytep row)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  png_bytep ppVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (row_info->color_type == '\x04') {
    if (row_info->bit_depth == '\x10') {
                    /* Begin: lexical_block_2
                       Unresolved local var: png_bytep rp@[DW_OP_reg1(x1)]
                       Unresolved local var: png_size_t i@[???]
                       Unresolved local var: png_size_t istop@[???] */
      uVar2 = row_info->rowbytes;
      if (uVar2 != 0) {
        uVar4 = 0;
        do {
          pbVar1 = row + uVar4;
          uVar4 = uVar4 + 4;
          *pbVar1 = ~*pbVar1;
          pbVar1[1] = ~pbVar1[1];
        } while (uVar4 < uVar2);
      }
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: png_bytep rp@[DW_OP_reg1(x1)]
                       Unresolved local var: png_size_t i@[???]
                       Unresolved local var: png_size_t istop@[???] */
      if ((row_info->bit_depth == '\b') && (uVar2 = row_info->rowbytes, uVar2 != 0)) {
        uVar4 = 0;
        do {
          row[uVar4] = ~row[uVar4];
          uVar4 = uVar4 + 2;
        } while (uVar4 < uVar2);
      }
    }
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_bytep rp@[DW_OP_reg1(x1)]
                       Unresolved local var: png_size_t i@[???]
                       Unresolved local var: png_size_t istop@[???] */
    if ((row_info->color_type == '\0') && (uVar2 = row_info->rowbytes, uVar2 != 0)) {
      if (uVar2 < 0x20) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xffffffffffffffe0;
        if (uVar4 != 0) {
          ppVar5 = row + 0x10;
          uVar6 = uVar4;
          do {
            uVar8 = *(undefined8 *)(ppVar5 + -8);
            uVar7 = *(undefined8 *)(ppVar5 + -0x10);
            uVar10 = *(undefined8 *)(ppVar5 + 8);
            uVar9 = *(undefined8 *)ppVar5;
            uVar6 = uVar6 - 0x20;
            *(ulong *)(ppVar5 + -8) =
                 CONCAT17(~(byte)((ulong)uVar8 >> 0x38),
                          CONCAT16(~(byte)((ulong)uVar8 >> 0x30),
                                   CONCAT15(~(byte)((ulong)uVar8 >> 0x28),
                                            CONCAT14(~(byte)((ulong)uVar8 >> 0x20),
                                                     CONCAT13(~(byte)((ulong)uVar8 >> 0x18),
                                                              CONCAT12(~(byte)((ulong)uVar8 >> 0x10)
                                                                       ,CONCAT11(~(byte)((ulong)
                                                  uVar8 >> 8),~(byte)uVar8)))))));
            *(ulong *)(ppVar5 + -0x10) =
                 CONCAT17(~(byte)((ulong)uVar7 >> 0x38),
                          CONCAT16(~(byte)((ulong)uVar7 >> 0x30),
                                   CONCAT15(~(byte)((ulong)uVar7 >> 0x28),
                                            CONCAT14(~(byte)((ulong)uVar7 >> 0x20),
                                                     CONCAT13(~(byte)((ulong)uVar7 >> 0x18),
                                                              CONCAT12(~(byte)((ulong)uVar7 >> 0x10)
                                                                       ,CONCAT11(~(byte)((ulong)
                                                  uVar7 >> 8),~(byte)uVar7)))))));
            *(ulong *)(ppVar5 + 8) =
                 CONCAT17(~(byte)((ulong)uVar10 >> 0x38),
                          CONCAT16(~(byte)((ulong)uVar10 >> 0x30),
                                   CONCAT15(~(byte)((ulong)uVar10 >> 0x28),
                                            CONCAT14(~(byte)((ulong)uVar10 >> 0x20),
                                                     CONCAT13(~(byte)((ulong)uVar10 >> 0x18),
                                                              CONCAT12(~(byte)((ulong)uVar10 >> 0x10
                                                                              ),CONCAT11(~(byte)((
                                                  ulong)uVar10 >> 8),~(byte)uVar10)))))));
            *(ulong *)ppVar5 =
                 CONCAT17(~(byte)((ulong)uVar9 >> 0x38),
                          CONCAT16(~(byte)((ulong)uVar9 >> 0x30),
                                   CONCAT15(~(byte)((ulong)uVar9 >> 0x28),
                                            CONCAT14(~(byte)((ulong)uVar9 >> 0x20),
                                                     CONCAT13(~(byte)((ulong)uVar9 >> 0x18),
                                                              CONCAT12(~(byte)((ulong)uVar9 >> 0x10)
                                                                       ,CONCAT11(~(byte)((ulong)
                                                  uVar9 >> 8),~(byte)uVar9)))))));
            ppVar5 = ppVar5 + 0x20;
          } while (uVar6 != 0);
          row = row + uVar4;
          if (uVar2 == uVar4) {
            return;
          }
        }
      }
      lVar3 = uVar2 - uVar4;
      do {
        lVar3 = lVar3 + -1;
        *row = ~*row;
        row = row + 1;
      } while (lVar3 != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a50b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3a50b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a50b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 3 | `0x3a50b8` | **CBRANCH** | `` | `(ram, 0x3a50d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a50bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x3a50bc` | **CBRANCH** | `` | `(ram, 0x3a51a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a50c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3a50c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a50c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3a50c4` | **CBRANCH** | `` | `(ram, 0x3a51a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a50c8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 11 | `0x3a50cc` | **CBRANCH** | `` | `(ram, 0x3a514c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a50d0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x3a50d4` | **BRANCH** | `` | `(ram, 0x3a5188, 1)` | Unconditional jump to target address |
| 14 | `0x3a50d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x3a50d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a50dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 17 | `0x3a50e0` | **CBRANCH** | `` | `(ram, 0x3a5114, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3a50e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 19 | `0x3a50e8` | **CBRANCH** | `` | `(ram, 0x3a51a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3a50ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3a50ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3a50f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x3a50f0` | **CBRANCH** | `` | `(ram, 0x3a51a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3a50f4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x3a50f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3a50f8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x3a50f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3a50fc` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a300, 1)` | Bitwise NOT (one's complement) |
| 29 | `0x3a5100` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3a5100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 31 | `0x3a5104` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 32 | `0x3a5108` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 33 | `0x3a510c` | **CBRANCH** | `` | `(ram, 0x3a50f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3a5114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x3a5114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3a5118` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x3a5118` | **CBRANCH** | `` | `(ram, 0x3a51a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3a511c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x3a5120` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3a5120` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3a5124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 42 | `0x3a5128` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3a5128` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x3a512c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x3a5130` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 46 | `0x3a5134` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 47 | `0x3a5138` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 48 | `0x3a513c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 49 | `0x3a5140` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3a5140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 51 | `0x3a5144` | **CBRANCH** | `` | `(ram, 0x3a5120, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3a514c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 53 | `0x3a5150` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x3a5150` | **CBRANCH** | `` | `(ram, 0x3a5188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3a5154` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3a5158` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3a515c` | **COPY** | `(unique, 0x10000172, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 58 | `0x3a5160` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3a5160` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 60 | `0x3a5160` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 61 | `0x3a5160` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3a5160` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 63 | `0x3a5160` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 64 | `0x3a5160` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3a5160` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3a5160` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000172, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3a5160` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 68 | `0x3a5160` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 69 | `0x3a5160` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 70 | `0x3a5160` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 71 | `0x3a5164` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Integer subtraction |
| 72 | `0x3a5168` | **INT_NEGATE** | `(register, 0x5000, 1)` | `(register, 0x5000, 1)` | Bitwise NOT (one's complement) |
| 73 | `0x3a5168` | **INT_NEGATE** | `(register, 0x5001, 1)` | `(register, 0x5001, 1)` | Bitwise NOT (one's complement) |
| 74 | `0x3a5168` | **INT_NEGATE** | `(register, 0x5002, 1)` | `(register, 0x5002, 1)` | Bitwise NOT (one's complement) |
| 75 | `0x3a5168` | **INT_NEGATE** | `(register, 0x5003, 1)` | `(register, 0x5003, 1)` | Bitwise NOT (one's complement) |
| 76 | `0x3a5168` | **INT_NEGATE** | `(register, 0x5004, 1)` | `(register, 0x5004, 1)` | Bitwise NOT (one's complement) |
| 77 | `0x3a5168` | **INT_NEGATE** | `(register, 0x5005, 1)` | `(register, 0x5005, 1)` | Bitwise NOT (one's complement) |
| 78 | `0x3a5168` | **INT_NEGATE** | `(register, 0x5006, 1)` | `(register, 0x5006, 1)` | Bitwise NOT (one's complement) |
| 79 | `0x3a5168` | **INT_NEGATE** | `(register, 0x5007, 1)` | `(register, 0x5007, 1)` | Bitwise NOT (one's complement) |
| 80 | `0x3a5168` | **INT_NEGATE** | `(register, 0x5008, 1)` | `(register, 0x5008, 1)` | Bitwise NOT (one's complement) |
| 81 | `0x3a5168` | **INT_NEGATE** | `(register, 0x5009, 1)` | `(register, 0x5009, 1)` | Bitwise NOT (one's complement) |
| 82 | `0x3a5168` | **INT_NEGATE** | `(register, 0x500a, 1)` | `(register, 0x500a, 1)` | Bitwise NOT (one's complement) |
| 83 | `0x3a5168` | **INT_NEGATE** | `(register, 0x500b, 1)` | `(register, 0x500b, 1)` | Bitwise NOT (one's complement) |
| 84 | `0x3a5168` | **INT_NEGATE** | `(register, 0x500c, 1)` | `(register, 0x500c, 1)` | Bitwise NOT (one's complement) |
| 85 | `0x3a5168` | **INT_NEGATE** | `(register, 0x500d, 1)` | `(register, 0x500d, 1)` | Bitwise NOT (one's complement) |
| 86 | `0x3a5168` | **INT_NEGATE** | `(register, 0x500e, 1)` | `(register, 0x500e, 1)` | Bitwise NOT (one's complement) |
| 87 | `0x3a5168` | **INT_NEGATE** | `(register, 0x500f, 1)` | `(register, 0x500f, 1)` | Bitwise NOT (one's complement) |
| 88 | `0x3a5168` | **SUBPIECE** | `(register, 0x5000, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x3a5168` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x1000007a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x3a5168` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10000082, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x3a5168` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x1000008a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x3a5168` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x10000092, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x3a5168` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x1000009a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x3a5168` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x100000a2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x3a5168` | **PIECE** | `(register, 0x5000, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 96 | `0x3a5168` | **PIECE** | `(register, 0x5000, 3)` | `(register, 0x5002, 1), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 97 | `0x3a5168` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5003, 1), (register, 0x5000, 3)` | Concatenate two values into a larger one |
| 98 | `0x3a5168` | **PIECE** | `(register, 0x5000, 5)` | `(register, 0x5004, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 99 | `0x3a5168` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5005, 1), (register, 0x5000, 5)` | Concatenate two values into a larger one |
| 100 | `0x3a5168` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x100000aa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x3a5168` | **PIECE** | `(register, 0x5000, 7)` | `(register, 0x5006, 1), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 102 | `0x3a5168` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5007, 1), (register, 0x5000, 7)` | Concatenate two values into a larger one |
| 103 | `0x3a5168` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x3a5168` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x100000b2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x3a5168` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x100000ba, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x3a5168` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x100000c2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x3a5168` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x100000ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x3a5168` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x100000d2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x3a5168` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x100000da, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x3a5168` | **PIECE** | `(register, 0x5008, 2)` | `(register, 0x5009, 1), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 111 | `0x3a5168` | **PIECE** | `(register, 0x5008, 3)` | `(register, 0x500a, 1), (register, 0x5008, 2)` | Concatenate two values into a larger one |
| 112 | `0x3a5168` | **PIECE** | `(register, 0x5008, 4)` | `(register, 0x500b, 1), (register, 0x5008, 3)` | Concatenate two values into a larger one |
| 113 | `0x3a5168` | **PIECE** | `(register, 0x5008, 5)` | `(register, 0x500c, 1), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 114 | `0x3a5168` | **PIECE** | `(register, 0x5008, 6)` | `(register, 0x500d, 1), (register, 0x5008, 5)` | Concatenate two values into a larger one |
| 115 | `0x3a5168` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x100000e2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x3a5168` | **PIECE** | `(register, 0x5008, 7)` | `(register, 0x500e, 1), (register, 0x5008, 6)` | Concatenate two values into a larger one |
| 117 | `0x3a5168` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500f, 1), (register, 0x5008, 7)` | Concatenate two values into a larger one |
| 118 | `0x3a5168` | **INT_RIGHT** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x3a5168` | **INT_RIGHT** | `(unique, 0x10000082, 8)` | `(unique, 0x100001a2, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x3a5168` | **INT_RIGHT** | `(unique, 0x1000008a, 8)` | `(unique, 0x100001aa, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x3a5168` | **INT_RIGHT** | `(unique, 0x10000092, 8)` | `(unique, 0x100001b2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x3a5168` | **INT_RIGHT** | `(unique, 0x1000009a, 8)` | `(unique, 0x100001ba, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x3a5168` | **INT_RIGHT** | `(unique, 0x100000a2, 8)` | `(unique, 0x100001c2, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x3a5168` | **INT_RIGHT** | `(unique, 0x100000aa, 8)` | `(unique, 0x100001ca, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x3a5168` | **INT_RIGHT** | `(unique, 0x100000b2, 8)` | `(unique, 0x100001d2, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x3a5168` | **INT_RIGHT** | `(unique, 0x100000ba, 8)` | `(unique, 0x100001da, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x3a5168` | **INT_RIGHT** | `(unique, 0x100000c2, 8)` | `(unique, 0x100001e2, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x3a5168` | **INT_RIGHT** | `(unique, 0x100000ca, 8)` | `(unique, 0x100001ea, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x3a5168` | **INT_RIGHT** | `(unique, 0x100000d2, 8)` | `(unique, 0x100001f2, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x3a5168` | **INT_RIGHT** | `(unique, 0x100000da, 8)` | `(unique, 0x100001fa, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x3a5168` | **INT_RIGHT** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000202, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x3a5168` | **CAST** | `(unique, 0x1000019a, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 133 | `0x3a5168` | **CAST** | `(unique, 0x100001a2, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 134 | `0x3a5168` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 135 | `0x3a5168` | **CAST** | `(unique, 0x100001b2, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 136 | `0x3a5168` | **CAST** | `(unique, 0x100001ba, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 137 | `0x3a5168` | **CAST** | `(unique, 0x100001c2, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 138 | `0x3a5168` | **CAST** | `(unique, 0x100001ca, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 139 | `0x3a5168` | **CAST** | `(unique, 0x100001d2, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 140 | `0x3a5168` | **CAST** | `(unique, 0x100001da, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 141 | `0x3a5168` | **CAST** | `(unique, 0x100001e2, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 142 | `0x3a5168` | **CAST** | `(unique, 0x100001ea, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 143 | `0x3a5168` | **CAST** | `(unique, 0x100001f2, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 144 | `0x3a5168` | **CAST** | `(unique, 0x100001fa, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 145 | `0x3a5168` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 146 | `0x3a516c` | **INT_NEGATE** | `(register, 0x5020, 1)` | `(register, 0x5020, 1)` | Bitwise NOT (one's complement) |
| 147 | `0x3a516c` | **INT_NEGATE** | `(register, 0x5021, 1)` | `(register, 0x5021, 1)` | Bitwise NOT (one's complement) |
| 148 | `0x3a516c` | **INT_NEGATE** | `(register, 0x5022, 1)` | `(register, 0x5022, 1)` | Bitwise NOT (one's complement) |
| 149 | `0x3a516c` | **INT_NEGATE** | `(register, 0x5023, 1)` | `(register, 0x5023, 1)` | Bitwise NOT (one's complement) |
| 150 | `0x3a516c` | **INT_NEGATE** | `(register, 0x5024, 1)` | `(register, 0x5024, 1)` | Bitwise NOT (one's complement) |
| 151 | `0x3a516c` | **INT_NEGATE** | `(register, 0x5025, 1)` | `(register, 0x5025, 1)` | Bitwise NOT (one's complement) |
| 152 | `0x3a516c` | **INT_NEGATE** | `(register, 0x5026, 1)` | `(register, 0x5026, 1)` | Bitwise NOT (one's complement) |
| 153 | `0x3a516c` | **INT_NEGATE** | `(register, 0x5027, 1)` | `(register, 0x5027, 1)` | Bitwise NOT (one's complement) |
| 154 | `0x3a516c` | **INT_NEGATE** | `(register, 0x5028, 1)` | `(register, 0x5028, 1)` | Bitwise NOT (one's complement) |
| 155 | `0x3a516c` | **INT_NEGATE** | `(register, 0x5029, 1)` | `(register, 0x5029, 1)` | Bitwise NOT (one's complement) |
| 156 | `0x3a516c` | **INT_NEGATE** | `(register, 0x502a, 1)` | `(register, 0x502a, 1)` | Bitwise NOT (one's complement) |
| 157 | `0x3a516c` | **INT_NEGATE** | `(register, 0x502b, 1)` | `(register, 0x502b, 1)` | Bitwise NOT (one's complement) |
| 158 | `0x3a516c` | **INT_NEGATE** | `(register, 0x502c, 1)` | `(register, 0x502c, 1)` | Bitwise NOT (one's complement) |
| 159 | `0x3a516c` | **INT_NEGATE** | `(register, 0x502d, 1)` | `(register, 0x502d, 1)` | Bitwise NOT (one's complement) |
| 160 | `0x3a516c` | **INT_NEGATE** | `(register, 0x502e, 1)` | `(register, 0x502e, 1)` | Bitwise NOT (one's complement) |
| 161 | `0x3a516c` | **INT_NEGATE** | `(register, 0x502f, 1)` | `(register, 0x502f, 1)` | Bitwise NOT (one's complement) |
| 162 | `0x3a516c` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x3a516c` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x100000ea, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x3a516c` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x100000f2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x3a516c` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x100000fa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x3a516c` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x10000102, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x3a516c` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000010a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x3a516c` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x10000112, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x3a516c` | **PIECE** | `(register, 0x5020, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 170 | `0x3a516c` | **PIECE** | `(register, 0x5020, 3)` | `(register, 0x5022, 1), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 171 | `0x3a516c` | **PIECE** | `(register, 0x5020, 4)` | `(register, 0x5023, 1), (register, 0x5020, 3)` | Concatenate two values into a larger one |
| 172 | `0x3a516c` | **PIECE** | `(register, 0x5020, 5)` | `(register, 0x5024, 1), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 173 | `0x3a516c` | **PIECE** | `(register, 0x5020, 6)` | `(register, 0x5025, 1), (register, 0x5020, 5)` | Concatenate two values into a larger one |
| 174 | `0x3a516c` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x1000011a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x3a516c` | **PIECE** | `(register, 0x5020, 7)` | `(register, 0x5026, 1), (register, 0x5020, 6)` | Concatenate two values into a larger one |
| 176 | `0x3a516c` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5027, 1), (register, 0x5020, 7)` | Concatenate two values into a larger one |
| 177 | `0x3a516c` | **SUBPIECE** | `(register, 0x5028, 1)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x3a516c` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x10000122, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x3a516c` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x1000012a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x3a516c` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10000132, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x3a516c` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x1000013a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x3a516c` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10000142, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x3a516c` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x1000014a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x3a516c` | **PIECE** | `(register, 0x5028, 2)` | `(register, 0x5029, 1), (register, 0x5028, 1)` | Concatenate two values into a larger one |
| 185 | `0x3a516c` | **PIECE** | `(register, 0x5028, 3)` | `(register, 0x502a, 1), (register, 0x5028, 2)` | Concatenate two values into a larger one |
| 186 | `0x3a516c` | **PIECE** | `(register, 0x5028, 4)` | `(register, 0x502b, 1), (register, 0x5028, 3)` | Concatenate two values into a larger one |
| 187 | `0x3a516c` | **PIECE** | `(register, 0x5028, 5)` | `(register, 0x502c, 1), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 188 | `0x3a516c` | **PIECE** | `(register, 0x5028, 6)` | `(register, 0x502d, 1), (register, 0x5028, 5)` | Concatenate two values into a larger one |
| 189 | `0x3a516c` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x10000152, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x3a516c` | **PIECE** | `(register, 0x5028, 7)` | `(register, 0x502e, 1), (register, 0x5028, 6)` | Concatenate two values into a larger one |
| 191 | `0x3a516c` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502f, 1), (register, 0x5028, 7)` | Concatenate two values into a larger one |
| 192 | `0x3a516c` | **INT_RIGHT** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000020a, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 193 | `0x3a516c` | **INT_RIGHT** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000212, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 194 | `0x3a516c` | **INT_RIGHT** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000021a, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 195 | `0x3a516c` | **INT_RIGHT** | `(unique, 0x10000102, 8)` | `(unique, 0x10000222, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 196 | `0x3a516c` | **INT_RIGHT** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000022a, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 197 | `0x3a516c` | **INT_RIGHT** | `(unique, 0x10000112, 8)` | `(unique, 0x10000232, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 198 | `0x3a516c` | **INT_RIGHT** | `(unique, 0x1000011a, 8)` | `(unique, 0x1000023a, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 199 | `0x3a516c` | **INT_RIGHT** | `(unique, 0x10000122, 8)` | `(unique, 0x10000242, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 200 | `0x3a516c` | **INT_RIGHT** | `(unique, 0x1000012a, 8)` | `(unique, 0x1000024a, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x3a516c` | **INT_RIGHT** | `(unique, 0x10000132, 8)` | `(unique, 0x10000252, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x3a516c` | **INT_RIGHT** | `(unique, 0x1000013a, 8)` | `(unique, 0x1000025a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 203 | `0x3a516c` | **INT_RIGHT** | `(unique, 0x10000142, 8)` | `(unique, 0x10000262, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 204 | `0x3a516c` | **INT_RIGHT** | `(unique, 0x1000014a, 8)` | `(unique, 0x1000026a, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 205 | `0x3a516c` | **INT_RIGHT** | `(unique, 0x10000152, 8)` | `(unique, 0x10000272, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x3a516c` | **CAST** | `(unique, 0x1000020a, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 207 | `0x3a516c` | **CAST** | `(unique, 0x10000212, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 208 | `0x3a516c` | **CAST** | `(unique, 0x1000021a, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 209 | `0x3a516c` | **CAST** | `(unique, 0x10000222, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 210 | `0x3a516c` | **CAST** | `(unique, 0x1000022a, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 211 | `0x3a516c` | **CAST** | `(unique, 0x10000232, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 212 | `0x3a516c` | **CAST** | `(unique, 0x1000023a, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 213 | `0x3a516c` | **CAST** | `(unique, 0x10000242, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 214 | `0x3a516c` | **CAST** | `(unique, 0x1000024a, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 215 | `0x3a516c` | **CAST** | `(unique, 0x10000252, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 216 | `0x3a516c` | **CAST** | `(unique, 0x1000025a, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 217 | `0x3a516c` | **CAST** | `(unique, 0x10000262, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 218 | `0x3a516c` | **CAST** | `(unique, 0x1000026a, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 219 | `0x3a516c` | **CAST** | `(unique, 0x10000272, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 220 | `0x3a5170` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x3a5170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 222 | `0x3a5170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (register, 0x5000, 8)` | Store value to memory address |
| 223 | `0x3a5170` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x3a5170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (register, 0x5028, 8)` | Store value to memory address |
| 225 | `0x3a5170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (register, 0x5020, 8)` | Store value to memory address |
| 226 | `0x3a5170` | **PTRADD** | `(unique, 0x10000018, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3a5170` | **CAST** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 228 | `0x3a5170` | **CAST** | `(unique, 0x10000282, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 229 | `0x3a5170` | **CAST** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 230 | `0x3a5170` | **CAST** | `(unique, 0x10000292, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 231 | `0x3a5174` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x3a5178` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 233 | `0x3a5178` | **CBRANCH** | `` | `(ram, 0x3a5160, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 234 | `0x3a517c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 235 | `0x3a5180` | **CBRANCH** | `` | `(ram, 0x3a51a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x3a5180` | **COPY** | `(unique, 0x1000016a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 237 | `0x3a518c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 238 | `0x3a518c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000016a, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3a518c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3a518c` | **COPY** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 241 | `0x3a5190` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 242 | `0x3a5190` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000015a, 8), (unique, 0x10000162, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3a5190` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3a5194` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 245 | `0x3a5198` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 246 | `0x3a519c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x3a519c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x56300, 1)` | Store value to memory address |
| 248 | `0x3a51a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x3a51a0` | **CBRANCH** | `` | `(ram, 0x3a5190, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 250 | `0x3a51a0` | **COPY** | `(unique, 0x10000162, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 251 | `0x3a51a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 252 | `0x3a51a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NEGATE | Bitwise NOT (one's complement) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| row | (unique, 0x1000015a, 8) | ? | — | 384 | 657 | 273 |
| row | (unique, 0x10000162, 8) | ? | — | 384 | 658 | 274 |
| row | (unique, 0x1000016a, 8) | ? | — | 385 | 659 | 274 |
| row | (register, 0x4008, 8) | ? | — | 55 | 385 | 330 |
| row | (register, 0x4040, 8) | ? | — | 36 | 384 | 348 |
| row | (register, 0x4040, 8) | ? | — | 385 | 657 | 272 |
| uVar6 | (unique, 0x10000172, 8) | ? | — | 408 | 660 | 252 |
| uVar6 | (register, 0x4060, 8) | ? | — | 75 | 408 | 333 |
| uVar6 | (register, 0x4060, 8) | ? | — | 75 | 408 | 333 |
| ppVar5 | (unique, 0x23700, 8) | ? | — | 62 | 402 | 340 |
| ppVar5 | (unique, 0x23700, 8) | ? | — | 119 | 402 | 283 |
| ppVar5 | (register, 0x4058, 8) | ? | — | 67 | 696 | 629 |
| uVar8 | (register, 0x5008, 8) | ? | — | 247 | 678 | 431 |
| uVar7 | (register, 0x5000, 8) | ? | — | 248 | 671 | 423 |
| uVar2 | (register, 0x4040, 8) | ? | — | 201 | 225 | 24 |
| uVar2 | (register, 0x4040, 8) | ? | — | 163 | 188 | 25 |
| uVar2 | (register, 0x4048, 8) | ? | — | 17 | 129 | 112 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 208 | 242 | 34 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 221 | 389 | 168 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 184 | 388 | 204 |
| uVar4 | (register, 0x4048, 8) | ? | — | 208 | 389 | 181 |
| uVar4 | (register, 0x4048, 8) | ? | — | 204 | 389 | 185 |
| uVar4 | (register, 0x4048, 8) | ? | — | 170 | 388 | 218 |
| uVar4 | (register, 0x4048, 8) | ? | — | 166 | 388 | 222 |
| uVar4 | (register, 0x4050, 8) | ? | — | 34 | 398 | 364 |
| uVar4 | (register, 0x4050, 8) | ? | — | 49 | 660 | 611 |
| uVar4 | (register, 0x4050, 8) | ? | — | 31 | 398 | 367 |
| lVar3 | (register, 0x4048, 8) | ? | — | 38 | 387 | 349 |
| lVar3 | (register, 0x4048, 8) | ? | — | 34 | 387 | 353 |
| lVar3 | (register, 0x4048, 8) | ? | — | 38 | 387 | 349 |
| uVar10 | (register, 0x5028, 8) | ? | — | 253 | 692 | 439 |
| uVar9 | (register, 0x5020, 8) | ? | — | 254 | 685 | 431 |
| row_info | (register, 0x4000, 8) | ? | — | 620 | 624 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row | typedef png_bytep png_byte * | 6 |
| row_info | typedef png_row_infop png_row_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| row | (register, 0x4040, 8) | 0x3a5190 | LOAD@0x3a5190, PTRADD@0x3a519c, STORE@0x3a519c |
| row | (register, 0x4040, 8) | 0x3a518c | COPY@0x3a518c |
| uVar6 | (register, 0x4060, 8) | 0x3a5160 | INT_SUB@0x3a5164 |
| ppVar5 | (register, 0x4058, 8) | 0x3a5160 | PTRADD@0x3a5160, PTRADD@0x3a5160, PTRADD@0x3a5160, CAST@0x3a5160, PTRADD@0x3a5170, PTRA... |
| uVar4 | (register, 0x4048, 8) | 0x3a5120 | PTRADD@0x3a5120, INT_ADD@0x3a512c |
| uVar4 | (register, 0x4048, 8) | 0x3a50f8 | PTRADD@0x3a50f8, PTRADD@0x3a5100, INT_ADD@0x3a5104 |
| uVar4 | (register, 0x4050, 8) | 0x3a518c | INT_SUB@0x3a518c |
| lVar3 | (register, 0x4048, 8) | 0x3a5190 | INT_ADD@0x3a5194 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 133

## Decompiler AST

Nodes: 528 | Edges: 527

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a50b0 | — |
| block_1 | BlockNode | B1 | 0x3a50d8 | — |
| block_2 | BlockNode | B2 | 0x3a5114 | — |
| block_3 | BlockNode | B3 | 0x3a511c | — |
| block_4 | BlockNode | B4 | 0x3a5120 | — |
| block_5 | BlockNode | B5 | 0x3a50e4 | — |
| block_6 | BlockNode | B6 | 0x3a50ec | — |
| block_7 | BlockNode | B7 | 0x3a50f4 | — |
| block_8 | BlockNode | B8 | 0x3a50f8 | — |
| block_9 | BlockNode | B9 | 0x3a50bc | — |
| block_10 | BlockNode | B10 | 0x3a50c0 | — |
| block_11 | BlockNode | B11 | 0x3a50c8 | — |
| block_12 | BlockNode | B12 | 0x3a514c | — |
| block_13 | BlockNode | B13 | 0x3a5154 | — |
| block_14 | BlockNode | B14 | 0x3a5160 | — |
| block_15 | BlockNode | B15 | 0x3a517c | — |
| block_16 | BlockNode | B16 | 0x3a51a4 | — |
| block_17 | BlockNode | B17 | 0x3a50d0 | — |
| block_18 | BlockNode | B18 | 0x3a518c | — |
| block_19 | BlockNode | B19 | 0x3a5190 | — |
| block_20 | BlockNode | B20 | 0x3a51a4 | — |
| stmt_0 | StmtNode | load | 0x3a50b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a50b0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a50b4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x3a50b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a50d8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a50bc | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3a50bc | 5 |
| expr_11 | ExprNode | None (ram, 0x3a51a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3a50c0 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a50c0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a50c4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3a50c4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a51a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a50c8 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3a50cc | 11 |
| expr_23 | ExprNode | None (ram, 0x3a514c, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a50d0 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3a50d4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3a5188, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3a50d8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a50d8 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a50dc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x3a50e0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3a5114, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a50e4 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x3a50e8 | 19 |
| expr_39 | ExprNode | None (ram, 0x3a51a4, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3a50ec | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a50ec | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a50f0 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3a50f0 | 23 |
| expr_47 | ExprNode | None (ram, 0x3a51a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a50f4 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a50f8 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | load | 0x3a50f8 | 26 |
| expr_53 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a50f8 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a50fc | 28 |
| expr_57 | ExprNode | (unique, 0x56300, 1) (unique, 0x4a300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a5100 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_60 | StmtNode | store | 0x3a5100 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x56300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a5104 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a5108 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3a510c | 33 |
| expr_67 | ExprNode | None (ram, 0x3a50f8, 1), (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3a5114 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a5114 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a5118 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3a5118 | 37 |
| expr_75 | ExprNode | None (ram, 0x3a51a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a511c | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a5120 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_80 | StmtNode | assignment | 0x3a5120 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3a5124 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a5128 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3a5128 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a512c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a5130 | 45 |
| expr_91 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a5134 | 46 |
| expr_93 | ExprNode | (unique, 0x56300, 1) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a5138 | 47 |
| expr_95 | ExprNode | (unique, 0x56300, 1) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | store | 0x3a513c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x56300, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a5140 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3a5140 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x56300, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x3a5144 | 51 |
| expr_103 | ExprNode | None (ram, 0x3a5120, 1), (register, 0x105, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a514c | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a5150 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3a5150 | 54 |
| expr_109 | ExprNode | None (ram, 0x3a5188, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a5154 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x3a5158 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a515c | 57 |
| expr_115 | ExprNode | (unique, 0x10000172, 8) (register, 0x4050, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a5160 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_118 | StmtNode | load | 0x3a5160 | 59 |
| expr_119 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3a5160 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a5160 | 61 |
| expr_123 | ExprNode | (unique, 0x10000000, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_124 | StmtNode | load | 0x3a5160 | 62 |
| expr_125 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3a5160 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a5160 | 64 |
| expr_129 | ExprNode | (unique, 0x10000010, 8) (register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a5160 | 65 |
| expr_131 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a5160 | 66 |
| expr_133 | ExprNode | (register, 0x4060, 8) (unique, 0x10000172, 8), (register, 0x4060, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a5160 | 67 |
| expr_135 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a5160 | 68 |
| expr_137 | ExprNode | (unique, 0x10000182, 8) (unique, 0xef00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a5160 | 69 |
| expr_139 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000010, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a5160 | 70 |
| expr_141 | ExprNode | (unique, 0x10000192, 8) (register, 0x4058, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a5164 | 71 |
| expr_143 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a5168 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a5168 | 73 |
| expr_147 | ExprNode | (register, 0x5001, 1) (register, 0x5001, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a5168 | 74 |
| expr_149 | ExprNode | (register, 0x5002, 1) (register, 0x5002, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a5168 | 75 |
| expr_151 | ExprNode | (register, 0x5003, 1) (register, 0x5003, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a5168 | 76 |
| expr_153 | ExprNode | (register, 0x5004, 1) (register, 0x5004, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a5168 | 77 |
| expr_155 | ExprNode | (register, 0x5005, 1) (register, 0x5005, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a5168 | 78 |
| expr_157 | ExprNode | (register, 0x5006, 1) (register, 0x5006, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a5168 | 79 |
| expr_159 | ExprNode | (register, 0x5007, 1) (register, 0x5007, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a5168 | 80 |
| expr_161 | ExprNode | (register, 0x5008, 1) (register, 0x5008, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a5168 | 81 |
| expr_163 | ExprNode | (register, 0x5009, 1) (register, 0x5009, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a5168 | 82 |
| expr_165 | ExprNode | (register, 0x500a, 1) (register, 0x500a, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a5168 | 83 |
| expr_167 | ExprNode | (register, 0x500b, 1) (register, 0x500b, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a5168 | 84 |
| expr_169 | ExprNode | (register, 0x500c, 1) (register, 0x500c, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a5168 | 85 |
| expr_171 | ExprNode | (register, 0x500d, 1) (register, 0x500d, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a5168 | 86 |
| expr_173 | ExprNode | (register, 0x500e, 1) (register, 0x500e, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a5168 | 87 |
| expr_175 | ExprNode | (register, 0x500f, 1) (register, 0x500f, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a5168 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a5168 | 89 |
| expr_179 | ExprNode | (register, 0x5001, 1) (unique, 0x1000007a, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a5168 | 90 |
| expr_181 | ExprNode | (register, 0x5002, 1) (unique, 0x10000082, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a5168 | 91 |
| expr_183 | ExprNode | (register, 0x5003, 1) (unique, 0x1000008a, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a5168 | 92 |
| expr_185 | ExprNode | (register, 0x5004, 1) (unique, 0x10000092, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a5168 | 93 |
| expr_187 | ExprNode | (register, 0x5005, 1) (unique, 0x1000009a, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a5168 | 94 |
| expr_189 | ExprNode | (register, 0x5006, 1) (unique, 0x100000a2, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a5168 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 2) (register, 0x5001, 1), (register, 0x5000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a5168 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 3) (register, 0x5002, 1), (register, 0x5000, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a5168 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5003, 1), (register, 0x5000, 3) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a5168 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 5) (register, 0x5004, 1), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a5168 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 6) (register, 0x5005, 1), (register, 0x5000, 5) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a5168 | 100 |
| expr_201 | ExprNode | (register, 0x5007, 1) (unique, 0x100000aa, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a5168 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 7) (register, 0x5006, 1), (register, 0x5000, 6) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a5168 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 8) (register, 0x5007, 1), (register, 0x5000, 7) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a5168 | 103 |
| expr_207 | ExprNode | (register, 0x5008, 1) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a5168 | 104 |
| expr_209 | ExprNode | (register, 0x5009, 1) (unique, 0x100000b2, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a5168 | 105 |
| expr_211 | ExprNode | (register, 0x500a, 1) (unique, 0x100000ba, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a5168 | 106 |
| expr_213 | ExprNode | (register, 0x500b, 1) (unique, 0x100000c2, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a5168 | 107 |
| expr_215 | ExprNode | (register, 0x500c, 1) (unique, 0x100000ca, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a5168 | 108 |
| expr_217 | ExprNode | (register, 0x500d, 1) (unique, 0x100000d2, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a5168 | 109 |
| expr_219 | ExprNode | (register, 0x500e, 1) (unique, 0x100000da, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a5168 | 110 |
| expr_221 | ExprNode | (register, 0x5008, 2) (register, 0x5009, 1), (register, 0x5008, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a5168 | 111 |
| expr_223 | ExprNode | (register, 0x5008, 3) (register, 0x500a, 1), (register, 0x5008, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a5168 | 112 |
| expr_225 | ExprNode | (register, 0x5008, 4) (register, 0x500b, 1), (register, 0x5008, 3) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a5168 | 113 |
| expr_227 | ExprNode | (register, 0x5008, 5) (register, 0x500c, 1), (register, 0x5008, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a5168 | 114 |
| expr_229 | ExprNode | (register, 0x5008, 6) (register, 0x500d, 1), (register, 0x5008, 5) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a5168 | 115 |
| expr_231 | ExprNode | (register, 0x500f, 1) (unique, 0x100000e2, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a5168 | 116 |
| expr_233 | ExprNode | (register, 0x5008, 7) (register, 0x500e, 1), (register, 0x5008, 6) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a5168 | 117 |
| expr_235 | ExprNode | (register, 0x5008, 8) (register, 0x500f, 1), (register, 0x5008, 7) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a5168 | 118 |
| expr_237 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000019a, 8), (const, 0x8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a5168 | 119 |
| expr_239 | ExprNode | (unique, 0x10000082, 8) (unique, 0x100001a2, 8), (const, 0x10, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a5168 | 120 |
| expr_241 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x100001aa, 8), (const, 0x18, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a5168 | 121 |
| expr_243 | ExprNode | (unique, 0x10000092, 8) (unique, 0x100001b2, 8), (const, 0x20, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a5168 | 122 |
| expr_245 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x100001ba, 8), (const, 0x28, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a5168 | 123 |
| expr_247 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x100001c2, 8), (const, 0x30, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a5168 | 124 |
| expr_249 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100001ca, 8), (const, 0x38, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a5168 | 125 |
| expr_251 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100001d2, 8), (const, 0x8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a5168 | 126 |
| expr_253 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100001da, 8), (const, 0x10, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a5168 | 127 |
| expr_255 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100001e2, 8), (const, 0x18, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a5168 | 128 |
| expr_257 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100001ea, 8), (const, 0x20, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a5168 | 129 |
| expr_259 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100001f2, 8), (const, 0x28, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a5168 | 130 |
| expr_261 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100001fa, 8), (const, 0x30, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a5168 | 131 |
| expr_263 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000202, 8), (const, 0x38, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a5168 | 132 |
| expr_265 | ExprNode | (unique, 0x1000019a, 8) (register, 0x5000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a5168 | 133 |
| expr_267 | ExprNode | (unique, 0x100001a2, 8) (register, 0x5000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a5168 | 134 |
| expr_269 | ExprNode | (unique, 0x100001aa, 8) (register, 0x5000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a5168 | 135 |
| expr_271 | ExprNode | (unique, 0x100001b2, 8) (register, 0x5000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a5168 | 136 |
| expr_273 | ExprNode | (unique, 0x100001ba, 8) (register, 0x5000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a5168 | 137 |
| expr_275 | ExprNode | (unique, 0x100001c2, 8) (register, 0x5000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a5168 | 138 |
| expr_277 | ExprNode | (unique, 0x100001ca, 8) (register, 0x5000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a5168 | 139 |
| expr_279 | ExprNode | (unique, 0x100001d2, 8) (register, 0x5008, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a5168 | 140 |
| expr_281 | ExprNode | (unique, 0x100001da, 8) (register, 0x5008, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a5168 | 141 |
| expr_283 | ExprNode | (unique, 0x100001e2, 8) (register, 0x5008, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a5168 | 142 |
| expr_285 | ExprNode | (unique, 0x100001ea, 8) (register, 0x5008, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a5168 | 143 |
| expr_287 | ExprNode | (unique, 0x100001f2, 8) (register, 0x5008, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a5168 | 144 |
| expr_289 | ExprNode | (unique, 0x100001fa, 8) (register, 0x5008, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a5168 | 145 |
| expr_291 | ExprNode | (unique, 0x10000202, 8) (register, 0x5008, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a516c | 146 |
| expr_293 | ExprNode | (register, 0x5020, 1) (register, 0x5020, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a516c | 147 |
| expr_295 | ExprNode | (register, 0x5021, 1) (register, 0x5021, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a516c | 148 |
| expr_297 | ExprNode | (register, 0x5022, 1) (register, 0x5022, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a516c | 149 |
| expr_299 | ExprNode | (register, 0x5023, 1) (register, 0x5023, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a516c | 150 |
| expr_301 | ExprNode | (register, 0x5024, 1) (register, 0x5024, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a516c | 151 |
| expr_303 | ExprNode | (register, 0x5025, 1) (register, 0x5025, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a516c | 152 |
| expr_305 | ExprNode | (register, 0x5026, 1) (register, 0x5026, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a516c | 153 |
| expr_307 | ExprNode | (register, 0x5027, 1) (register, 0x5027, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a516c | 154 |
| expr_309 | ExprNode | (register, 0x5028, 1) (register, 0x5028, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a516c | 155 |
| expr_311 | ExprNode | (register, 0x5029, 1) (register, 0x5029, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a516c | 156 |
| expr_313 | ExprNode | (register, 0x502a, 1) (register, 0x502a, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a516c | 157 |
| expr_315 | ExprNode | (register, 0x502b, 1) (register, 0x502b, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a516c | 158 |
| expr_317 | ExprNode | (register, 0x502c, 1) (register, 0x502c, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a516c | 159 |
| expr_319 | ExprNode | (register, 0x502d, 1) (register, 0x502d, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a516c | 160 |
| expr_321 | ExprNode | (register, 0x502e, 1) (register, 0x502e, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a516c | 161 |
| expr_323 | ExprNode | (register, 0x502f, 1) (register, 0x502f, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a516c | 162 |
| expr_325 | ExprNode | (register, 0x5020, 1) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a516c | 163 |
| expr_327 | ExprNode | (register, 0x5021, 1) (unique, 0x100000ea, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a516c | 164 |
| expr_329 | ExprNode | (register, 0x5022, 1) (unique, 0x100000f2, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a516c | 165 |
| expr_331 | ExprNode | (register, 0x5023, 1) (unique, 0x100000fa, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a516c | 166 |
| expr_333 | ExprNode | (register, 0x5024, 1) (unique, 0x10000102, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a516c | 167 |
| expr_335 | ExprNode | (register, 0x5025, 1) (unique, 0x1000010a, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a516c | 168 |
| expr_337 | ExprNode | (register, 0x5026, 1) (unique, 0x10000112, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a516c | 169 |
| expr_339 | ExprNode | (register, 0x5020, 2) (register, 0x5021, 1), (register, 0x5020, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a516c | 170 |
| expr_341 | ExprNode | (register, 0x5020, 3) (register, 0x5022, 1), (register, 0x5020, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a516c | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (register, 0x5023, 1), (register, 0x5020, 3) | — | — |
| stmt_344 | StmtNode | assignment | 0x3a516c | 172 |
| expr_345 | ExprNode | (register, 0x5020, 5) (register, 0x5024, 1), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a516c | 173 |
| expr_347 | ExprNode | (register, 0x5020, 6) (register, 0x5025, 1), (register, 0x5020, 5) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a516c | 174 |
| expr_349 | ExprNode | (register, 0x5027, 1) (unique, 0x1000011a, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a516c | 175 |
| expr_351 | ExprNode | (register, 0x5020, 7) (register, 0x5026, 1), (register, 0x5020, 6) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a516c | 176 |
| expr_353 | ExprNode | (register, 0x5020, 8) (register, 0x5027, 1), (register, 0x5020, 7) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a516c | 177 |
| expr_355 | ExprNode | (register, 0x5028, 1) (register, 0x5028, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3a516c | 178 |
| expr_357 | ExprNode | (register, 0x5029, 1) (unique, 0x10000122, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a516c | 179 |
| expr_359 | ExprNode | (register, 0x502a, 1) (unique, 0x1000012a, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a516c | 180 |
| expr_361 | ExprNode | (register, 0x502b, 1) (unique, 0x10000132, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a516c | 181 |
| expr_363 | ExprNode | (register, 0x502c, 1) (unique, 0x1000013a, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3a516c | 182 |
| expr_365 | ExprNode | (register, 0x502d, 1) (unique, 0x10000142, 8), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a516c | 183 |
| expr_367 | ExprNode | (register, 0x502e, 1) (unique, 0x1000014a, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3a516c | 184 |
| expr_369 | ExprNode | (register, 0x5028, 2) (register, 0x5029, 1), (register, 0x5028, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a516c | 185 |
| expr_371 | ExprNode | (register, 0x5028, 3) (register, 0x502a, 1), (register, 0x5028, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x3a516c | 186 |
| expr_373 | ExprNode | (register, 0x5028, 4) (register, 0x502b, 1), (register, 0x5028, 3) | — | — |
| stmt_374 | StmtNode | assignment | 0x3a516c | 187 |
| expr_375 | ExprNode | (register, 0x5028, 5) (register, 0x502c, 1), (register, 0x5028, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a516c | 188 |
| expr_377 | ExprNode | (register, 0x5028, 6) (register, 0x502d, 1), (register, 0x5028, 5) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a516c | 189 |
| expr_379 | ExprNode | (register, 0x502f, 1) (unique, 0x10000152, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a516c | 190 |
| expr_381 | ExprNode | (register, 0x5028, 7) (register, 0x502e, 1), (register, 0x5028, 6) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a516c | 191 |
| expr_383 | ExprNode | (register, 0x5028, 8) (register, 0x502f, 1), (register, 0x5028, 7) | — | — |
| stmt_384 | StmtNode | assignment | 0x3a516c | 192 |
| expr_385 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000020a, 8), (const, 0x8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a516c | 193 |
| expr_387 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000212, 8), (const, 0x10, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3a516c | 194 |
| expr_389 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000021a, 8), (const, 0x18, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a516c | 195 |
| expr_391 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000222, 8), (const, 0x20, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3a516c | 196 |
| expr_393 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000022a, 8), (const, 0x28, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a516c | 197 |
| expr_395 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000232, 8), (const, 0x30, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a516c | 198 |
| expr_397 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x1000023a, 8), (const, 0x38, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a516c | 199 |
| expr_399 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000242, 8), (const, 0x8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3a516c | 200 |
| expr_401 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x1000024a, 8), (const, 0x10, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a516c | 201 |
| expr_403 | ExprNode | (unique, 0x10000132, 8) (unique, 0x10000252, 8), (const, 0x18, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3a516c | 202 |
| expr_405 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x1000025a, 8), (const, 0x20, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a516c | 203 |
| expr_407 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000262, 8), (const, 0x28, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a516c | 204 |
| expr_409 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x1000026a, 8), (const, 0x30, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3a516c | 205 |
| expr_411 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000272, 8), (const, 0x38, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a516c | 206 |
| expr_413 | ExprNode | (unique, 0x1000020a, 8) (register, 0x5020, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a516c | 207 |
| expr_415 | ExprNode | (unique, 0x10000212, 8) (register, 0x5020, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a516c | 208 |
| expr_417 | ExprNode | (unique, 0x1000021a, 8) (register, 0x5020, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a516c | 209 |
| expr_419 | ExprNode | (unique, 0x10000222, 8) (register, 0x5020, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3a516c | 210 |
| expr_421 | ExprNode | (unique, 0x1000022a, 8) (register, 0x5020, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3a516c | 211 |
| expr_423 | ExprNode | (unique, 0x10000232, 8) (register, 0x5020, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a516c | 212 |
| expr_425 | ExprNode | (unique, 0x1000023a, 8) (register, 0x5020, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a516c | 213 |
| expr_427 | ExprNode | (unique, 0x10000242, 8) (register, 0x5028, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a516c | 214 |
| expr_429 | ExprNode | (unique, 0x1000024a, 8) (register, 0x5028, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a516c | 215 |
| expr_431 | ExprNode | (unique, 0x10000252, 8) (register, 0x5028, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3a516c | 216 |
| expr_433 | ExprNode | (unique, 0x1000025a, 8) (register, 0x5028, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3a516c | 217 |
| expr_435 | ExprNode | (unique, 0x10000262, 8) (register, 0x5028, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3a516c | 218 |
| expr_437 | ExprNode | (unique, 0x1000026a, 8) (register, 0x5028, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3a516c | 219 |
| expr_439 | ExprNode | (unique, 0x10000272, 8) (register, 0x5028, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3a5170 | 220 |
| expr_441 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_442 | StmtNode | store | 0x3a5170 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (register, 0x5008, 8) | — | — |
| stmt_444 | StmtNode | store | 0x3a5170 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000282, 8), (register, 0x5000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3a5170 | 223 |
| expr_447 | ExprNode | (unique, 0x10000008, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_448 | StmtNode | store | 0x3a5170 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028a, 8), (register, 0x5028, 8) | — | — |
| stmt_450 | StmtNode | store | 0x3a5170 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (register, 0x5020, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3a5170 | 226 |
| expr_453 | ExprNode | (unique, 0x10000018, 8) (register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3a5170 | 227 |
| expr_455 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000008, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3a5170 | 228 |
| expr_457 | ExprNode | (unique, 0x10000282, 8) (unique, 0xef00, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3a5170 | 229 |
| expr_459 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000018, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3a5170 | 230 |
| expr_461 | ExprNode | (unique, 0x10000292, 8) (register, 0x4058, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3a5174 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3a5178 | 232 |
| expr_465 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | branch | 0x3a5178 | 233 |
| expr_467 | ExprNode | None (ram, 0x3a5160, 1), (unique, 0x31400, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x3a517c | 234 |
| expr_469 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_470 | StmtNode | branch | 0x3a5180 | 235 |
| expr_471 | ExprNode | None (ram, 0x3a51a4, 1), (register, 0x108, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x3a5180 | 236 |
| expr_473 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x24100, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3a518c | 237 |
| expr_475 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x3a518c | 238 |
| expr_477 | ExprNode | (register, 0x4040, 8) (unique, 0x1000016a, 8), (register, 0x4008, 8), (regist... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a50b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3a50b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3a50b4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 3 | 0x3a50b8 | if ((register, 0x108, 1)) goto (ram, 0x3a50d8, 1) |  | (ram, 0x3a50d8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3a50bc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x3a50bc | if ((unique, 0x31300, 1)) goto (ram, 0x3a51a4, 1) |  | (ram, 0x3a51a4, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x3a50c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3a50c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3a50c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3a50c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a51a4, 1) |  | (ram, 0x3a51a4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3a50c8 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (const, 0x20, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 11 | 0x3a50cc | if ((register, 0x105, 1)) goto (ram, 0x3a514c, 1) |  | (ram, 0x3a514c, 1), (register, 0x105, 1) | inferred |
| 12 | 0x3a50d0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x3a50d4 | branch((ram, 0x3a5188, 1)) |  | (ram, 0x3a5188, 1) | inferred |
| 14 | 0x3a50d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x3a50d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 16 | 0x3a50dc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 17 | 0x3a50e0 | if ((register, 0x108, 1)) goto (ram, 0x3a5114, 1) |  | (ram, 0x3a5114, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3a50e4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 19 | 0x3a50e8 | if ((register, 0x108, 1)) goto (ram, 0x3a51a4, 1) |  | (ram, 0x3a51a4, 1), (register, 0x108, 1) | inferred |
| 20 | 0x3a50ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3a50ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3a50f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3a50f0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a51a4, 1) |  | (ram, 0x3a51a4, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x3a50f4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x3a50f8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 26 | 0x3a50f8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x3a50f8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x3a50fc | (unique, 0x56300, 1) = int_negate((unique, 0x4a300, 1)) | (unique, 0x56300, 1) | (unique, 0x4a300, 1) | inferred |
| 29 | 0x3a5100 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3a5100 | *((unique, 0xe300, 8)) = (unique, 0x56300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x56300, 1) | exact |
| 31 | 0x3a5104 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 32 | 0x3a5108 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x3a510c | if ((register, 0x105, 1)) goto (ram, 0x3a50f8, 1) |  | (ram, 0x3a50f8, 1), (register, 0x105, 1) | inferred |
| 34 | 0x3a5114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x3a5114 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x3a5118 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3a5118 | if ((unique, 0x31600, 1)) goto (ram, 0x3a51a4, 1) |  | (ram, 0x3a51a4, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x3a511c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x3a5120 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3a5120 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x3a5124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 42 | 0x3a5128 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3a5128 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x3a512c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 45 | 0x3a5130 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 46 | 0x3a5134 | (unique, 0x56300, 1) = int_negate((unique, 0x4a100, 1)) | (unique, 0x56300, 1) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x3a5138 | (unique, 0x56300, 1) = int_negate((unique, 0x4a100, 1)) | (unique, 0x56300, 1) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x3a513c | *((unique, 0x24100, 8)) = (unique, 0x56300, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x56300, 1) | exact |
| 49 | 0x3a5140 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3a5140 | *((unique, 0xbc00, 8)) = (unique, 0x56300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x56300, 1) | exact |
| 51 | 0x3a5144 | if ((register, 0x105, 1)) goto (ram, 0x3a5120, 1) |  | (ram, 0x3a5120, 1), (register, 0x105, 1) | inferred |
| 52 | 0x3a514c | (register, 0x4050, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 53 | 0x3a5150 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3a5150 | if ((unique, 0x31600, 1)) goto (ram, 0x3a5188, 1) |  | (ram, 0x3a5188, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x3a5154 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3a5158 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3a515c | (unique, 0x10000172, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000172, 8) | (register, 0x4050, 8) | inferred |
| 58 | 0x3a5160 | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3a5160 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 60 | 0x3a5160 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 61 | 0x3a5160 | (unique, 0x10000000, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000000, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3a5160 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 63 | 0x3a5160 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 64 | 0x3a5160 | (unique, 0x10000010, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000010, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3a5160 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x3a5160 | (register, 0x4060, 8) = phi((unique, 0x10000172, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x10000172, 8), (register, 0x4060, 8) | inferred |
| 67 | 0x3a5160 | (unique, 0x1000017a, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000000, 8) | inferred |
| 68 | 0x3a5160 | (unique, 0x10000182, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000182, 8) | (unique, 0xef00, 8) | inferred |
| 69 | 0x3a5160 | (unique, 0x1000018a, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000010, 8) | inferred |
| 70 | 0x3a5160 | (unique, 0x10000192, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000192, 8) | (register, 0x4058, 8) | inferred |
| 71 | 0x3a5164 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x20, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x20, 8) | exact |
| 72 | 0x3a5168 | (register, 0x5000, 1) = int_negate((register, 0x5000, 1)) | (register, 0x5000, 1) | (register, 0x5000, 1) | inferred |
| 73 | 0x3a5168 | (register, 0x5001, 1) = int_negate((register, 0x5001, 1)) | (register, 0x5001, 1) | (register, 0x5001, 1) | inferred |
| 74 | 0x3a5168 | (register, 0x5002, 1) = int_negate((register, 0x5002, 1)) | (register, 0x5002, 1) | (register, 0x5002, 1) | inferred |
| 75 | 0x3a5168 | (register, 0x5003, 1) = int_negate((register, 0x5003, 1)) | (register, 0x5003, 1) | (register, 0x5003, 1) | inferred |
| 76 | 0x3a5168 | (register, 0x5004, 1) = int_negate((register, 0x5004, 1)) | (register, 0x5004, 1) | (register, 0x5004, 1) | inferred |
| 77 | 0x3a5168 | (register, 0x5005, 1) = int_negate((register, 0x5005, 1)) | (register, 0x5005, 1) | (register, 0x5005, 1) | inferred |
| 78 | 0x3a5168 | (register, 0x5006, 1) = int_negate((register, 0x5006, 1)) | (register, 0x5006, 1) | (register, 0x5006, 1) | inferred |
| 79 | 0x3a5168 | (register, 0x5007, 1) = int_negate((register, 0x5007, 1)) | (register, 0x5007, 1) | (register, 0x5007, 1) | inferred |
| 80 | 0x3a5168 | (register, 0x5008, 1) = int_negate((register, 0x5008, 1)) | (register, 0x5008, 1) | (register, 0x5008, 1) | inferred |
| 81 | 0x3a5168 | (register, 0x5009, 1) = int_negate((register, 0x5009, 1)) | (register, 0x5009, 1) | (register, 0x5009, 1) | inferred |
| 82 | 0x3a5168 | (register, 0x500a, 1) = int_negate((register, 0x500a, 1)) | (register, 0x500a, 1) | (register, 0x500a, 1) | inferred |
| 83 | 0x3a5168 | (register, 0x500b, 1) = int_negate((register, 0x500b, 1)) | (register, 0x500b, 1) | (register, 0x500b, 1) | inferred |
| 84 | 0x3a5168 | (register, 0x500c, 1) = int_negate((register, 0x500c, 1)) | (register, 0x500c, 1) | (register, 0x500c, 1) | inferred |
| 85 | 0x3a5168 | (register, 0x500d, 1) = int_negate((register, 0x500d, 1)) | (register, 0x500d, 1) | (register, 0x500d, 1) | inferred |
| 86 | 0x3a5168 | (register, 0x500e, 1) = int_negate((register, 0x500e, 1)) | (register, 0x500e, 1) | (register, 0x500e, 1) | inferred |
| 87 | 0x3a5168 | (register, 0x500f, 1) = int_negate((register, 0x500f, 1)) | (register, 0x500f, 1) | (register, 0x500f, 1) | inferred |
| 88 | 0x3a5168 | (register, 0x5000, 1) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 1) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 89 | 0x3a5168 | (register, 0x5001, 1) = subpiece((unique, 0x1000007a, 8), (const, 0x0, 4)) | (register, 0x5001, 1) | (unique, 0x1000007a, 8), (const, 0x0, 4) | inferred |
| 90 | 0x3a5168 | (register, 0x5002, 1) = subpiece((unique, 0x10000082, 8), (const, 0x0, 4)) | (register, 0x5002, 1) | (unique, 0x10000082, 8), (const, 0x0, 4) | inferred |
| 91 | 0x3a5168 | (register, 0x5003, 1) = subpiece((unique, 0x1000008a, 8), (const, 0x0, 4)) | (register, 0x5003, 1) | (unique, 0x1000008a, 8), (const, 0x0, 4) | inferred |
| 92 | 0x3a5168 | (register, 0x5004, 1) = subpiece((unique, 0x10000092, 8), (const, 0x0, 4)) | (register, 0x5004, 1) | (unique, 0x10000092, 8), (const, 0x0, 4) | inferred |
| 93 | 0x3a5168 | (register, 0x5005, 1) = subpiece((unique, 0x1000009a, 8), (const, 0x0, 4)) | (register, 0x5005, 1) | (unique, 0x1000009a, 8), (const, 0x0, 4) | inferred |
| 94 | 0x3a5168 | (register, 0x5006, 1) = subpiece((unique, 0x100000a2, 8), (const, 0x0, 4)) | (register, 0x5006, 1) | (unique, 0x100000a2, 8), (const, 0x0, 4) | inferred |
| 95 | 0x3a5168 | (register, 0x5000, 2) = piece((register, 0x5001, 1), (register, 0x5000, 1)) | (register, 0x5000, 2) | (register, 0x5001, 1), (register, 0x5000, 1) | inferred |
| 96 | 0x3a5168 | (register, 0x5000, 3) = piece((register, 0x5002, 1), (register, 0x5000, 2)) | (register, 0x5000, 3) | (register, 0x5002, 1), (register, 0x5000, 2) | inferred |
| 97 | 0x3a5168 | (register, 0x5000, 4) = piece((register, 0x5003, 1), (register, 0x5000, 3)) | (register, 0x5000, 4) | (register, 0x5003, 1), (register, 0x5000, 3) | inferred |
| 98 | 0x3a5168 | (register, 0x5000, 5) = piece((register, 0x5004, 1), (register, 0x5000, 4)) | (register, 0x5000, 5) | (register, 0x5004, 1), (register, 0x5000, 4) | inferred |
| 99 | 0x3a5168 | (register, 0x5000, 6) = piece((register, 0x5005, 1), (register, 0x5000, 5)) | (register, 0x5000, 6) | (register, 0x5005, 1), (register, 0x5000, 5) | inferred |
| 100 | 0x3a5168 | (register, 0x5007, 1) = subpiece((unique, 0x100000aa, 8), (const, 0x0, 4)) | (register, 0x5007, 1) | (unique, 0x100000aa, 8), (const, 0x0, 4) | inferred |
| 101 | 0x3a5168 | (register, 0x5000, 7) = piece((register, 0x5006, 1), (register, 0x5000, 6)) | (register, 0x5000, 7) | (register, 0x5006, 1), (register, 0x5000, 6) | inferred |
| 102 | 0x3a5168 | (register, 0x5000, 8) = piece((register, 0x5007, 1), (register, 0x5000, 7)) | (register, 0x5000, 8) | (register, 0x5007, 1), (register, 0x5000, 7) | inferred |
| 103 | 0x3a5168 | (register, 0x5008, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 104 | 0x3a5168 | (register, 0x5009, 1) = subpiece((unique, 0x100000b2, 8), (const, 0x0, 4)) | (register, 0x5009, 1) | (unique, 0x100000b2, 8), (const, 0x0, 4) | inferred |
| 105 | 0x3a5168 | (register, 0x500a, 1) = subpiece((unique, 0x100000ba, 8), (const, 0x0, 4)) | (register, 0x500a, 1) | (unique, 0x100000ba, 8), (const, 0x0, 4) | inferred |
| 106 | 0x3a5168 | (register, 0x500b, 1) = subpiece((unique, 0x100000c2, 8), (const, 0x0, 4)) | (register, 0x500b, 1) | (unique, 0x100000c2, 8), (const, 0x0, 4) | inferred |
| 107 | 0x3a5168 | (register, 0x500c, 1) = subpiece((unique, 0x100000ca, 8), (const, 0x0, 4)) | (register, 0x500c, 1) | (unique, 0x100000ca, 8), (const, 0x0, 4) | inferred |
| 108 | 0x3a5168 | (register, 0x500d, 1) = subpiece((unique, 0x100000d2, 8), (const, 0x0, 4)) | (register, 0x500d, 1) | (unique, 0x100000d2, 8), (const, 0x0, 4) | inferred |
| 109 | 0x3a5168 | (register, 0x500e, 1) = subpiece((unique, 0x100000da, 8), (const, 0x0, 4)) | (register, 0x500e, 1) | (unique, 0x100000da, 8), (const, 0x0, 4) | inferred |
| 110 | 0x3a5168 | (register, 0x5008, 2) = piece((register, 0x5009, 1), (register, 0x5008, 1)) | (register, 0x5008, 2) | (register, 0x5009, 1), (register, 0x5008, 1) | inferred |
| 111 | 0x3a5168 | (register, 0x5008, 3) = piece((register, 0x500a, 1), (register, 0x5008, 2)) | (register, 0x5008, 3) | (register, 0x500a, 1), (register, 0x5008, 2) | inferred |
| 112 | 0x3a5168 | (register, 0x5008, 4) = piece((register, 0x500b, 1), (register, 0x5008, 3)) | (register, 0x5008, 4) | (register, 0x500b, 1), (register, 0x5008, 3) | inferred |
| 113 | 0x3a5168 | (register, 0x5008, 5) = piece((register, 0x500c, 1), (register, 0x5008, 4)) | (register, 0x5008, 5) | (register, 0x500c, 1), (register, 0x5008, 4) | inferred |
| 114 | 0x3a5168 | (register, 0x5008, 6) = piece((register, 0x500d, 1), (register, 0x5008, 5)) | (register, 0x5008, 6) | (register, 0x500d, 1), (register, 0x5008, 5) | inferred |
| 115 | 0x3a5168 | (register, 0x500f, 1) = subpiece((unique, 0x100000e2, 8), (const, 0x0, 4)) | (register, 0x500f, 1) | (unique, 0x100000e2, 8), (const, 0x0, 4) | inferred |
| 116 | 0x3a5168 | (register, 0x5008, 7) = piece((register, 0x500e, 1), (register, 0x5008, 6)) | (register, 0x5008, 7) | (register, 0x500e, 1), (register, 0x5008, 6) | inferred |
| 117 | 0x3a5168 | (register, 0x5008, 8) = piece((register, 0x500f, 1), (register, 0x5008, 7)) | (register, 0x5008, 8) | (register, 0x500f, 1), (register, 0x5008, 7) | inferred |
| 118 | 0x3a5168 | (unique, 0x1000007a, 8) = int_right((unique, 0x1000019a, 8), (const, 0x8, 4)) | (unique, 0x1000007a, 8) | (unique, 0x1000019a, 8), (const, 0x8, 4) | inferred |
| 119 | 0x3a5168 | (unique, 0x10000082, 8) = int_right((unique, 0x100001a2, 8), (const, 0x10, 4)) | (unique, 0x10000082, 8) | (unique, 0x100001a2, 8), (const, 0x10, 4) | inferred |
| 120 | 0x3a5168 | (unique, 0x1000008a, 8) = int_right((unique, 0x100001aa, 8), (const, 0x18, 4)) | (unique, 0x1000008a, 8) | (unique, 0x100001aa, 8), (const, 0x18, 4) | inferred |
| 121 | 0x3a5168 | (unique, 0x10000092, 8) = int_right((unique, 0x100001b2, 8), (const, 0x20, 4)) | (unique, 0x10000092, 8) | (unique, 0x100001b2, 8), (const, 0x20, 4) | inferred |
| 122 | 0x3a5168 | (unique, 0x1000009a, 8) = int_right((unique, 0x100001ba, 8), (const, 0x28, 4)) | (unique, 0x1000009a, 8) | (unique, 0x100001ba, 8), (const, 0x28, 4) | inferred |
| 123 | 0x3a5168 | (unique, 0x100000a2, 8) = int_right((unique, 0x100001c2, 8), (const, 0x30, 4)) | (unique, 0x100000a2, 8) | (unique, 0x100001c2, 8), (const, 0x30, 4) | inferred |
| 124 | 0x3a5168 | (unique, 0x100000aa, 8) = int_right((unique, 0x100001ca, 8), (const, 0x38, 4)) | (unique, 0x100000aa, 8) | (unique, 0x100001ca, 8), (const, 0x38, 4) | inferred |
| 125 | 0x3a5168 | (unique, 0x100000b2, 8) = int_right((unique, 0x100001d2, 8), (const, 0x8, 4)) | (unique, 0x100000b2, 8) | (unique, 0x100001d2, 8), (const, 0x8, 4) | inferred |
| 126 | 0x3a5168 | (unique, 0x100000ba, 8) = int_right((unique, 0x100001da, 8), (const, 0x10, 4)) | (unique, 0x100000ba, 8) | (unique, 0x100001da, 8), (const, 0x10, 4) | inferred |
| 127 | 0x3a5168 | (unique, 0x100000c2, 8) = int_right((unique, 0x100001e2, 8), (const, 0x18, 4)) | (unique, 0x100000c2, 8) | (unique, 0x100001e2, 8), (const, 0x18, 4) | inferred |
| 128 | 0x3a5168 | (unique, 0x100000ca, 8) = int_right((unique, 0x100001ea, 8), (const, 0x20, 4)) | (unique, 0x100000ca, 8) | (unique, 0x100001ea, 8), (const, 0x20, 4) | inferred |
| 129 | 0x3a5168 | (unique, 0x100000d2, 8) = int_right((unique, 0x100001f2, 8), (const, 0x28, 4)) | (unique, 0x100000d2, 8) | (unique, 0x100001f2, 8), (const, 0x28, 4) | inferred |
| 130 | 0x3a5168 | (unique, 0x100000da, 8) = int_right((unique, 0x100001fa, 8), (const, 0x30, 4)) | (unique, 0x100000da, 8) | (unique, 0x100001fa, 8), (const, 0x30, 4) | inferred |
| 131 | 0x3a5168 | (unique, 0x100000e2, 8) = int_right((unique, 0x10000202, 8), (const, 0x38, 4)) | (unique, 0x100000e2, 8) | (unique, 0x10000202, 8), (const, 0x38, 4) | inferred |
| 132 | 0x3a5168 | (unique, 0x1000019a, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000019a, 8) | (register, 0x5000, 8) | inferred |
| 133 | 0x3a5168 | (unique, 0x100001a2, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001a2, 8) | (register, 0x5000, 8) | inferred |
| 134 | 0x3a5168 | (unique, 0x100001aa, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001aa, 8) | (register, 0x5000, 8) | inferred |
| 135 | 0x3a5168 | (unique, 0x100001b2, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001b2, 8) | (register, 0x5000, 8) | inferred |
| 136 | 0x3a5168 | (unique, 0x100001ba, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001ba, 8) | (register, 0x5000, 8) | inferred |
| 137 | 0x3a5168 | (unique, 0x100001c2, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001c2, 8) | (register, 0x5000, 8) | inferred |
| 138 | 0x3a5168 | (unique, 0x100001ca, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001ca, 8) | (register, 0x5000, 8) | inferred |
| 139 | 0x3a5168 | (unique, 0x100001d2, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001d2, 8) | (register, 0x5008, 8) | inferred |
| 140 | 0x3a5168 | (unique, 0x100001da, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001da, 8) | (register, 0x5008, 8) | inferred |
| 141 | 0x3a5168 | (unique, 0x100001e2, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001e2, 8) | (register, 0x5008, 8) | inferred |
| 142 | 0x3a5168 | (unique, 0x100001ea, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001ea, 8) | (register, 0x5008, 8) | inferred |
| 143 | 0x3a5168 | (unique, 0x100001f2, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001f2, 8) | (register, 0x5008, 8) | inferred |
| 144 | 0x3a5168 | (unique, 0x100001fa, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001fa, 8) | (register, 0x5008, 8) | inferred |
| 145 | 0x3a5168 | (unique, 0x10000202, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000202, 8) | (register, 0x5008, 8) | inferred |
| 146 | 0x3a516c | (register, 0x5020, 1) = int_negate((register, 0x5020, 1)) | (register, 0x5020, 1) | (register, 0x5020, 1) | inferred |
| 147 | 0x3a516c | (register, 0x5021, 1) = int_negate((register, 0x5021, 1)) | (register, 0x5021, 1) | (register, 0x5021, 1) | inferred |
| 148 | 0x3a516c | (register, 0x5022, 1) = int_negate((register, 0x5022, 1)) | (register, 0x5022, 1) | (register, 0x5022, 1) | inferred |
| 149 | 0x3a516c | (register, 0x5023, 1) = int_negate((register, 0x5023, 1)) | (register, 0x5023, 1) | (register, 0x5023, 1) | inferred |
| 150 | 0x3a516c | (register, 0x5024, 1) = int_negate((register, 0x5024, 1)) | (register, 0x5024, 1) | (register, 0x5024, 1) | inferred |
| 151 | 0x3a516c | (register, 0x5025, 1) = int_negate((register, 0x5025, 1)) | (register, 0x5025, 1) | (register, 0x5025, 1) | inferred |
| 152 | 0x3a516c | (register, 0x5026, 1) = int_negate((register, 0x5026, 1)) | (register, 0x5026, 1) | (register, 0x5026, 1) | inferred |
| 153 | 0x3a516c | (register, 0x5027, 1) = int_negate((register, 0x5027, 1)) | (register, 0x5027, 1) | (register, 0x5027, 1) | inferred |
| 154 | 0x3a516c | (register, 0x5028, 1) = int_negate((register, 0x5028, 1)) | (register, 0x5028, 1) | (register, 0x5028, 1) | inferred |
| 155 | 0x3a516c | (register, 0x5029, 1) = int_negate((register, 0x5029, 1)) | (register, 0x5029, 1) | (register, 0x5029, 1) | inferred |
| 156 | 0x3a516c | (register, 0x502a, 1) = int_negate((register, 0x502a, 1)) | (register, 0x502a, 1) | (register, 0x502a, 1) | inferred |
| 157 | 0x3a516c | (register, 0x502b, 1) = int_negate((register, 0x502b, 1)) | (register, 0x502b, 1) | (register, 0x502b, 1) | inferred |
| 158 | 0x3a516c | (register, 0x502c, 1) = int_negate((register, 0x502c, 1)) | (register, 0x502c, 1) | (register, 0x502c, 1) | inferred |
| 159 | 0x3a516c | (register, 0x502d, 1) = int_negate((register, 0x502d, 1)) | (register, 0x502d, 1) | (register, 0x502d, 1) | inferred |
| 160 | 0x3a516c | (register, 0x502e, 1) = int_negate((register, 0x502e, 1)) | (register, 0x502e, 1) | (register, 0x502e, 1) | inferred |
| 161 | 0x3a516c | (register, 0x502f, 1) = int_negate((register, 0x502f, 1)) | (register, 0x502f, 1) | (register, 0x502f, 1) | inferred |
| 162 | 0x3a516c | (register, 0x5020, 1) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 1) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 163 | 0x3a516c | (register, 0x5021, 1) = subpiece((unique, 0x100000ea, 8), (const, 0x0, 4)) | (register, 0x5021, 1) | (unique, 0x100000ea, 8), (const, 0x0, 4) | inferred |
| 164 | 0x3a516c | (register, 0x5022, 1) = subpiece((unique, 0x100000f2, 8), (const, 0x0, 4)) | (register, 0x5022, 1) | (unique, 0x100000f2, 8), (const, 0x0, 4) | inferred |
| 165 | 0x3a516c | (register, 0x5023, 1) = subpiece((unique, 0x100000fa, 8), (const, 0x0, 4)) | (register, 0x5023, 1) | (unique, 0x100000fa, 8), (const, 0x0, 4) | inferred |
| 166 | 0x3a516c | (register, 0x5024, 1) = subpiece((unique, 0x10000102, 8), (const, 0x0, 4)) | (register, 0x5024, 1) | (unique, 0x10000102, 8), (const, 0x0, 4) | inferred |
| 167 | 0x3a516c | (register, 0x5025, 1) = subpiece((unique, 0x1000010a, 8), (const, 0x0, 4)) | (register, 0x5025, 1) | (unique, 0x1000010a, 8), (const, 0x0, 4) | inferred |
| 168 | 0x3a516c | (register, 0x5026, 1) = subpiece((unique, 0x10000112, 8), (const, 0x0, 4)) | (register, 0x5026, 1) | (unique, 0x10000112, 8), (const, 0x0, 4) | inferred |
| 169 | 0x3a516c | (register, 0x5020, 2) = piece((register, 0x5021, 1), (register, 0x5020, 1)) | (register, 0x5020, 2) | (register, 0x5021, 1), (register, 0x5020, 1) | inferred |
| 170 | 0x3a516c | (register, 0x5020, 3) = piece((register, 0x5022, 1), (register, 0x5020, 2)) | (register, 0x5020, 3) | (register, 0x5022, 1), (register, 0x5020, 2) | inferred |
| 171 | 0x3a516c | (register, 0x5020, 4) = piece((register, 0x5023, 1), (register, 0x5020, 3)) | (register, 0x5020, 4) | (register, 0x5023, 1), (register, 0x5020, 3) | inferred |
| 172 | 0x3a516c | (register, 0x5020, 5) = piece((register, 0x5024, 1), (register, 0x5020, 4)) | (register, 0x5020, 5) | (register, 0x5024, 1), (register, 0x5020, 4) | inferred |
| 173 | 0x3a516c | (register, 0x5020, 6) = piece((register, 0x5025, 1), (register, 0x5020, 5)) | (register, 0x5020, 6) | (register, 0x5025, 1), (register, 0x5020, 5) | inferred |
| 174 | 0x3a516c | (register, 0x5027, 1) = subpiece((unique, 0x1000011a, 8), (const, 0x0, 4)) | (register, 0x5027, 1) | (unique, 0x1000011a, 8), (const, 0x0, 4) | inferred |
| 175 | 0x3a516c | (register, 0x5020, 7) = piece((register, 0x5026, 1), (register, 0x5020, 6)) | (register, 0x5020, 7) | (register, 0x5026, 1), (register, 0x5020, 6) | inferred |
| 176 | 0x3a516c | (register, 0x5020, 8) = piece((register, 0x5027, 1), (register, 0x5020, 7)) | (register, 0x5020, 8) | (register, 0x5027, 1), (register, 0x5020, 7) | inferred |
| 177 | 0x3a516c | (register, 0x5028, 1) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 1) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 178 | 0x3a516c | (register, 0x5029, 1) = subpiece((unique, 0x10000122, 8), (const, 0x0, 4)) | (register, 0x5029, 1) | (unique, 0x10000122, 8), (const, 0x0, 4) | inferred |
| 179 | 0x3a516c | (register, 0x502a, 1) = subpiece((unique, 0x1000012a, 8), (const, 0x0, 4)) | (register, 0x502a, 1) | (unique, 0x1000012a, 8), (const, 0x0, 4) | inferred |
| 180 | 0x3a516c | (register, 0x502b, 1) = subpiece((unique, 0x10000132, 8), (const, 0x0, 4)) | (register, 0x502b, 1) | (unique, 0x10000132, 8), (const, 0x0, 4) | inferred |
| 181 | 0x3a516c | (register, 0x502c, 1) = subpiece((unique, 0x1000013a, 8), (const, 0x0, 4)) | (register, 0x502c, 1) | (unique, 0x1000013a, 8), (const, 0x0, 4) | inferred |
| 182 | 0x3a516c | (register, 0x502d, 1) = subpiece((unique, 0x10000142, 8), (const, 0x0, 4)) | (register, 0x502d, 1) | (unique, 0x10000142, 8), (const, 0x0, 4) | inferred |
| 183 | 0x3a516c | (register, 0x502e, 1) = subpiece((unique, 0x1000014a, 8), (const, 0x0, 4)) | (register, 0x502e, 1) | (unique, 0x1000014a, 8), (const, 0x0, 4) | inferred |
| 184 | 0x3a516c | (register, 0x5028, 2) = piece((register, 0x5029, 1), (register, 0x5028, 1)) | (register, 0x5028, 2) | (register, 0x5029, 1), (register, 0x5028, 1) | inferred |
| 185 | 0x3a516c | (register, 0x5028, 3) = piece((register, 0x502a, 1), (register, 0x5028, 2)) | (register, 0x5028, 3) | (register, 0x502a, 1), (register, 0x5028, 2) | inferred |
| 186 | 0x3a516c | (register, 0x5028, 4) = piece((register, 0x502b, 1), (register, 0x5028, 3)) | (register, 0x5028, 4) | (register, 0x502b, 1), (register, 0x5028, 3) | inferred |
| 187 | 0x3a516c | (register, 0x5028, 5) = piece((register, 0x502c, 1), (register, 0x5028, 4)) | (register, 0x5028, 5) | (register, 0x502c, 1), (register, 0x5028, 4) | inferred |
| 188 | 0x3a516c | (register, 0x5028, 6) = piece((register, 0x502d, 1), (register, 0x5028, 5)) | (register, 0x5028, 6) | (register, 0x502d, 1), (register, 0x5028, 5) | inferred |
| 189 | 0x3a516c | (register, 0x502f, 1) = subpiece((unique, 0x10000152, 8), (const, 0x0, 4)) | (register, 0x502f, 1) | (unique, 0x10000152, 8), (const, 0x0, 4) | inferred |
| 190 | 0x3a516c | (register, 0x5028, 7) = piece((register, 0x502e, 1), (register, 0x5028, 6)) | (register, 0x5028, 7) | (register, 0x502e, 1), (register, 0x5028, 6) | inferred |
| 191 | 0x3a516c | (register, 0x5028, 8) = piece((register, 0x502f, 1), (register, 0x5028, 7)) | (register, 0x5028, 8) | (register, 0x502f, 1), (register, 0x5028, 7) | inferred |
| 192 | 0x3a516c | (unique, 0x100000ea, 8) = int_right((unique, 0x1000020a, 8), (const, 0x8, 4)) | (unique, 0x100000ea, 8) | (unique, 0x1000020a, 8), (const, 0x8, 4) | inferred |
| 193 | 0x3a516c | (unique, 0x100000f2, 8) = int_right((unique, 0x10000212, 8), (const, 0x10, 4)) | (unique, 0x100000f2, 8) | (unique, 0x10000212, 8), (const, 0x10, 4) | inferred |
| 194 | 0x3a516c | (unique, 0x100000fa, 8) = int_right((unique, 0x1000021a, 8), (const, 0x18, 4)) | (unique, 0x100000fa, 8) | (unique, 0x1000021a, 8), (const, 0x18, 4) | inferred |
| 195 | 0x3a516c | (unique, 0x10000102, 8) = int_right((unique, 0x10000222, 8), (const, 0x20, 4)) | (unique, 0x10000102, 8) | (unique, 0x10000222, 8), (const, 0x20, 4) | inferred |
| 196 | 0x3a516c | (unique, 0x1000010a, 8) = int_right((unique, 0x1000022a, 8), (const, 0x28, 4)) | (unique, 0x1000010a, 8) | (unique, 0x1000022a, 8), (const, 0x28, 4) | inferred |
| 197 | 0x3a516c | (unique, 0x10000112, 8) = int_right((unique, 0x10000232, 8), (const, 0x30, 4)) | (unique, 0x10000112, 8) | (unique, 0x10000232, 8), (const, 0x30, 4) | inferred |
| 198 | 0x3a516c | (unique, 0x1000011a, 8) = int_right((unique, 0x1000023a, 8), (const, 0x38, 4)) | (unique, 0x1000011a, 8) | (unique, 0x1000023a, 8), (const, 0x38, 4) | inferred |
| 199 | 0x3a516c | (unique, 0x10000122, 8) = int_right((unique, 0x10000242, 8), (const, 0x8, 4)) | (unique, 0x10000122, 8) | (unique, 0x10000242, 8), (const, 0x8, 4) | inferred |
| 200 | 0x3a516c | (unique, 0x1000012a, 8) = int_right((unique, 0x1000024a, 8), (const, 0x10, 4)) | (unique, 0x1000012a, 8) | (unique, 0x1000024a, 8), (const, 0x10, 4) | inferred |
| 201 | 0x3a516c | (unique, 0x10000132, 8) = int_right((unique, 0x10000252, 8), (const, 0x18, 4)) | (unique, 0x10000132, 8) | (unique, 0x10000252, 8), (const, 0x18, 4) | inferred |
| 202 | 0x3a516c | (unique, 0x1000013a, 8) = int_right((unique, 0x1000025a, 8), (const, 0x20, 4)) | (unique, 0x1000013a, 8) | (unique, 0x1000025a, 8), (const, 0x20, 4) | inferred |
| 203 | 0x3a516c | (unique, 0x10000142, 8) = int_right((unique, 0x10000262, 8), (const, 0x28, 4)) | (unique, 0x10000142, 8) | (unique, 0x10000262, 8), (const, 0x28, 4) | inferred |
| 204 | 0x3a516c | (unique, 0x1000014a, 8) = int_right((unique, 0x1000026a, 8), (const, 0x30, 4)) | (unique, 0x1000014a, 8) | (unique, 0x1000026a, 8), (const, 0x30, 4) | inferred |
| 205 | 0x3a516c | (unique, 0x10000152, 8) = int_right((unique, 0x10000272, 8), (const, 0x38, 4)) | (unique, 0x10000152, 8) | (unique, 0x10000272, 8), (const, 0x38, 4) | inferred |
| 206 | 0x3a516c | (unique, 0x1000020a, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000020a, 8) | (register, 0x5020, 8) | inferred |
| 207 | 0x3a516c | (unique, 0x10000212, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000212, 8) | (register, 0x5020, 8) | inferred |
| 208 | 0x3a516c | (unique, 0x1000021a, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000021a, 8) | (register, 0x5020, 8) | inferred |
| 209 | 0x3a516c | (unique, 0x10000222, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000222, 8) | (register, 0x5020, 8) | inferred |
| 210 | 0x3a516c | (unique, 0x1000022a, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000022a, 8) | (register, 0x5020, 8) | inferred |
| 211 | 0x3a516c | (unique, 0x10000232, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000232, 8) | (register, 0x5020, 8) | inferred |
| 212 | 0x3a516c | (unique, 0x1000023a, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000023a, 8) | (register, 0x5020, 8) | inferred |
| 213 | 0x3a516c | (unique, 0x10000242, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000242, 8) | (register, 0x5028, 8) | inferred |
| 214 | 0x3a516c | (unique, 0x1000024a, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000024a, 8) | (register, 0x5028, 8) | inferred |
| 215 | 0x3a516c | (unique, 0x10000252, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000252, 8) | (register, 0x5028, 8) | inferred |
| 216 | 0x3a516c | (unique, 0x1000025a, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000025a, 8) | (register, 0x5028, 8) | inferred |
| 217 | 0x3a516c | (unique, 0x10000262, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000262, 8) | (register, 0x5028, 8) | inferred |
| 218 | 0x3a516c | (unique, 0x1000026a, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000026a, 8) | (register, 0x5028, 8) | inferred |
| 219 | 0x3a516c | (unique, 0x10000272, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000272, 8) | (register, 0x5028, 8) | inferred |
| 220 | 0x3a5170 | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 221 | 0x3a5170 | *((unique, 0x1000027a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (register, 0x5008, 8) | exact |
| 222 | 0x3a5170 | *((unique, 0x10000282, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (register, 0x5000, 8) | exact |
| 223 | 0x3a5170 | (unique, 0x10000008, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 224 | 0x3a5170 | *((unique, 0x1000028a, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (register, 0x5028, 8) | exact |
| 225 | 0x3a5170 | *((unique, 0x10000292, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (register, 0x5020, 8) | exact |
| 226 | 0x3a5170 | (unique, 0x10000018, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000018, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 227 | 0x3a5170 | (unique, 0x1000027a, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000008, 8) | inferred |
| 228 | 0x3a5170 | (unique, 0x10000282, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000282, 8) | (unique, 0xef00, 8) | inferred |
| 229 | 0x3a5170 | (unique, 0x1000028a, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000018, 8) | inferred |
| 230 | 0x3a5170 | (unique, 0x10000292, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000292, 8) | (register, 0x4058, 8) | inferred |
| 231 | 0x3a5174 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 232 | 0x3a5178 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 233 | 0x3a5178 | if ((unique, 0x31400, 1)) goto (ram, 0x3a5160, 1) |  | (ram, 0x3a5160, 1), (unique, 0x31400, 1) | inferred |
| 234 | 0x3a517c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 235 | 0x3a5180 | if ((register, 0x108, 1)) goto (ram, 0x3a51a4, 1) |  | (ram, 0x3a51a4, 1), (register, 0x108, 1) | inferred |
| 236 | 0x3a5180 | (unique, 0x1000016a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000016a, 8) | (unique, 0x24100, 8) | inferred |
| 237 | 0x3a518c | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 238 | 0x3a518c | (register, 0x4040, 8) = phi((unique, 0x1000016a, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4040, 8) | (unique, 0x1000016a, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 239 | 0x3a518c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 240 | 0x3a518c | (unique, 0x1000015a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000015a, 8) | (register, 0x4040, 8) | inferred |
| 241 | 0x3a5190 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 242 | 0x3a5190 | (register, 0x4040, 8) = phi((unique, 0x1000015a, 8), (unique, 0x10000162, 8)) | (register, 0x4040, 8) | (unique, 0x1000015a, 8), (unique, 0x10000162, 8) | inferred |
| 243 | 0x3a5190 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 244 | 0x3a5194 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 245 | 0x3a5198 | (unique, 0x56300, 1) = int_negate((unique, 0x4a100, 1)) | (unique, 0x56300, 1) | (unique, 0x4a100, 1) | inferred |
| 246 | 0x3a519c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 247 | 0x3a519c | *((register, 0x4040, 8)) = (unique, 0x56300, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x56300, 1) | exact |
| 248 | 0x3a51a0 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 249 | 0x3a51a0 | if ((unique, 0x31400, 1)) goto (ram, 0x3a5190, 1) |  | (ram, 0x3a5190, 1), (unique, 0x31400, 1) | inferred |
| 250 | 0x3a51a0 | (unique, 0x10000162, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000162, 8) | (register, 0x4040, 8) | inferred |
| 251 | 0x3a51a4 | return  |  | (const, 0x0, 8) | inferred |
| 252 | 0x3a51a4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3a50b0\n0x3a50b8"]
    BB1["Block 1\n0x3a50d8\n0x3a50e0"]
    BB2["Block 2\n0x3a5114\n0x3a5118"]
    BB3["Block 3\n0x3a511c\n0x3a511c"]
    BB4["Block 4\n0x3a5120\n0x3a5144"]
    BB5["Block 5\n0x3a50e4\n0x3a50e8"]
    BB6["Block 6\n0x3a50ec\n0x3a50f0"]
    BB7["Block 7\n0x3a50f4\n0x3a50f4"]
    BB8["Block 8\n0x3a50f8\n0x3a510c"]
    BB9["Block 9\n0x3a50bc\n0x3a50bc"]
    BB10["Block 10\n0x3a50c0\n0x3a50c4"]
    BB11["Block 11\n0x3a50c8\n0x3a50cc"]
    BB12["Block 12\n0x3a514c\n0x3a5150"]
    BB13["Block 13\n0x3a5154\n0x3a515c"]
    BB14["Block 14\n0x3a5160\n0x3a5178"]
    BB15["Block 15\n0x3a517c\n0x3a5180"]
    BB16["Block 16\n0x3a51a4\n0x3a51a4"]
    BB17["Block 17\n0x3a50d0\n0x3a50d4"]
    BB18["Block 18\n0x3a518c\n0x3a518c"]
    BB19["Block 19\n0x3a5190\n0x3a51a0"]
    BB20["Block 20\n0x3a51a4\n0x3a51a4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB20
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a50b0 | 0x3a50b8 | 0 | 2 |
| 1 | 0x3a50d8 | 0x3a50e0 | 1 | 2 |
| 2 | 0x3a5114 | 0x3a5118 | 1 | 2 |
| 3 | 0x3a511c | 0x3a511c | 1 | 1 |
| 4 | 0x3a5120 | 0x3a5144 | 2 | 2 |
| 5 | 0x3a50e4 | 0x3a50e8 | 1 | 2 |
| 6 | 0x3a50ec | 0x3a50f0 | 1 | 2 |
| 7 | 0x3a50f4 | 0x3a50f4 | 1 | 1 |
| 8 | 0x3a50f8 | 0x3a510c | 2 | 2 |
| 9 | 0x3a50bc | 0x3a50bc | 1 | 2 |
| 10 | 0x3a50c0 | 0x3a50c4 | 1 | 2 |
| 11 | 0x3a50c8 | 0x3a50cc | 1 | 2 |
| 12 | 0x3a514c | 0x3a5150 | 1 | 2 |
| 13 | 0x3a5154 | 0x3a515c | 1 | 1 |
| 14 | 0x3a5160 | 0x3a5178 | 2 | 2 |
| 15 | 0x3a517c | 0x3a5180 | 1 | 2 |
| 16 | 0x3a51a4 | 0x3a51a4 | 1 | 0 |
| 17 | 0x3a50d0 | 0x3a50d4 | 1 | 1 |
| 18 | 0x3a518c | 0x3a518c | 3 | 1 |
| 19 | 0x3a5190 | 0x3a51a0 | 2 | 2 |
| 20 | 0x3a51a4 | 0x3a51a4 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x3a50b0\n0x3a50bb"]
    BB1["Block 1\n0x3a50bc\n0x3a50bf"]
    BB2["Block 2\n0x3a50c0\n0x3a50c7"]
    BB3["Block 3\n0x3a50c8\n0x3a50cf"]
    BB4["Block 4\n0x3a50d0\n0x3a50d7"]
    BB5["Block 5\n0x3a50d8\n0x3a50e3"]
    BB6["Block 6\n0x3a50e4\n0x3a50eb"]
    BB7["Block 7\n0x3a50ec\n0x3a50f3"]
    BB8["Block 8\n0x3a50f4\n0x3a50f7"]
    BB9["Block 9\n0x3a50f8\n0x3a510f"]
    BB10["Block 10\n0x3a5110\n0x3a5113"]
    BB11["Block 11\n0x3a5114\n0x3a511b"]
    BB12["Block 12\n0x3a511c\n0x3a511f"]
    BB13["Block 13\n0x3a5120\n0x3a5147"]
    BB14["Block 14\n0x3a5148\n0x3a514b"]
    BB15["Block 15\n0x3a514c\n0x3a5153"]
    BB16["Block 16\n0x3a5154\n0x3a515f"]
    BB17["Block 17\n0x3a5160\n0x3a517b"]
    BB18["Block 18\n0x3a517c\n0x3a5183"]
    BB19["Block 19\n0x3a5184\n0x3a5187"]
    BB20["Block 20\n0x3a5188\n0x3a518b"]
    BB21["Block 21\n0x3a518c\n0x3a518f"]
    BB22["Block 22\n0x3a5190\n0x3a51a3"]
    BB23["Block 23\n0x3a51a4\n0x3a51a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB20
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB23
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB23
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a50b0 | 0x3a50bb | 3 |
| 1 | 0x3a50bc | 0x3a50bf | 1 |
| 2 | 0x3a50c0 | 0x3a50c7 | 2 |
| 3 | 0x3a50c8 | 0x3a50cf | 2 |
| 4 | 0x3a50d0 | 0x3a50d7 | 2 |
| 5 | 0x3a50d8 | 0x3a50e3 | 3 |
| 6 | 0x3a50e4 | 0x3a50eb | 2 |
| 7 | 0x3a50ec | 0x3a50f3 | 2 |
| 8 | 0x3a50f4 | 0x3a50f7 | 1 |
| 9 | 0x3a50f8 | 0x3a510f | 6 |
| 10 | 0x3a5110 | 0x3a5113 | 1 |
| 11 | 0x3a5114 | 0x3a511b | 2 |
| 12 | 0x3a511c | 0x3a511f | 1 |
| 13 | 0x3a5120 | 0x3a5147 | 10 |
| 14 | 0x3a5148 | 0x3a514b | 1 |
| 15 | 0x3a514c | 0x3a5153 | 2 |
| 16 | 0x3a5154 | 0x3a515f | 3 |
| 17 | 0x3a5160 | 0x3a517b | 7 |
| 18 | 0x3a517c | 0x3a5183 | 2 |
| 19 | 0x3a5184 | 0x3a5187 | 1 |
| 20 | 0x3a5188 | 0x3a518b | 1 |
| 21 | 0x3a518c | 0x3a518f | 1 |
| 22 | 0x3a5190 | 0x3a51a3 | 5 |
| 23 | 0x3a51a4 | 0x3a51a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 11 | 17 |
| 11 | 18 |
| 18 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row | typedef png_bytep png_byte * |
| parameter | row_info | typedef png_row_infop png_row_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0x10000282, 8) |
| global_write | addr: (unique, 0x1000028a, 8) |
| global_write | addr: (unique, 0x10000292, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_do_invert["png_do_invert"]
    png_do_invert_caller["png_do_invert"]
    png_do_invert_caller --> png_do_invert
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_do_invert` | `—` | `0x32b8d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d18` | — | — | DATA | No | Yes |
| `0x32b8dc` | png_do_invert | — | COMPUTED_CALL | Yes | Yes |
| `0x86a628` | — | — | INDIRECTION | No | Yes |
| `0x896208` | — | — | DATA | No | Yes |
