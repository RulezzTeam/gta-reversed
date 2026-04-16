# Function: `png_read_filter_row_sub`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a28ec` |
| **Signature** | `void png_read_filter_row_sub(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x3a28ec` .. `0x3a2993` |

## Function Metadata

**Comment:**

pngrutil.c:3911
DWARF DIE: 181356
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a28ec
 * Signature: void png_read_filter_row_sub(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: undefined8 | undefined8
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 */

/* pngrutil.c:3911
   DWARF DIE: 181356
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_read_filter_row_sub(png_row_infop row_info,png_bytep row,png_const_bytep prev_row)

{
  png_bytep ppVar1;
  ulong uVar2;
  png_bytep ppVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
                    /* Unresolved local var: png_size_t istop@[???]
                       Unresolved local var: png_size_t i@[???]
                       Unresolved local var: png_bytep rp@[???]
                       Unresolved local var: uint bpp@[???] */
  uVar4 = row_info->rowbytes;
  uVar6 = (ulong)row_info->pixel_depth + 7 >> 3;
  uVar2 = uVar4 - uVar6;
  if (uVar6 <= uVar4 && uVar2 != 0) {
    ppVar3 = row + uVar6;
    uVar8 = uVar6;
    if (((0x1f < uVar2) && (uVar7 = uVar2 & 0xffffffffffffffe0, uVar7 != 0)) &&
       ((row + uVar2 <= ppVar3 || (row + uVar4 <= row)))) {
      ppVar3 = ppVar3 + uVar7;
      uVar8 = uVar7;
      do {
        ppVar1 = row + uVar6;
        uVar10 = *(undefined8 *)(row + 8);
        uVar9 = *(undefined8 *)row;
        uVar12 = *(undefined8 *)(row + 0x18);
        uVar11 = *(undefined8 *)(row + 0x10);
        uVar14 = *(undefined8 *)(ppVar1 + 8);
        uVar13 = *(undefined8 *)ppVar1;
        uVar16 = *(undefined8 *)(ppVar1 + 0x18);
        uVar15 = *(undefined8 *)(ppVar1 + 0x10);
        uVar8 = uVar8 - 0x20;
        *(ulong *)(ppVar1 + 8) =
             CONCAT17((char)((ulong)uVar10 >> 0x38) + (char)((ulong)uVar14 >> 0x38),
                      CONCAT16((char)((ulong)uVar10 >> 0x30) + (char)((ulong)uVar14 >> 0x30),
                               CONCAT15((char)((ulong)uVar10 >> 0x28) +
                                        (char)((ulong)uVar14 >> 0x28),
                                        CONCAT14((char)((ulong)uVar10 >> 0x20) +
                                                 (char)((ulong)uVar14 >> 0x20),
                                                 CONCAT13((char)((ulong)uVar10 >> 0x18) +
                                                          (char)((ulong)uVar14 >> 0x18),
                                                          CONCAT12((char)((ulong)uVar10 >> 0x10) +
                                                                   (char)((ulong)uVar14 >> 0x10),
                                                                   CONCAT11((char)((ulong)uVar10 >>
                                                                                  8) +
                                                                            (char)((ulong)uVar14 >>
                                                                                  8),(char)uVar10 +
                                                                                     (char)uVar14)))
                                                ))));
        *(ulong *)ppVar1 =
             CONCAT17((char)((ulong)uVar9 >> 0x38) + (char)((ulong)uVar13 >> 0x38),
                      CONCAT16((char)((ulong)uVar9 >> 0x30) + (char)((ulong)uVar13 >> 0x30),
                               CONCAT15((char)((ulong)uVar9 >> 0x28) + (char)((ulong)uVar13 >> 0x28)
                                        ,CONCAT14((char)((ulong)uVar9 >> 0x20) +
                                                  (char)((ulong)uVar13 >> 0x20),
                                                  CONCAT13((char)((ulong)uVar9 >> 0x18) +
                                                           (char)((ulong)uVar13 >> 0x18),
                                                           CONCAT12((char)((ulong)uVar9 >> 0x10) +
                                                                    (char)((ulong)uVar13 >> 0x10),
                                                                    CONCAT11((char)((ulong)uVar9 >>
                                                                                   8) +
                                                                             (char)((ulong)uVar13 >>
                                                                                   8),(char)uVar9 +
                                                                                      (char)uVar13))
                                                          )))));
        *(ulong *)(ppVar1 + 0x18) =
             CONCAT17((char)((ulong)uVar12 >> 0x38) + (char)((ulong)uVar16 >> 0x38),
                      CONCAT16((char)((ulong)uVar12 >> 0x30) + (char)((ulong)uVar16 >> 0x30),
                               CONCAT15((char)((ulong)uVar12 >> 0x28) +
                                        (char)((ulong)uVar16 >> 0x28),
                                        CONCAT14((char)((ulong)uVar12 >> 0x20) +
                                                 (char)((ulong)uVar16 >> 0x20),
                                                 CONCAT13((char)((ulong)uVar12 >> 0x18) +
                                                          (char)((ulong)uVar16 >> 0x18),
                                                          CONCAT12((char)((ulong)uVar12 >> 0x10) +
                                                                   (char)((ulong)uVar16 >> 0x10),
                                                                   CONCAT11((char)((ulong)uVar12 >>
                                                                                  8) +
                                                                            (char)((ulong)uVar16 >>
                                                                                  8),(char)uVar12 +
                                                                                     (char)uVar16)))
                                                ))));
        *(ulong *)(ppVar1 + 0x10) =
             CONCAT17((char)((ulong)uVar11 >> 0x38) + (char)((ulong)uVar15 >> 0x38),
                      CONCAT16((char)((ulong)uVar11 >> 0x30) + (char)((ulong)uVar15 >> 0x30),
                               CONCAT15((char)((ulong)uVar11 >> 0x28) +
                                        (char)((ulong)uVar15 >> 0x28),
                                        CONCAT14((char)((ulong)uVar11 >> 0x20) +
                                                 (char)((ulong)uVar15 >> 0x20),
                                                 CONCAT13((char)((ulong)uVar11 >> 0x18) +
                                                          (char)((ulong)uVar15 >> 0x18),
                                                          CONCAT12((char)((ulong)uVar11 >> 0x10) +
                                                                   (char)((ulong)uVar15 >> 0x10),
                                                                   CONCAT11((char)((ulong)uVar11 >>
                                                                                  8) +
                                                                            (char)((ulong)uVar15 >>
                                                                                  8),(char)uVar11 +
                                                                                     (char)uVar15)))
                                                ))));
        row = row + 0x20;
      } while (uVar8 != 0);
      uVar8 = uVar6 + uVar7;
      if (uVar2 == uVar7) {
        return;
      }
    }
    lVar5 = uVar4 - uVar8;
    do {
      lVar5 = lVar5 + -1;
      *ppVar3 = ppVar3[-uVar6] + *ppVar3;
      ppVar3 = ppVar3 + 1;
    } while (lVar5 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a28ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3a28ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3a28ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3a28f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3a28f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3a28f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Integer addition |
| 6 | `0x3a28f8` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 7 | `0x3a28fc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 8 | `0x3a28fc` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 9 | `0x3a28fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3a2900` | **CBRANCH** | `` | `(ram, 0x3a2990, 1), (unique, 0x10000060, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3a2900` | **BOOL_AND** | `(unique, 0x10000060, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 12 | `0x3a2904` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (unique, 0x7ba00, 8)` | Unsigned integer less-than (<) |
| 13 | `0x3a2908` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3a290c` | **CBRANCH** | `` | `(ram, 0x3a296c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a290c` | **COPY** | `(unique, 0x10000267, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 16 | `0x3a2910` | **INT_AND** | `(register, 0x4060, 8)` | `(unique, 0x7ba00, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 17 | `0x3a2914` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x3a2914` | **CBRANCH** | `` | `(ram, 0x3a296c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3a2918` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x7ba00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3a291c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 21 | `0x3a2920` | **CBRANCH** | `` | `(ram, 0x3a2934, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3a2924` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3a2930` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24100, 8), (register, 0x4008, 8)` | Unsigned integer less-than-or-equal (<=) |
| 24 | `0x3a2930` | **CBRANCH** | `` | `(ram, 0x3a2970, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3a2934` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3a2938` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer addition |
| 27 | `0x3a293c` | **COPY** | `(unique, 0x10000237, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 28 | `0x3a293c` | **COPY** | `(unique, 0x10000277, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 29 | `0x3a2940` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3a2940` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000237, 8), (unique, 0x1000023f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3a2940` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000277, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3a2944` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3a2944` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3a2944` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8)` | Load value from memory address |
| 35 | `0x3a2944` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000287, 8)` | Load value from memory address |
| 36 | `0x3a2944` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3a2944` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8)` | Load value from memory address |
| 38 | `0x3a2944` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000297, 8)` | Load value from memory address |
| 39 | `0x3a2944` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3a2944` | **CAST** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 41 | `0x3a2944` | **CAST** | `(unique, 0x10000287, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x3a2944` | **CAST** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 43 | `0x3a2944` | **CAST** | `(unique, 0x10000297, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 44 | `0x3a2948` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3a2948` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8)` | Load value from memory address |
| 46 | `0x3a2948` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 47 | `0x3a2948` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3a2948` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x100002af, 8)` | Load value from memory address |
| 49 | `0x3a2948` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8)` | Load value from memory address |
| 50 | `0x3a2948` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3a2948` | **CAST** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 52 | `0x3a2948` | **CAST** | `(unique, 0x100002a7, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 53 | `0x3a2948` | **CAST** | `(unique, 0x100002af, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 54 | `0x3a2948` | **CAST** | `(unique, 0x100002b7, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 55 | `0x3a294c` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x20, 8)` | Integer subtraction |
| 56 | `0x3a2950` | **INT_ADD** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5040, 1)` | Integer addition |
| 57 | `0x3a2950` | **INT_ADD** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5041, 1)` | Integer addition |
| 58 | `0x3a2950` | **INT_ADD** | `(register, 0x5002, 1)` | `(register, 0x5002, 1), (register, 0x5042, 1)` | Integer addition |
| 59 | `0x3a2950` | **INT_ADD** | `(register, 0x5003, 1)` | `(register, 0x5003, 1), (register, 0x5043, 1)` | Integer addition |
| 60 | `0x3a2950` | **INT_ADD** | `(register, 0x5004, 1)` | `(register, 0x5004, 1), (register, 0x5044, 1)` | Integer addition |
| 61 | `0x3a2950` | **INT_ADD** | `(register, 0x5005, 1)` | `(register, 0x5005, 1), (register, 0x5045, 1)` | Integer addition |
| 62 | `0x3a2950` | **INT_ADD** | `(register, 0x5006, 1)` | `(register, 0x5006, 1), (register, 0x5046, 1)` | Integer addition |
| 63 | `0x3a2950` | **INT_ADD** | `(register, 0x5007, 1)` | `(register, 0x5007, 1), (register, 0x5047, 1)` | Integer addition |
| 64 | `0x3a2950` | **INT_ADD** | `(register, 0x5008, 1)` | `(register, 0x5008, 1), (register, 0x5048, 1)` | Integer addition |
| 65 | `0x3a2950` | **INT_ADD** | `(register, 0x5009, 1)` | `(register, 0x5009, 1), (register, 0x5049, 1)` | Integer addition |
| 66 | `0x3a2950` | **INT_ADD** | `(register, 0x500a, 1)` | `(register, 0x500a, 1), (register, 0x504a, 1)` | Integer addition |
| 67 | `0x3a2950` | **INT_ADD** | `(register, 0x500b, 1)` | `(register, 0x500b, 1), (register, 0x504b, 1)` | Integer addition |
| 68 | `0x3a2950` | **INT_ADD** | `(register, 0x500c, 1)` | `(register, 0x500c, 1), (register, 0x504c, 1)` | Integer addition |
| 69 | `0x3a2950` | **INT_ADD** | `(register, 0x500d, 1)` | `(register, 0x500d, 1), (register, 0x504d, 1)` | Integer addition |
| 70 | `0x3a2950` | **INT_ADD** | `(register, 0x500e, 1)` | `(register, 0x500e, 1), (register, 0x504e, 1)` | Integer addition |
| 71 | `0x3a2950` | **INT_ADD** | `(register, 0x500f, 1)` | `(register, 0x500f, 1), (register, 0x504f, 1)` | Integer addition |
| 72 | `0x3a2950` | **SUBPIECE** | `(register, 0x5000, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x3a2950` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10000077, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x3a2950` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x1000007f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x3a2950` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10000087, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x3a2950` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x1000008f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x3a2950` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x10000097, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x3a2950` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x1000009f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x3a2950` | **PIECE** | `(register, 0x5000, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 80 | `0x3a2950` | **PIECE** | `(register, 0x5000, 3)` | `(register, 0x5002, 1), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 81 | `0x3a2950` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5003, 1), (register, 0x5000, 3)` | Concatenate two values into a larger one |
| 82 | `0x3a2950` | **PIECE** | `(register, 0x5000, 5)` | `(register, 0x5004, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 83 | `0x3a2950` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5005, 1), (register, 0x5000, 5)` | Concatenate two values into a larger one |
| 84 | `0x3a2950` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x100000a7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x3a2950` | **PIECE** | `(register, 0x5000, 7)` | `(register, 0x5006, 1), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 86 | `0x3a2950` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5007, 1), (register, 0x5000, 7)` | Concatenate two values into a larger one |
| 87 | `0x3a2950` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x3a2950` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x100000af, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x3a2950` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x100000b7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x3a2950` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x100000bf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x3a2950` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x100000c7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x3a2950` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x100000cf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x3a2950` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x100000d7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x3a2950` | **PIECE** | `(register, 0x5008, 2)` | `(register, 0x5009, 1), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 95 | `0x3a2950` | **PIECE** | `(register, 0x5008, 3)` | `(register, 0x500a, 1), (register, 0x5008, 2)` | Concatenate two values into a larger one |
| 96 | `0x3a2950` | **PIECE** | `(register, 0x5008, 4)` | `(register, 0x500b, 1), (register, 0x5008, 3)` | Concatenate two values into a larger one |
| 97 | `0x3a2950` | **PIECE** | `(register, 0x5008, 5)` | `(register, 0x500c, 1), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 98 | `0x3a2950` | **PIECE** | `(register, 0x5008, 6)` | `(register, 0x500d, 1), (register, 0x5008, 5)` | Concatenate two values into a larger one |
| 99 | `0x3a2950` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x100000df, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x3a2950` | **PIECE** | `(register, 0x5008, 7)` | `(register, 0x500e, 1), (register, 0x5008, 6)` | Concatenate two values into a larger one |
| 101 | `0x3a2950` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500f, 1), (register, 0x5008, 7)` | Concatenate two values into a larger one |
| 102 | `0x3a2950` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x3a2950` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x100000e7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x3a2950` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x100000ef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x3a2950` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x100000f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x3a2950` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x100000ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x3a2950` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10000107, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x3a2950` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x1000010f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x3a2950` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10000117, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x3a2950` | **SUBPIECE** | `(register, 0x5048, 1)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x3a2950` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x1000011f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x3a2950` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x10000127, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x3a2950` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x1000012f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x3a2950` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x10000137, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x3a2950` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x1000013f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x3a2950` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x10000147, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x3a2950` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x1000014f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x10000077, 8)` | `(unique, 0x100002bf, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x1000007f, 8)` | `(unique, 0x100002cf, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x10000087, 8)` | `(unique, 0x100002df, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x1000008f, 8)` | `(unique, 0x100002ef, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x10000097, 8)` | `(unique, 0x100002ff, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000030f, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x100000a7, 8)` | `(unique, 0x10000317, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x100000af, 8)` | `(unique, 0x1000032f, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000033f, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000034f, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000035f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000036f, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000037f, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x100000df, 8)` | `(unique, 0x10000387, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x100000e7, 8)` | `(unique, 0x100002c7, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x100000ef, 8)` | `(unique, 0x100002d7, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x100000f7, 8)` | `(unique, 0x100002e7, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x100000ff, 8)` | `(unique, 0x100002f7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x10000107, 8)` | `(unique, 0x10000307, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x1000010f, 8)` | `(unique, 0x1000031f, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x10000117, 8)` | `(unique, 0x10000327, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000337, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x10000127, 8)` | `(unique, 0x10000347, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000357, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x10000137, 8)` | `(unique, 0x10000367, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000377, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 144 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x10000147, 8)` | `(unique, 0x1000038f, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 145 | `0x3a2950` | **INT_RIGHT** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000397, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x3a2950` | **CAST** | `(unique, 0x100002bf, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 147 | `0x3a2950` | **CAST** | `(unique, 0x100002c7, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 148 | `0x3a2950` | **CAST** | `(unique, 0x100002cf, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 149 | `0x3a2950` | **CAST** | `(unique, 0x100002d7, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 150 | `0x3a2950` | **CAST** | `(unique, 0x100002df, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 151 | `0x3a2950` | **CAST** | `(unique, 0x100002e7, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 152 | `0x3a2950` | **CAST** | `(unique, 0x100002ef, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 153 | `0x3a2950` | **CAST** | `(unique, 0x100002f7, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 154 | `0x3a2950` | **CAST** | `(unique, 0x100002ff, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 155 | `0x3a2950` | **CAST** | `(unique, 0x10000307, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 156 | `0x3a2950` | **CAST** | `(unique, 0x1000030f, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 157 | `0x3a2950` | **CAST** | `(unique, 0x10000317, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 158 | `0x3a2950` | **CAST** | `(unique, 0x1000031f, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 159 | `0x3a2950` | **CAST** | `(unique, 0x10000327, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 160 | `0x3a2950` | **CAST** | `(unique, 0x1000032f, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 161 | `0x3a2950` | **CAST** | `(unique, 0x10000337, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 162 | `0x3a2950` | **CAST** | `(unique, 0x1000033f, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 163 | `0x3a2950` | **CAST** | `(unique, 0x10000347, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 164 | `0x3a2950` | **CAST** | `(unique, 0x1000034f, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 165 | `0x3a2950` | **CAST** | `(unique, 0x10000357, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 166 | `0x3a2950` | **CAST** | `(unique, 0x1000035f, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 167 | `0x3a2950` | **CAST** | `(unique, 0x10000367, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 168 | `0x3a2950` | **CAST** | `(unique, 0x1000036f, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 169 | `0x3a2950` | **CAST** | `(unique, 0x10000377, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 170 | `0x3a2950` | **CAST** | `(unique, 0x1000037f, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 171 | `0x3a2950` | **CAST** | `(unique, 0x10000387, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 172 | `0x3a2950` | **CAST** | `(unique, 0x1000038f, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 173 | `0x3a2950` | **CAST** | `(unique, 0x10000397, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 174 | `0x3a2954` | **INT_ADD** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (register, 0x5060, 1)` | Integer addition |
| 175 | `0x3a2954` | **INT_ADD** | `(register, 0x5021, 1)` | `(register, 0x5021, 1), (register, 0x5061, 1)` | Integer addition |
| 176 | `0x3a2954` | **INT_ADD** | `(register, 0x5022, 1)` | `(register, 0x5022, 1), (register, 0x5062, 1)` | Integer addition |
| 177 | `0x3a2954` | **INT_ADD** | `(register, 0x5023, 1)` | `(register, 0x5023, 1), (register, 0x5063, 1)` | Integer addition |
| 178 | `0x3a2954` | **INT_ADD** | `(register, 0x5024, 1)` | `(register, 0x5024, 1), (register, 0x5064, 1)` | Integer addition |
| 179 | `0x3a2954` | **INT_ADD** | `(register, 0x5025, 1)` | `(register, 0x5025, 1), (register, 0x5065, 1)` | Integer addition |
| 180 | `0x3a2954` | **INT_ADD** | `(register, 0x5026, 1)` | `(register, 0x5026, 1), (register, 0x5066, 1)` | Integer addition |
| 181 | `0x3a2954` | **INT_ADD** | `(register, 0x5027, 1)` | `(register, 0x5027, 1), (register, 0x5067, 1)` | Integer addition |
| 182 | `0x3a2954` | **INT_ADD** | `(register, 0x5028, 1)` | `(register, 0x5028, 1), (register, 0x5068, 1)` | Integer addition |
| 183 | `0x3a2954` | **INT_ADD** | `(register, 0x5029, 1)` | `(register, 0x5029, 1), (register, 0x5069, 1)` | Integer addition |
| 184 | `0x3a2954` | **INT_ADD** | `(register, 0x502a, 1)` | `(register, 0x502a, 1), (register, 0x506a, 1)` | Integer addition |
| 185 | `0x3a2954` | **INT_ADD** | `(register, 0x502b, 1)` | `(register, 0x502b, 1), (register, 0x506b, 1)` | Integer addition |
| 186 | `0x3a2954` | **INT_ADD** | `(register, 0x502c, 1)` | `(register, 0x502c, 1), (register, 0x506c, 1)` | Integer addition |
| 187 | `0x3a2954` | **INT_ADD** | `(register, 0x502d, 1)` | `(register, 0x502d, 1), (register, 0x506d, 1)` | Integer addition |
| 188 | `0x3a2954` | **INT_ADD** | `(register, 0x502e, 1)` | `(register, 0x502e, 1), (register, 0x506e, 1)` | Integer addition |
| 189 | `0x3a2954` | **INT_ADD** | `(register, 0x502f, 1)` | `(register, 0x502f, 1), (register, 0x506f, 1)` | Integer addition |
| 190 | `0x3a2954` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x3a2954` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10000157, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x3a2954` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x1000015f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x3a2954` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10000167, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x3a2954` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x1000016f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x3a2954` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x10000177, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x3a2954` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x1000017f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x3a2954` | **PIECE** | `(register, 0x5020, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 198 | `0x3a2954` | **PIECE** | `(register, 0x5020, 3)` | `(register, 0x5022, 1), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 199 | `0x3a2954` | **PIECE** | `(register, 0x5020, 4)` | `(register, 0x5023, 1), (register, 0x5020, 3)` | Concatenate two values into a larger one |
| 200 | `0x3a2954` | **PIECE** | `(register, 0x5020, 5)` | `(register, 0x5024, 1), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 201 | `0x3a2954` | **PIECE** | `(register, 0x5020, 6)` | `(register, 0x5025, 1), (register, 0x5020, 5)` | Concatenate two values into a larger one |
| 202 | `0x3a2954` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x10000187, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x3a2954` | **PIECE** | `(register, 0x5020, 7)` | `(register, 0x5026, 1), (register, 0x5020, 6)` | Concatenate two values into a larger one |
| 204 | `0x3a2954` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5027, 1), (register, 0x5020, 7)` | Concatenate two values into a larger one |
| 205 | `0x3a2954` | **SUBPIECE** | `(register, 0x5028, 1)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x3a2954` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x1000018f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x3a2954` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x10000197, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x3a2954` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x1000019f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x3a2954` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x100001a7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x3a2954` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x100001af, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x3a2954` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x100001b7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x3a2954` | **PIECE** | `(register, 0x5028, 2)` | `(register, 0x5029, 1), (register, 0x5028, 1)` | Concatenate two values into a larger one |
| 213 | `0x3a2954` | **PIECE** | `(register, 0x5028, 3)` | `(register, 0x502a, 1), (register, 0x5028, 2)` | Concatenate two values into a larger one |
| 214 | `0x3a2954` | **PIECE** | `(register, 0x5028, 4)` | `(register, 0x502b, 1), (register, 0x5028, 3)` | Concatenate two values into a larger one |
| 215 | `0x3a2954` | **PIECE** | `(register, 0x5028, 5)` | `(register, 0x502c, 1), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 216 | `0x3a2954` | **PIECE** | `(register, 0x5028, 6)` | `(register, 0x502d, 1), (register, 0x5028, 5)` | Concatenate two values into a larger one |
| 217 | `0x3a2954` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x100001bf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x3a2954` | **PIECE** | `(register, 0x5028, 7)` | `(register, 0x502e, 1), (register, 0x5028, 6)` | Concatenate two values into a larger one |
| 219 | `0x3a2954` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502f, 1), (register, 0x5028, 7)` | Concatenate two values into a larger one |
| 220 | `0x3a2954` | **SUBPIECE** | `(register, 0x5060, 1)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x3a2954` | **SUBPIECE** | `(register, 0x5061, 1)` | `(unique, 0x100001c7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x3a2954` | **SUBPIECE** | `(register, 0x5062, 1)` | `(unique, 0x100001cf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x3a2954` | **SUBPIECE** | `(register, 0x5063, 1)` | `(unique, 0x100001d7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x3a2954` | **SUBPIECE** | `(register, 0x5064, 1)` | `(unique, 0x100001df, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x3a2954` | **SUBPIECE** | `(register, 0x5065, 1)` | `(unique, 0x100001e7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x3a2954` | **SUBPIECE** | `(register, 0x5066, 1)` | `(unique, 0x100001ef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x3a2954` | **SUBPIECE** | `(register, 0x5067, 1)` | `(unique, 0x100001f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x3a2954` | **SUBPIECE** | `(register, 0x5068, 1)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x3a2954` | **SUBPIECE** | `(register, 0x5069, 1)` | `(unique, 0x100001ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x3a2954` | **SUBPIECE** | `(register, 0x506a, 1)` | `(unique, 0x10000207, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x3a2954` | **SUBPIECE** | `(register, 0x506b, 1)` | `(unique, 0x1000020f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x3a2954` | **SUBPIECE** | `(register, 0x506c, 1)` | `(unique, 0x10000217, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x3a2954` | **SUBPIECE** | `(register, 0x506d, 1)` | `(unique, 0x1000021f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 234 | `0x3a2954` | **SUBPIECE** | `(register, 0x506e, 1)` | `(unique, 0x10000227, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x3a2954` | **SUBPIECE** | `(register, 0x506f, 1)` | `(unique, 0x1000022f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x10000157, 8)` | `(unique, 0x1000039f, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 237 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x1000015f, 8)` | `(unique, 0x100003af, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 238 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x10000167, 8)` | `(unique, 0x100003bf, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 239 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x1000016f, 8)` | `(unique, 0x100003cf, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x10000177, 8)` | `(unique, 0x100003df, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 241 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x1000017f, 8)` | `(unique, 0x100003ef, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 242 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x10000187, 8)` | `(unique, 0x100003f7, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 243 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000040f, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 244 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x10000197, 8)` | `(unique, 0x1000041f, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 245 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x1000019f, 8)` | `(unique, 0x1000042f, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 246 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000043f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 247 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x100001af, 8)` | `(unique, 0x1000044f, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 248 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x100001b7, 8)` | `(unique, 0x1000045f, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000467, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 250 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x100001c7, 8)` | `(unique, 0x100003a7, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 251 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x100001cf, 8)` | `(unique, 0x100003b7, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 252 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x100001d7, 8)` | `(unique, 0x100003c7, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x100001df, 8)` | `(unique, 0x100003d7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 254 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x100001e7, 8)` | `(unique, 0x100003e7, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 255 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x100001ef, 8)` | `(unique, 0x100003ff, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 256 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000407, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 257 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x100001ff, 8)` | `(unique, 0x10000417, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 258 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x10000207, 8)` | `(unique, 0x10000427, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 259 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000437, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x10000217, 8)` | `(unique, 0x10000447, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 261 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000457, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x10000227, 8)` | `(unique, 0x1000046f, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 263 | `0x3a2954` | **INT_RIGHT** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000477, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 264 | `0x3a2954` | **CAST** | `(unique, 0x1000039f, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 265 | `0x3a2954` | **CAST** | `(unique, 0x100003a7, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 266 | `0x3a2954` | **CAST** | `(unique, 0x100003af, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 267 | `0x3a2954` | **CAST** | `(unique, 0x100003b7, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 268 | `0x3a2954` | **CAST** | `(unique, 0x100003bf, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 269 | `0x3a2954` | **CAST** | `(unique, 0x100003c7, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 270 | `0x3a2954` | **CAST** | `(unique, 0x100003cf, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 271 | `0x3a2954` | **CAST** | `(unique, 0x100003d7, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 272 | `0x3a2954` | **CAST** | `(unique, 0x100003df, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 273 | `0x3a2954` | **CAST** | `(unique, 0x100003e7, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 274 | `0x3a2954` | **CAST** | `(unique, 0x100003ef, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 275 | `0x3a2954` | **CAST** | `(unique, 0x100003f7, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 276 | `0x3a2954` | **CAST** | `(unique, 0x100003ff, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 277 | `0x3a2954` | **CAST** | `(unique, 0x10000407, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 278 | `0x3a2954` | **CAST** | `(unique, 0x1000040f, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 279 | `0x3a2954` | **CAST** | `(unique, 0x10000417, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 280 | `0x3a2954` | **CAST** | `(unique, 0x1000041f, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 281 | `0x3a2954` | **CAST** | `(unique, 0x10000427, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 282 | `0x3a2954` | **CAST** | `(unique, 0x1000042f, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 283 | `0x3a2954` | **CAST** | `(unique, 0x10000437, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 284 | `0x3a2954` | **CAST** | `(unique, 0x1000043f, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 285 | `0x3a2954` | **CAST** | `(unique, 0x10000447, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 286 | `0x3a2954` | **CAST** | `(unique, 0x1000044f, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 287 | `0x3a2954` | **CAST** | `(unique, 0x10000457, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 288 | `0x3a2954` | **CAST** | `(unique, 0x1000045f, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 289 | `0x3a2954` | **CAST** | `(unique, 0x10000467, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 290 | `0x3a2954` | **CAST** | `(unique, 0x1000046f, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 291 | `0x3a2954` | **CAST** | `(unique, 0x10000477, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 292 | `0x3a2958` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x3a2958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8), (register, 0x5008, 8)` | Store value to memory address |
| 294 | `0x3a2958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000487, 8), (register, 0x5000, 8)` | Store value to memory address |
| 295 | `0x3a2958` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x3a2958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048f, 8), (register, 0x5028, 8)` | Store value to memory address |
| 297 | `0x3a2958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000497, 8), (register, 0x5020, 8)` | Store value to memory address |
| 298 | `0x3a2958` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x3a2958` | **CAST** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 300 | `0x3a2958` | **CAST** | `(unique, 0x10000487, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 301 | `0x3a2958` | **CAST** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 302 | `0x3a2958` | **CAST** | `(unique, 0x10000497, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 303 | `0x3a295c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 304 | `0x3a295c` | **CBRANCH** | `` | `(ram, 0x3a2940, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 305 | `0x3a295c` | **COPY** | `(unique, 0x1000023f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 306 | `0x3a2960` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 307 | `0x3a2964` | **CBRANCH** | `` | `(ram, 0x3a2970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 308 | `0x3a2964` | **COPY** | `(unique, 0x1000025f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 309 | `0x3a2970` | **INT_2COMP** | `(register, 0x4050, 8)` | `(register, 0x4050, 8)` | Two's complement negation (unary minus) |
| 310 | `0x3a2970` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3a2970` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000267, 8), (unique, 0x1000025f, 8), (unique, 0x10000267...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3a2974` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8)` | Integer subtraction |
| 313 | `0x3a2974` | **COPY** | `(unique, 0x10000247, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 314 | `0x3a2978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 315 | `0x3a2978` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000247, 8), (unique, 0x1000024f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3a2978` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3a297c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x3a297c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 319 | `0x3a2980` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 320 | `0x3a2984` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a100, 1)` | Integer addition |
| 321 | `0x3a2988` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x3a2988` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x23d00, 1)` | Store value to memory address |
| 323 | `0x3a298c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 324 | `0x3a298c` | **CBRANCH** | `` | `(ram, 0x3a2978, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 325 | `0x3a298c` | **COPY** | `(unique, 0x1000024f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 326 | `0x3a2990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 327 | `0x3a2990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppVar3 | (unique, 0x24100, 8) | ? | — | 40 | 324 | 284 |
| ppVar3 | (unique, 0x24100, 8) | ? | — | 89 | 324 | 235 |
| ppVar3 | (unique, 0x10000247, 8) | ? | — | 325 | 657 | 332 |
| ppVar3 | (unique, 0x1000024f, 8) | ? | — | 325 | 658 | 333 |
| ppVar3 | (register, 0x4040, 8) | ? | — | 185 | 325 | 140 |
| ppVar3 | (register, 0x4040, 8) | ? | — | 324 | 657 | 333 |
| uVar4 | (register, 0x4048, 8) | ? | — | 4 | 183 | 179 |
| ppVar1 | (unique, 0x24100, 8) | ? | — | 104 | 729 | 625 |
| uVar2 | (unique, 0x7ba00, 8) | ? | — | 16 | 172 | 156 |
| uVar7 | (register, 0x4060, 8) | ? | — | 46 | 663 | 617 |
| uVar8 | (unique, 0x1000025f, 8) | ? | — | 341 | 660 | 319 |
| uVar8 | (unique, 0x10000267, 8) | ? | — | 341 | 661 | 320 |
| uVar8 | (unique, 0x10000277, 8) | ? | — | 343 | 663 | 320 |
| uVar8 | (register, 0x4068, 8) | ? | — | 183 | 341 | 158 |
| uVar8 | (register, 0x4070, 8) | ? | — | 125 | 343 | 218 |
| uVar8 | (register, 0x4070, 8) | ? | — | 125 | 343 | 218 |
| lVar5 | (register, 0x4048, 8) | ? | — | 193 | 327 | 134 |
| lVar5 | (register, 0x4048, 8) | ? | — | 183 | 327 | 144 |
| lVar5 | (register, 0x4048, 8) | ? | — | 193 | 327 | 134 |
| uVar6 | (register, 0x4050, 8) | ? | — | 12 | 661 | 649 |
| row_info | (register, 0x4000, 8) | ? | — | 594 | 595 | 1 |
| uVar11 | (register, 0x5020, 8) | ? | — | 215 | 711 | 496 |
| row | (unique, 0x10000237, 8) | ? | — | 320 | 655 | 335 |
| row | (unique, 0x1000023f, 8) | ? | — | 320 | 656 | 336 |
| row | (register, 0x4008, 8) | ? | — | 104 | 665 | 561 |
| row | (register, 0x4008, 8) | ? | — | 40 | 655 | 615 |
| uVar12 | (register, 0x5028, 8) | ? | — | 214 | 725 | 511 |
| prev_row | (register, 0x4010, 8) | ? | — | — | — | — |
| uVar9 | (register, 0x5000, 8) | ? | — | 209 | 683 | 474 |
| uVar10 | (register, 0x5008, 8) | ? | — | 208 | 697 | 489 |
| uVar15 | (register, 0x5060, 8) | ? | — | 224 | 713 | 489 |
| uVar16 | (register, 0x5068, 8) | ? | — | 223 | 727 | 504 |
| uVar13 | (register, 0x5040, 8) | ? | — | 221 | 685 | 464 |
| uVar14 | (register, 0x5048, 8) | ? | — | 220 | 699 | 479 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 4 |
| prev_row | typedef png_const_bytep png_byte * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppVar3 | (register, 0x4040, 8) | 0x3a2978 | LOAD@0x3a2978, PTRADD@0x3a297c, PTRADD@0x3a2988, STORE@0x3a2988 |
| ppVar3 | (register, 0x4040, 8) | 0x3a2970 | COPY@0x3a2974 |
| uVar8 | (register, 0x4068, 8) | 0x3a2970 | INT_SUB@0x3a2974 |
| uVar8 | (register, 0x4070, 8) | 0x3a2940 | INT_SUB@0x3a294c |
| lVar5 | (register, 0x4048, 8) | 0x3a2978 | INT_ADD@0x3a2980 |
| row | (register, 0x4008, 8) | 0x3a2940 | PTRADD@0x3a2940, PTRADD@0x3a2944, PTRADD@0x3a2944, CAST@0x3a2944, PTRADD@0x3a2944, PTRA... |

### SSA Def-Use Graph

Nodes: 34 | Edges: 165

## Decompiler AST

Nodes: 669 | Edges: 668

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a28ec | — |
| block_1 | BlockNode | B1 | 0x3a2904 | — |
| block_2 | BlockNode | B2 | 0x3a2910 | — |
| block_3 | BlockNode | B3 | 0x3a2918 | — |
| block_4 | BlockNode | B4 | 0x3a2924 | — |
| block_5 | BlockNode | B5 | 0x3a2934 | — |
| block_6 | BlockNode | B6 | 0x3a2940 | — |
| block_7 | BlockNode | B7 | 0x3a2960 | — |
| block_8 | BlockNode | B8 | 0x3a2990 | — |
| block_9 | BlockNode | B9 | 0x3a2970 | — |
| block_10 | BlockNode | B10 | 0x3a2978 | — |
| block_11 | BlockNode | B11 | 0x3a2990 | — |
| stmt_0 | StmtNode | load | 0x3a28ec | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a28ec | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a28ec | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3a28f0 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a28f0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a28f4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a28f8 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a28fc | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a28fc | 8 |
| expr_17 | ExprNode | (unique, 0x7ba00, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a28fc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x7ba00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3a2900 | 10 |
| expr_21 | ExprNode | None (ram, 0x3a2990, 1), (unique, 0x10000060, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a2900 | 11 |
| expr_23 | ExprNode | (unique, 0x10000060, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a2904 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (const, 0x1f, 8), (unique, 0x7ba00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a2908 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | branch | 0x3a290c | 14 |
| expr_29 | ExprNode | None (ram, 0x3a296c, 1), (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a290c | 15 |
| expr_31 | ExprNode | (unique, 0x10000267, 8) (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a2910 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (unique, 0x7ba00, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a2914 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3a2914 | 18 |
| expr_37 | ExprNode | None (ram, 0x3a296c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a2918 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x7ba00, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x3a291c | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3a2920 | 21 |
| expr_43 | ExprNode | None (ram, 0x3a2934, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a2924 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x3a2930 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24100, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3a2930 | 24 |
| expr_49 | ExprNode | None (ram, 0x3a2970, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a2934 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x3a2938 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4060, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a293c | 27 |
| expr_55 | ExprNode | (unique, 0x10000237, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a293c | 28 |
| expr_57 | ExprNode | (unique, 0x10000277, 8) (register, 0x4060, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a2940 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_60 | StmtNode | assignment | 0x3a2940 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (unique, 0x10000237, 8), (unique, 0x1000023f, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a2940 | 31 |
| expr_63 | ExprNode | (register, 0x4070, 8) (unique, 0x10000277, 8), (register, 0x4070, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a2944 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a2944 | 33 |
| expr_67 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3a2944 | 34 |
| expr_69 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000027f, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3a2944 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000287, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a2944 | 36 |
| expr_73 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3a2944 | 37 |
| expr_75 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000028f, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3a2944 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000297, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a2944 | 39 |
| expr_79 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a2944 | 40 |
| expr_81 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a2944 | 41 |
| expr_83 | ExprNode | (unique, 0x10000287, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a2944 | 42 |
| expr_85 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000010, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a2944 | 43 |
| expr_87 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1a1f00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a2948 | 44 |
| expr_89 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3a2948 | 45 |
| expr_91 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000029f, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3a2948 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a2948 | 47 |
| expr_95 | ExprNode | (unique, 0x10000020, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3a2948 | 48 |
| expr_97 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x100002af, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3a2948 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100002b7, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a2948 | 50 |
| expr_101 | ExprNode | (unique, 0x10000028, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a2948 | 51 |
| expr_103 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000020, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a2948 | 52 |
| expr_105 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a2948 | 53 |
| expr_107 | ExprNode | (unique, 0x100002af, 8) (unique, 0x10000028, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a2948 | 54 |
| expr_109 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x1a1f00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a294c | 55 |
| expr_111 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a2950 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 1), (register, 0x5040, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a2950 | 57 |
| expr_115 | ExprNode | (register, 0x5001, 1) (register, 0x5001, 1), (register, 0x5041, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a2950 | 58 |
| expr_117 | ExprNode | (register, 0x5002, 1) (register, 0x5002, 1), (register, 0x5042, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a2950 | 59 |
| expr_119 | ExprNode | (register, 0x5003, 1) (register, 0x5003, 1), (register, 0x5043, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a2950 | 60 |
| expr_121 | ExprNode | (register, 0x5004, 1) (register, 0x5004, 1), (register, 0x5044, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a2950 | 61 |
| expr_123 | ExprNode | (register, 0x5005, 1) (register, 0x5005, 1), (register, 0x5045, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a2950 | 62 |
| expr_125 | ExprNode | (register, 0x5006, 1) (register, 0x5006, 1), (register, 0x5046, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a2950 | 63 |
| expr_127 | ExprNode | (register, 0x5007, 1) (register, 0x5007, 1), (register, 0x5047, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a2950 | 64 |
| expr_129 | ExprNode | (register, 0x5008, 1) (register, 0x5008, 1), (register, 0x5048, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a2950 | 65 |
| expr_131 | ExprNode | (register, 0x5009, 1) (register, 0x5009, 1), (register, 0x5049, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a2950 | 66 |
| expr_133 | ExprNode | (register, 0x500a, 1) (register, 0x500a, 1), (register, 0x504a, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a2950 | 67 |
| expr_135 | ExprNode | (register, 0x500b, 1) (register, 0x500b, 1), (register, 0x504b, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a2950 | 68 |
| expr_137 | ExprNode | (register, 0x500c, 1) (register, 0x500c, 1), (register, 0x504c, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a2950 | 69 |
| expr_139 | ExprNode | (register, 0x500d, 1) (register, 0x500d, 1), (register, 0x504d, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a2950 | 70 |
| expr_141 | ExprNode | (register, 0x500e, 1) (register, 0x500e, 1), (register, 0x504e, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a2950 | 71 |
| expr_143 | ExprNode | (register, 0x500f, 1) (register, 0x500f, 1), (register, 0x504f, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a2950 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a2950 | 73 |
| expr_147 | ExprNode | (register, 0x5001, 1) (unique, 0x10000077, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a2950 | 74 |
| expr_149 | ExprNode | (register, 0x5002, 1) (unique, 0x1000007f, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a2950 | 75 |
| expr_151 | ExprNode | (register, 0x5003, 1) (unique, 0x10000087, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a2950 | 76 |
| expr_153 | ExprNode | (register, 0x5004, 1) (unique, 0x1000008f, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a2950 | 77 |
| expr_155 | ExprNode | (register, 0x5005, 1) (unique, 0x10000097, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a2950 | 78 |
| expr_157 | ExprNode | (register, 0x5006, 1) (unique, 0x1000009f, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a2950 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 2) (register, 0x5001, 1), (register, 0x5000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a2950 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 3) (register, 0x5002, 1), (register, 0x5000, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a2950 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5003, 1), (register, 0x5000, 3) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a2950 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 5) (register, 0x5004, 1), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a2950 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 6) (register, 0x5005, 1), (register, 0x5000, 5) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a2950 | 84 |
| expr_169 | ExprNode | (register, 0x5007, 1) (unique, 0x100000a7, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a2950 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 7) (register, 0x5006, 1), (register, 0x5000, 6) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a2950 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 8) (register, 0x5007, 1), (register, 0x5000, 7) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a2950 | 87 |
| expr_175 | ExprNode | (register, 0x5008, 1) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a2950 | 88 |
| expr_177 | ExprNode | (register, 0x5009, 1) (unique, 0x100000af, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a2950 | 89 |
| expr_179 | ExprNode | (register, 0x500a, 1) (unique, 0x100000b7, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a2950 | 90 |
| expr_181 | ExprNode | (register, 0x500b, 1) (unique, 0x100000bf, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a2950 | 91 |
| expr_183 | ExprNode | (register, 0x500c, 1) (unique, 0x100000c7, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a2950 | 92 |
| expr_185 | ExprNode | (register, 0x500d, 1) (unique, 0x100000cf, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a2950 | 93 |
| expr_187 | ExprNode | (register, 0x500e, 1) (unique, 0x100000d7, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a2950 | 94 |
| expr_189 | ExprNode | (register, 0x5008, 2) (register, 0x5009, 1), (register, 0x5008, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a2950 | 95 |
| expr_191 | ExprNode | (register, 0x5008, 3) (register, 0x500a, 1), (register, 0x5008, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a2950 | 96 |
| expr_193 | ExprNode | (register, 0x5008, 4) (register, 0x500b, 1), (register, 0x5008, 3) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a2950 | 97 |
| expr_195 | ExprNode | (register, 0x5008, 5) (register, 0x500c, 1), (register, 0x5008, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a2950 | 98 |
| expr_197 | ExprNode | (register, 0x5008, 6) (register, 0x500d, 1), (register, 0x5008, 5) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a2950 | 99 |
| expr_199 | ExprNode | (register, 0x500f, 1) (unique, 0x100000df, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a2950 | 100 |
| expr_201 | ExprNode | (register, 0x5008, 7) (register, 0x500e, 1), (register, 0x5008, 6) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a2950 | 101 |
| expr_203 | ExprNode | (register, 0x5008, 8) (register, 0x500f, 1), (register, 0x5008, 7) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a2950 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 1) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a2950 | 103 |
| expr_207 | ExprNode | (register, 0x5041, 1) (unique, 0x100000e7, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a2950 | 104 |
| expr_209 | ExprNode | (register, 0x5042, 1) (unique, 0x100000ef, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a2950 | 105 |
| expr_211 | ExprNode | (register, 0x5043, 1) (unique, 0x100000f7, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a2950 | 106 |
| expr_213 | ExprNode | (register, 0x5044, 1) (unique, 0x100000ff, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a2950 | 107 |
| expr_215 | ExprNode | (register, 0x5045, 1) (unique, 0x10000107, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a2950 | 108 |
| expr_217 | ExprNode | (register, 0x5046, 1) (unique, 0x1000010f, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a2950 | 109 |
| expr_219 | ExprNode | (register, 0x5047, 1) (unique, 0x10000117, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a2950 | 110 |
| expr_221 | ExprNode | (register, 0x5048, 1) (register, 0x5048, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a2950 | 111 |
| expr_223 | ExprNode | (register, 0x5049, 1) (unique, 0x1000011f, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a2950 | 112 |
| expr_225 | ExprNode | (register, 0x504a, 1) (unique, 0x10000127, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a2950 | 113 |
| expr_227 | ExprNode | (register, 0x504b, 1) (unique, 0x1000012f, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a2950 | 114 |
| expr_229 | ExprNode | (register, 0x504c, 1) (unique, 0x10000137, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a2950 | 115 |
| expr_231 | ExprNode | (register, 0x504d, 1) (unique, 0x1000013f, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a2950 | 116 |
| expr_233 | ExprNode | (register, 0x504e, 1) (unique, 0x10000147, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a2950 | 117 |
| expr_235 | ExprNode | (register, 0x504f, 1) (unique, 0x1000014f, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a2950 | 118 |
| expr_237 | ExprNode | (unique, 0x10000077, 8) (unique, 0x100002bf, 8), (const, 0x8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a2950 | 119 |
| expr_239 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x100002cf, 8), (const, 0x10, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a2950 | 120 |
| expr_241 | ExprNode | (unique, 0x10000087, 8) (unique, 0x100002df, 8), (const, 0x18, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a2950 | 121 |
| expr_243 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x100002ef, 8), (const, 0x20, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a2950 | 122 |
| expr_245 | ExprNode | (unique, 0x10000097, 8) (unique, 0x100002ff, 8), (const, 0x28, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a2950 | 123 |
| expr_247 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000030f, 8), (const, 0x30, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a2950 | 124 |
| expr_249 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x10000317, 8), (const, 0x38, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a2950 | 125 |
| expr_251 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000032f, 8), (const, 0x8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a2950 | 126 |
| expr_253 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000033f, 8), (const, 0x10, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a2950 | 127 |
| expr_255 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000034f, 8), (const, 0x18, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a2950 | 128 |
| expr_257 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000035f, 8), (const, 0x20, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a2950 | 129 |
| expr_259 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x1000036f, 8), (const, 0x28, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a2950 | 130 |
| expr_261 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000037f, 8), (const, 0x30, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a2950 | 131 |
| expr_263 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000387, 8), (const, 0x38, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a2950 | 132 |
| expr_265 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100002c7, 8), (const, 0x8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a2950 | 133 |
| expr_267 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100002d7, 8), (const, 0x10, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a2950 | 134 |
| expr_269 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100002e7, 8), (const, 0x18, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a2950 | 135 |
| expr_271 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100002f7, 8), (const, 0x20, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a2950 | 136 |
| expr_273 | ExprNode | (unique, 0x10000107, 8) (unique, 0x10000307, 8), (const, 0x28, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a2950 | 137 |
| expr_275 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x1000031f, 8), (const, 0x30, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a2950 | 138 |
| expr_277 | ExprNode | (unique, 0x10000117, 8) (unique, 0x10000327, 8), (const, 0x38, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a2950 | 139 |
| expr_279 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000337, 8), (const, 0x8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a2950 | 140 |
| expr_281 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000347, 8), (const, 0x10, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a2950 | 141 |
| expr_283 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000357, 8), (const, 0x18, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a2950 | 142 |
| expr_285 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000367, 8), (const, 0x20, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a2950 | 143 |
| expr_287 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000377, 8), (const, 0x28, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a2950 | 144 |
| expr_289 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000038f, 8), (const, 0x30, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a2950 | 145 |
| expr_291 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000397, 8), (const, 0x38, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a2950 | 146 |
| expr_293 | ExprNode | (unique, 0x100002bf, 8) (register, 0x5000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a2950 | 147 |
| expr_295 | ExprNode | (unique, 0x100002c7, 8) (register, 0x5040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a2950 | 148 |
| expr_297 | ExprNode | (unique, 0x100002cf, 8) (register, 0x5000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a2950 | 149 |
| expr_299 | ExprNode | (unique, 0x100002d7, 8) (register, 0x5040, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a2950 | 150 |
| expr_301 | ExprNode | (unique, 0x100002df, 8) (register, 0x5000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a2950 | 151 |
| expr_303 | ExprNode | (unique, 0x100002e7, 8) (register, 0x5040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a2950 | 152 |
| expr_305 | ExprNode | (unique, 0x100002ef, 8) (register, 0x5000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a2950 | 153 |
| expr_307 | ExprNode | (unique, 0x100002f7, 8) (register, 0x5040, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a2950 | 154 |
| expr_309 | ExprNode | (unique, 0x100002ff, 8) (register, 0x5000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a2950 | 155 |
| expr_311 | ExprNode | (unique, 0x10000307, 8) (register, 0x5040, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a2950 | 156 |
| expr_313 | ExprNode | (unique, 0x1000030f, 8) (register, 0x5000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a2950 | 157 |
| expr_315 | ExprNode | (unique, 0x10000317, 8) (register, 0x5000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a2950 | 158 |
| expr_317 | ExprNode | (unique, 0x1000031f, 8) (register, 0x5040, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a2950 | 159 |
| expr_319 | ExprNode | (unique, 0x10000327, 8) (register, 0x5040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a2950 | 160 |
| expr_321 | ExprNode | (unique, 0x1000032f, 8) (register, 0x5008, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a2950 | 161 |
| expr_323 | ExprNode | (unique, 0x10000337, 8) (register, 0x5048, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a2950 | 162 |
| expr_325 | ExprNode | (unique, 0x1000033f, 8) (register, 0x5008, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a2950 | 163 |
| expr_327 | ExprNode | (unique, 0x10000347, 8) (register, 0x5048, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a2950 | 164 |
| expr_329 | ExprNode | (unique, 0x1000034f, 8) (register, 0x5008, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a2950 | 165 |
| expr_331 | ExprNode | (unique, 0x10000357, 8) (register, 0x5048, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a2950 | 166 |
| expr_333 | ExprNode | (unique, 0x1000035f, 8) (register, 0x5008, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a2950 | 167 |
| expr_335 | ExprNode | (unique, 0x10000367, 8) (register, 0x5048, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a2950 | 168 |
| expr_337 | ExprNode | (unique, 0x1000036f, 8) (register, 0x5008, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a2950 | 169 |
| expr_339 | ExprNode | (unique, 0x10000377, 8) (register, 0x5048, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a2950 | 170 |
| expr_341 | ExprNode | (unique, 0x1000037f, 8) (register, 0x5008, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a2950 | 171 |
| expr_343 | ExprNode | (unique, 0x10000387, 8) (register, 0x5008, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3a2950 | 172 |
| expr_345 | ExprNode | (unique, 0x1000038f, 8) (register, 0x5048, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a2950 | 173 |
| expr_347 | ExprNode | (unique, 0x10000397, 8) (register, 0x5048, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a2954 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 1) (register, 0x5020, 1), (register, 0x5060, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a2954 | 175 |
| expr_351 | ExprNode | (register, 0x5021, 1) (register, 0x5021, 1), (register, 0x5061, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a2954 | 176 |
| expr_353 | ExprNode | (register, 0x5022, 1) (register, 0x5022, 1), (register, 0x5062, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a2954 | 177 |
| expr_355 | ExprNode | (register, 0x5023, 1) (register, 0x5023, 1), (register, 0x5063, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3a2954 | 178 |
| expr_357 | ExprNode | (register, 0x5024, 1) (register, 0x5024, 1), (register, 0x5064, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a2954 | 179 |
| expr_359 | ExprNode | (register, 0x5025, 1) (register, 0x5025, 1), (register, 0x5065, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a2954 | 180 |
| expr_361 | ExprNode | (register, 0x5026, 1) (register, 0x5026, 1), (register, 0x5066, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a2954 | 181 |
| expr_363 | ExprNode | (register, 0x5027, 1) (register, 0x5027, 1), (register, 0x5067, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3a2954 | 182 |
| expr_365 | ExprNode | (register, 0x5028, 1) (register, 0x5028, 1), (register, 0x5068, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a2954 | 183 |
| expr_367 | ExprNode | (register, 0x5029, 1) (register, 0x5029, 1), (register, 0x5069, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3a2954 | 184 |
| expr_369 | ExprNode | (register, 0x502a, 1) (register, 0x502a, 1), (register, 0x506a, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a2954 | 185 |
| expr_371 | ExprNode | (register, 0x502b, 1) (register, 0x502b, 1), (register, 0x506b, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3a2954 | 186 |
| expr_373 | ExprNode | (register, 0x502c, 1) (register, 0x502c, 1), (register, 0x506c, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x3a2954 | 187 |
| expr_375 | ExprNode | (register, 0x502d, 1) (register, 0x502d, 1), (register, 0x506d, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a2954 | 188 |
| expr_377 | ExprNode | (register, 0x502e, 1) (register, 0x502e, 1), (register, 0x506e, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a2954 | 189 |
| expr_379 | ExprNode | (register, 0x502f, 1) (register, 0x502f, 1), (register, 0x506f, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a2954 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 1) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a2954 | 191 |
| expr_383 | ExprNode | (register, 0x5021, 1) (unique, 0x10000157, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3a2954 | 192 |
| expr_385 | ExprNode | (register, 0x5022, 1) (unique, 0x1000015f, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a2954 | 193 |
| expr_387 | ExprNode | (register, 0x5023, 1) (unique, 0x10000167, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3a2954 | 194 |
| expr_389 | ExprNode | (register, 0x5024, 1) (unique, 0x1000016f, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a2954 | 195 |
| expr_391 | ExprNode | (register, 0x5025, 1) (unique, 0x10000177, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3a2954 | 196 |
| expr_393 | ExprNode | (register, 0x5026, 1) (unique, 0x1000017f, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a2954 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 2) (register, 0x5021, 1), (register, 0x5020, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a2954 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 3) (register, 0x5022, 1), (register, 0x5020, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a2954 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (register, 0x5023, 1), (register, 0x5020, 3) | — | — |
| stmt_400 | StmtNode | assignment | 0x3a2954 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 5) (register, 0x5024, 1), (register, 0x5020, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a2954 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 6) (register, 0x5025, 1), (register, 0x5020, 5) | — | — |
| stmt_404 | StmtNode | assignment | 0x3a2954 | 202 |
| expr_405 | ExprNode | (register, 0x5027, 1) (unique, 0x10000187, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a2954 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 7) (register, 0x5026, 1), (register, 0x5020, 6) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a2954 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 8) (register, 0x5027, 1), (register, 0x5020, 7) | — | — |
| stmt_410 | StmtNode | assignment | 0x3a2954 | 205 |
| expr_411 | ExprNode | (register, 0x5028, 1) (register, 0x5028, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a2954 | 206 |
| expr_413 | ExprNode | (register, 0x5029, 1) (unique, 0x1000018f, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a2954 | 207 |
| expr_415 | ExprNode | (register, 0x502a, 1) (unique, 0x10000197, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a2954 | 208 |
| expr_417 | ExprNode | (register, 0x502b, 1) (unique, 0x1000019f, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a2954 | 209 |
| expr_419 | ExprNode | (register, 0x502c, 1) (unique, 0x100001a7, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3a2954 | 210 |
| expr_421 | ExprNode | (register, 0x502d, 1) (unique, 0x100001af, 8), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3a2954 | 211 |
| expr_423 | ExprNode | (register, 0x502e, 1) (unique, 0x100001b7, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a2954 | 212 |
| expr_425 | ExprNode | (register, 0x5028, 2) (register, 0x5029, 1), (register, 0x5028, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a2954 | 213 |
| expr_427 | ExprNode | (register, 0x5028, 3) (register, 0x502a, 1), (register, 0x5028, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a2954 | 214 |
| expr_429 | ExprNode | (register, 0x5028, 4) (register, 0x502b, 1), (register, 0x5028, 3) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a2954 | 215 |
| expr_431 | ExprNode | (register, 0x5028, 5) (register, 0x502c, 1), (register, 0x5028, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3a2954 | 216 |
| expr_433 | ExprNode | (register, 0x5028, 6) (register, 0x502d, 1), (register, 0x5028, 5) | — | — |
| stmt_434 | StmtNode | assignment | 0x3a2954 | 217 |
| expr_435 | ExprNode | (register, 0x502f, 1) (unique, 0x100001bf, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3a2954 | 218 |
| expr_437 | ExprNode | (register, 0x5028, 7) (register, 0x502e, 1), (register, 0x5028, 6) | — | — |
| stmt_438 | StmtNode | assignment | 0x3a2954 | 219 |
| expr_439 | ExprNode | (register, 0x5028, 8) (register, 0x502f, 1), (register, 0x5028, 7) | — | — |
| stmt_440 | StmtNode | assignment | 0x3a2954 | 220 |
| expr_441 | ExprNode | (register, 0x5060, 1) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3a2954 | 221 |
| expr_443 | ExprNode | (register, 0x5061, 1) (unique, 0x100001c7, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3a2954 | 222 |
| expr_445 | ExprNode | (register, 0x5062, 1) (unique, 0x100001cf, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3a2954 | 223 |
| expr_447 | ExprNode | (register, 0x5063, 1) (unique, 0x100001d7, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3a2954 | 224 |
| expr_449 | ExprNode | (register, 0x5064, 1) (unique, 0x100001df, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3a2954 | 225 |
| expr_451 | ExprNode | (register, 0x5065, 1) (unique, 0x100001e7, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3a2954 | 226 |
| expr_453 | ExprNode | (register, 0x5066, 1) (unique, 0x100001ef, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3a2954 | 227 |
| expr_455 | ExprNode | (register, 0x5067, 1) (unique, 0x100001f7, 8), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3a2954 | 228 |
| expr_457 | ExprNode | (register, 0x5068, 1) (register, 0x5068, 8), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3a2954 | 229 |
| expr_459 | ExprNode | (register, 0x5069, 1) (unique, 0x100001ff, 8), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3a2954 | 230 |
| expr_461 | ExprNode | (register, 0x506a, 1) (unique, 0x10000207, 8), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3a2954 | 231 |
| expr_463 | ExprNode | (register, 0x506b, 1) (unique, 0x1000020f, 8), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3a2954 | 232 |
| expr_465 | ExprNode | (register, 0x506c, 1) (unique, 0x10000217, 8), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3a2954 | 233 |
| expr_467 | ExprNode | (register, 0x506d, 1) (unique, 0x1000021f, 8), (const, 0x0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3a2954 | 234 |
| expr_469 | ExprNode | (register, 0x506e, 1) (unique, 0x10000227, 8), (const, 0x0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x3a2954 | 235 |
| expr_471 | ExprNode | (register, 0x506f, 1) (unique, 0x1000022f, 8), (const, 0x0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3a2954 | 236 |
| expr_473 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000039f, 8), (const, 0x8, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x3a2954 | 237 |
| expr_475 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100003af, 8), (const, 0x10, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3a2954 | 238 |
| expr_477 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100003bf, 8), (const, 0x18, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x3a2954 | 239 |
| expr_479 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100003cf, 8), (const, 0x20, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x3a2954 | 240 |
| expr_481 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100003df, 8), (const, 0x28, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x3a2954 | 241 |
| expr_483 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100003ef, 8), (const, 0x30, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x3a2954 | 242 |
| expr_485 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100003f7, 8), (const, 0x38, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x3a2954 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a28ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3a28ec | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x3a28ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 3 | 0x3a28f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3a28f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3a28f4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x7, 8) | exact |
| 6 | 0x3a28f8 | (register, 0x4050, 8) = int_right((unique, 0x23700, 8), (const, 0x3, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (const, 0x3, 8) | inferred |
| 7 | 0x3a28fc | (register, 0x105, 1) = int_lessequal((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 8 | 0x3a28fc | (unique, 0x7ba00, 8) = (register, 0x4048, 8) - (register, 0x4050, 8) | (unique, 0x7ba00, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 9 | 0x3a28fc | (register, 0x108, 1) = int_notequal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3a2900 | if ((unique, 0x10000060, 1)) goto (ram, 0x3a2990, 1) |  | (ram, 0x3a2990, 1), (unique, 0x10000060, 1) | inferred |
| 11 | 0x3a2900 | (unique, 0x10000060, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x10000060, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3a2904 | (register, 0x105, 1) = int_less((const, 0x1f, 8), (unique, 0x7ba00, 8)) | (register, 0x105, 1) | (const, 0x1f, 8), (unique, 0x7ba00, 8) | inferred |
| 13 | 0x3a2908 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 14 | 0x3a290c | if ((register, 0x105, 1)) goto (ram, 0x3a296c, 1) |  | (ram, 0x3a296c, 1), (register, 0x105, 1) | inferred |
| 15 | 0x3a290c | (unique, 0x10000267, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000267, 8) | (register, 0x4050, 8) | inferred |
| 16 | 0x3a2910 | (register, 0x4060, 8) = int_and((unique, 0x7ba00, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4060, 8) | (unique, 0x7ba00, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 17 | 0x3a2914 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3a2914 | if ((unique, 0x31600, 1)) goto (ram, 0x3a296c, 1) |  | (ram, 0x3a296c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3a2918 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x7ba00, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x7ba00, 8), (const, 0x1, 8) | inferred |
| 20 | 0x3a291c | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 21 | 0x3a2920 | if ((register, 0x105, 1)) goto (ram, 0x3a2934, 1) |  | (ram, 0x3a2934, 1), (register, 0x105, 1) | inferred |
| 22 | 0x3a2924 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 23 | 0x3a2930 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4008, 8)) | (unique, 0x1d00, 1) | (unique, 0x24100, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x3a2930 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a2970, 1) |  | (ram, 0x3a2970, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x3a2934 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 26 | 0x3a2938 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4060, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4060, 8) | exact |
| 27 | 0x3a293c | (unique, 0x10000237, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000237, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x3a293c | (unique, 0x10000277, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000277, 8) | (register, 0x4060, 8) | inferred |
| 29 | 0x3a2940 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3a2940 | (register, 0x4008, 8) = phi((unique, 0x10000237, 8), (unique, 0x1000023f, 8)) | (register, 0x4008, 8) | (unique, 0x10000237, 8), (unique, 0x1000023f, 8) | inferred |
| 31 | 0x3a2940 | (register, 0x4070, 8) = phi((unique, 0x10000277, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x10000277, 8), (register, 0x4070, 8) | inferred |
| 32 | 0x3a2944 | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 33 | 0x3a2944 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3a2944 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000027f, 8) | exact |
| 35 | 0x3a2944 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000287, 8) | exact |
| 36 | 0x3a2944 | (unique, 0x10000000, 8) = ptradd((register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3a2944 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000028f, 8) | exact |
| 38 | 0x3a2944 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000297, 8) | exact |
| 39 | 0x3a2944 | (unique, 0x10000010, 8) = ptradd((register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3a2944 | (unique, 0x1000027f, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000000, 8) | inferred |
| 41 | 0x3a2944 | (unique, 0x10000287, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000287, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x3a2944 | (unique, 0x1000028f, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000010, 8) | inferred |
| 43 | 0x3a2944 | (unique, 0x10000297, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x10000297, 8) | (unique, 0x1a1f00, 8) | inferred |
| 44 | 0x3a2948 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3a2948 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000029f, 8) | exact |
| 46 | 0x3a2948 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 47 | 0x3a2948 | (unique, 0x10000020, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000020, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3a2948 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x100002af, 8) | exact |
| 49 | 0x3a2948 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100002b7, 8) | exact |
| 50 | 0x3a2948 | (unique, 0x10000028, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000028, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3a2948 | (unique, 0x1000029f, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000020, 8) | inferred |
| 52 | 0x3a2948 | (unique, 0x100002a7, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002a7, 8) | (unique, 0x24100, 8) | inferred |
| 53 | 0x3a2948 | (unique, 0x100002af, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x100002af, 8) | (unique, 0x10000028, 8) | inferred |
| 54 | 0x3a2948 | (unique, 0x100002b7, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x100002b7, 8) | (unique, 0x1a1f00, 8) | inferred |
| 55 | 0x3a294c | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x20, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x20, 8) | exact |
| 56 | 0x3a2950 | (register, 0x5000, 1) = (register, 0x5000, 1) + (register, 0x5040, 1) | (register, 0x5000, 1) | (register, 0x5000, 1), (register, 0x5040, 1) | exact |
| 57 | 0x3a2950 | (register, 0x5001, 1) = (register, 0x5001, 1) + (register, 0x5041, 1) | (register, 0x5001, 1) | (register, 0x5001, 1), (register, 0x5041, 1) | exact |
| 58 | 0x3a2950 | (register, 0x5002, 1) = (register, 0x5002, 1) + (register, 0x5042, 1) | (register, 0x5002, 1) | (register, 0x5002, 1), (register, 0x5042, 1) | exact |
| 59 | 0x3a2950 | (register, 0x5003, 1) = (register, 0x5003, 1) + (register, 0x5043, 1) | (register, 0x5003, 1) | (register, 0x5003, 1), (register, 0x5043, 1) | exact |
| 60 | 0x3a2950 | (register, 0x5004, 1) = (register, 0x5004, 1) + (register, 0x5044, 1) | (register, 0x5004, 1) | (register, 0x5004, 1), (register, 0x5044, 1) | exact |
| 61 | 0x3a2950 | (register, 0x5005, 1) = (register, 0x5005, 1) + (register, 0x5045, 1) | (register, 0x5005, 1) | (register, 0x5005, 1), (register, 0x5045, 1) | exact |
| 62 | 0x3a2950 | (register, 0x5006, 1) = (register, 0x5006, 1) + (register, 0x5046, 1) | (register, 0x5006, 1) | (register, 0x5006, 1), (register, 0x5046, 1) | exact |
| 63 | 0x3a2950 | (register, 0x5007, 1) = (register, 0x5007, 1) + (register, 0x5047, 1) | (register, 0x5007, 1) | (register, 0x5007, 1), (register, 0x5047, 1) | exact |
| 64 | 0x3a2950 | (register, 0x5008, 1) = (register, 0x5008, 1) + (register, 0x5048, 1) | (register, 0x5008, 1) | (register, 0x5008, 1), (register, 0x5048, 1) | exact |
| 65 | 0x3a2950 | (register, 0x5009, 1) = (register, 0x5009, 1) + (register, 0x5049, 1) | (register, 0x5009, 1) | (register, 0x5009, 1), (register, 0x5049, 1) | exact |
| 66 | 0x3a2950 | (register, 0x500a, 1) = (register, 0x500a, 1) + (register, 0x504a, 1) | (register, 0x500a, 1) | (register, 0x500a, 1), (register, 0x504a, 1) | exact |
| 67 | 0x3a2950 | (register, 0x500b, 1) = (register, 0x500b, 1) + (register, 0x504b, 1) | (register, 0x500b, 1) | (register, 0x500b, 1), (register, 0x504b, 1) | exact |
| 68 | 0x3a2950 | (register, 0x500c, 1) = (register, 0x500c, 1) + (register, 0x504c, 1) | (register, 0x500c, 1) | (register, 0x500c, 1), (register, 0x504c, 1) | exact |
| 69 | 0x3a2950 | (register, 0x500d, 1) = (register, 0x500d, 1) + (register, 0x504d, 1) | (register, 0x500d, 1) | (register, 0x500d, 1), (register, 0x504d, 1) | exact |
| 70 | 0x3a2950 | (register, 0x500e, 1) = (register, 0x500e, 1) + (register, 0x504e, 1) | (register, 0x500e, 1) | (register, 0x500e, 1), (register, 0x504e, 1) | exact |
| 71 | 0x3a2950 | (register, 0x500f, 1) = (register, 0x500f, 1) + (register, 0x504f, 1) | (register, 0x500f, 1) | (register, 0x500f, 1), (register, 0x504f, 1) | exact |
| 72 | 0x3a2950 | (register, 0x5000, 1) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 1) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 73 | 0x3a2950 | (register, 0x5001, 1) = subpiece((unique, 0x10000077, 8), (const, 0x0, 4)) | (register, 0x5001, 1) | (unique, 0x10000077, 8), (const, 0x0, 4) | inferred |
| 74 | 0x3a2950 | (register, 0x5002, 1) = subpiece((unique, 0x1000007f, 8), (const, 0x0, 4)) | (register, 0x5002, 1) | (unique, 0x1000007f, 8), (const, 0x0, 4) | inferred |
| 75 | 0x3a2950 | (register, 0x5003, 1) = subpiece((unique, 0x10000087, 8), (const, 0x0, 4)) | (register, 0x5003, 1) | (unique, 0x10000087, 8), (const, 0x0, 4) | inferred |
| 76 | 0x3a2950 | (register, 0x5004, 1) = subpiece((unique, 0x1000008f, 8), (const, 0x0, 4)) | (register, 0x5004, 1) | (unique, 0x1000008f, 8), (const, 0x0, 4) | inferred |
| 77 | 0x3a2950 | (register, 0x5005, 1) = subpiece((unique, 0x10000097, 8), (const, 0x0, 4)) | (register, 0x5005, 1) | (unique, 0x10000097, 8), (const, 0x0, 4) | inferred |
| 78 | 0x3a2950 | (register, 0x5006, 1) = subpiece((unique, 0x1000009f, 8), (const, 0x0, 4)) | (register, 0x5006, 1) | (unique, 0x1000009f, 8), (const, 0x0, 4) | inferred |
| 79 | 0x3a2950 | (register, 0x5000, 2) = piece((register, 0x5001, 1), (register, 0x5000, 1)) | (register, 0x5000, 2) | (register, 0x5001, 1), (register, 0x5000, 1) | inferred |
| 80 | 0x3a2950 | (register, 0x5000, 3) = piece((register, 0x5002, 1), (register, 0x5000, 2)) | (register, 0x5000, 3) | (register, 0x5002, 1), (register, 0x5000, 2) | inferred |
| 81 | 0x3a2950 | (register, 0x5000, 4) = piece((register, 0x5003, 1), (register, 0x5000, 3)) | (register, 0x5000, 4) | (register, 0x5003, 1), (register, 0x5000, 3) | inferred |
| 82 | 0x3a2950 | (register, 0x5000, 5) = piece((register, 0x5004, 1), (register, 0x5000, 4)) | (register, 0x5000, 5) | (register, 0x5004, 1), (register, 0x5000, 4) | inferred |
| 83 | 0x3a2950 | (register, 0x5000, 6) = piece((register, 0x5005, 1), (register, 0x5000, 5)) | (register, 0x5000, 6) | (register, 0x5005, 1), (register, 0x5000, 5) | inferred |
| 84 | 0x3a2950 | (register, 0x5007, 1) = subpiece((unique, 0x100000a7, 8), (const, 0x0, 4)) | (register, 0x5007, 1) | (unique, 0x100000a7, 8), (const, 0x0, 4) | inferred |
| 85 | 0x3a2950 | (register, 0x5000, 7) = piece((register, 0x5006, 1), (register, 0x5000, 6)) | (register, 0x5000, 7) | (register, 0x5006, 1), (register, 0x5000, 6) | inferred |
| 86 | 0x3a2950 | (register, 0x5000, 8) = piece((register, 0x5007, 1), (register, 0x5000, 7)) | (register, 0x5000, 8) | (register, 0x5007, 1), (register, 0x5000, 7) | inferred |
| 87 | 0x3a2950 | (register, 0x5008, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 88 | 0x3a2950 | (register, 0x5009, 1) = subpiece((unique, 0x100000af, 8), (const, 0x0, 4)) | (register, 0x5009, 1) | (unique, 0x100000af, 8), (const, 0x0, 4) | inferred |
| 89 | 0x3a2950 | (register, 0x500a, 1) = subpiece((unique, 0x100000b7, 8), (const, 0x0, 4)) | (register, 0x500a, 1) | (unique, 0x100000b7, 8), (const, 0x0, 4) | inferred |
| 90 | 0x3a2950 | (register, 0x500b, 1) = subpiece((unique, 0x100000bf, 8), (const, 0x0, 4)) | (register, 0x500b, 1) | (unique, 0x100000bf, 8), (const, 0x0, 4) | inferred |
| 91 | 0x3a2950 | (register, 0x500c, 1) = subpiece((unique, 0x100000c7, 8), (const, 0x0, 4)) | (register, 0x500c, 1) | (unique, 0x100000c7, 8), (const, 0x0, 4) | inferred |
| 92 | 0x3a2950 | (register, 0x500d, 1) = subpiece((unique, 0x100000cf, 8), (const, 0x0, 4)) | (register, 0x500d, 1) | (unique, 0x100000cf, 8), (const, 0x0, 4) | inferred |
| 93 | 0x3a2950 | (register, 0x500e, 1) = subpiece((unique, 0x100000d7, 8), (const, 0x0, 4)) | (register, 0x500e, 1) | (unique, 0x100000d7, 8), (const, 0x0, 4) | inferred |
| 94 | 0x3a2950 | (register, 0x5008, 2) = piece((register, 0x5009, 1), (register, 0x5008, 1)) | (register, 0x5008, 2) | (register, 0x5009, 1), (register, 0x5008, 1) | inferred |
| 95 | 0x3a2950 | (register, 0x5008, 3) = piece((register, 0x500a, 1), (register, 0x5008, 2)) | (register, 0x5008, 3) | (register, 0x500a, 1), (register, 0x5008, 2) | inferred |
| 96 | 0x3a2950 | (register, 0x5008, 4) = piece((register, 0x500b, 1), (register, 0x5008, 3)) | (register, 0x5008, 4) | (register, 0x500b, 1), (register, 0x5008, 3) | inferred |
| 97 | 0x3a2950 | (register, 0x5008, 5) = piece((register, 0x500c, 1), (register, 0x5008, 4)) | (register, 0x5008, 5) | (register, 0x500c, 1), (register, 0x5008, 4) | inferred |
| 98 | 0x3a2950 | (register, 0x5008, 6) = piece((register, 0x500d, 1), (register, 0x5008, 5)) | (register, 0x5008, 6) | (register, 0x500d, 1), (register, 0x5008, 5) | inferred |
| 99 | 0x3a2950 | (register, 0x500f, 1) = subpiece((unique, 0x100000df, 8), (const, 0x0, 4)) | (register, 0x500f, 1) | (unique, 0x100000df, 8), (const, 0x0, 4) | inferred |
| 100 | 0x3a2950 | (register, 0x5008, 7) = piece((register, 0x500e, 1), (register, 0x5008, 6)) | (register, 0x5008, 7) | (register, 0x500e, 1), (register, 0x5008, 6) | inferred |
| 101 | 0x3a2950 | (register, 0x5008, 8) = piece((register, 0x500f, 1), (register, 0x5008, 7)) | (register, 0x5008, 8) | (register, 0x500f, 1), (register, 0x5008, 7) | inferred |
| 102 | 0x3a2950 | (register, 0x5040, 1) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 1) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 103 | 0x3a2950 | (register, 0x5041, 1) = subpiece((unique, 0x100000e7, 8), (const, 0x0, 4)) | (register, 0x5041, 1) | (unique, 0x100000e7, 8), (const, 0x0, 4) | inferred |
| 104 | 0x3a2950 | (register, 0x5042, 1) = subpiece((unique, 0x100000ef, 8), (const, 0x0, 4)) | (register, 0x5042, 1) | (unique, 0x100000ef, 8), (const, 0x0, 4) | inferred |
| 105 | 0x3a2950 | (register, 0x5043, 1) = subpiece((unique, 0x100000f7, 8), (const, 0x0, 4)) | (register, 0x5043, 1) | (unique, 0x100000f7, 8), (const, 0x0, 4) | inferred |
| 106 | 0x3a2950 | (register, 0x5044, 1) = subpiece((unique, 0x100000ff, 8), (const, 0x0, 4)) | (register, 0x5044, 1) | (unique, 0x100000ff, 8), (const, 0x0, 4) | inferred |
| 107 | 0x3a2950 | (register, 0x5045, 1) = subpiece((unique, 0x10000107, 8), (const, 0x0, 4)) | (register, 0x5045, 1) | (unique, 0x10000107, 8), (const, 0x0, 4) | inferred |
| 108 | 0x3a2950 | (register, 0x5046, 1) = subpiece((unique, 0x1000010f, 8), (const, 0x0, 4)) | (register, 0x5046, 1) | (unique, 0x1000010f, 8), (const, 0x0, 4) | inferred |
| 109 | 0x3a2950 | (register, 0x5047, 1) = subpiece((unique, 0x10000117, 8), (const, 0x0, 4)) | (register, 0x5047, 1) | (unique, 0x10000117, 8), (const, 0x0, 4) | inferred |
| 110 | 0x3a2950 | (register, 0x5048, 1) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x5048, 1) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 111 | 0x3a2950 | (register, 0x5049, 1) = subpiece((unique, 0x1000011f, 8), (const, 0x0, 4)) | (register, 0x5049, 1) | (unique, 0x1000011f, 8), (const, 0x0, 4) | inferred |
| 112 | 0x3a2950 | (register, 0x504a, 1) = subpiece((unique, 0x10000127, 8), (const, 0x0, 4)) | (register, 0x504a, 1) | (unique, 0x10000127, 8), (const, 0x0, 4) | inferred |
| 113 | 0x3a2950 | (register, 0x504b, 1) = subpiece((unique, 0x1000012f, 8), (const, 0x0, 4)) | (register, 0x504b, 1) | (unique, 0x1000012f, 8), (const, 0x0, 4) | inferred |
| 114 | 0x3a2950 | (register, 0x504c, 1) = subpiece((unique, 0x10000137, 8), (const, 0x0, 4)) | (register, 0x504c, 1) | (unique, 0x10000137, 8), (const, 0x0, 4) | inferred |
| 115 | 0x3a2950 | (register, 0x504d, 1) = subpiece((unique, 0x1000013f, 8), (const, 0x0, 4)) | (register, 0x504d, 1) | (unique, 0x1000013f, 8), (const, 0x0, 4) | inferred |
| 116 | 0x3a2950 | (register, 0x504e, 1) = subpiece((unique, 0x10000147, 8), (const, 0x0, 4)) | (register, 0x504e, 1) | (unique, 0x10000147, 8), (const, 0x0, 4) | inferred |
| 117 | 0x3a2950 | (register, 0x504f, 1) = subpiece((unique, 0x1000014f, 8), (const, 0x0, 4)) | (register, 0x504f, 1) | (unique, 0x1000014f, 8), (const, 0x0, 4) | inferred |
| 118 | 0x3a2950 | (unique, 0x10000077, 8) = int_right((unique, 0x100002bf, 8), (const, 0x8, 4)) | (unique, 0x10000077, 8) | (unique, 0x100002bf, 8), (const, 0x8, 4) | inferred |
| 119 | 0x3a2950 | (unique, 0x1000007f, 8) = int_right((unique, 0x100002cf, 8), (const, 0x10, 4)) | (unique, 0x1000007f, 8) | (unique, 0x100002cf, 8), (const, 0x10, 4) | inferred |
| 120 | 0x3a2950 | (unique, 0x10000087, 8) = int_right((unique, 0x100002df, 8), (const, 0x18, 4)) | (unique, 0x10000087, 8) | (unique, 0x100002df, 8), (const, 0x18, 4) | inferred |
| 121 | 0x3a2950 | (unique, 0x1000008f, 8) = int_right((unique, 0x100002ef, 8), (const, 0x20, 4)) | (unique, 0x1000008f, 8) | (unique, 0x100002ef, 8), (const, 0x20, 4) | inferred |
| 122 | 0x3a2950 | (unique, 0x10000097, 8) = int_right((unique, 0x100002ff, 8), (const, 0x28, 4)) | (unique, 0x10000097, 8) | (unique, 0x100002ff, 8), (const, 0x28, 4) | inferred |
| 123 | 0x3a2950 | (unique, 0x1000009f, 8) = int_right((unique, 0x1000030f, 8), (const, 0x30, 4)) | (unique, 0x1000009f, 8) | (unique, 0x1000030f, 8), (const, 0x30, 4) | inferred |
| 124 | 0x3a2950 | (unique, 0x100000a7, 8) = int_right((unique, 0x10000317, 8), (const, 0x38, 4)) | (unique, 0x100000a7, 8) | (unique, 0x10000317, 8), (const, 0x38, 4) | inferred |
| 125 | 0x3a2950 | (unique, 0x100000af, 8) = int_right((unique, 0x1000032f, 8), (const, 0x8, 4)) | (unique, 0x100000af, 8) | (unique, 0x1000032f, 8), (const, 0x8, 4) | inferred |
| 126 | 0x3a2950 | (unique, 0x100000b7, 8) = int_right((unique, 0x1000033f, 8), (const, 0x10, 4)) | (unique, 0x100000b7, 8) | (unique, 0x1000033f, 8), (const, 0x10, 4) | inferred |
| 127 | 0x3a2950 | (unique, 0x100000bf, 8) = int_right((unique, 0x1000034f, 8), (const, 0x18, 4)) | (unique, 0x100000bf, 8) | (unique, 0x1000034f, 8), (const, 0x18, 4) | inferred |
| 128 | 0x3a2950 | (unique, 0x100000c7, 8) = int_right((unique, 0x1000035f, 8), (const, 0x20, 4)) | (unique, 0x100000c7, 8) | (unique, 0x1000035f, 8), (const, 0x20, 4) | inferred |
| 129 | 0x3a2950 | (unique, 0x100000cf, 8) = int_right((unique, 0x1000036f, 8), (const, 0x28, 4)) | (unique, 0x100000cf, 8) | (unique, 0x1000036f, 8), (const, 0x28, 4) | inferred |
| 130 | 0x3a2950 | (unique, 0x100000d7, 8) = int_right((unique, 0x1000037f, 8), (const, 0x30, 4)) | (unique, 0x100000d7, 8) | (unique, 0x1000037f, 8), (const, 0x30, 4) | inferred |
| 131 | 0x3a2950 | (unique, 0x100000df, 8) = int_right((unique, 0x10000387, 8), (const, 0x38, 4)) | (unique, 0x100000df, 8) | (unique, 0x10000387, 8), (const, 0x38, 4) | inferred |
| 132 | 0x3a2950 | (unique, 0x100000e7, 8) = int_right((unique, 0x100002c7, 8), (const, 0x8, 4)) | (unique, 0x100000e7, 8) | (unique, 0x100002c7, 8), (const, 0x8, 4) | inferred |
| 133 | 0x3a2950 | (unique, 0x100000ef, 8) = int_right((unique, 0x100002d7, 8), (const, 0x10, 4)) | (unique, 0x100000ef, 8) | (unique, 0x100002d7, 8), (const, 0x10, 4) | inferred |
| 134 | 0x3a2950 | (unique, 0x100000f7, 8) = int_right((unique, 0x100002e7, 8), (const, 0x18, 4)) | (unique, 0x100000f7, 8) | (unique, 0x100002e7, 8), (const, 0x18, 4) | inferred |
| 135 | 0x3a2950 | (unique, 0x100000ff, 8) = int_right((unique, 0x100002f7, 8), (const, 0x20, 4)) | (unique, 0x100000ff, 8) | (unique, 0x100002f7, 8), (const, 0x20, 4) | inferred |
| 136 | 0x3a2950 | (unique, 0x10000107, 8) = int_right((unique, 0x10000307, 8), (const, 0x28, 4)) | (unique, 0x10000107, 8) | (unique, 0x10000307, 8), (const, 0x28, 4) | inferred |
| 137 | 0x3a2950 | (unique, 0x1000010f, 8) = int_right((unique, 0x1000031f, 8), (const, 0x30, 4)) | (unique, 0x1000010f, 8) | (unique, 0x1000031f, 8), (const, 0x30, 4) | inferred |
| 138 | 0x3a2950 | (unique, 0x10000117, 8) = int_right((unique, 0x10000327, 8), (const, 0x38, 4)) | (unique, 0x10000117, 8) | (unique, 0x10000327, 8), (const, 0x38, 4) | inferred |
| 139 | 0x3a2950 | (unique, 0x1000011f, 8) = int_right((unique, 0x10000337, 8), (const, 0x8, 4)) | (unique, 0x1000011f, 8) | (unique, 0x10000337, 8), (const, 0x8, 4) | inferred |
| 140 | 0x3a2950 | (unique, 0x10000127, 8) = int_right((unique, 0x10000347, 8), (const, 0x10, 4)) | (unique, 0x10000127, 8) | (unique, 0x10000347, 8), (const, 0x10, 4) | inferred |
| 141 | 0x3a2950 | (unique, 0x1000012f, 8) = int_right((unique, 0x10000357, 8), (const, 0x18, 4)) | (unique, 0x1000012f, 8) | (unique, 0x10000357, 8), (const, 0x18, 4) | inferred |
| 142 | 0x3a2950 | (unique, 0x10000137, 8) = int_right((unique, 0x10000367, 8), (const, 0x20, 4)) | (unique, 0x10000137, 8) | (unique, 0x10000367, 8), (const, 0x20, 4) | inferred |
| 143 | 0x3a2950 | (unique, 0x1000013f, 8) = int_right((unique, 0x10000377, 8), (const, 0x28, 4)) | (unique, 0x1000013f, 8) | (unique, 0x10000377, 8), (const, 0x28, 4) | inferred |
| 144 | 0x3a2950 | (unique, 0x10000147, 8) = int_right((unique, 0x1000038f, 8), (const, 0x30, 4)) | (unique, 0x10000147, 8) | (unique, 0x1000038f, 8), (const, 0x30, 4) | inferred |
| 145 | 0x3a2950 | (unique, 0x1000014f, 8) = int_right((unique, 0x10000397, 8), (const, 0x38, 4)) | (unique, 0x1000014f, 8) | (unique, 0x10000397, 8), (const, 0x38, 4) | inferred |
| 146 | 0x3a2950 | (unique, 0x100002bf, 8) = cast((register, 0x5000, 8)) | (unique, 0x100002bf, 8) | (register, 0x5000, 8) | inferred |
| 147 | 0x3a2950 | (unique, 0x100002c7, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002c7, 8) | (register, 0x5040, 8) | inferred |
| 148 | 0x3a2950 | (unique, 0x100002cf, 8) = cast((register, 0x5000, 8)) | (unique, 0x100002cf, 8) | (register, 0x5000, 8) | inferred |
| 149 | 0x3a2950 | (unique, 0x100002d7, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002d7, 8) | (register, 0x5040, 8) | inferred |
| 150 | 0x3a2950 | (unique, 0x100002df, 8) = cast((register, 0x5000, 8)) | (unique, 0x100002df, 8) | (register, 0x5000, 8) | inferred |
| 151 | 0x3a2950 | (unique, 0x100002e7, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002e7, 8) | (register, 0x5040, 8) | inferred |
| 152 | 0x3a2950 | (unique, 0x100002ef, 8) = cast((register, 0x5000, 8)) | (unique, 0x100002ef, 8) | (register, 0x5000, 8) | inferred |
| 153 | 0x3a2950 | (unique, 0x100002f7, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002f7, 8) | (register, 0x5040, 8) | inferred |
| 154 | 0x3a2950 | (unique, 0x100002ff, 8) = cast((register, 0x5000, 8)) | (unique, 0x100002ff, 8) | (register, 0x5000, 8) | inferred |
| 155 | 0x3a2950 | (unique, 0x10000307, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000307, 8) | (register, 0x5040, 8) | inferred |
| 156 | 0x3a2950 | (unique, 0x1000030f, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000030f, 8) | (register, 0x5000, 8) | inferred |
| 157 | 0x3a2950 | (unique, 0x10000317, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000317, 8) | (register, 0x5000, 8) | inferred |
| 158 | 0x3a2950 | (unique, 0x1000031f, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000031f, 8) | (register, 0x5040, 8) | inferred |
| 159 | 0x3a2950 | (unique, 0x10000327, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000327, 8) | (register, 0x5040, 8) | inferred |
| 160 | 0x3a2950 | (unique, 0x1000032f, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000032f, 8) | (register, 0x5008, 8) | inferred |
| 161 | 0x3a2950 | (unique, 0x10000337, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000337, 8) | (register, 0x5048, 8) | inferred |
| 162 | 0x3a2950 | (unique, 0x1000033f, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000033f, 8) | (register, 0x5008, 8) | inferred |
| 163 | 0x3a2950 | (unique, 0x10000347, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000347, 8) | (register, 0x5048, 8) | inferred |
| 164 | 0x3a2950 | (unique, 0x1000034f, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000034f, 8) | (register, 0x5008, 8) | inferred |
| 165 | 0x3a2950 | (unique, 0x10000357, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000357, 8) | (register, 0x5048, 8) | inferred |
| 166 | 0x3a2950 | (unique, 0x1000035f, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000035f, 8) | (register, 0x5008, 8) | inferred |
| 167 | 0x3a2950 | (unique, 0x10000367, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000367, 8) | (register, 0x5048, 8) | inferred |
| 168 | 0x3a2950 | (unique, 0x1000036f, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000036f, 8) | (register, 0x5008, 8) | inferred |
| 169 | 0x3a2950 | (unique, 0x10000377, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000377, 8) | (register, 0x5048, 8) | inferred |
| 170 | 0x3a2950 | (unique, 0x1000037f, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000037f, 8) | (register, 0x5008, 8) | inferred |
| 171 | 0x3a2950 | (unique, 0x10000387, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000387, 8) | (register, 0x5008, 8) | inferred |
| 172 | 0x3a2950 | (unique, 0x1000038f, 8) = cast((register, 0x5048, 8)) | (unique, 0x1000038f, 8) | (register, 0x5048, 8) | inferred |
| 173 | 0x3a2950 | (unique, 0x10000397, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000397, 8) | (register, 0x5048, 8) | inferred |
| 174 | 0x3a2954 | (register, 0x5020, 1) = (register, 0x5020, 1) + (register, 0x5060, 1) | (register, 0x5020, 1) | (register, 0x5020, 1), (register, 0x5060, 1) | exact |
| 175 | 0x3a2954 | (register, 0x5021, 1) = (register, 0x5021, 1) + (register, 0x5061, 1) | (register, 0x5021, 1) | (register, 0x5021, 1), (register, 0x5061, 1) | exact |
| 176 | 0x3a2954 | (register, 0x5022, 1) = (register, 0x5022, 1) + (register, 0x5062, 1) | (register, 0x5022, 1) | (register, 0x5022, 1), (register, 0x5062, 1) | exact |
| 177 | 0x3a2954 | (register, 0x5023, 1) = (register, 0x5023, 1) + (register, 0x5063, 1) | (register, 0x5023, 1) | (register, 0x5023, 1), (register, 0x5063, 1) | exact |
| 178 | 0x3a2954 | (register, 0x5024, 1) = (register, 0x5024, 1) + (register, 0x5064, 1) | (register, 0x5024, 1) | (register, 0x5024, 1), (register, 0x5064, 1) | exact |
| 179 | 0x3a2954 | (register, 0x5025, 1) = (register, 0x5025, 1) + (register, 0x5065, 1) | (register, 0x5025, 1) | (register, 0x5025, 1), (register, 0x5065, 1) | exact |
| 180 | 0x3a2954 | (register, 0x5026, 1) = (register, 0x5026, 1) + (register, 0x5066, 1) | (register, 0x5026, 1) | (register, 0x5026, 1), (register, 0x5066, 1) | exact |
| 181 | 0x3a2954 | (register, 0x5027, 1) = (register, 0x5027, 1) + (register, 0x5067, 1) | (register, 0x5027, 1) | (register, 0x5027, 1), (register, 0x5067, 1) | exact |
| 182 | 0x3a2954 | (register, 0x5028, 1) = (register, 0x5028, 1) + (register, 0x5068, 1) | (register, 0x5028, 1) | (register, 0x5028, 1), (register, 0x5068, 1) | exact |
| 183 | 0x3a2954 | (register, 0x5029, 1) = (register, 0x5029, 1) + (register, 0x5069, 1) | (register, 0x5029, 1) | (register, 0x5029, 1), (register, 0x5069, 1) | exact |
| 184 | 0x3a2954 | (register, 0x502a, 1) = (register, 0x502a, 1) + (register, 0x506a, 1) | (register, 0x502a, 1) | (register, 0x502a, 1), (register, 0x506a, 1) | exact |
| 185 | 0x3a2954 | (register, 0x502b, 1) = (register, 0x502b, 1) + (register, 0x506b, 1) | (register, 0x502b, 1) | (register, 0x502b, 1), (register, 0x506b, 1) | exact |
| 186 | 0x3a2954 | (register, 0x502c, 1) = (register, 0x502c, 1) + (register, 0x506c, 1) | (register, 0x502c, 1) | (register, 0x502c, 1), (register, 0x506c, 1) | exact |
| 187 | 0x3a2954 | (register, 0x502d, 1) = (register, 0x502d, 1) + (register, 0x506d, 1) | (register, 0x502d, 1) | (register, 0x502d, 1), (register, 0x506d, 1) | exact |
| 188 | 0x3a2954 | (register, 0x502e, 1) = (register, 0x502e, 1) + (register, 0x506e, 1) | (register, 0x502e, 1) | (register, 0x502e, 1), (register, 0x506e, 1) | exact |
| 189 | 0x3a2954 | (register, 0x502f, 1) = (register, 0x502f, 1) + (register, 0x506f, 1) | (register, 0x502f, 1) | (register, 0x502f, 1), (register, 0x506f, 1) | exact |
| 190 | 0x3a2954 | (register, 0x5020, 1) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 1) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 191 | 0x3a2954 | (register, 0x5021, 1) = subpiece((unique, 0x10000157, 8), (const, 0x0, 4)) | (register, 0x5021, 1) | (unique, 0x10000157, 8), (const, 0x0, 4) | inferred |
| 192 | 0x3a2954 | (register, 0x5022, 1) = subpiece((unique, 0x1000015f, 8), (const, 0x0, 4)) | (register, 0x5022, 1) | (unique, 0x1000015f, 8), (const, 0x0, 4) | inferred |
| 193 | 0x3a2954 | (register, 0x5023, 1) = subpiece((unique, 0x10000167, 8), (const, 0x0, 4)) | (register, 0x5023, 1) | (unique, 0x10000167, 8), (const, 0x0, 4) | inferred |
| 194 | 0x3a2954 | (register, 0x5024, 1) = subpiece((unique, 0x1000016f, 8), (const, 0x0, 4)) | (register, 0x5024, 1) | (unique, 0x1000016f, 8), (const, 0x0, 4) | inferred |
| 195 | 0x3a2954 | (register, 0x5025, 1) = subpiece((unique, 0x10000177, 8), (const, 0x0, 4)) | (register, 0x5025, 1) | (unique, 0x10000177, 8), (const, 0x0, 4) | inferred |
| 196 | 0x3a2954 | (register, 0x5026, 1) = subpiece((unique, 0x1000017f, 8), (const, 0x0, 4)) | (register, 0x5026, 1) | (unique, 0x1000017f, 8), (const, 0x0, 4) | inferred |
| 197 | 0x3a2954 | (register, 0x5020, 2) = piece((register, 0x5021, 1), (register, 0x5020, 1)) | (register, 0x5020, 2) | (register, 0x5021, 1), (register, 0x5020, 1) | inferred |
| 198 | 0x3a2954 | (register, 0x5020, 3) = piece((register, 0x5022, 1), (register, 0x5020, 2)) | (register, 0x5020, 3) | (register, 0x5022, 1), (register, 0x5020, 2) | inferred |
| 199 | 0x3a2954 | (register, 0x5020, 4) = piece((register, 0x5023, 1), (register, 0x5020, 3)) | (register, 0x5020, 4) | (register, 0x5023, 1), (register, 0x5020, 3) | inferred |
| 200 | 0x3a2954 | (register, 0x5020, 5) = piece((register, 0x5024, 1), (register, 0x5020, 4)) | (register, 0x5020, 5) | (register, 0x5024, 1), (register, 0x5020, 4) | inferred |
| 201 | 0x3a2954 | (register, 0x5020, 6) = piece((register, 0x5025, 1), (register, 0x5020, 5)) | (register, 0x5020, 6) | (register, 0x5025, 1), (register, 0x5020, 5) | inferred |
| 202 | 0x3a2954 | (register, 0x5027, 1) = subpiece((unique, 0x10000187, 8), (const, 0x0, 4)) | (register, 0x5027, 1) | (unique, 0x10000187, 8), (const, 0x0, 4) | inferred |
| 203 | 0x3a2954 | (register, 0x5020, 7) = piece((register, 0x5026, 1), (register, 0x5020, 6)) | (register, 0x5020, 7) | (register, 0x5026, 1), (register, 0x5020, 6) | inferred |
| 204 | 0x3a2954 | (register, 0x5020, 8) = piece((register, 0x5027, 1), (register, 0x5020, 7)) | (register, 0x5020, 8) | (register, 0x5027, 1), (register, 0x5020, 7) | inferred |
| 205 | 0x3a2954 | (register, 0x5028, 1) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 1) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 206 | 0x3a2954 | (register, 0x5029, 1) = subpiece((unique, 0x1000018f, 8), (const, 0x0, 4)) | (register, 0x5029, 1) | (unique, 0x1000018f, 8), (const, 0x0, 4) | inferred |
| 207 | 0x3a2954 | (register, 0x502a, 1) = subpiece((unique, 0x10000197, 8), (const, 0x0, 4)) | (register, 0x502a, 1) | (unique, 0x10000197, 8), (const, 0x0, 4) | inferred |
| 208 | 0x3a2954 | (register, 0x502b, 1) = subpiece((unique, 0x1000019f, 8), (const, 0x0, 4)) | (register, 0x502b, 1) | (unique, 0x1000019f, 8), (const, 0x0, 4) | inferred |
| 209 | 0x3a2954 | (register, 0x502c, 1) = subpiece((unique, 0x100001a7, 8), (const, 0x0, 4)) | (register, 0x502c, 1) | (unique, 0x100001a7, 8), (const, 0x0, 4) | inferred |
| 210 | 0x3a2954 | (register, 0x502d, 1) = subpiece((unique, 0x100001af, 8), (const, 0x0, 4)) | (register, 0x502d, 1) | (unique, 0x100001af, 8), (const, 0x0, 4) | inferred |
| 211 | 0x3a2954 | (register, 0x502e, 1) = subpiece((unique, 0x100001b7, 8), (const, 0x0, 4)) | (register, 0x502e, 1) | (unique, 0x100001b7, 8), (const, 0x0, 4) | inferred |
| 212 | 0x3a2954 | (register, 0x5028, 2) = piece((register, 0x5029, 1), (register, 0x5028, 1)) | (register, 0x5028, 2) | (register, 0x5029, 1), (register, 0x5028, 1) | inferred |
| 213 | 0x3a2954 | (register, 0x5028, 3) = piece((register, 0x502a, 1), (register, 0x5028, 2)) | (register, 0x5028, 3) | (register, 0x502a, 1), (register, 0x5028, 2) | inferred |
| 214 | 0x3a2954 | (register, 0x5028, 4) = piece((register, 0x502b, 1), (register, 0x5028, 3)) | (register, 0x5028, 4) | (register, 0x502b, 1), (register, 0x5028, 3) | inferred |
| 215 | 0x3a2954 | (register, 0x5028, 5) = piece((register, 0x502c, 1), (register, 0x5028, 4)) | (register, 0x5028, 5) | (register, 0x502c, 1), (register, 0x5028, 4) | inferred |
| 216 | 0x3a2954 | (register, 0x5028, 6) = piece((register, 0x502d, 1), (register, 0x5028, 5)) | (register, 0x5028, 6) | (register, 0x502d, 1), (register, 0x5028, 5) | inferred |
| 217 | 0x3a2954 | (register, 0x502f, 1) = subpiece((unique, 0x100001bf, 8), (const, 0x0, 4)) | (register, 0x502f, 1) | (unique, 0x100001bf, 8), (const, 0x0, 4) | inferred |
| 218 | 0x3a2954 | (register, 0x5028, 7) = piece((register, 0x502e, 1), (register, 0x5028, 6)) | (register, 0x5028, 7) | (register, 0x502e, 1), (register, 0x5028, 6) | inferred |
| 219 | 0x3a2954 | (register, 0x5028, 8) = piece((register, 0x502f, 1), (register, 0x5028, 7)) | (register, 0x5028, 8) | (register, 0x502f, 1), (register, 0x5028, 7) | inferred |
| 220 | 0x3a2954 | (register, 0x5060, 1) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 1) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 221 | 0x3a2954 | (register, 0x5061, 1) = subpiece((unique, 0x100001c7, 8), (const, 0x0, 4)) | (register, 0x5061, 1) | (unique, 0x100001c7, 8), (const, 0x0, 4) | inferred |
| 222 | 0x3a2954 | (register, 0x5062, 1) = subpiece((unique, 0x100001cf, 8), (const, 0x0, 4)) | (register, 0x5062, 1) | (unique, 0x100001cf, 8), (const, 0x0, 4) | inferred |
| 223 | 0x3a2954 | (register, 0x5063, 1) = subpiece((unique, 0x100001d7, 8), (const, 0x0, 4)) | (register, 0x5063, 1) | (unique, 0x100001d7, 8), (const, 0x0, 4) | inferred |
| 224 | 0x3a2954 | (register, 0x5064, 1) = subpiece((unique, 0x100001df, 8), (const, 0x0, 4)) | (register, 0x5064, 1) | (unique, 0x100001df, 8), (const, 0x0, 4) | inferred |
| 225 | 0x3a2954 | (register, 0x5065, 1) = subpiece((unique, 0x100001e7, 8), (const, 0x0, 4)) | (register, 0x5065, 1) | (unique, 0x100001e7, 8), (const, 0x0, 4) | inferred |
| 226 | 0x3a2954 | (register, 0x5066, 1) = subpiece((unique, 0x100001ef, 8), (const, 0x0, 4)) | (register, 0x5066, 1) | (unique, 0x100001ef, 8), (const, 0x0, 4) | inferred |
| 227 | 0x3a2954 | (register, 0x5067, 1) = subpiece((unique, 0x100001f7, 8), (const, 0x0, 4)) | (register, 0x5067, 1) | (unique, 0x100001f7, 8), (const, 0x0, 4) | inferred |
| 228 | 0x3a2954 | (register, 0x5068, 1) = subpiece((register, 0x5068, 8), (const, 0x0, 4)) | (register, 0x5068, 1) | (register, 0x5068, 8), (const, 0x0, 4) | inferred |
| 229 | 0x3a2954 | (register, 0x5069, 1) = subpiece((unique, 0x100001ff, 8), (const, 0x0, 4)) | (register, 0x5069, 1) | (unique, 0x100001ff, 8), (const, 0x0, 4) | inferred |
| 230 | 0x3a2954 | (register, 0x506a, 1) = subpiece((unique, 0x10000207, 8), (const, 0x0, 4)) | (register, 0x506a, 1) | (unique, 0x10000207, 8), (const, 0x0, 4) | inferred |
| 231 | 0x3a2954 | (register, 0x506b, 1) = subpiece((unique, 0x1000020f, 8), (const, 0x0, 4)) | (register, 0x506b, 1) | (unique, 0x1000020f, 8), (const, 0x0, 4) | inferred |
| 232 | 0x3a2954 | (register, 0x506c, 1) = subpiece((unique, 0x10000217, 8), (const, 0x0, 4)) | (register, 0x506c, 1) | (unique, 0x10000217, 8), (const, 0x0, 4) | inferred |
| 233 | 0x3a2954 | (register, 0x506d, 1) = subpiece((unique, 0x1000021f, 8), (const, 0x0, 4)) | (register, 0x506d, 1) | (unique, 0x1000021f, 8), (const, 0x0, 4) | inferred |
| 234 | 0x3a2954 | (register, 0x506e, 1) = subpiece((unique, 0x10000227, 8), (const, 0x0, 4)) | (register, 0x506e, 1) | (unique, 0x10000227, 8), (const, 0x0, 4) | inferred |
| 235 | 0x3a2954 | (register, 0x506f, 1) = subpiece((unique, 0x1000022f, 8), (const, 0x0, 4)) | (register, 0x506f, 1) | (unique, 0x1000022f, 8), (const, 0x0, 4) | inferred |
| 236 | 0x3a2954 | (unique, 0x10000157, 8) = int_right((unique, 0x1000039f, 8), (const, 0x8, 4)) | (unique, 0x10000157, 8) | (unique, 0x1000039f, 8), (const, 0x8, 4) | inferred |
| 237 | 0x3a2954 | (unique, 0x1000015f, 8) = int_right((unique, 0x100003af, 8), (const, 0x10, 4)) | (unique, 0x1000015f, 8) | (unique, 0x100003af, 8), (const, 0x10, 4) | inferred |
| 238 | 0x3a2954 | (unique, 0x10000167, 8) = int_right((unique, 0x100003bf, 8), (const, 0x18, 4)) | (unique, 0x10000167, 8) | (unique, 0x100003bf, 8), (const, 0x18, 4) | inferred |
| 239 | 0x3a2954 | (unique, 0x1000016f, 8) = int_right((unique, 0x100003cf, 8), (const, 0x20, 4)) | (unique, 0x1000016f, 8) | (unique, 0x100003cf, 8), (const, 0x20, 4) | inferred |
| 240 | 0x3a2954 | (unique, 0x10000177, 8) = int_right((unique, 0x100003df, 8), (const, 0x28, 4)) | (unique, 0x10000177, 8) | (unique, 0x100003df, 8), (const, 0x28, 4) | inferred |
| 241 | 0x3a2954 | (unique, 0x1000017f, 8) = int_right((unique, 0x100003ef, 8), (const, 0x30, 4)) | (unique, 0x1000017f, 8) | (unique, 0x100003ef, 8), (const, 0x30, 4) | inferred |
| 242 | 0x3a2954 | (unique, 0x10000187, 8) = int_right((unique, 0x100003f7, 8), (const, 0x38, 4)) | (unique, 0x10000187, 8) | (unique, 0x100003f7, 8), (const, 0x38, 4) | inferred |
| 243 | 0x3a2954 | (unique, 0x1000018f, 8) = int_right((unique, 0x1000040f, 8), (const, 0x8, 4)) | (unique, 0x1000018f, 8) | (unique, 0x1000040f, 8), (const, 0x8, 4) | inferred |
| 244 | 0x3a2954 | (unique, 0x10000197, 8) = int_right((unique, 0x1000041f, 8), (const, 0x10, 4)) | (unique, 0x10000197, 8) | (unique, 0x1000041f, 8), (const, 0x10, 4) | inferred |
| 245 | 0x3a2954 | (unique, 0x1000019f, 8) = int_right((unique, 0x1000042f, 8), (const, 0x18, 4)) | (unique, 0x1000019f, 8) | (unique, 0x1000042f, 8), (const, 0x18, 4) | inferred |
| 246 | 0x3a2954 | (unique, 0x100001a7, 8) = int_right((unique, 0x1000043f, 8), (const, 0x20, 4)) | (unique, 0x100001a7, 8) | (unique, 0x1000043f, 8), (const, 0x20, 4) | inferred |
| 247 | 0x3a2954 | (unique, 0x100001af, 8) = int_right((unique, 0x1000044f, 8), (const, 0x28, 4)) | (unique, 0x100001af, 8) | (unique, 0x1000044f, 8), (const, 0x28, 4) | inferred |
| 248 | 0x3a2954 | (unique, 0x100001b7, 8) = int_right((unique, 0x1000045f, 8), (const, 0x30, 4)) | (unique, 0x100001b7, 8) | (unique, 0x1000045f, 8), (const, 0x30, 4) | inferred |
| 249 | 0x3a2954 | (unique, 0x100001bf, 8) = int_right((unique, 0x10000467, 8), (const, 0x38, 4)) | (unique, 0x100001bf, 8) | (unique, 0x10000467, 8), (const, 0x38, 4) | inferred |
| 250 | 0x3a2954 | (unique, 0x100001c7, 8) = int_right((unique, 0x100003a7, 8), (const, 0x8, 4)) | (unique, 0x100001c7, 8) | (unique, 0x100003a7, 8), (const, 0x8, 4) | inferred |
| 251 | 0x3a2954 | (unique, 0x100001cf, 8) = int_right((unique, 0x100003b7, 8), (const, 0x10, 4)) | (unique, 0x100001cf, 8) | (unique, 0x100003b7, 8), (const, 0x10, 4) | inferred |
| 252 | 0x3a2954 | (unique, 0x100001d7, 8) = int_right((unique, 0x100003c7, 8), (const, 0x18, 4)) | (unique, 0x100001d7, 8) | (unique, 0x100003c7, 8), (const, 0x18, 4) | inferred |
| 253 | 0x3a2954 | (unique, 0x100001df, 8) = int_right((unique, 0x100003d7, 8), (const, 0x20, 4)) | (unique, 0x100001df, 8) | (unique, 0x100003d7, 8), (const, 0x20, 4) | inferred |
| 254 | 0x3a2954 | (unique, 0x100001e7, 8) = int_right((unique, 0x100003e7, 8), (const, 0x28, 4)) | (unique, 0x100001e7, 8) | (unique, 0x100003e7, 8), (const, 0x28, 4) | inferred |
| 255 | 0x3a2954 | (unique, 0x100001ef, 8) = int_right((unique, 0x100003ff, 8), (const, 0x30, 4)) | (unique, 0x100001ef, 8) | (unique, 0x100003ff, 8), (const, 0x30, 4) | inferred |
| 256 | 0x3a2954 | (unique, 0x100001f7, 8) = int_right((unique, 0x10000407, 8), (const, 0x38, 4)) | (unique, 0x100001f7, 8) | (unique, 0x10000407, 8), (const, 0x38, 4) | inferred |
| 257 | 0x3a2954 | (unique, 0x100001ff, 8) = int_right((unique, 0x10000417, 8), (const, 0x8, 4)) | (unique, 0x100001ff, 8) | (unique, 0x10000417, 8), (const, 0x8, 4) | inferred |
| 258 | 0x3a2954 | (unique, 0x10000207, 8) = int_right((unique, 0x10000427, 8), (const, 0x10, 4)) | (unique, 0x10000207, 8) | (unique, 0x10000427, 8), (const, 0x10, 4) | inferred |
| 259 | 0x3a2954 | (unique, 0x1000020f, 8) = int_right((unique, 0x10000437, 8), (const, 0x18, 4)) | (unique, 0x1000020f, 8) | (unique, 0x10000437, 8), (const, 0x18, 4) | inferred |
| 260 | 0x3a2954 | (unique, 0x10000217, 8) = int_right((unique, 0x10000447, 8), (const, 0x20, 4)) | (unique, 0x10000217, 8) | (unique, 0x10000447, 8), (const, 0x20, 4) | inferred |
| 261 | 0x3a2954 | (unique, 0x1000021f, 8) = int_right((unique, 0x10000457, 8), (const, 0x28, 4)) | (unique, 0x1000021f, 8) | (unique, 0x10000457, 8), (const, 0x28, 4) | inferred |
| 262 | 0x3a2954 | (unique, 0x10000227, 8) = int_right((unique, 0x1000046f, 8), (const, 0x30, 4)) | (unique, 0x10000227, 8) | (unique, 0x1000046f, 8), (const, 0x30, 4) | inferred |
| 263 | 0x3a2954 | (unique, 0x1000022f, 8) = int_right((unique, 0x10000477, 8), (const, 0x38, 4)) | (unique, 0x1000022f, 8) | (unique, 0x10000477, 8), (const, 0x38, 4) | inferred |
| 264 | 0x3a2954 | (unique, 0x1000039f, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000039f, 8) | (register, 0x5020, 8) | inferred |
| 265 | 0x3a2954 | (unique, 0x100003a7, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003a7, 8) | (register, 0x5060, 8) | inferred |
| 266 | 0x3a2954 | (unique, 0x100003af, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003af, 8) | (register, 0x5020, 8) | inferred |
| 267 | 0x3a2954 | (unique, 0x100003b7, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003b7, 8) | (register, 0x5060, 8) | inferred |
| 268 | 0x3a2954 | (unique, 0x100003bf, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003bf, 8) | (register, 0x5020, 8) | inferred |
| 269 | 0x3a2954 | (unique, 0x100003c7, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003c7, 8) | (register, 0x5060, 8) | inferred |
| 270 | 0x3a2954 | (unique, 0x100003cf, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003cf, 8) | (register, 0x5020, 8) | inferred |
| 271 | 0x3a2954 | (unique, 0x100003d7, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003d7, 8) | (register, 0x5060, 8) | inferred |
| 272 | 0x3a2954 | (unique, 0x100003df, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003df, 8) | (register, 0x5020, 8) | inferred |
| 273 | 0x3a2954 | (unique, 0x100003e7, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003e7, 8) | (register, 0x5060, 8) | inferred |
| 274 | 0x3a2954 | (unique, 0x100003ef, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003ef, 8) | (register, 0x5020, 8) | inferred |
| 275 | 0x3a2954 | (unique, 0x100003f7, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003f7, 8) | (register, 0x5020, 8) | inferred |
| 276 | 0x3a2954 | (unique, 0x100003ff, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003ff, 8) | (register, 0x5060, 8) | inferred |
| 277 | 0x3a2954 | (unique, 0x10000407, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000407, 8) | (register, 0x5060, 8) | inferred |
| 278 | 0x3a2954 | (unique, 0x1000040f, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000040f, 8) | (register, 0x5028, 8) | inferred |
| 279 | 0x3a2954 | (unique, 0x10000417, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000417, 8) | (register, 0x5068, 8) | inferred |
| 280 | 0x3a2954 | (unique, 0x1000041f, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000041f, 8) | (register, 0x5028, 8) | inferred |
| 281 | 0x3a2954 | (unique, 0x10000427, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000427, 8) | (register, 0x5068, 8) | inferred |
| 282 | 0x3a2954 | (unique, 0x1000042f, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000042f, 8) | (register, 0x5028, 8) | inferred |
| 283 | 0x3a2954 | (unique, 0x10000437, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000437, 8) | (register, 0x5068, 8) | inferred |
| 284 | 0x3a2954 | (unique, 0x1000043f, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000043f, 8) | (register, 0x5028, 8) | inferred |
| 285 | 0x3a2954 | (unique, 0x10000447, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000447, 8) | (register, 0x5068, 8) | inferred |
| 286 | 0x3a2954 | (unique, 0x1000044f, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000044f, 8) | (register, 0x5028, 8) | inferred |
| 287 | 0x3a2954 | (unique, 0x10000457, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000457, 8) | (register, 0x5068, 8) | inferred |
| 288 | 0x3a2954 | (unique, 0x1000045f, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000045f, 8) | (register, 0x5028, 8) | inferred |
| 289 | 0x3a2954 | (unique, 0x10000467, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000467, 8) | (register, 0x5028, 8) | inferred |
| 290 | 0x3a2954 | (unique, 0x1000046f, 8) = cast((register, 0x5068, 8)) | (unique, 0x1000046f, 8) | (register, 0x5068, 8) | inferred |
| 291 | 0x3a2954 | (unique, 0x10000477, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000477, 8) | (register, 0x5068, 8) | inferred |
| 292 | 0x3a2958 | (unique, 0x282300, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x282300, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 293 | 0x3a2958 | *((unique, 0x1000047f, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000047f, 8), (register, 0x5008, 8) | exact |
| 294 | 0x3a2958 | *((unique, 0x10000487, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000487, 8), (register, 0x5000, 8) | exact |
| 295 | 0x3a2958 | (unique, 0x10000008, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 296 | 0x3a2958 | *((unique, 0x1000048f, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x1000048f, 8), (register, 0x5028, 8) | exact |
| 297 | 0x3a2958 | *((unique, 0x10000497, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000497, 8), (register, 0x5020, 8) | exact |
| 298 | 0x3a2958 | (unique, 0x10000018, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000018, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 299 | 0x3a2958 | (unique, 0x1000047f, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000008, 8) | inferred |
| 300 | 0x3a2958 | (unique, 0x10000487, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000487, 8) | (unique, 0x24100, 8) | inferred |
| 301 | 0x3a2958 | (unique, 0x1000048f, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000018, 8) | inferred |
| 302 | 0x3a2958 | (unique, 0x10000497, 8) = cast((unique, 0x282300, 8)) | (unique, 0x10000497, 8) | (unique, 0x282300, 8) | inferred |
| 303 | 0x3a295c | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 304 | 0x3a295c | if ((unique, 0x31400, 1)) goto (ram, 0x3a2940, 1) |  | (ram, 0x3a2940, 1), (unique, 0x31400, 1) | inferred |
| 305 | 0x3a295c | (unique, 0x1000023f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000023f, 8) | (register, 0x4008, 8) | inferred |
| 306 | 0x3a2960 | (register, 0x108, 1) = int_equal((unique, 0x7ba00, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (register, 0x4060, 8) | inferred |
| 307 | 0x3a2964 | if ((register, 0x108, 1)) goto (ram, 0x3a2970, 1) |  | (ram, 0x3a2970, 1), (register, 0x108, 1) | inferred |
| 308 | 0x3a2964 | (unique, 0x1000025f, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000025f, 8) | (unique, 0x24100, 8) | inferred |
| 309 | 0x3a2970 | (register, 0x4050, 8) = int_2comp((register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8) | inferred |
| 310 | 0x3a2970 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (... | inferred |
| 311 | 0x3a2970 | (register, 0x4068, 8) = phi((unique, 0x10000267, 8), (unique, 0x1000025f, 8), (unique, 0x10000267, 8), (unique, 0x10000267, 8)) | (register, 0x4068, 8) | (unique, 0x10000267, 8), (unique, 0x1000025f, 8), (unique, 0x100002... | inferred |
| 312 | 0x3a2974 | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4068, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4068, 8) | exact |
| 313 | 0x3a2974 | (unique, 0x10000247, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000247, 8) | (register, 0x4040, 8) | inferred |
| 314 | 0x3a2978 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 315 | 0x3a2978 | (register, 0x4040, 8) = phi((unique, 0x10000247, 8), (unique, 0x1000024f, 8)) | (register, 0x4040, 8) | (unique, 0x10000247, 8), (unique, 0x1000024f, 8) | inferred |
| 316 | 0x3a2978 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 317 | 0x3a297c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 318 | 0x3a297c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 319 | 0x3a2980 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 320 | 0x3a2984 | (unique, 0x23d00, 1) = (unique, 0x4a300, 1) + (unique, 0x4a100, 1) | (unique, 0x23d00, 1) | (unique, 0x4a300, 1), (unique, 0x4a100, 1) | exact |
| 321 | 0x3a2988 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 322 | 0x3a2988 | *((register, 0x4040, 8)) = (unique, 0x23d00, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x23d00, 1) | exact |
| 323 | 0x3a298c | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 324 | 0x3a298c | if ((unique, 0x31400, 1)) goto (ram, 0x3a2978, 1) |  | (ram, 0x3a2978, 1), (unique, 0x31400, 1) | inferred |
| 325 | 0x3a298c | (unique, 0x1000024f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000024f, 8) | (register, 0x4040, 8) | inferred |
| 326 | 0x3a2990 | return  |  | (const, 0x0, 8) | inferred |
| 327 | 0x3a2990 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3a28ec\n0x3a2900"]
    BB1["Block 1\n0x3a2904\n0x3a290c"]
    BB2["Block 2\n0x3a2910\n0x3a2914"]
    BB3["Block 3\n0x3a2918\n0x3a2920"]
    BB4["Block 4\n0x3a2924\n0x3a2930"]
    BB5["Block 5\n0x3a2934\n0x3a293c"]
    BB6["Block 6\n0x3a2940\n0x3a295c"]
    BB7["Block 7\n0x3a2960\n0x3a2964"]
    BB8["Block 8\n0x3a2990\n0x3a2990"]
    BB9["Block 9\n0x3a2970\n0x3a2974"]
    BB10["Block 10\n0x3a2978\n0x3a298c"]
    BB11["Block 11\n0x3a2990\n0x3a2990"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a28ec | 0x3a2900 | 0 | 2 |
| 1 | 0x3a2904 | 0x3a290c | 1 | 2 |
| 2 | 0x3a2910 | 0x3a2914 | 1 | 2 |
| 3 | 0x3a2918 | 0x3a2920 | 1 | 2 |
| 4 | 0x3a2924 | 0x3a2930 | 1 | 2 |
| 5 | 0x3a2934 | 0x3a293c | 2 | 1 |
| 6 | 0x3a2940 | 0x3a295c | 2 | 2 |
| 7 | 0x3a2960 | 0x3a2964 | 1 | 2 |
| 8 | 0x3a2990 | 0x3a2990 | 1 | 0 |
| 9 | 0x3a2970 | 0x3a2974 | 4 | 1 |
| 10 | 0x3a2978 | 0x3a298c | 2 | 2 |
| 11 | 0x3a2990 | 0x3a2990 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3a28ec\n0x3a2903"]
    BB1["Block 1\n0x3a2904\n0x3a290f"]
    BB2["Block 2\n0x3a2910\n0x3a2917"]
    BB3["Block 3\n0x3a2918\n0x3a2923"]
    BB4["Block 4\n0x3a2924\n0x3a2933"]
    BB5["Block 5\n0x3a2934\n0x3a293f"]
    BB6["Block 6\n0x3a2940\n0x3a295f"]
    BB7["Block 7\n0x3a2960\n0x3a2967"]
    BB8["Block 8\n0x3a2968\n0x3a296b"]
    BB9["Block 9\n0x3a296c\n0x3a296f"]
    BB10["Block 10\n0x3a2970\n0x3a2977"]
    BB11["Block 11\n0x3a2978\n0x3a298f"]
    BB12["Block 12\n0x3a2990\n0x3a2993"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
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
| 0 | 0x3a28ec | 0x3a2903 | 6 |
| 1 | 0x3a2904 | 0x3a290f | 3 |
| 2 | 0x3a2910 | 0x3a2917 | 2 |
| 3 | 0x3a2918 | 0x3a2923 | 3 |
| 4 | 0x3a2924 | 0x3a2933 | 4 |
| 5 | 0x3a2934 | 0x3a293f | 3 |
| 6 | 0x3a2940 | 0x3a295f | 8 |
| 7 | 0x3a2960 | 0x3a2967 | 2 |
| 8 | 0x3a2968 | 0x3a296b | 1 |
| 9 | 0x3a296c | 0x3a296f | 1 |
| 10 | 0x3a2970 | 0x3a2977 | 2 |
| 11 | 0x3a2978 | 0x3a298f | 6 |
| 12 | 0x3a2990 | 0x3a2993 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 1 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_info | typedef png_row_infop png_row_info * |
| parameter | row | typedef png_bytep png_byte * |
| parameter | prev_row | typedef png_const_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000047f, 8) |
| global_write | addr: (unique, 0x10000487, 8) |
| global_write | addr: (unique, 0x1000048f, 8) |
| global_write | addr: (unique, 0x10000497, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a460` | — | — | INDIRECTION | No | Yes |
| `0x895b00` | — | — | DATA | No | Yes |
