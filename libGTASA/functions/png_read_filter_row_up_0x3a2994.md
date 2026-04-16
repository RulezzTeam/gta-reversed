# Function: `png_read_filter_row_up`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a2994` |
| **Signature** | `void png_read_filter_row_up(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x3a2994` .. `0x3a2a33` |

## Function Metadata

**Comment:**

pngrutil.c:3929
DWARF DIE: 1813d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a2994
 * Signature: void png_read_filter_row_up(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 */

/* pngrutil.c:3929
   DWARF DIE: 1813d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_read_filter_row_up(png_row_infop row_info,png_bytep row,png_const_bytep prev_row)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  png_bytep ppVar4;
  png_const_bytep ppVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
                    /* Unresolved local var: png_bytep rp@[DW_OP_reg1(x1)]
                       Unresolved local var: png_const_bytep pp@[DW_OP_reg2(x2)]
                       Unresolved local var: png_size_t i@[???]
                       Unresolved local var: png_size_t istop@[???] */
  uVar1 = row_info->rowbytes;
  if (uVar1 == 0) {
    return;
  }
  if (0x1f < uVar1) {
    uVar3 = uVar1 & 0xffffffffffffffe0;
    if (uVar3 == 0) goto LAB_003a29d0;
    if ((prev_row + uVar1 <= row) || (row + uVar1 <= prev_row)) {
      ppVar4 = row + 0x10;
      ppVar5 = prev_row + 0x10;
      uVar6 = uVar3;
      do {
        uVar8 = *(undefined8 *)(ppVar4 + -8);
        uVar7 = *(undefined8 *)(ppVar4 + -0x10);
        uVar10 = *(undefined8 *)(ppVar4 + 8);
        uVar9 = *(undefined8 *)ppVar4;
        uVar12 = *(undefined8 *)(ppVar5 + -8);
        uVar11 = *(undefined8 *)(ppVar5 + -0x10);
        uVar14 = *(undefined8 *)(ppVar5 + 8);
        uVar13 = *(undefined8 *)ppVar5;
        uVar6 = uVar6 - 0x20;
        ppVar5 = ppVar5 + 0x20;
        *(ulong *)(ppVar4 + -8) =
             CONCAT17((char)((ulong)uVar12 >> 0x38) + (char)((ulong)uVar8 >> 0x38),
                      CONCAT16((char)((ulong)uVar12 >> 0x30) + (char)((ulong)uVar8 >> 0x30),
                               CONCAT15((char)((ulong)uVar12 >> 0x28) + (char)((ulong)uVar8 >> 0x28)
                                        ,CONCAT14((char)((ulong)uVar12 >> 0x20) +
                                                  (char)((ulong)uVar8 >> 0x20),
                                                  CONCAT13((char)((ulong)uVar12 >> 0x18) +
                                                           (char)((ulong)uVar8 >> 0x18),
                                                           CONCAT12((char)((ulong)uVar12 >> 0x10) +
                                                                    (char)((ulong)uVar8 >> 0x10),
                                                                    CONCAT11((char)((ulong)uVar12 >>
                                                                                   8) +
                                                                             (char)((ulong)uVar8 >>
                                                                                   8),(char)uVar12 +
                                                                                      (char)uVar8)))
                                                 ))));
        *(ulong *)(ppVar4 + -0x10) =
             CONCAT17((char)((ulong)uVar11 >> 0x38) + (char)((ulong)uVar7 >> 0x38),
                      CONCAT16((char)((ulong)uVar11 >> 0x30) + (char)((ulong)uVar7 >> 0x30),
                               CONCAT15((char)((ulong)uVar11 >> 0x28) + (char)((ulong)uVar7 >> 0x28)
                                        ,CONCAT14((char)((ulong)uVar11 >> 0x20) +
                                                  (char)((ulong)uVar7 >> 0x20),
                                                  CONCAT13((char)((ulong)uVar11 >> 0x18) +
                                                           (char)((ulong)uVar7 >> 0x18),
                                                           CONCAT12((char)((ulong)uVar11 >> 0x10) +
                                                                    (char)((ulong)uVar7 >> 0x10),
                                                                    CONCAT11((char)((ulong)uVar11 >>
                                                                                   8) +
                                                                             (char)((ulong)uVar7 >>
                                                                                   8),(char)uVar11 +
                                                                                      (char)uVar7)))
                                                 ))));
        *(ulong *)(ppVar4 + 8) =
             CONCAT17((char)((ulong)uVar14 >> 0x38) + (char)((ulong)uVar10 >> 0x38),
                      CONCAT16((char)((ulong)uVar14 >> 0x30) + (char)((ulong)uVar10 >> 0x30),
                               CONCAT15((char)((ulong)uVar14 >> 0x28) +
                                        (char)((ulong)uVar10 >> 0x28),
                                        CONCAT14((char)((ulong)uVar14 >> 0x20) +
                                                 (char)((ulong)uVar10 >> 0x20),
                                                 CONCAT13((char)((ulong)uVar14 >> 0x18) +
                                                          (char)((ulong)uVar10 >> 0x18),
                                                          CONCAT12((char)((ulong)uVar14 >> 0x10) +
                                                                   (char)((ulong)uVar10 >> 0x10),
                                                                   CONCAT11((char)((ulong)uVar14 >>
                                                                                  8) +
                                                                            (char)((ulong)uVar10 >>
                                                                                  8),(char)uVar14 +
                                                                                     (char)uVar10)))
                                                ))));
        *(ulong *)ppVar4 =
             CONCAT17((char)((ulong)uVar13 >> 0x38) + (char)((ulong)uVar9 >> 0x38),
                      CONCAT16((char)((ulong)uVar13 >> 0x30) + (char)((ulong)uVar9 >> 0x30),
                               CONCAT15((char)((ulong)uVar13 >> 0x28) + (char)((ulong)uVar9 >> 0x28)
                                        ,CONCAT14((char)((ulong)uVar13 >> 0x20) +
                                                  (char)((ulong)uVar9 >> 0x20),
                                                  CONCAT13((char)((ulong)uVar13 >> 0x18) +
                                                           (char)((ulong)uVar9 >> 0x18),
                                                           CONCAT12((char)((ulong)uVar13 >> 0x10) +
                                                                    (char)((ulong)uVar9 >> 0x10),
                                                                    CONCAT11((char)((ulong)uVar13 >>
                                                                                   8) +
                                                                             (char)((ulong)uVar9 >>
                                                                                   8),(char)uVar13 +
                                                                                      (char)uVar9)))
                                                 ))));
        ppVar4 = ppVar4 + 0x20;
      } while (uVar6 != 0);
      prev_row = prev_row + uVar3;
      row = row + uVar3;
      if (uVar1 == uVar3) {
        return;
      }
      goto LAB_003a29d0;
    }
  }
  uVar3 = 0;
LAB_003a29d0:
  lVar2 = uVar1 - uVar3;
  do {
    lVar2 = lVar2 + -1;
    *row = *prev_row + *row;
    prev_row = prev_row + 1;
    row = row + 1;
  } while (lVar2 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a2994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3a2994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a2998` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3a2998` | **CBRANCH** | `` | `(ram, 0x3a29ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a299c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 5 | `0x3a29a0` | **CBRANCH** | `` | `(ram, 0x3a29c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a29a4` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 7 | `0x3a29a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x3a29a8` | **CBRANCH** | `` | `(ram, 0x3a29c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3a29ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3a29b4` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (register, 0x4008, 8)` | Unsigned integer less-than-or-equal (<=) |
| 11 | `0x3a29b4` | **CBRANCH** | `` | `(ram, 0x3a29f0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a29b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3a29c0` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x24100, 8), (register, 0x4010, 8)` | Unsigned integer less-than-or-equal (<=) |
| 14 | `0x3a29c0` | **CBRANCH** | `` | `(ram, 0x3a29f0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a29c4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x3a29d0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 17 | `0x3a29d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000230, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3a29d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3a29d0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000248, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3a29d0` | **COPY** | `(unique, 0x10000238, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 21 | `0x3a29d0` | **COPY** | `(unique, 0x10000250, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 22 | `0x3a29d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 23 | `0x3a29d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3a29d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000238, 8), (unique, 0x10000240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3a29d4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000250, 8), (unique, 0x10000258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3a29d8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3a29d8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 28 | `0x3a29dc` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 29 | `0x3a29e0` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x49f00, 1), (unique, 0x4a100, 1)` | Integer addition |
| 30 | `0x3a29e4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3a29e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x23d00, 1)` | Store value to memory address |
| 32 | `0x3a29e8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x3a29e8` | **CBRANCH** | `` | `(ram, 0x3a29d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3a29e8` | **COPY** | `(unique, 0x10000240, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 35 | `0x3a29e8` | **COPY** | `(unique, 0x10000258, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 36 | `0x3a29ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x3a29ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x3a29ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x3a29f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3a29f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3a29f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3a29fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3a2a00` | **COPY** | `(unique, 0x10000260, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 44 | `0x3a2a04` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3a2a04` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 46 | `0x3a2a04` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000270, 8)` | Load value from memory address |
| 47 | `0x3a2a04` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3a2a04` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 49 | `0x3a2a04` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000280, 8)` | Load value from memory address |
| 50 | `0x3a2a04` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3a2a04` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3a2a04` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3a2a04` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000260, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3a2a04` | **CAST** | `(unique, 0x10000268, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 55 | `0x3a2a04` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 56 | `0x3a2a04` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 57 | `0x3a2a04` | **CAST** | `(unique, 0x10000280, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 58 | `0x3a2a08` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3a2a08` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 60 | `0x3a2a08` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 61 | `0x3a2a08` | **PTRADD** | `(unique, 0x10000020, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3a2a08` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 63 | `0x3a2a08` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8)` | Load value from memory address |
| 64 | `0x3a2a08` | **PTRADD** | `(unique, 0x10000028, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3a2a08` | **CAST** | `(unique, 0x10000288, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 66 | `0x3a2a08` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 67 | `0x3a2a08` | **CAST** | `(unique, 0x10000298, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 68 | `0x3a2a08` | **CAST** | `(unique, 0x100002a0, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 69 | `0x3a2a0c` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x20, 8)` | Integer subtraction |
| 70 | `0x3a2a10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3a2a14` | **INT_ADD** | `(register, 0x5000, 1)` | `(register, 0x5040, 1), (register, 0x5000, 1)` | Integer addition |
| 72 | `0x3a2a14` | **INT_ADD** | `(register, 0x5001, 1)` | `(register, 0x5041, 1), (register, 0x5001, 1)` | Integer addition |
| 73 | `0x3a2a14` | **INT_ADD** | `(register, 0x5002, 1)` | `(register, 0x5042, 1), (register, 0x5002, 1)` | Integer addition |
| 74 | `0x3a2a14` | **INT_ADD** | `(register, 0x5003, 1)` | `(register, 0x5043, 1), (register, 0x5003, 1)` | Integer addition |
| 75 | `0x3a2a14` | **INT_ADD** | `(register, 0x5004, 1)` | `(register, 0x5044, 1), (register, 0x5004, 1)` | Integer addition |
| 76 | `0x3a2a14` | **INT_ADD** | `(register, 0x5005, 1)` | `(register, 0x5045, 1), (register, 0x5005, 1)` | Integer addition |
| 77 | `0x3a2a14` | **INT_ADD** | `(register, 0x5006, 1)` | `(register, 0x5046, 1), (register, 0x5006, 1)` | Integer addition |
| 78 | `0x3a2a14` | **INT_ADD** | `(register, 0x5007, 1)` | `(register, 0x5047, 1), (register, 0x5007, 1)` | Integer addition |
| 79 | `0x3a2a14` | **INT_ADD** | `(register, 0x5008, 1)` | `(register, 0x5048, 1), (register, 0x5008, 1)` | Integer addition |
| 80 | `0x3a2a14` | **INT_ADD** | `(register, 0x5009, 1)` | `(register, 0x5049, 1), (register, 0x5009, 1)` | Integer addition |
| 81 | `0x3a2a14` | **INT_ADD** | `(register, 0x500a, 1)` | `(register, 0x504a, 1), (register, 0x500a, 1)` | Integer addition |
| 82 | `0x3a2a14` | **INT_ADD** | `(register, 0x500b, 1)` | `(register, 0x504b, 1), (register, 0x500b, 1)` | Integer addition |
| 83 | `0x3a2a14` | **INT_ADD** | `(register, 0x500c, 1)` | `(register, 0x504c, 1), (register, 0x500c, 1)` | Integer addition |
| 84 | `0x3a2a14` | **INT_ADD** | `(register, 0x500d, 1)` | `(register, 0x504d, 1), (register, 0x500d, 1)` | Integer addition |
| 85 | `0x3a2a14` | **INT_ADD** | `(register, 0x500e, 1)` | `(register, 0x504e, 1), (register, 0x500e, 1)` | Integer addition |
| 86 | `0x3a2a14` | **INT_ADD** | `(register, 0x500f, 1)` | `(register, 0x504f, 1), (register, 0x500f, 1)` | Integer addition |
| 87 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5000, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10000070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10000078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10000080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x10000088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x10000090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x10000098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x3a2a14` | **PIECE** | `(register, 0x5000, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 95 | `0x3a2a14` | **PIECE** | `(register, 0x5000, 3)` | `(register, 0x5002, 1), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 96 | `0x3a2a14` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5003, 1), (register, 0x5000, 3)` | Concatenate two values into a larger one |
| 97 | `0x3a2a14` | **PIECE** | `(register, 0x5000, 5)` | `(register, 0x5004, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 98 | `0x3a2a14` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5005, 1), (register, 0x5000, 5)` | Concatenate two values into a larger one |
| 99 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x100000a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x3a2a14` | **PIECE** | `(register, 0x5000, 7)` | `(register, 0x5006, 1), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 101 | `0x3a2a14` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5007, 1), (register, 0x5000, 7)` | Concatenate two values into a larger one |
| 102 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x100000a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x3a2a14` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x100000b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x3a2a14` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x100000b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x3a2a14` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x100000c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x3a2a14` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x100000c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x3a2a14` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x100000d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x3a2a14` | **PIECE** | `(register, 0x5008, 2)` | `(register, 0x5009, 1), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 110 | `0x3a2a14` | **PIECE** | `(register, 0x5008, 3)` | `(register, 0x500a, 1), (register, 0x5008, 2)` | Concatenate two values into a larger one |
| 111 | `0x3a2a14` | **PIECE** | `(register, 0x5008, 4)` | `(register, 0x500b, 1), (register, 0x5008, 3)` | Concatenate two values into a larger one |
| 112 | `0x3a2a14` | **PIECE** | `(register, 0x5008, 5)` | `(register, 0x500c, 1), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 113 | `0x3a2a14` | **PIECE** | `(register, 0x5008, 6)` | `(register, 0x500d, 1), (register, 0x5008, 5)` | Concatenate two values into a larger one |
| 114 | `0x3a2a14` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x100000d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x3a2a14` | **PIECE** | `(register, 0x5008, 7)` | `(register, 0x500e, 1), (register, 0x5008, 6)` | Concatenate two values into a larger one |
| 116 | `0x3a2a14` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500f, 1), (register, 0x5008, 7)` | Concatenate two values into a larger one |
| 117 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x100000e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x100000e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x100000f0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x100000f8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10000100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x10000108, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10000110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5048, 1)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x3a2a14` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x10000118, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x3a2a14` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x10000120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x3a2a14` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x10000128, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x3a2a14` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x10000130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x3a2a14` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x10000138, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x3a2a14` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x10000140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x3a2a14` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x10000148, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000070, 8)` | `(unique, 0x100002a8, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000078, 8)` | `(unique, 0x100002b8, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000080, 8)` | `(unique, 0x100002c8, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000088, 8)` | `(unique, 0x100002d8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000090, 8)` | `(unique, 0x100002e8, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000098, 8)` | `(unique, 0x100002f8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000300, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000318, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000328, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000338, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000348, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 144 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000358, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 145 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000368, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000370, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 147 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x100000e0, 8)` | `(unique, 0x100002b0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 148 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x100000e8, 8)` | `(unique, 0x100002c0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 149 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x100000f0, 8)` | `(unique, 0x100002d0, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x100000f8, 8)` | `(unique, 0x100002e0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000100, 8)` | `(unique, 0x100002f0, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000108, 8)` | `(unique, 0x10000308, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 153 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000110, 8)` | `(unique, 0x10000310, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000118, 8)` | `(unique, 0x10000320, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 155 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000120, 8)` | `(unique, 0x10000330, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000128, 8)` | `(unique, 0x10000340, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000130, 8)` | `(unique, 0x10000350, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 158 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000138, 8)` | `(unique, 0x10000360, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000140, 8)` | `(unique, 0x10000378, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 160 | `0x3a2a14` | **INT_RIGHT** | `(unique, 0x10000148, 8)` | `(unique, 0x10000380, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x3a2a14` | **CAST** | `(unique, 0x100002a8, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 162 | `0x3a2a14` | **CAST** | `(unique, 0x100002b0, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 163 | `0x3a2a14` | **CAST** | `(unique, 0x100002b8, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 164 | `0x3a2a14` | **CAST** | `(unique, 0x100002c0, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 165 | `0x3a2a14` | **CAST** | `(unique, 0x100002c8, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 166 | `0x3a2a14` | **CAST** | `(unique, 0x100002d0, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 167 | `0x3a2a14` | **CAST** | `(unique, 0x100002d8, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 168 | `0x3a2a14` | **CAST** | `(unique, 0x100002e0, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 169 | `0x3a2a14` | **CAST** | `(unique, 0x100002e8, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 170 | `0x3a2a14` | **CAST** | `(unique, 0x100002f0, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 171 | `0x3a2a14` | **CAST** | `(unique, 0x100002f8, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 172 | `0x3a2a14` | **CAST** | `(unique, 0x10000300, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 173 | `0x3a2a14` | **CAST** | `(unique, 0x10000308, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 174 | `0x3a2a14` | **CAST** | `(unique, 0x10000310, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 175 | `0x3a2a14` | **CAST** | `(unique, 0x10000318, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 176 | `0x3a2a14` | **CAST** | `(unique, 0x10000320, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 177 | `0x3a2a14` | **CAST** | `(unique, 0x10000328, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 178 | `0x3a2a14` | **CAST** | `(unique, 0x10000330, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 179 | `0x3a2a14` | **CAST** | `(unique, 0x10000338, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 180 | `0x3a2a14` | **CAST** | `(unique, 0x10000340, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 181 | `0x3a2a14` | **CAST** | `(unique, 0x10000348, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 182 | `0x3a2a14` | **CAST** | `(unique, 0x10000350, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 183 | `0x3a2a14` | **CAST** | `(unique, 0x10000358, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 184 | `0x3a2a14` | **CAST** | `(unique, 0x10000360, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 185 | `0x3a2a14` | **CAST** | `(unique, 0x10000368, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 186 | `0x3a2a14` | **CAST** | `(unique, 0x10000370, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 187 | `0x3a2a14` | **CAST** | `(unique, 0x10000378, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 188 | `0x3a2a14` | **CAST** | `(unique, 0x10000380, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 189 | `0x3a2a18` | **INT_ADD** | `(register, 0x5020, 1)` | `(register, 0x5060, 1), (register, 0x5020, 1)` | Integer addition |
| 190 | `0x3a2a18` | **INT_ADD** | `(register, 0x5021, 1)` | `(register, 0x5061, 1), (register, 0x5021, 1)` | Integer addition |
| 191 | `0x3a2a18` | **INT_ADD** | `(register, 0x5022, 1)` | `(register, 0x5062, 1), (register, 0x5022, 1)` | Integer addition |
| 192 | `0x3a2a18` | **INT_ADD** | `(register, 0x5023, 1)` | `(register, 0x5063, 1), (register, 0x5023, 1)` | Integer addition |
| 193 | `0x3a2a18` | **INT_ADD** | `(register, 0x5024, 1)` | `(register, 0x5064, 1), (register, 0x5024, 1)` | Integer addition |
| 194 | `0x3a2a18` | **INT_ADD** | `(register, 0x5025, 1)` | `(register, 0x5065, 1), (register, 0x5025, 1)` | Integer addition |
| 195 | `0x3a2a18` | **INT_ADD** | `(register, 0x5026, 1)` | `(register, 0x5066, 1), (register, 0x5026, 1)` | Integer addition |
| 196 | `0x3a2a18` | **INT_ADD** | `(register, 0x5027, 1)` | `(register, 0x5067, 1), (register, 0x5027, 1)` | Integer addition |
| 197 | `0x3a2a18` | **INT_ADD** | `(register, 0x5028, 1)` | `(register, 0x5068, 1), (register, 0x5028, 1)` | Integer addition |
| 198 | `0x3a2a18` | **INT_ADD** | `(register, 0x5029, 1)` | `(register, 0x5069, 1), (register, 0x5029, 1)` | Integer addition |
| 199 | `0x3a2a18` | **INT_ADD** | `(register, 0x502a, 1)` | `(register, 0x506a, 1), (register, 0x502a, 1)` | Integer addition |
| 200 | `0x3a2a18` | **INT_ADD** | `(register, 0x502b, 1)` | `(register, 0x506b, 1), (register, 0x502b, 1)` | Integer addition |
| 201 | `0x3a2a18` | **INT_ADD** | `(register, 0x502c, 1)` | `(register, 0x506c, 1), (register, 0x502c, 1)` | Integer addition |
| 202 | `0x3a2a18` | **INT_ADD** | `(register, 0x502d, 1)` | `(register, 0x506d, 1), (register, 0x502d, 1)` | Integer addition |
| 203 | `0x3a2a18` | **INT_ADD** | `(register, 0x502e, 1)` | `(register, 0x506e, 1), (register, 0x502e, 1)` | Integer addition |
| 204 | `0x3a2a18` | **INT_ADD** | `(register, 0x502f, 1)` | `(register, 0x506f, 1), (register, 0x502f, 1)` | Integer addition |
| 205 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10000150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x10000158, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10000160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x10000168, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x10000170, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x10000178, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x3a2a18` | **PIECE** | `(register, 0x5020, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 213 | `0x3a2a18` | **PIECE** | `(register, 0x5020, 3)` | `(register, 0x5022, 1), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 214 | `0x3a2a18` | **PIECE** | `(register, 0x5020, 4)` | `(register, 0x5023, 1), (register, 0x5020, 3)` | Concatenate two values into a larger one |
| 215 | `0x3a2a18` | **PIECE** | `(register, 0x5020, 5)` | `(register, 0x5024, 1), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 216 | `0x3a2a18` | **PIECE** | `(register, 0x5020, 6)` | `(register, 0x5025, 1), (register, 0x5020, 5)` | Concatenate two values into a larger one |
| 217 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x10000180, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x3a2a18` | **PIECE** | `(register, 0x5020, 7)` | `(register, 0x5026, 1), (register, 0x5020, 6)` | Concatenate two values into a larger one |
| 219 | `0x3a2a18` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5027, 1), (register, 0x5020, 7)` | Concatenate two values into a larger one |
| 220 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5028, 1)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x10000188, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x3a2a18` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x10000190, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x3a2a18` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10000198, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x3a2a18` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x100001a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x3a2a18` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x100001a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x3a2a18` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x100001b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x3a2a18` | **PIECE** | `(register, 0x5028, 2)` | `(register, 0x5029, 1), (register, 0x5028, 1)` | Concatenate two values into a larger one |
| 228 | `0x3a2a18` | **PIECE** | `(register, 0x5028, 3)` | `(register, 0x502a, 1), (register, 0x5028, 2)` | Concatenate two values into a larger one |
| 229 | `0x3a2a18` | **PIECE** | `(register, 0x5028, 4)` | `(register, 0x502b, 1), (register, 0x5028, 3)` | Concatenate two values into a larger one |
| 230 | `0x3a2a18` | **PIECE** | `(register, 0x5028, 5)` | `(register, 0x502c, 1), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 231 | `0x3a2a18` | **PIECE** | `(register, 0x5028, 6)` | `(register, 0x502d, 1), (register, 0x5028, 5)` | Concatenate two values into a larger one |
| 232 | `0x3a2a18` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x100001b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x3a2a18` | **PIECE** | `(register, 0x5028, 7)` | `(register, 0x502e, 1), (register, 0x5028, 6)` | Concatenate two values into a larger one |
| 234 | `0x3a2a18` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502f, 1), (register, 0x5028, 7)` | Concatenate two values into a larger one |
| 235 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5060, 1)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5061, 1)` | `(unique, 0x100001c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5062, 1)` | `(unique, 0x100001c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5063, 1)` | `(unique, 0x100001d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5064, 1)` | `(unique, 0x100001d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5065, 1)` | `(unique, 0x100001e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5066, 1)` | `(unique, 0x100001e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5067, 1)` | `(unique, 0x100001f0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5068, 1)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x3a2a18` | **SUBPIECE** | `(register, 0x5069, 1)` | `(unique, 0x100001f8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x3a2a18` | **SUBPIECE** | `(register, 0x506a, 1)` | `(unique, 0x10000200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x3a2a18` | **SUBPIECE** | `(register, 0x506b, 1)` | `(unique, 0x10000208, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x3a2a18` | **SUBPIECE** | `(register, 0x506c, 1)` | `(unique, 0x10000210, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x3a2a18` | **SUBPIECE** | `(register, 0x506d, 1)` | `(unique, 0x10000218, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x3a2a18` | **SUBPIECE** | `(register, 0x506e, 1)` | `(unique, 0x10000220, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x3a2a18` | **SUBPIECE** | `(register, 0x506f, 1)` | `(unique, 0x10000228, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000150, 8)` | `(unique, 0x10000388, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 252 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000158, 8)` | `(unique, 0x10000398, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000160, 8)` | `(unique, 0x100003a8, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 254 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000168, 8)` | `(unique, 0x100003b8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 255 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000170, 8)` | `(unique, 0x100003c8, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 256 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000178, 8)` | `(unique, 0x100003d8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 257 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000180, 8)` | `(unique, 0x100003e0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 258 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000188, 8)` | `(unique, 0x100003f8, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 259 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000190, 8)` | `(unique, 0x10000408, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000198, 8)` | `(unique, 0x10000418, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 261 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000428, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000438, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 263 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000448, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 264 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000450, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 265 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000390, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 266 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x100001c8, 8)` | `(unique, 0x100003a0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 267 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x100001d0, 8)` | `(unique, 0x100003b0, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 268 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x100001d8, 8)` | `(unique, 0x100003c0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 269 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x100001e0, 8)` | `(unique, 0x100003d0, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 270 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x100001e8, 8)` | `(unique, 0x100003e8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 271 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x100001f0, 8)` | `(unique, 0x100003f0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 272 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000400, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 273 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000200, 8)` | `(unique, 0x10000410, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 274 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000208, 8)` | `(unique, 0x10000420, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 275 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000210, 8)` | `(unique, 0x10000430, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 276 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000218, 8)` | `(unique, 0x10000440, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 277 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000220, 8)` | `(unique, 0x10000458, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x3a2a18` | **INT_RIGHT** | `(unique, 0x10000228, 8)` | `(unique, 0x10000460, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 279 | `0x3a2a18` | **CAST** | `(unique, 0x10000388, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 280 | `0x3a2a18` | **CAST** | `(unique, 0x10000390, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 281 | `0x3a2a18` | **CAST** | `(unique, 0x10000398, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 282 | `0x3a2a18` | **CAST** | `(unique, 0x100003a0, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 283 | `0x3a2a18` | **CAST** | `(unique, 0x100003a8, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 284 | `0x3a2a18` | **CAST** | `(unique, 0x100003b0, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 285 | `0x3a2a18` | **CAST** | `(unique, 0x100003b8, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 286 | `0x3a2a18` | **CAST** | `(unique, 0x100003c0, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 287 | `0x3a2a18` | **CAST** | `(unique, 0x100003c8, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 288 | `0x3a2a18` | **CAST** | `(unique, 0x100003d0, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 289 | `0x3a2a18` | **CAST** | `(unique, 0x100003d8, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 290 | `0x3a2a18` | **CAST** | `(unique, 0x100003e0, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 291 | `0x3a2a18` | **CAST** | `(unique, 0x100003e8, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 292 | `0x3a2a18` | **CAST** | `(unique, 0x100003f0, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 293 | `0x3a2a18` | **CAST** | `(unique, 0x100003f8, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 294 | `0x3a2a18` | **CAST** | `(unique, 0x10000400, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 295 | `0x3a2a18` | **CAST** | `(unique, 0x10000408, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 296 | `0x3a2a18` | **CAST** | `(unique, 0x10000410, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 297 | `0x3a2a18` | **CAST** | `(unique, 0x10000418, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 298 | `0x3a2a18` | **CAST** | `(unique, 0x10000420, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 299 | `0x3a2a18` | **CAST** | `(unique, 0x10000428, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 300 | `0x3a2a18` | **CAST** | `(unique, 0x10000430, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 301 | `0x3a2a18` | **CAST** | `(unique, 0x10000438, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 302 | `0x3a2a18` | **CAST** | `(unique, 0x10000440, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 303 | `0x3a2a18` | **CAST** | `(unique, 0x10000448, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 304 | `0x3a2a18` | **CAST** | `(unique, 0x10000450, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 305 | `0x3a2a18` | **CAST** | `(unique, 0x10000458, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 306 | `0x3a2a18` | **CAST** | `(unique, 0x10000460, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 307 | `0x3a2a1c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x3a2a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000468, 8), (register, 0x5008, 8)` | Store value to memory address |
| 309 | `0x3a2a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000470, 8), (register, 0x5000, 8)` | Store value to memory address |
| 310 | `0x3a2a1c` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x3a2a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000478, 8), (register, 0x5028, 8)` | Store value to memory address |
| 312 | `0x3a2a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000480, 8), (register, 0x5020, 8)` | Store value to memory address |
| 313 | `0x3a2a1c` | **PTRADD** | `(unique, 0x10000018, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x3a2a1c` | **CAST** | `(unique, 0x10000468, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 315 | `0x3a2a1c` | **CAST** | `(unique, 0x10000470, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 316 | `0x3a2a1c` | **CAST** | `(unique, 0x10000478, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 317 | `0x3a2a1c` | **CAST** | `(unique, 0x10000480, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 318 | `0x3a2a20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x3a2a24` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 320 | `0x3a2a24` | **CBRANCH** | `` | `(ram, 0x3a2a04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 321 | `0x3a2a28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 322 | `0x3a2a2c` | **CBRANCH** | `` | `(ram, 0x3a29d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 323 | `0x3a2a2c` | **COPY** | `(unique, 0x10000230, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 324 | `0x3a2a2c` | **COPY** | `(unique, 0x10000248, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4050, 8) | ? | — | 60 | 345 | 285 |
| uVar3 | (register, 0x4050, 8) | ? | — | 16 | 676 | 660 |
| uVar3 | (register, 0x4050, 8) | ? | — | 57 | 345 | 288 |
| ppVar4 | (unique, 0x23700, 8) | ? | — | 101 | 353 | 252 |
| ppVar4 | (unique, 0x23700, 8) | ? | — | 180 | 353 | 173 |
| ppVar4 | (register, 0x4060, 8) | ? | — | 113 | 744 | 631 |
| uVar1 | (register, 0x4040, 8) | ? | — | 1 | 190 | 189 |
| lVar2 | (register, 0x4040, 8) | ? | — | 68 | 333 | 265 |
| lVar2 | (register, 0x4040, 8) | ? | — | 60 | 333 | 273 |
| lVar2 | (register, 0x4040, 8) | ? | — | 68 | 333 | 265 |
| uVar7 | (register, 0x5000, 8) | ? | — | 199 | 696 | 497 |
| uVar8 | (register, 0x5008, 8) | ? | — | 198 | 710 | 512 |
| ppVar5 | (unique, 0x23700, 8) | ? | — | 108 | 357 | 249 |
| ppVar5 | (unique, 0x23700, 8) | ? | — | 133 | 357 | 224 |
| ppVar5 | (register, 0x4068, 8) | ? | — | 121 | 684 | 563 |
| uVar6 | (unique, 0x10000260, 8) | ? | — | 360 | 676 | 316 |
| uVar6 | (register, 0x4070, 8) | ? | — | 129 | 360 | 231 |
| uVar6 | (register, 0x4070, 8) | ? | — | 129 | 360 | 231 |
| uVar11 | (register, 0x5040, 8) | ? | — | 211 | 698 | 487 |
| uVar12 | (register, 0x5048, 8) | ? | — | 210 | 712 | 502 |
| uVar9 | (register, 0x5020, 8) | ? | — | 205 | 724 | 519 |
| row_info | (register, 0x4000, 8) | ? | — | 606 | 606 | 0 |
| uVar10 | (register, 0x5028, 8) | ? | — | 204 | 738 | 534 |
| row | (unique, 0x10000248, 8) | ? | — | 348 | 673 | 325 |
| row | (unique, 0x10000250, 8) | ? | — | 349 | 674 | 325 |
| row | (unique, 0x10000258, 8) | ? | — | 349 | 675 | 326 |
| row | (register, 0x4008, 8) | ? | — | 36 | 348 | 312 |
| row | (register, 0x4058, 8) | ? | — | 62 | 349 | 287 |
| row | (register, 0x4058, 8) | ? | — | 348 | 674 | 326 |
| prev_row | (unique, 0x10000230, 8) | ? | — | 335 | 670 | 335 |
| prev_row | (unique, 0x10000238, 8) | ? | — | 338 | 671 | 333 |
| prev_row | (unique, 0x10000240, 8) | ? | — | 338 | 672 | 334 |
| prev_row | (register, 0x4010, 8) | ? | — | 22 | 335 | 313 |
| prev_row | (register, 0x4048, 8) | ? | — | 65 | 338 | 273 |
| prev_row | (register, 0x4048, 8) | ? | — | 335 | 671 | 336 |
| uVar13 | (register, 0x5060, 8) | ? | — | 214 | 726 | 512 |
| uVar14 | (register, 0x5068, 8) | ? | — | 213 | 740 | 527 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 6 |
| prev_row | typedef png_const_bytep png_byte * | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4050, 8) | 0x3a29d0 | INT_SUB@0x3a29d0 |
| ppVar4 | (register, 0x4060, 8) | 0x3a2a04 | PTRADD@0x3a2a04, PTRADD@0x3a2a04, PTRADD@0x3a2a04, CAST@0x3a2a04, PTRADD@0x3a2a1c, PTRA... |
| lVar2 | (register, 0x4040, 8) | 0x3a29d4 | INT_ADD@0x3a29dc |
| ppVar5 | (register, 0x4068, 8) | 0x3a2a04 | PTRADD@0x3a2a08, PTRADD@0x3a2a08, PTRADD@0x3a2a08, CAST@0x3a2a08, PTRADD@0x3a2a10 |
| uVar6 | (register, 0x4070, 8) | 0x3a2a04 | INT_SUB@0x3a2a0c |
| row | (register, 0x4058, 8) | 0x3a29d4 | LOAD@0x3a29d4, PTRADD@0x3a29e4, STORE@0x3a29e4 |
| row | (register, 0x4058, 8) | 0x3a29d0 | COPY@0x3a29d0 |
| prev_row | (register, 0x4048, 8) | 0x3a29d4 | PTRADD@0x3a29d8, LOAD@0x3a29d8 |
| prev_row | (register, 0x4048, 8) | 0x3a29d0 | COPY@0x3a29d0 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 166

## Decompiler AST

Nodes: 665 | Edges: 664

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a2994 | — |
| block_1 | BlockNode | B1 | 0x3a29ec | — |
| block_2 | BlockNode | B2 | 0x3a299c | — |
| block_3 | BlockNode | B3 | 0x3a29a4 | — |
| block_4 | BlockNode | B4 | 0x3a29ac | — |
| block_5 | BlockNode | B5 | 0x3a29b8 | — |
| block_6 | BlockNode | B6 | 0x3a29c4 | — |
| block_7 | BlockNode | B7 | 0x3a29f0 | — |
| block_8 | BlockNode | B8 | 0x3a2a04 | — |
| block_9 | BlockNode | B9 | 0x3a2a28 | — |
| block_10 | BlockNode | B10 | 0x3a29ec | — |
| block_11 | BlockNode | B11 | 0x3a29d0 | — |
| block_12 | BlockNode | B12 | 0x3a29d4 | — |
| block_13 | BlockNode | B13 | 0x3a29ec | — |
| stmt_0 | StmtNode | load | 0x3a2994 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a2994 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a2998 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a2998 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a29ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a299c | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0x1f, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3a29a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a29c4, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a29a4 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a29a8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3a29a8 | 8 |
| expr_17 | ExprNode | None (ram, 0x3a29c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a29ac | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x3a29b4 | 10 |
| expr_21 | ExprNode | (unique, 0x2000, 1) (unique, 0x24100, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3a29b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3a29f0, 1), (unique, 0x2000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a29b8 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x3a29c0 | 13 |
| expr_27 | ExprNode | (unique, 0x2000, 1) (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3a29c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a29f0, 1), (unique, 0x2000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a29c4 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a29d0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a29d0 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x10000230, 8), (register, 0x4010, 8), (regist... | — | — |
| stmt_36 | StmtNode | assignment | 0x3a29d0 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x3a29d0 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (unique, 0x10000248, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_40 | StmtNode | assignment | 0x3a29d0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000238, 8) (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a29d0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000250, 8) (register, 0x4058, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3a29d4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a29d4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a29d4 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x10000238, 8), (unique, 0x10000240, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a29d4 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (unique, 0x10000250, 8), (unique, 0x10000258, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a29d8 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3a29d8 | 27 |
| expr_55 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a29dc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a29e0 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 1) (unique, 0x49f00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a29e4 | 30 |
| expr_61 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3a29e4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x23d00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a29e8 | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3a29e8 | 33 |
| expr_67 | ExprNode | None (ram, 0x3a29d4, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a29e8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000240, 8) (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a29e8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000258, 8) (register, 0x4058, 8) | — | — |
| stmt_72 | StmtNode | return | 0x3a29ec | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | return | 0x3a29ec | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | return | 0x3a29ec | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a29f0 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_80 | StmtNode | assignment | 0x3a29f4 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x3a29f8 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a29fc | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a2a00 | 43 |
| expr_87 | ExprNode | (unique, 0x10000260, 8) (register, 0x4050, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a2a04 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_90 | StmtNode | load | 0x3a2a04 | 45 |
| expr_91 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3a2a04 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000270, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a2a04 | 47 |
| expr_95 | ExprNode | (unique, 0x10000000, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_96 | StmtNode | load | 0x3a2a04 | 48 |
| expr_97 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3a2a04 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000280, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a2a04 | 50 |
| expr_101 | ExprNode | (unique, 0x10000010, 8) (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a2a04 | 51 |
| expr_103 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a2a04 | 52 |
| expr_105 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a2a04 | 53 |
| expr_107 | ExprNode | (register, 0x4070, 8) (unique, 0x10000260, 8), (register, 0x4070, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a2a04 | 54 |
| expr_109 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a2a04 | 55 |
| expr_111 | ExprNode | (unique, 0x10000270, 8) (unique, 0xef00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a2a04 | 56 |
| expr_113 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000010, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a2a04 | 57 |
| expr_115 | ExprNode | (unique, 0x10000280, 8) (register, 0x4060, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a2a08 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_118 | StmtNode | load | 0x3a2a08 | 59 |
| expr_119 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3a2a08 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000290, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a2a08 | 61 |
| expr_123 | ExprNode | (unique, 0x10000020, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_124 | StmtNode | load | 0x3a2a08 | 62 |
| expr_125 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x10000298, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3a2a08 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100002a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a2a08 | 64 |
| expr_129 | ExprNode | (unique, 0x10000028, 8) (register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a2a08 | 65 |
| expr_131 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000020, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a2a08 | 66 |
| expr_133 | ExprNode | (unique, 0x10000290, 8) (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a2a08 | 67 |
| expr_135 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000028, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a2a08 | 68 |
| expr_137 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4068, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a2a0c | 69 |
| expr_139 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a2a10 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a2a14 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 1) (register, 0x5040, 1), (register, 0x5000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a2a14 | 72 |
| expr_145 | ExprNode | (register, 0x5001, 1) (register, 0x5041, 1), (register, 0x5001, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a2a14 | 73 |
| expr_147 | ExprNode | (register, 0x5002, 1) (register, 0x5042, 1), (register, 0x5002, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a2a14 | 74 |
| expr_149 | ExprNode | (register, 0x5003, 1) (register, 0x5043, 1), (register, 0x5003, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a2a14 | 75 |
| expr_151 | ExprNode | (register, 0x5004, 1) (register, 0x5044, 1), (register, 0x5004, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a2a14 | 76 |
| expr_153 | ExprNode | (register, 0x5005, 1) (register, 0x5045, 1), (register, 0x5005, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a2a14 | 77 |
| expr_155 | ExprNode | (register, 0x5006, 1) (register, 0x5046, 1), (register, 0x5006, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a2a14 | 78 |
| expr_157 | ExprNode | (register, 0x5007, 1) (register, 0x5047, 1), (register, 0x5007, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a2a14 | 79 |
| expr_159 | ExprNode | (register, 0x5008, 1) (register, 0x5048, 1), (register, 0x5008, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a2a14 | 80 |
| expr_161 | ExprNode | (register, 0x5009, 1) (register, 0x5049, 1), (register, 0x5009, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a2a14 | 81 |
| expr_163 | ExprNode | (register, 0x500a, 1) (register, 0x504a, 1), (register, 0x500a, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a2a14 | 82 |
| expr_165 | ExprNode | (register, 0x500b, 1) (register, 0x504b, 1), (register, 0x500b, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a2a14 | 83 |
| expr_167 | ExprNode | (register, 0x500c, 1) (register, 0x504c, 1), (register, 0x500c, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a2a14 | 84 |
| expr_169 | ExprNode | (register, 0x500d, 1) (register, 0x504d, 1), (register, 0x500d, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a2a14 | 85 |
| expr_171 | ExprNode | (register, 0x500e, 1) (register, 0x504e, 1), (register, 0x500e, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a2a14 | 86 |
| expr_173 | ExprNode | (register, 0x500f, 1) (register, 0x504f, 1), (register, 0x500f, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a2a14 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a2a14 | 88 |
| expr_177 | ExprNode | (register, 0x5001, 1) (unique, 0x10000070, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a2a14 | 89 |
| expr_179 | ExprNode | (register, 0x5002, 1) (unique, 0x10000078, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a2a14 | 90 |
| expr_181 | ExprNode | (register, 0x5003, 1) (unique, 0x10000080, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a2a14 | 91 |
| expr_183 | ExprNode | (register, 0x5004, 1) (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a2a14 | 92 |
| expr_185 | ExprNode | (register, 0x5005, 1) (unique, 0x10000090, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a2a14 | 93 |
| expr_187 | ExprNode | (register, 0x5006, 1) (unique, 0x10000098, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a2a14 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 2) (register, 0x5001, 1), (register, 0x5000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a2a14 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 3) (register, 0x5002, 1), (register, 0x5000, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a2a14 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5003, 1), (register, 0x5000, 3) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a2a14 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 5) (register, 0x5004, 1), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a2a14 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 6) (register, 0x5005, 1), (register, 0x5000, 5) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a2a14 | 99 |
| expr_199 | ExprNode | (register, 0x5007, 1) (unique, 0x100000a0, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a2a14 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 7) (register, 0x5006, 1), (register, 0x5000, 6) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a2a14 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 8) (register, 0x5007, 1), (register, 0x5000, 7) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a2a14 | 102 |
| expr_205 | ExprNode | (register, 0x5008, 1) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a2a14 | 103 |
| expr_207 | ExprNode | (register, 0x5009, 1) (unique, 0x100000a8, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a2a14 | 104 |
| expr_209 | ExprNode | (register, 0x500a, 1) (unique, 0x100000b0, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a2a14 | 105 |
| expr_211 | ExprNode | (register, 0x500b, 1) (unique, 0x100000b8, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a2a14 | 106 |
| expr_213 | ExprNode | (register, 0x500c, 1) (unique, 0x100000c0, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a2a14 | 107 |
| expr_215 | ExprNode | (register, 0x500d, 1) (unique, 0x100000c8, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a2a14 | 108 |
| expr_217 | ExprNode | (register, 0x500e, 1) (unique, 0x100000d0, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a2a14 | 109 |
| expr_219 | ExprNode | (register, 0x5008, 2) (register, 0x5009, 1), (register, 0x5008, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a2a14 | 110 |
| expr_221 | ExprNode | (register, 0x5008, 3) (register, 0x500a, 1), (register, 0x5008, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a2a14 | 111 |
| expr_223 | ExprNode | (register, 0x5008, 4) (register, 0x500b, 1), (register, 0x5008, 3) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a2a14 | 112 |
| expr_225 | ExprNode | (register, 0x5008, 5) (register, 0x500c, 1), (register, 0x5008, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a2a14 | 113 |
| expr_227 | ExprNode | (register, 0x5008, 6) (register, 0x500d, 1), (register, 0x5008, 5) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a2a14 | 114 |
| expr_229 | ExprNode | (register, 0x500f, 1) (unique, 0x100000d8, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a2a14 | 115 |
| expr_231 | ExprNode | (register, 0x5008, 7) (register, 0x500e, 1), (register, 0x5008, 6) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a2a14 | 116 |
| expr_233 | ExprNode | (register, 0x5008, 8) (register, 0x500f, 1), (register, 0x5008, 7) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a2a14 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 1) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a2a14 | 118 |
| expr_237 | ExprNode | (register, 0x5041, 1) (unique, 0x100000e0, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a2a14 | 119 |
| expr_239 | ExprNode | (register, 0x5042, 1) (unique, 0x100000e8, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a2a14 | 120 |
| expr_241 | ExprNode | (register, 0x5043, 1) (unique, 0x100000f0, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a2a14 | 121 |
| expr_243 | ExprNode | (register, 0x5044, 1) (unique, 0x100000f8, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a2a14 | 122 |
| expr_245 | ExprNode | (register, 0x5045, 1) (unique, 0x10000100, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a2a14 | 123 |
| expr_247 | ExprNode | (register, 0x5046, 1) (unique, 0x10000108, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a2a14 | 124 |
| expr_249 | ExprNode | (register, 0x5047, 1) (unique, 0x10000110, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a2a14 | 125 |
| expr_251 | ExprNode | (register, 0x5048, 1) (register, 0x5048, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a2a14 | 126 |
| expr_253 | ExprNode | (register, 0x5049, 1) (unique, 0x10000118, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a2a14 | 127 |
| expr_255 | ExprNode | (register, 0x504a, 1) (unique, 0x10000120, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a2a14 | 128 |
| expr_257 | ExprNode | (register, 0x504b, 1) (unique, 0x10000128, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a2a14 | 129 |
| expr_259 | ExprNode | (register, 0x504c, 1) (unique, 0x10000130, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a2a14 | 130 |
| expr_261 | ExprNode | (register, 0x504d, 1) (unique, 0x10000138, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a2a14 | 131 |
| expr_263 | ExprNode | (register, 0x504e, 1) (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a2a14 | 132 |
| expr_265 | ExprNode | (register, 0x504f, 1) (unique, 0x10000148, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a2a14 | 133 |
| expr_267 | ExprNode | (unique, 0x10000070, 8) (unique, 0x100002a8, 8), (const, 0x8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a2a14 | 134 |
| expr_269 | ExprNode | (unique, 0x10000078, 8) (unique, 0x100002b8, 8), (const, 0x10, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a2a14 | 135 |
| expr_271 | ExprNode | (unique, 0x10000080, 8) (unique, 0x100002c8, 8), (const, 0x18, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a2a14 | 136 |
| expr_273 | ExprNode | (unique, 0x10000088, 8) (unique, 0x100002d8, 8), (const, 0x20, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a2a14 | 137 |
| expr_275 | ExprNode | (unique, 0x10000090, 8) (unique, 0x100002e8, 8), (const, 0x28, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a2a14 | 138 |
| expr_277 | ExprNode | (unique, 0x10000098, 8) (unique, 0x100002f8, 8), (const, 0x30, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a2a14 | 139 |
| expr_279 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000300, 8), (const, 0x38, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a2a14 | 140 |
| expr_281 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000318, 8), (const, 0x8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a2a14 | 141 |
| expr_283 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000328, 8), (const, 0x10, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a2a14 | 142 |
| expr_285 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000338, 8), (const, 0x18, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a2a14 | 143 |
| expr_287 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000348, 8), (const, 0x20, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a2a14 | 144 |
| expr_289 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000358, 8), (const, 0x28, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a2a14 | 145 |
| expr_291 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000368, 8), (const, 0x30, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a2a14 | 146 |
| expr_293 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000370, 8), (const, 0x38, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a2a14 | 147 |
| expr_295 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100002b0, 8), (const, 0x8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a2a14 | 148 |
| expr_297 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100002c0, 8), (const, 0x10, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a2a14 | 149 |
| expr_299 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100002d0, 8), (const, 0x18, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a2a14 | 150 |
| expr_301 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100002e0, 8), (const, 0x20, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a2a14 | 151 |
| expr_303 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100002f0, 8), (const, 0x28, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a2a14 | 152 |
| expr_305 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000308, 8), (const, 0x30, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a2a14 | 153 |
| expr_307 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000310, 8), (const, 0x38, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a2a14 | 154 |
| expr_309 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000320, 8), (const, 0x8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a2a14 | 155 |
| expr_311 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000330, 8), (const, 0x10, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a2a14 | 156 |
| expr_313 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000340, 8), (const, 0x18, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a2a14 | 157 |
| expr_315 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000350, 8), (const, 0x20, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a2a14 | 158 |
| expr_317 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000360, 8), (const, 0x28, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a2a14 | 159 |
| expr_319 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000378, 8), (const, 0x30, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a2a14 | 160 |
| expr_321 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000380, 8), (const, 0x38, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a2a14 | 161 |
| expr_323 | ExprNode | (unique, 0x100002a8, 8) (register, 0x5000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a2a14 | 162 |
| expr_325 | ExprNode | (unique, 0x100002b0, 8) (register, 0x5040, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a2a14 | 163 |
| expr_327 | ExprNode | (unique, 0x100002b8, 8) (register, 0x5000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a2a14 | 164 |
| expr_329 | ExprNode | (unique, 0x100002c0, 8) (register, 0x5040, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a2a14 | 165 |
| expr_331 | ExprNode | (unique, 0x100002c8, 8) (register, 0x5000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a2a14 | 166 |
| expr_333 | ExprNode | (unique, 0x100002d0, 8) (register, 0x5040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a2a14 | 167 |
| expr_335 | ExprNode | (unique, 0x100002d8, 8) (register, 0x5000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a2a14 | 168 |
| expr_337 | ExprNode | (unique, 0x100002e0, 8) (register, 0x5040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a2a14 | 169 |
| expr_339 | ExprNode | (unique, 0x100002e8, 8) (register, 0x5000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a2a14 | 170 |
| expr_341 | ExprNode | (unique, 0x100002f0, 8) (register, 0x5040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a2a14 | 171 |
| expr_343 | ExprNode | (unique, 0x100002f8, 8) (register, 0x5000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3a2a14 | 172 |
| expr_345 | ExprNode | (unique, 0x10000300, 8) (register, 0x5000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a2a14 | 173 |
| expr_347 | ExprNode | (unique, 0x10000308, 8) (register, 0x5040, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a2a14 | 174 |
| expr_349 | ExprNode | (unique, 0x10000310, 8) (register, 0x5040, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a2a14 | 175 |
| expr_351 | ExprNode | (unique, 0x10000318, 8) (register, 0x5008, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a2a14 | 176 |
| expr_353 | ExprNode | (unique, 0x10000320, 8) (register, 0x5048, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a2a14 | 177 |
| expr_355 | ExprNode | (unique, 0x10000328, 8) (register, 0x5008, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3a2a14 | 178 |
| expr_357 | ExprNode | (unique, 0x10000330, 8) (register, 0x5048, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a2a14 | 179 |
| expr_359 | ExprNode | (unique, 0x10000338, 8) (register, 0x5008, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a2a14 | 180 |
| expr_361 | ExprNode | (unique, 0x10000340, 8) (register, 0x5048, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a2a14 | 181 |
| expr_363 | ExprNode | (unique, 0x10000348, 8) (register, 0x5008, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3a2a14 | 182 |
| expr_365 | ExprNode | (unique, 0x10000350, 8) (register, 0x5048, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a2a14 | 183 |
| expr_367 | ExprNode | (unique, 0x10000358, 8) (register, 0x5008, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3a2a14 | 184 |
| expr_369 | ExprNode | (unique, 0x10000360, 8) (register, 0x5048, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a2a14 | 185 |
| expr_371 | ExprNode | (unique, 0x10000368, 8) (register, 0x5008, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3a2a14 | 186 |
| expr_373 | ExprNode | (unique, 0x10000370, 8) (register, 0x5008, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3a2a14 | 187 |
| expr_375 | ExprNode | (unique, 0x10000378, 8) (register, 0x5048, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a2a14 | 188 |
| expr_377 | ExprNode | (unique, 0x10000380, 8) (register, 0x5048, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a2a18 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 1) (register, 0x5060, 1), (register, 0x5020, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a2a18 | 190 |
| expr_381 | ExprNode | (register, 0x5021, 1) (register, 0x5061, 1), (register, 0x5021, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a2a18 | 191 |
| expr_383 | ExprNode | (register, 0x5022, 1) (register, 0x5062, 1), (register, 0x5022, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3a2a18 | 192 |
| expr_385 | ExprNode | (register, 0x5023, 1) (register, 0x5063, 1), (register, 0x5023, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a2a18 | 193 |
| expr_387 | ExprNode | (register, 0x5024, 1) (register, 0x5064, 1), (register, 0x5024, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3a2a18 | 194 |
| expr_389 | ExprNode | (register, 0x5025, 1) (register, 0x5065, 1), (register, 0x5025, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a2a18 | 195 |
| expr_391 | ExprNode | (register, 0x5026, 1) (register, 0x5066, 1), (register, 0x5026, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3a2a18 | 196 |
| expr_393 | ExprNode | (register, 0x5027, 1) (register, 0x5067, 1), (register, 0x5027, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a2a18 | 197 |
| expr_395 | ExprNode | (register, 0x5028, 1) (register, 0x5068, 1), (register, 0x5028, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a2a18 | 198 |
| expr_397 | ExprNode | (register, 0x5029, 1) (register, 0x5069, 1), (register, 0x5029, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a2a18 | 199 |
| expr_399 | ExprNode | (register, 0x502a, 1) (register, 0x506a, 1), (register, 0x502a, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3a2a18 | 200 |
| expr_401 | ExprNode | (register, 0x502b, 1) (register, 0x506b, 1), (register, 0x502b, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a2a18 | 201 |
| expr_403 | ExprNode | (register, 0x502c, 1) (register, 0x506c, 1), (register, 0x502c, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3a2a18 | 202 |
| expr_405 | ExprNode | (register, 0x502d, 1) (register, 0x506d, 1), (register, 0x502d, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a2a18 | 203 |
| expr_407 | ExprNode | (register, 0x502e, 1) (register, 0x506e, 1), (register, 0x502e, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a2a18 | 204 |
| expr_409 | ExprNode | (register, 0x502f, 1) (register, 0x506f, 1), (register, 0x502f, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x3a2a18 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 1) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a2a18 | 206 |
| expr_413 | ExprNode | (register, 0x5021, 1) (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a2a18 | 207 |
| expr_415 | ExprNode | (register, 0x5022, 1) (unique, 0x10000158, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a2a18 | 208 |
| expr_417 | ExprNode | (register, 0x5023, 1) (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a2a18 | 209 |
| expr_419 | ExprNode | (register, 0x5024, 1) (unique, 0x10000168, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3a2a18 | 210 |
| expr_421 | ExprNode | (register, 0x5025, 1) (unique, 0x10000170, 8), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3a2a18 | 211 |
| expr_423 | ExprNode | (register, 0x5026, 1) (unique, 0x10000178, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a2a18 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 2) (register, 0x5021, 1), (register, 0x5020, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a2a18 | 213 |
| expr_427 | ExprNode | (register, 0x5020, 3) (register, 0x5022, 1), (register, 0x5020, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a2a18 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5023, 1), (register, 0x5020, 3) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a2a18 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 5) (register, 0x5024, 1), (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3a2a18 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 6) (register, 0x5025, 1), (register, 0x5020, 5) | — | — |
| stmt_434 | StmtNode | assignment | 0x3a2a18 | 217 |
| expr_435 | ExprNode | (register, 0x5027, 1) (unique, 0x10000180, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3a2a18 | 218 |
| expr_437 | ExprNode | (register, 0x5020, 7) (register, 0x5026, 1), (register, 0x5020, 6) | — | — |
| stmt_438 | StmtNode | assignment | 0x3a2a18 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 8) (register, 0x5027, 1), (register, 0x5020, 7) | — | — |
| stmt_440 | StmtNode | assignment | 0x3a2a18 | 220 |
| expr_441 | ExprNode | (register, 0x5028, 1) (register, 0x5028, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3a2a18 | 221 |
| expr_443 | ExprNode | (register, 0x5029, 1) (unique, 0x10000188, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3a2a18 | 222 |
| expr_445 | ExprNode | (register, 0x502a, 1) (unique, 0x10000190, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3a2a18 | 223 |
| expr_447 | ExprNode | (register, 0x502b, 1) (unique, 0x10000198, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3a2a18 | 224 |
| expr_449 | ExprNode | (register, 0x502c, 1) (unique, 0x100001a0, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3a2a18 | 225 |
| expr_451 | ExprNode | (register, 0x502d, 1) (unique, 0x100001a8, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3a2a18 | 226 |
| expr_453 | ExprNode | (register, 0x502e, 1) (unique, 0x100001b0, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3a2a18 | 227 |
| expr_455 | ExprNode | (register, 0x5028, 2) (register, 0x5029, 1), (register, 0x5028, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x3a2a18 | 228 |
| expr_457 | ExprNode | (register, 0x5028, 3) (register, 0x502a, 1), (register, 0x5028, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x3a2a18 | 229 |
| expr_459 | ExprNode | (register, 0x5028, 4) (register, 0x502b, 1), (register, 0x5028, 3) | — | — |
| stmt_460 | StmtNode | assignment | 0x3a2a18 | 230 |
| expr_461 | ExprNode | (register, 0x5028, 5) (register, 0x502c, 1), (register, 0x5028, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3a2a18 | 231 |
| expr_463 | ExprNode | (register, 0x5028, 6) (register, 0x502d, 1), (register, 0x5028, 5) | — | — |
| stmt_464 | StmtNode | assignment | 0x3a2a18 | 232 |
| expr_465 | ExprNode | (register, 0x502f, 1) (unique, 0x100001b8, 8), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3a2a18 | 233 |
| expr_467 | ExprNode | (register, 0x5028, 7) (register, 0x502e, 1), (register, 0x5028, 6) | — | — |
| stmt_468 | StmtNode | assignment | 0x3a2a18 | 234 |
| expr_469 | ExprNode | (register, 0x5028, 8) (register, 0x502f, 1), (register, 0x5028, 7) | — | — |
| stmt_470 | StmtNode | assignment | 0x3a2a18 | 235 |
| expr_471 | ExprNode | (register, 0x5060, 1) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3a2a18 | 236 |
| expr_473 | ExprNode | (register, 0x5061, 1) (unique, 0x100001c0, 8), (const, 0x0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x3a2a18 | 237 |
| expr_475 | ExprNode | (register, 0x5062, 1) (unique, 0x100001c8, 8), (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3a2a18 | 238 |
| expr_477 | ExprNode | (register, 0x5063, 1) (unique, 0x100001d0, 8), (const, 0x0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x3a2a18 | 239 |
| expr_479 | ExprNode | (register, 0x5064, 1) (unique, 0x100001d8, 8), (const, 0x0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x3a2a18 | 240 |
| expr_481 | ExprNode | (register, 0x5065, 1) (unique, 0x100001e0, 8), (const, 0x0, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x3a2a18 | 241 |
| expr_483 | ExprNode | (register, 0x5066, 1) (unique, 0x100001e8, 8), (const, 0x0, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x3a2a18 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a2994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3a2994 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3a2998 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a2998 | if ((unique, 0x31600, 1)) goto (ram, 0x3a29ec, 1) |  | (ram, 0x3a29ec, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a299c | (register, 0x105, 1) = int_less((const, 0x1f, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (const, 0x1f, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x3a29a0 | if ((register, 0x105, 1)) goto (ram, 0x3a29c4, 1) |  | (ram, 0x3a29c4, 1), (register, 0x105, 1) | inferred |
| 6 | 0x3a29a4 | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 7 | 0x3a29a8 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3a29a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a29c8, 1) |  | (ram, 0x3a29c8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3a29ac | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 10 | 0x3a29b4 | (unique, 0x2000, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4008, 8)) | (unique, 0x2000, 1) | (unique, 0x24100, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x3a29b4 | if ((unique, 0x2000, 1)) goto (ram, 0x3a29f0, 1) |  | (ram, 0x3a29f0, 1), (unique, 0x2000, 1) | inferred |
| 12 | 0x3a29b8 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3a29c0 | (unique, 0x2000, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4010, 8)) | (unique, 0x2000, 1) | (unique, 0x24100, 8), (register, 0x4010, 8) | inferred |
| 14 | 0x3a29c0 | if ((unique, 0x2000, 1)) goto (ram, 0x3a29f0, 1) |  | (ram, 0x3a29f0, 1), (unique, 0x2000, 1) | inferred |
| 15 | 0x3a29c4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x3a29d0 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 17 | 0x3a29d0 | (register, 0x4048, 8) = phi((unique, 0x10000230, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4048, 8) | (unique, 0x10000230, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 18 | 0x3a29d0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 19 | 0x3a29d0 | (register, 0x4058, 8) = phi((unique, 0x10000248, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4058, 8) | (unique, 0x10000248, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x3a29d0 | (unique, 0x10000238, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000238, 8) | (register, 0x4048, 8) | inferred |
| 21 | 0x3a29d0 | (unique, 0x10000250, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000250, 8) | (register, 0x4058, 8) | inferred |
| 22 | 0x3a29d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 23 | 0x3a29d4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x3a29d4 | (register, 0x4048, 8) = phi((unique, 0x10000238, 8), (unique, 0x10000240, 8)) | (register, 0x4048, 8) | (unique, 0x10000238, 8), (unique, 0x10000240, 8) | inferred |
| 25 | 0x3a29d4 | (register, 0x4058, 8) = phi((unique, 0x10000250, 8), (unique, 0x10000258, 8)) | (register, 0x4058, 8) | (unique, 0x10000250, 8), (unique, 0x10000258, 8) | inferred |
| 26 | 0x3a29d8 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 27 | 0x3a29d8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 28 | 0x3a29dc | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 29 | 0x3a29e0 | (unique, 0x23d00, 1) = (unique, 0x49f00, 1) + (unique, 0x4a100, 1) | (unique, 0x23d00, 1) | (unique, 0x49f00, 1), (unique, 0x4a100, 1) | exact |
| 30 | 0x3a29e4 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 31 | 0x3a29e4 | *((register, 0x4058, 8)) = (unique, 0x23d00, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x23d00, 1) | exact |
| 32 | 0x3a29e8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3a29e8 | if ((unique, 0x31400, 1)) goto (ram, 0x3a29d4, 1) |  | (ram, 0x3a29d4, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x3a29e8 | (unique, 0x10000240, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000240, 8) | (register, 0x4048, 8) | inferred |
| 35 | 0x3a29e8 | (unique, 0x10000258, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000258, 8) | (register, 0x4058, 8) | inferred |
| 36 | 0x3a29ec | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x3a29ec | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x3a29ec | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x3a29f0 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3a29f4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3a29f8 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3a29fc | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3a2a00 | (unique, 0x10000260, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000260, 8) | (register, 0x4050, 8) | inferred |
| 44 | 0x3a2a04 | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3a2a04 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 46 | 0x3a2a04 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000270, 8) | exact |
| 47 | 0x3a2a04 | (unique, 0x10000000, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000000, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3a2a04 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 49 | 0x3a2a04 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000280, 8) | exact |
| 50 | 0x3a2a04 | (unique, 0x10000010, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000010, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3a2a04 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x3a2a04 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x3a2a04 | (register, 0x4070, 8) = phi((unique, 0x10000260, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x10000260, 8), (register, 0x4070, 8) | inferred |
| 54 | 0x3a2a04 | (unique, 0x10000268, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000000, 8) | inferred |
| 55 | 0x3a2a04 | (unique, 0x10000270, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000270, 8) | (unique, 0xef00, 8) | inferred |
| 56 | 0x3a2a04 | (unique, 0x10000278, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000010, 8) | inferred |
| 57 | 0x3a2a04 | (unique, 0x10000280, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000280, 8) | (register, 0x4060, 8) | inferred |
| 58 | 0x3a2a08 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3a2a08 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 60 | 0x3a2a08 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 61 | 0x3a2a08 | (unique, 0x10000020, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000020, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3a2a08 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 63 | 0x3a2a08 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100002a0, 8) | exact |
| 64 | 0x3a2a08 | (unique, 0x10000028, 8) = ptradd((register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000028, 8) | (register, 0x4068, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3a2a08 | (unique, 0x10000288, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000020, 8) | inferred |
| 66 | 0x3a2a08 | (unique, 0x10000290, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000290, 8) | (unique, 0xef00, 8) | inferred |
| 67 | 0x3a2a08 | (unique, 0x10000298, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000028, 8) | inferred |
| 68 | 0x3a2a08 | (unique, 0x100002a0, 8) = cast((register, 0x4068, 8)) | (unique, 0x100002a0, 8) | (register, 0x4068, 8) | inferred |
| 69 | 0x3a2a0c | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x20, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x20, 8) | exact |
| 70 | 0x3a2a10 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3a2a14 | (register, 0x5000, 1) = (register, 0x5040, 1) + (register, 0x5000, 1) | (register, 0x5000, 1) | (register, 0x5040, 1), (register, 0x5000, 1) | exact |
| 72 | 0x3a2a14 | (register, 0x5001, 1) = (register, 0x5041, 1) + (register, 0x5001, 1) | (register, 0x5001, 1) | (register, 0x5041, 1), (register, 0x5001, 1) | exact |
| 73 | 0x3a2a14 | (register, 0x5002, 1) = (register, 0x5042, 1) + (register, 0x5002, 1) | (register, 0x5002, 1) | (register, 0x5042, 1), (register, 0x5002, 1) | exact |
| 74 | 0x3a2a14 | (register, 0x5003, 1) = (register, 0x5043, 1) + (register, 0x5003, 1) | (register, 0x5003, 1) | (register, 0x5043, 1), (register, 0x5003, 1) | exact |
| 75 | 0x3a2a14 | (register, 0x5004, 1) = (register, 0x5044, 1) + (register, 0x5004, 1) | (register, 0x5004, 1) | (register, 0x5044, 1), (register, 0x5004, 1) | exact |
| 76 | 0x3a2a14 | (register, 0x5005, 1) = (register, 0x5045, 1) + (register, 0x5005, 1) | (register, 0x5005, 1) | (register, 0x5045, 1), (register, 0x5005, 1) | exact |
| 77 | 0x3a2a14 | (register, 0x5006, 1) = (register, 0x5046, 1) + (register, 0x5006, 1) | (register, 0x5006, 1) | (register, 0x5046, 1), (register, 0x5006, 1) | exact |
| 78 | 0x3a2a14 | (register, 0x5007, 1) = (register, 0x5047, 1) + (register, 0x5007, 1) | (register, 0x5007, 1) | (register, 0x5047, 1), (register, 0x5007, 1) | exact |
| 79 | 0x3a2a14 | (register, 0x5008, 1) = (register, 0x5048, 1) + (register, 0x5008, 1) | (register, 0x5008, 1) | (register, 0x5048, 1), (register, 0x5008, 1) | exact |
| 80 | 0x3a2a14 | (register, 0x5009, 1) = (register, 0x5049, 1) + (register, 0x5009, 1) | (register, 0x5009, 1) | (register, 0x5049, 1), (register, 0x5009, 1) | exact |
| 81 | 0x3a2a14 | (register, 0x500a, 1) = (register, 0x504a, 1) + (register, 0x500a, 1) | (register, 0x500a, 1) | (register, 0x504a, 1), (register, 0x500a, 1) | exact |
| 82 | 0x3a2a14 | (register, 0x500b, 1) = (register, 0x504b, 1) + (register, 0x500b, 1) | (register, 0x500b, 1) | (register, 0x504b, 1), (register, 0x500b, 1) | exact |
| 83 | 0x3a2a14 | (register, 0x500c, 1) = (register, 0x504c, 1) + (register, 0x500c, 1) | (register, 0x500c, 1) | (register, 0x504c, 1), (register, 0x500c, 1) | exact |
| 84 | 0x3a2a14 | (register, 0x500d, 1) = (register, 0x504d, 1) + (register, 0x500d, 1) | (register, 0x500d, 1) | (register, 0x504d, 1), (register, 0x500d, 1) | exact |
| 85 | 0x3a2a14 | (register, 0x500e, 1) = (register, 0x504e, 1) + (register, 0x500e, 1) | (register, 0x500e, 1) | (register, 0x504e, 1), (register, 0x500e, 1) | exact |
| 86 | 0x3a2a14 | (register, 0x500f, 1) = (register, 0x504f, 1) + (register, 0x500f, 1) | (register, 0x500f, 1) | (register, 0x504f, 1), (register, 0x500f, 1) | exact |
| 87 | 0x3a2a14 | (register, 0x5000, 1) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 1) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x3a2a14 | (register, 0x5001, 1) = subpiece((unique, 0x10000070, 8), (const, 0x0, 4)) | (register, 0x5001, 1) | (unique, 0x10000070, 8), (const, 0x0, 4) | inferred |
| 89 | 0x3a2a14 | (register, 0x5002, 1) = subpiece((unique, 0x10000078, 8), (const, 0x0, 4)) | (register, 0x5002, 1) | (unique, 0x10000078, 8), (const, 0x0, 4) | inferred |
| 90 | 0x3a2a14 | (register, 0x5003, 1) = subpiece((unique, 0x10000080, 8), (const, 0x0, 4)) | (register, 0x5003, 1) | (unique, 0x10000080, 8), (const, 0x0, 4) | inferred |
| 91 | 0x3a2a14 | (register, 0x5004, 1) = subpiece((unique, 0x10000088, 8), (const, 0x0, 4)) | (register, 0x5004, 1) | (unique, 0x10000088, 8), (const, 0x0, 4) | inferred |
| 92 | 0x3a2a14 | (register, 0x5005, 1) = subpiece((unique, 0x10000090, 8), (const, 0x0, 4)) | (register, 0x5005, 1) | (unique, 0x10000090, 8), (const, 0x0, 4) | inferred |
| 93 | 0x3a2a14 | (register, 0x5006, 1) = subpiece((unique, 0x10000098, 8), (const, 0x0, 4)) | (register, 0x5006, 1) | (unique, 0x10000098, 8), (const, 0x0, 4) | inferred |
| 94 | 0x3a2a14 | (register, 0x5000, 2) = piece((register, 0x5001, 1), (register, 0x5000, 1)) | (register, 0x5000, 2) | (register, 0x5001, 1), (register, 0x5000, 1) | inferred |
| 95 | 0x3a2a14 | (register, 0x5000, 3) = piece((register, 0x5002, 1), (register, 0x5000, 2)) | (register, 0x5000, 3) | (register, 0x5002, 1), (register, 0x5000, 2) | inferred |
| 96 | 0x3a2a14 | (register, 0x5000, 4) = piece((register, 0x5003, 1), (register, 0x5000, 3)) | (register, 0x5000, 4) | (register, 0x5003, 1), (register, 0x5000, 3) | inferred |
| 97 | 0x3a2a14 | (register, 0x5000, 5) = piece((register, 0x5004, 1), (register, 0x5000, 4)) | (register, 0x5000, 5) | (register, 0x5004, 1), (register, 0x5000, 4) | inferred |
| 98 | 0x3a2a14 | (register, 0x5000, 6) = piece((register, 0x5005, 1), (register, 0x5000, 5)) | (register, 0x5000, 6) | (register, 0x5005, 1), (register, 0x5000, 5) | inferred |
| 99 | 0x3a2a14 | (register, 0x5007, 1) = subpiece((unique, 0x100000a0, 8), (const, 0x0, 4)) | (register, 0x5007, 1) | (unique, 0x100000a0, 8), (const, 0x0, 4) | inferred |
| 100 | 0x3a2a14 | (register, 0x5000, 7) = piece((register, 0x5006, 1), (register, 0x5000, 6)) | (register, 0x5000, 7) | (register, 0x5006, 1), (register, 0x5000, 6) | inferred |
| 101 | 0x3a2a14 | (register, 0x5000, 8) = piece((register, 0x5007, 1), (register, 0x5000, 7)) | (register, 0x5000, 8) | (register, 0x5007, 1), (register, 0x5000, 7) | inferred |
| 102 | 0x3a2a14 | (register, 0x5008, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 103 | 0x3a2a14 | (register, 0x5009, 1) = subpiece((unique, 0x100000a8, 8), (const, 0x0, 4)) | (register, 0x5009, 1) | (unique, 0x100000a8, 8), (const, 0x0, 4) | inferred |
| 104 | 0x3a2a14 | (register, 0x500a, 1) = subpiece((unique, 0x100000b0, 8), (const, 0x0, 4)) | (register, 0x500a, 1) | (unique, 0x100000b0, 8), (const, 0x0, 4) | inferred |
| 105 | 0x3a2a14 | (register, 0x500b, 1) = subpiece((unique, 0x100000b8, 8), (const, 0x0, 4)) | (register, 0x500b, 1) | (unique, 0x100000b8, 8), (const, 0x0, 4) | inferred |
| 106 | 0x3a2a14 | (register, 0x500c, 1) = subpiece((unique, 0x100000c0, 8), (const, 0x0, 4)) | (register, 0x500c, 1) | (unique, 0x100000c0, 8), (const, 0x0, 4) | inferred |
| 107 | 0x3a2a14 | (register, 0x500d, 1) = subpiece((unique, 0x100000c8, 8), (const, 0x0, 4)) | (register, 0x500d, 1) | (unique, 0x100000c8, 8), (const, 0x0, 4) | inferred |
| 108 | 0x3a2a14 | (register, 0x500e, 1) = subpiece((unique, 0x100000d0, 8), (const, 0x0, 4)) | (register, 0x500e, 1) | (unique, 0x100000d0, 8), (const, 0x0, 4) | inferred |
| 109 | 0x3a2a14 | (register, 0x5008, 2) = piece((register, 0x5009, 1), (register, 0x5008, 1)) | (register, 0x5008, 2) | (register, 0x5009, 1), (register, 0x5008, 1) | inferred |
| 110 | 0x3a2a14 | (register, 0x5008, 3) = piece((register, 0x500a, 1), (register, 0x5008, 2)) | (register, 0x5008, 3) | (register, 0x500a, 1), (register, 0x5008, 2) | inferred |
| 111 | 0x3a2a14 | (register, 0x5008, 4) = piece((register, 0x500b, 1), (register, 0x5008, 3)) | (register, 0x5008, 4) | (register, 0x500b, 1), (register, 0x5008, 3) | inferred |
| 112 | 0x3a2a14 | (register, 0x5008, 5) = piece((register, 0x500c, 1), (register, 0x5008, 4)) | (register, 0x5008, 5) | (register, 0x500c, 1), (register, 0x5008, 4) | inferred |
| 113 | 0x3a2a14 | (register, 0x5008, 6) = piece((register, 0x500d, 1), (register, 0x5008, 5)) | (register, 0x5008, 6) | (register, 0x500d, 1), (register, 0x5008, 5) | inferred |
| 114 | 0x3a2a14 | (register, 0x500f, 1) = subpiece((unique, 0x100000d8, 8), (const, 0x0, 4)) | (register, 0x500f, 1) | (unique, 0x100000d8, 8), (const, 0x0, 4) | inferred |
| 115 | 0x3a2a14 | (register, 0x5008, 7) = piece((register, 0x500e, 1), (register, 0x5008, 6)) | (register, 0x5008, 7) | (register, 0x500e, 1), (register, 0x5008, 6) | inferred |
| 116 | 0x3a2a14 | (register, 0x5008, 8) = piece((register, 0x500f, 1), (register, 0x5008, 7)) | (register, 0x5008, 8) | (register, 0x500f, 1), (register, 0x5008, 7) | inferred |
| 117 | 0x3a2a14 | (register, 0x5040, 1) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 1) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 118 | 0x3a2a14 | (register, 0x5041, 1) = subpiece((unique, 0x100000e0, 8), (const, 0x0, 4)) | (register, 0x5041, 1) | (unique, 0x100000e0, 8), (const, 0x0, 4) | inferred |
| 119 | 0x3a2a14 | (register, 0x5042, 1) = subpiece((unique, 0x100000e8, 8), (const, 0x0, 4)) | (register, 0x5042, 1) | (unique, 0x100000e8, 8), (const, 0x0, 4) | inferred |
| 120 | 0x3a2a14 | (register, 0x5043, 1) = subpiece((unique, 0x100000f0, 8), (const, 0x0, 4)) | (register, 0x5043, 1) | (unique, 0x100000f0, 8), (const, 0x0, 4) | inferred |
| 121 | 0x3a2a14 | (register, 0x5044, 1) = subpiece((unique, 0x100000f8, 8), (const, 0x0, 4)) | (register, 0x5044, 1) | (unique, 0x100000f8, 8), (const, 0x0, 4) | inferred |
| 122 | 0x3a2a14 | (register, 0x5045, 1) = subpiece((unique, 0x10000100, 8), (const, 0x0, 4)) | (register, 0x5045, 1) | (unique, 0x10000100, 8), (const, 0x0, 4) | inferred |
| 123 | 0x3a2a14 | (register, 0x5046, 1) = subpiece((unique, 0x10000108, 8), (const, 0x0, 4)) | (register, 0x5046, 1) | (unique, 0x10000108, 8), (const, 0x0, 4) | inferred |
| 124 | 0x3a2a14 | (register, 0x5047, 1) = subpiece((unique, 0x10000110, 8), (const, 0x0, 4)) | (register, 0x5047, 1) | (unique, 0x10000110, 8), (const, 0x0, 4) | inferred |
| 125 | 0x3a2a14 | (register, 0x5048, 1) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x5048, 1) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 126 | 0x3a2a14 | (register, 0x5049, 1) = subpiece((unique, 0x10000118, 8), (const, 0x0, 4)) | (register, 0x5049, 1) | (unique, 0x10000118, 8), (const, 0x0, 4) | inferred |
| 127 | 0x3a2a14 | (register, 0x504a, 1) = subpiece((unique, 0x10000120, 8), (const, 0x0, 4)) | (register, 0x504a, 1) | (unique, 0x10000120, 8), (const, 0x0, 4) | inferred |
| 128 | 0x3a2a14 | (register, 0x504b, 1) = subpiece((unique, 0x10000128, 8), (const, 0x0, 4)) | (register, 0x504b, 1) | (unique, 0x10000128, 8), (const, 0x0, 4) | inferred |
| 129 | 0x3a2a14 | (register, 0x504c, 1) = subpiece((unique, 0x10000130, 8), (const, 0x0, 4)) | (register, 0x504c, 1) | (unique, 0x10000130, 8), (const, 0x0, 4) | inferred |
| 130 | 0x3a2a14 | (register, 0x504d, 1) = subpiece((unique, 0x10000138, 8), (const, 0x0, 4)) | (register, 0x504d, 1) | (unique, 0x10000138, 8), (const, 0x0, 4) | inferred |
| 131 | 0x3a2a14 | (register, 0x504e, 1) = subpiece((unique, 0x10000140, 8), (const, 0x0, 4)) | (register, 0x504e, 1) | (unique, 0x10000140, 8), (const, 0x0, 4) | inferred |
| 132 | 0x3a2a14 | (register, 0x504f, 1) = subpiece((unique, 0x10000148, 8), (const, 0x0, 4)) | (register, 0x504f, 1) | (unique, 0x10000148, 8), (const, 0x0, 4) | inferred |
| 133 | 0x3a2a14 | (unique, 0x10000070, 8) = int_right((unique, 0x100002a8, 8), (const, 0x8, 4)) | (unique, 0x10000070, 8) | (unique, 0x100002a8, 8), (const, 0x8, 4) | inferred |
| 134 | 0x3a2a14 | (unique, 0x10000078, 8) = int_right((unique, 0x100002b8, 8), (const, 0x10, 4)) | (unique, 0x10000078, 8) | (unique, 0x100002b8, 8), (const, 0x10, 4) | inferred |
| 135 | 0x3a2a14 | (unique, 0x10000080, 8) = int_right((unique, 0x100002c8, 8), (const, 0x18, 4)) | (unique, 0x10000080, 8) | (unique, 0x100002c8, 8), (const, 0x18, 4) | inferred |
| 136 | 0x3a2a14 | (unique, 0x10000088, 8) = int_right((unique, 0x100002d8, 8), (const, 0x20, 4)) | (unique, 0x10000088, 8) | (unique, 0x100002d8, 8), (const, 0x20, 4) | inferred |
| 137 | 0x3a2a14 | (unique, 0x10000090, 8) = int_right((unique, 0x100002e8, 8), (const, 0x28, 4)) | (unique, 0x10000090, 8) | (unique, 0x100002e8, 8), (const, 0x28, 4) | inferred |
| 138 | 0x3a2a14 | (unique, 0x10000098, 8) = int_right((unique, 0x100002f8, 8), (const, 0x30, 4)) | (unique, 0x10000098, 8) | (unique, 0x100002f8, 8), (const, 0x30, 4) | inferred |
| 139 | 0x3a2a14 | (unique, 0x100000a0, 8) = int_right((unique, 0x10000300, 8), (const, 0x38, 4)) | (unique, 0x100000a0, 8) | (unique, 0x10000300, 8), (const, 0x38, 4) | inferred |
| 140 | 0x3a2a14 | (unique, 0x100000a8, 8) = int_right((unique, 0x10000318, 8), (const, 0x8, 4)) | (unique, 0x100000a8, 8) | (unique, 0x10000318, 8), (const, 0x8, 4) | inferred |
| 141 | 0x3a2a14 | (unique, 0x100000b0, 8) = int_right((unique, 0x10000328, 8), (const, 0x10, 4)) | (unique, 0x100000b0, 8) | (unique, 0x10000328, 8), (const, 0x10, 4) | inferred |
| 142 | 0x3a2a14 | (unique, 0x100000b8, 8) = int_right((unique, 0x10000338, 8), (const, 0x18, 4)) | (unique, 0x100000b8, 8) | (unique, 0x10000338, 8), (const, 0x18, 4) | inferred |
| 143 | 0x3a2a14 | (unique, 0x100000c0, 8) = int_right((unique, 0x10000348, 8), (const, 0x20, 4)) | (unique, 0x100000c0, 8) | (unique, 0x10000348, 8), (const, 0x20, 4) | inferred |
| 144 | 0x3a2a14 | (unique, 0x100000c8, 8) = int_right((unique, 0x10000358, 8), (const, 0x28, 4)) | (unique, 0x100000c8, 8) | (unique, 0x10000358, 8), (const, 0x28, 4) | inferred |
| 145 | 0x3a2a14 | (unique, 0x100000d0, 8) = int_right((unique, 0x10000368, 8), (const, 0x30, 4)) | (unique, 0x100000d0, 8) | (unique, 0x10000368, 8), (const, 0x30, 4) | inferred |
| 146 | 0x3a2a14 | (unique, 0x100000d8, 8) = int_right((unique, 0x10000370, 8), (const, 0x38, 4)) | (unique, 0x100000d8, 8) | (unique, 0x10000370, 8), (const, 0x38, 4) | inferred |
| 147 | 0x3a2a14 | (unique, 0x100000e0, 8) = int_right((unique, 0x100002b0, 8), (const, 0x8, 4)) | (unique, 0x100000e0, 8) | (unique, 0x100002b0, 8), (const, 0x8, 4) | inferred |
| 148 | 0x3a2a14 | (unique, 0x100000e8, 8) = int_right((unique, 0x100002c0, 8), (const, 0x10, 4)) | (unique, 0x100000e8, 8) | (unique, 0x100002c0, 8), (const, 0x10, 4) | inferred |
| 149 | 0x3a2a14 | (unique, 0x100000f0, 8) = int_right((unique, 0x100002d0, 8), (const, 0x18, 4)) | (unique, 0x100000f0, 8) | (unique, 0x100002d0, 8), (const, 0x18, 4) | inferred |
| 150 | 0x3a2a14 | (unique, 0x100000f8, 8) = int_right((unique, 0x100002e0, 8), (const, 0x20, 4)) | (unique, 0x100000f8, 8) | (unique, 0x100002e0, 8), (const, 0x20, 4) | inferred |
| 151 | 0x3a2a14 | (unique, 0x10000100, 8) = int_right((unique, 0x100002f0, 8), (const, 0x28, 4)) | (unique, 0x10000100, 8) | (unique, 0x100002f0, 8), (const, 0x28, 4) | inferred |
| 152 | 0x3a2a14 | (unique, 0x10000108, 8) = int_right((unique, 0x10000308, 8), (const, 0x30, 4)) | (unique, 0x10000108, 8) | (unique, 0x10000308, 8), (const, 0x30, 4) | inferred |
| 153 | 0x3a2a14 | (unique, 0x10000110, 8) = int_right((unique, 0x10000310, 8), (const, 0x38, 4)) | (unique, 0x10000110, 8) | (unique, 0x10000310, 8), (const, 0x38, 4) | inferred |
| 154 | 0x3a2a14 | (unique, 0x10000118, 8) = int_right((unique, 0x10000320, 8), (const, 0x8, 4)) | (unique, 0x10000118, 8) | (unique, 0x10000320, 8), (const, 0x8, 4) | inferred |
| 155 | 0x3a2a14 | (unique, 0x10000120, 8) = int_right((unique, 0x10000330, 8), (const, 0x10, 4)) | (unique, 0x10000120, 8) | (unique, 0x10000330, 8), (const, 0x10, 4) | inferred |
| 156 | 0x3a2a14 | (unique, 0x10000128, 8) = int_right((unique, 0x10000340, 8), (const, 0x18, 4)) | (unique, 0x10000128, 8) | (unique, 0x10000340, 8), (const, 0x18, 4) | inferred |
| 157 | 0x3a2a14 | (unique, 0x10000130, 8) = int_right((unique, 0x10000350, 8), (const, 0x20, 4)) | (unique, 0x10000130, 8) | (unique, 0x10000350, 8), (const, 0x20, 4) | inferred |
| 158 | 0x3a2a14 | (unique, 0x10000138, 8) = int_right((unique, 0x10000360, 8), (const, 0x28, 4)) | (unique, 0x10000138, 8) | (unique, 0x10000360, 8), (const, 0x28, 4) | inferred |
| 159 | 0x3a2a14 | (unique, 0x10000140, 8) = int_right((unique, 0x10000378, 8), (const, 0x30, 4)) | (unique, 0x10000140, 8) | (unique, 0x10000378, 8), (const, 0x30, 4) | inferred |
| 160 | 0x3a2a14 | (unique, 0x10000148, 8) = int_right((unique, 0x10000380, 8), (const, 0x38, 4)) | (unique, 0x10000148, 8) | (unique, 0x10000380, 8), (const, 0x38, 4) | inferred |
| 161 | 0x3a2a14 | (unique, 0x100002a8, 8) = cast((register, 0x5000, 8)) | (unique, 0x100002a8, 8) | (register, 0x5000, 8) | inferred |
| 162 | 0x3a2a14 | (unique, 0x100002b0, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002b0, 8) | (register, 0x5040, 8) | inferred |
| 163 | 0x3a2a14 | (unique, 0x100002b8, 8) = cast((register, 0x5000, 8)) | (unique, 0x100002b8, 8) | (register, 0x5000, 8) | inferred |
| 164 | 0x3a2a14 | (unique, 0x100002c0, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002c0, 8) | (register, 0x5040, 8) | inferred |
| 165 | 0x3a2a14 | (unique, 0x100002c8, 8) = cast((register, 0x5000, 8)) | (unique, 0x100002c8, 8) | (register, 0x5000, 8) | inferred |
| 166 | 0x3a2a14 | (unique, 0x100002d0, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002d0, 8) | (register, 0x5040, 8) | inferred |
| 167 | 0x3a2a14 | (unique, 0x100002d8, 8) = cast((register, 0x5000, 8)) | (unique, 0x100002d8, 8) | (register, 0x5000, 8) | inferred |
| 168 | 0x3a2a14 | (unique, 0x100002e0, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002e0, 8) | (register, 0x5040, 8) | inferred |
| 169 | 0x3a2a14 | (unique, 0x100002e8, 8) = cast((register, 0x5000, 8)) | (unique, 0x100002e8, 8) | (register, 0x5000, 8) | inferred |
| 170 | 0x3a2a14 | (unique, 0x100002f0, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002f0, 8) | (register, 0x5040, 8) | inferred |
| 171 | 0x3a2a14 | (unique, 0x100002f8, 8) = cast((register, 0x5000, 8)) | (unique, 0x100002f8, 8) | (register, 0x5000, 8) | inferred |
| 172 | 0x3a2a14 | (unique, 0x10000300, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000300, 8) | (register, 0x5000, 8) | inferred |
| 173 | 0x3a2a14 | (unique, 0x10000308, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000308, 8) | (register, 0x5040, 8) | inferred |
| 174 | 0x3a2a14 | (unique, 0x10000310, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000310, 8) | (register, 0x5040, 8) | inferred |
| 175 | 0x3a2a14 | (unique, 0x10000318, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000318, 8) | (register, 0x5008, 8) | inferred |
| 176 | 0x3a2a14 | (unique, 0x10000320, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000320, 8) | (register, 0x5048, 8) | inferred |
| 177 | 0x3a2a14 | (unique, 0x10000328, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000328, 8) | (register, 0x5008, 8) | inferred |
| 178 | 0x3a2a14 | (unique, 0x10000330, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000330, 8) | (register, 0x5048, 8) | inferred |
| 179 | 0x3a2a14 | (unique, 0x10000338, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000338, 8) | (register, 0x5008, 8) | inferred |
| 180 | 0x3a2a14 | (unique, 0x10000340, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000340, 8) | (register, 0x5048, 8) | inferred |
| 181 | 0x3a2a14 | (unique, 0x10000348, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000348, 8) | (register, 0x5008, 8) | inferred |
| 182 | 0x3a2a14 | (unique, 0x10000350, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000350, 8) | (register, 0x5048, 8) | inferred |
| 183 | 0x3a2a14 | (unique, 0x10000358, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000358, 8) | (register, 0x5008, 8) | inferred |
| 184 | 0x3a2a14 | (unique, 0x10000360, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000360, 8) | (register, 0x5048, 8) | inferred |
| 185 | 0x3a2a14 | (unique, 0x10000368, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000368, 8) | (register, 0x5008, 8) | inferred |
| 186 | 0x3a2a14 | (unique, 0x10000370, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000370, 8) | (register, 0x5008, 8) | inferred |
| 187 | 0x3a2a14 | (unique, 0x10000378, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000378, 8) | (register, 0x5048, 8) | inferred |
| 188 | 0x3a2a14 | (unique, 0x10000380, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000380, 8) | (register, 0x5048, 8) | inferred |
| 189 | 0x3a2a18 | (register, 0x5020, 1) = (register, 0x5060, 1) + (register, 0x5020, 1) | (register, 0x5020, 1) | (register, 0x5060, 1), (register, 0x5020, 1) | exact |
| 190 | 0x3a2a18 | (register, 0x5021, 1) = (register, 0x5061, 1) + (register, 0x5021, 1) | (register, 0x5021, 1) | (register, 0x5061, 1), (register, 0x5021, 1) | exact |
| 191 | 0x3a2a18 | (register, 0x5022, 1) = (register, 0x5062, 1) + (register, 0x5022, 1) | (register, 0x5022, 1) | (register, 0x5062, 1), (register, 0x5022, 1) | exact |
| 192 | 0x3a2a18 | (register, 0x5023, 1) = (register, 0x5063, 1) + (register, 0x5023, 1) | (register, 0x5023, 1) | (register, 0x5063, 1), (register, 0x5023, 1) | exact |
| 193 | 0x3a2a18 | (register, 0x5024, 1) = (register, 0x5064, 1) + (register, 0x5024, 1) | (register, 0x5024, 1) | (register, 0x5064, 1), (register, 0x5024, 1) | exact |
| 194 | 0x3a2a18 | (register, 0x5025, 1) = (register, 0x5065, 1) + (register, 0x5025, 1) | (register, 0x5025, 1) | (register, 0x5065, 1), (register, 0x5025, 1) | exact |
| 195 | 0x3a2a18 | (register, 0x5026, 1) = (register, 0x5066, 1) + (register, 0x5026, 1) | (register, 0x5026, 1) | (register, 0x5066, 1), (register, 0x5026, 1) | exact |
| 196 | 0x3a2a18 | (register, 0x5027, 1) = (register, 0x5067, 1) + (register, 0x5027, 1) | (register, 0x5027, 1) | (register, 0x5067, 1), (register, 0x5027, 1) | exact |
| 197 | 0x3a2a18 | (register, 0x5028, 1) = (register, 0x5068, 1) + (register, 0x5028, 1) | (register, 0x5028, 1) | (register, 0x5068, 1), (register, 0x5028, 1) | exact |
| 198 | 0x3a2a18 | (register, 0x5029, 1) = (register, 0x5069, 1) + (register, 0x5029, 1) | (register, 0x5029, 1) | (register, 0x5069, 1), (register, 0x5029, 1) | exact |
| 199 | 0x3a2a18 | (register, 0x502a, 1) = (register, 0x506a, 1) + (register, 0x502a, 1) | (register, 0x502a, 1) | (register, 0x506a, 1), (register, 0x502a, 1) | exact |
| 200 | 0x3a2a18 | (register, 0x502b, 1) = (register, 0x506b, 1) + (register, 0x502b, 1) | (register, 0x502b, 1) | (register, 0x506b, 1), (register, 0x502b, 1) | exact |
| 201 | 0x3a2a18 | (register, 0x502c, 1) = (register, 0x506c, 1) + (register, 0x502c, 1) | (register, 0x502c, 1) | (register, 0x506c, 1), (register, 0x502c, 1) | exact |
| 202 | 0x3a2a18 | (register, 0x502d, 1) = (register, 0x506d, 1) + (register, 0x502d, 1) | (register, 0x502d, 1) | (register, 0x506d, 1), (register, 0x502d, 1) | exact |
| 203 | 0x3a2a18 | (register, 0x502e, 1) = (register, 0x506e, 1) + (register, 0x502e, 1) | (register, 0x502e, 1) | (register, 0x506e, 1), (register, 0x502e, 1) | exact |
| 204 | 0x3a2a18 | (register, 0x502f, 1) = (register, 0x506f, 1) + (register, 0x502f, 1) | (register, 0x502f, 1) | (register, 0x506f, 1), (register, 0x502f, 1) | exact |
| 205 | 0x3a2a18 | (register, 0x5020, 1) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 1) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 206 | 0x3a2a18 | (register, 0x5021, 1) = subpiece((unique, 0x10000150, 8), (const, 0x0, 4)) | (register, 0x5021, 1) | (unique, 0x10000150, 8), (const, 0x0, 4) | inferred |
| 207 | 0x3a2a18 | (register, 0x5022, 1) = subpiece((unique, 0x10000158, 8), (const, 0x0, 4)) | (register, 0x5022, 1) | (unique, 0x10000158, 8), (const, 0x0, 4) | inferred |
| 208 | 0x3a2a18 | (register, 0x5023, 1) = subpiece((unique, 0x10000160, 8), (const, 0x0, 4)) | (register, 0x5023, 1) | (unique, 0x10000160, 8), (const, 0x0, 4) | inferred |
| 209 | 0x3a2a18 | (register, 0x5024, 1) = subpiece((unique, 0x10000168, 8), (const, 0x0, 4)) | (register, 0x5024, 1) | (unique, 0x10000168, 8), (const, 0x0, 4) | inferred |
| 210 | 0x3a2a18 | (register, 0x5025, 1) = subpiece((unique, 0x10000170, 8), (const, 0x0, 4)) | (register, 0x5025, 1) | (unique, 0x10000170, 8), (const, 0x0, 4) | inferred |
| 211 | 0x3a2a18 | (register, 0x5026, 1) = subpiece((unique, 0x10000178, 8), (const, 0x0, 4)) | (register, 0x5026, 1) | (unique, 0x10000178, 8), (const, 0x0, 4) | inferred |
| 212 | 0x3a2a18 | (register, 0x5020, 2) = piece((register, 0x5021, 1), (register, 0x5020, 1)) | (register, 0x5020, 2) | (register, 0x5021, 1), (register, 0x5020, 1) | inferred |
| 213 | 0x3a2a18 | (register, 0x5020, 3) = piece((register, 0x5022, 1), (register, 0x5020, 2)) | (register, 0x5020, 3) | (register, 0x5022, 1), (register, 0x5020, 2) | inferred |
| 214 | 0x3a2a18 | (register, 0x5020, 4) = piece((register, 0x5023, 1), (register, 0x5020, 3)) | (register, 0x5020, 4) | (register, 0x5023, 1), (register, 0x5020, 3) | inferred |
| 215 | 0x3a2a18 | (register, 0x5020, 5) = piece((register, 0x5024, 1), (register, 0x5020, 4)) | (register, 0x5020, 5) | (register, 0x5024, 1), (register, 0x5020, 4) | inferred |
| 216 | 0x3a2a18 | (register, 0x5020, 6) = piece((register, 0x5025, 1), (register, 0x5020, 5)) | (register, 0x5020, 6) | (register, 0x5025, 1), (register, 0x5020, 5) | inferred |
| 217 | 0x3a2a18 | (register, 0x5027, 1) = subpiece((unique, 0x10000180, 8), (const, 0x0, 4)) | (register, 0x5027, 1) | (unique, 0x10000180, 8), (const, 0x0, 4) | inferred |
| 218 | 0x3a2a18 | (register, 0x5020, 7) = piece((register, 0x5026, 1), (register, 0x5020, 6)) | (register, 0x5020, 7) | (register, 0x5026, 1), (register, 0x5020, 6) | inferred |
| 219 | 0x3a2a18 | (register, 0x5020, 8) = piece((register, 0x5027, 1), (register, 0x5020, 7)) | (register, 0x5020, 8) | (register, 0x5027, 1), (register, 0x5020, 7) | inferred |
| 220 | 0x3a2a18 | (register, 0x5028, 1) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 1) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 221 | 0x3a2a18 | (register, 0x5029, 1) = subpiece((unique, 0x10000188, 8), (const, 0x0, 4)) | (register, 0x5029, 1) | (unique, 0x10000188, 8), (const, 0x0, 4) | inferred |
| 222 | 0x3a2a18 | (register, 0x502a, 1) = subpiece((unique, 0x10000190, 8), (const, 0x0, 4)) | (register, 0x502a, 1) | (unique, 0x10000190, 8), (const, 0x0, 4) | inferred |
| 223 | 0x3a2a18 | (register, 0x502b, 1) = subpiece((unique, 0x10000198, 8), (const, 0x0, 4)) | (register, 0x502b, 1) | (unique, 0x10000198, 8), (const, 0x0, 4) | inferred |
| 224 | 0x3a2a18 | (register, 0x502c, 1) = subpiece((unique, 0x100001a0, 8), (const, 0x0, 4)) | (register, 0x502c, 1) | (unique, 0x100001a0, 8), (const, 0x0, 4) | inferred |
| 225 | 0x3a2a18 | (register, 0x502d, 1) = subpiece((unique, 0x100001a8, 8), (const, 0x0, 4)) | (register, 0x502d, 1) | (unique, 0x100001a8, 8), (const, 0x0, 4) | inferred |
| 226 | 0x3a2a18 | (register, 0x502e, 1) = subpiece((unique, 0x100001b0, 8), (const, 0x0, 4)) | (register, 0x502e, 1) | (unique, 0x100001b0, 8), (const, 0x0, 4) | inferred |
| 227 | 0x3a2a18 | (register, 0x5028, 2) = piece((register, 0x5029, 1), (register, 0x5028, 1)) | (register, 0x5028, 2) | (register, 0x5029, 1), (register, 0x5028, 1) | inferred |
| 228 | 0x3a2a18 | (register, 0x5028, 3) = piece((register, 0x502a, 1), (register, 0x5028, 2)) | (register, 0x5028, 3) | (register, 0x502a, 1), (register, 0x5028, 2) | inferred |
| 229 | 0x3a2a18 | (register, 0x5028, 4) = piece((register, 0x502b, 1), (register, 0x5028, 3)) | (register, 0x5028, 4) | (register, 0x502b, 1), (register, 0x5028, 3) | inferred |
| 230 | 0x3a2a18 | (register, 0x5028, 5) = piece((register, 0x502c, 1), (register, 0x5028, 4)) | (register, 0x5028, 5) | (register, 0x502c, 1), (register, 0x5028, 4) | inferred |
| 231 | 0x3a2a18 | (register, 0x5028, 6) = piece((register, 0x502d, 1), (register, 0x5028, 5)) | (register, 0x5028, 6) | (register, 0x502d, 1), (register, 0x5028, 5) | inferred |
| 232 | 0x3a2a18 | (register, 0x502f, 1) = subpiece((unique, 0x100001b8, 8), (const, 0x0, 4)) | (register, 0x502f, 1) | (unique, 0x100001b8, 8), (const, 0x0, 4) | inferred |
| 233 | 0x3a2a18 | (register, 0x5028, 7) = piece((register, 0x502e, 1), (register, 0x5028, 6)) | (register, 0x5028, 7) | (register, 0x502e, 1), (register, 0x5028, 6) | inferred |
| 234 | 0x3a2a18 | (register, 0x5028, 8) = piece((register, 0x502f, 1), (register, 0x5028, 7)) | (register, 0x5028, 8) | (register, 0x502f, 1), (register, 0x5028, 7) | inferred |
| 235 | 0x3a2a18 | (register, 0x5060, 1) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 1) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 236 | 0x3a2a18 | (register, 0x5061, 1) = subpiece((unique, 0x100001c0, 8), (const, 0x0, 4)) | (register, 0x5061, 1) | (unique, 0x100001c0, 8), (const, 0x0, 4) | inferred |
| 237 | 0x3a2a18 | (register, 0x5062, 1) = subpiece((unique, 0x100001c8, 8), (const, 0x0, 4)) | (register, 0x5062, 1) | (unique, 0x100001c8, 8), (const, 0x0, 4) | inferred |
| 238 | 0x3a2a18 | (register, 0x5063, 1) = subpiece((unique, 0x100001d0, 8), (const, 0x0, 4)) | (register, 0x5063, 1) | (unique, 0x100001d0, 8), (const, 0x0, 4) | inferred |
| 239 | 0x3a2a18 | (register, 0x5064, 1) = subpiece((unique, 0x100001d8, 8), (const, 0x0, 4)) | (register, 0x5064, 1) | (unique, 0x100001d8, 8), (const, 0x0, 4) | inferred |
| 240 | 0x3a2a18 | (register, 0x5065, 1) = subpiece((unique, 0x100001e0, 8), (const, 0x0, 4)) | (register, 0x5065, 1) | (unique, 0x100001e0, 8), (const, 0x0, 4) | inferred |
| 241 | 0x3a2a18 | (register, 0x5066, 1) = subpiece((unique, 0x100001e8, 8), (const, 0x0, 4)) | (register, 0x5066, 1) | (unique, 0x100001e8, 8), (const, 0x0, 4) | inferred |
| 242 | 0x3a2a18 | (register, 0x5067, 1) = subpiece((unique, 0x100001f0, 8), (const, 0x0, 4)) | (register, 0x5067, 1) | (unique, 0x100001f0, 8), (const, 0x0, 4) | inferred |
| 243 | 0x3a2a18 | (register, 0x5068, 1) = subpiece((register, 0x5068, 8), (const, 0x0, 4)) | (register, 0x5068, 1) | (register, 0x5068, 8), (const, 0x0, 4) | inferred |
| 244 | 0x3a2a18 | (register, 0x5069, 1) = subpiece((unique, 0x100001f8, 8), (const, 0x0, 4)) | (register, 0x5069, 1) | (unique, 0x100001f8, 8), (const, 0x0, 4) | inferred |
| 245 | 0x3a2a18 | (register, 0x506a, 1) = subpiece((unique, 0x10000200, 8), (const, 0x0, 4)) | (register, 0x506a, 1) | (unique, 0x10000200, 8), (const, 0x0, 4) | inferred |
| 246 | 0x3a2a18 | (register, 0x506b, 1) = subpiece((unique, 0x10000208, 8), (const, 0x0, 4)) | (register, 0x506b, 1) | (unique, 0x10000208, 8), (const, 0x0, 4) | inferred |
| 247 | 0x3a2a18 | (register, 0x506c, 1) = subpiece((unique, 0x10000210, 8), (const, 0x0, 4)) | (register, 0x506c, 1) | (unique, 0x10000210, 8), (const, 0x0, 4) | inferred |
| 248 | 0x3a2a18 | (register, 0x506d, 1) = subpiece((unique, 0x10000218, 8), (const, 0x0, 4)) | (register, 0x506d, 1) | (unique, 0x10000218, 8), (const, 0x0, 4) | inferred |
| 249 | 0x3a2a18 | (register, 0x506e, 1) = subpiece((unique, 0x10000220, 8), (const, 0x0, 4)) | (register, 0x506e, 1) | (unique, 0x10000220, 8), (const, 0x0, 4) | inferred |
| 250 | 0x3a2a18 | (register, 0x506f, 1) = subpiece((unique, 0x10000228, 8), (const, 0x0, 4)) | (register, 0x506f, 1) | (unique, 0x10000228, 8), (const, 0x0, 4) | inferred |
| 251 | 0x3a2a18 | (unique, 0x10000150, 8) = int_right((unique, 0x10000388, 8), (const, 0x8, 4)) | (unique, 0x10000150, 8) | (unique, 0x10000388, 8), (const, 0x8, 4) | inferred |
| 252 | 0x3a2a18 | (unique, 0x10000158, 8) = int_right((unique, 0x10000398, 8), (const, 0x10, 4)) | (unique, 0x10000158, 8) | (unique, 0x10000398, 8), (const, 0x10, 4) | inferred |
| 253 | 0x3a2a18 | (unique, 0x10000160, 8) = int_right((unique, 0x100003a8, 8), (const, 0x18, 4)) | (unique, 0x10000160, 8) | (unique, 0x100003a8, 8), (const, 0x18, 4) | inferred |
| 254 | 0x3a2a18 | (unique, 0x10000168, 8) = int_right((unique, 0x100003b8, 8), (const, 0x20, 4)) | (unique, 0x10000168, 8) | (unique, 0x100003b8, 8), (const, 0x20, 4) | inferred |
| 255 | 0x3a2a18 | (unique, 0x10000170, 8) = int_right((unique, 0x100003c8, 8), (const, 0x28, 4)) | (unique, 0x10000170, 8) | (unique, 0x100003c8, 8), (const, 0x28, 4) | inferred |
| 256 | 0x3a2a18 | (unique, 0x10000178, 8) = int_right((unique, 0x100003d8, 8), (const, 0x30, 4)) | (unique, 0x10000178, 8) | (unique, 0x100003d8, 8), (const, 0x30, 4) | inferred |
| 257 | 0x3a2a18 | (unique, 0x10000180, 8) = int_right((unique, 0x100003e0, 8), (const, 0x38, 4)) | (unique, 0x10000180, 8) | (unique, 0x100003e0, 8), (const, 0x38, 4) | inferred |
| 258 | 0x3a2a18 | (unique, 0x10000188, 8) = int_right((unique, 0x100003f8, 8), (const, 0x8, 4)) | (unique, 0x10000188, 8) | (unique, 0x100003f8, 8), (const, 0x8, 4) | inferred |
| 259 | 0x3a2a18 | (unique, 0x10000190, 8) = int_right((unique, 0x10000408, 8), (const, 0x10, 4)) | (unique, 0x10000190, 8) | (unique, 0x10000408, 8), (const, 0x10, 4) | inferred |
| 260 | 0x3a2a18 | (unique, 0x10000198, 8) = int_right((unique, 0x10000418, 8), (const, 0x18, 4)) | (unique, 0x10000198, 8) | (unique, 0x10000418, 8), (const, 0x18, 4) | inferred |
| 261 | 0x3a2a18 | (unique, 0x100001a0, 8) = int_right((unique, 0x10000428, 8), (const, 0x20, 4)) | (unique, 0x100001a0, 8) | (unique, 0x10000428, 8), (const, 0x20, 4) | inferred |
| 262 | 0x3a2a18 | (unique, 0x100001a8, 8) = int_right((unique, 0x10000438, 8), (const, 0x28, 4)) | (unique, 0x100001a8, 8) | (unique, 0x10000438, 8), (const, 0x28, 4) | inferred |
| 263 | 0x3a2a18 | (unique, 0x100001b0, 8) = int_right((unique, 0x10000448, 8), (const, 0x30, 4)) | (unique, 0x100001b0, 8) | (unique, 0x10000448, 8), (const, 0x30, 4) | inferred |
| 264 | 0x3a2a18 | (unique, 0x100001b8, 8) = int_right((unique, 0x10000450, 8), (const, 0x38, 4)) | (unique, 0x100001b8, 8) | (unique, 0x10000450, 8), (const, 0x38, 4) | inferred |
| 265 | 0x3a2a18 | (unique, 0x100001c0, 8) = int_right((unique, 0x10000390, 8), (const, 0x8, 4)) | (unique, 0x100001c0, 8) | (unique, 0x10000390, 8), (const, 0x8, 4) | inferred |
| 266 | 0x3a2a18 | (unique, 0x100001c8, 8) = int_right((unique, 0x100003a0, 8), (const, 0x10, 4)) | (unique, 0x100001c8, 8) | (unique, 0x100003a0, 8), (const, 0x10, 4) | inferred |
| 267 | 0x3a2a18 | (unique, 0x100001d0, 8) = int_right((unique, 0x100003b0, 8), (const, 0x18, 4)) | (unique, 0x100001d0, 8) | (unique, 0x100003b0, 8), (const, 0x18, 4) | inferred |
| 268 | 0x3a2a18 | (unique, 0x100001d8, 8) = int_right((unique, 0x100003c0, 8), (const, 0x20, 4)) | (unique, 0x100001d8, 8) | (unique, 0x100003c0, 8), (const, 0x20, 4) | inferred |
| 269 | 0x3a2a18 | (unique, 0x100001e0, 8) = int_right((unique, 0x100003d0, 8), (const, 0x28, 4)) | (unique, 0x100001e0, 8) | (unique, 0x100003d0, 8), (const, 0x28, 4) | inferred |
| 270 | 0x3a2a18 | (unique, 0x100001e8, 8) = int_right((unique, 0x100003e8, 8), (const, 0x30, 4)) | (unique, 0x100001e8, 8) | (unique, 0x100003e8, 8), (const, 0x30, 4) | inferred |
| 271 | 0x3a2a18 | (unique, 0x100001f0, 8) = int_right((unique, 0x100003f0, 8), (const, 0x38, 4)) | (unique, 0x100001f0, 8) | (unique, 0x100003f0, 8), (const, 0x38, 4) | inferred |
| 272 | 0x3a2a18 | (unique, 0x100001f8, 8) = int_right((unique, 0x10000400, 8), (const, 0x8, 4)) | (unique, 0x100001f8, 8) | (unique, 0x10000400, 8), (const, 0x8, 4) | inferred |
| 273 | 0x3a2a18 | (unique, 0x10000200, 8) = int_right((unique, 0x10000410, 8), (const, 0x10, 4)) | (unique, 0x10000200, 8) | (unique, 0x10000410, 8), (const, 0x10, 4) | inferred |
| 274 | 0x3a2a18 | (unique, 0x10000208, 8) = int_right((unique, 0x10000420, 8), (const, 0x18, 4)) | (unique, 0x10000208, 8) | (unique, 0x10000420, 8), (const, 0x18, 4) | inferred |
| 275 | 0x3a2a18 | (unique, 0x10000210, 8) = int_right((unique, 0x10000430, 8), (const, 0x20, 4)) | (unique, 0x10000210, 8) | (unique, 0x10000430, 8), (const, 0x20, 4) | inferred |
| 276 | 0x3a2a18 | (unique, 0x10000218, 8) = int_right((unique, 0x10000440, 8), (const, 0x28, 4)) | (unique, 0x10000218, 8) | (unique, 0x10000440, 8), (const, 0x28, 4) | inferred |
| 277 | 0x3a2a18 | (unique, 0x10000220, 8) = int_right((unique, 0x10000458, 8), (const, 0x30, 4)) | (unique, 0x10000220, 8) | (unique, 0x10000458, 8), (const, 0x30, 4) | inferred |
| 278 | 0x3a2a18 | (unique, 0x10000228, 8) = int_right((unique, 0x10000460, 8), (const, 0x38, 4)) | (unique, 0x10000228, 8) | (unique, 0x10000460, 8), (const, 0x38, 4) | inferred |
| 279 | 0x3a2a18 | (unique, 0x10000388, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000388, 8) | (register, 0x5020, 8) | inferred |
| 280 | 0x3a2a18 | (unique, 0x10000390, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000390, 8) | (register, 0x5060, 8) | inferred |
| 281 | 0x3a2a18 | (unique, 0x10000398, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000398, 8) | (register, 0x5020, 8) | inferred |
| 282 | 0x3a2a18 | (unique, 0x100003a0, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003a0, 8) | (register, 0x5060, 8) | inferred |
| 283 | 0x3a2a18 | (unique, 0x100003a8, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003a8, 8) | (register, 0x5020, 8) | inferred |
| 284 | 0x3a2a18 | (unique, 0x100003b0, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003b0, 8) | (register, 0x5060, 8) | inferred |
| 285 | 0x3a2a18 | (unique, 0x100003b8, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003b8, 8) | (register, 0x5020, 8) | inferred |
| 286 | 0x3a2a18 | (unique, 0x100003c0, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003c0, 8) | (register, 0x5060, 8) | inferred |
| 287 | 0x3a2a18 | (unique, 0x100003c8, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003c8, 8) | (register, 0x5020, 8) | inferred |
| 288 | 0x3a2a18 | (unique, 0x100003d0, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003d0, 8) | (register, 0x5060, 8) | inferred |
| 289 | 0x3a2a18 | (unique, 0x100003d8, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003d8, 8) | (register, 0x5020, 8) | inferred |
| 290 | 0x3a2a18 | (unique, 0x100003e0, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003e0, 8) | (register, 0x5020, 8) | inferred |
| 291 | 0x3a2a18 | (unique, 0x100003e8, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003e8, 8) | (register, 0x5060, 8) | inferred |
| 292 | 0x3a2a18 | (unique, 0x100003f0, 8) = cast((register, 0x5060, 8)) | (unique, 0x100003f0, 8) | (register, 0x5060, 8) | inferred |
| 293 | 0x3a2a18 | (unique, 0x100003f8, 8) = cast((register, 0x5028, 8)) | (unique, 0x100003f8, 8) | (register, 0x5028, 8) | inferred |
| 294 | 0x3a2a18 | (unique, 0x10000400, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000400, 8) | (register, 0x5068, 8) | inferred |
| 295 | 0x3a2a18 | (unique, 0x10000408, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000408, 8) | (register, 0x5028, 8) | inferred |
| 296 | 0x3a2a18 | (unique, 0x10000410, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000410, 8) | (register, 0x5068, 8) | inferred |
| 297 | 0x3a2a18 | (unique, 0x10000418, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000418, 8) | (register, 0x5028, 8) | inferred |
| 298 | 0x3a2a18 | (unique, 0x10000420, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000420, 8) | (register, 0x5068, 8) | inferred |
| 299 | 0x3a2a18 | (unique, 0x10000428, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000428, 8) | (register, 0x5028, 8) | inferred |
| 300 | 0x3a2a18 | (unique, 0x10000430, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000430, 8) | (register, 0x5068, 8) | inferred |
| 301 | 0x3a2a18 | (unique, 0x10000438, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000438, 8) | (register, 0x5028, 8) | inferred |
| 302 | 0x3a2a18 | (unique, 0x10000440, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000440, 8) | (register, 0x5068, 8) | inferred |
| 303 | 0x3a2a18 | (unique, 0x10000448, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000448, 8) | (register, 0x5028, 8) | inferred |
| 304 | 0x3a2a18 | (unique, 0x10000450, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000450, 8) | (register, 0x5028, 8) | inferred |
| 305 | 0x3a2a18 | (unique, 0x10000458, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000458, 8) | (register, 0x5068, 8) | inferred |
| 306 | 0x3a2a18 | (unique, 0x10000460, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000460, 8) | (register, 0x5068, 8) | inferred |
| 307 | 0x3a2a1c | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 308 | 0x3a2a1c | *((unique, 0x10000468, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000468, 8), (register, 0x5008, 8) | exact |
| 309 | 0x3a2a1c | *((unique, 0x10000470, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000470, 8), (register, 0x5000, 8) | exact |
| 310 | 0x3a2a1c | (unique, 0x10000008, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 311 | 0x3a2a1c | *((unique, 0x10000478, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000478, 8), (register, 0x5028, 8) | exact |
| 312 | 0x3a2a1c | *((unique, 0x10000480, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000480, 8), (register, 0x5020, 8) | exact |
| 313 | 0x3a2a1c | (unique, 0x10000018, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000018, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 314 | 0x3a2a1c | (unique, 0x10000468, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000008, 8) | inferred |
| 315 | 0x3a2a1c | (unique, 0x10000470, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000470, 8) | (unique, 0xef00, 8) | inferred |
| 316 | 0x3a2a1c | (unique, 0x10000478, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000018, 8) | inferred |
| 317 | 0x3a2a1c | (unique, 0x10000480, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000480, 8) | (register, 0x4060, 8) | inferred |
| 318 | 0x3a2a20 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 319 | 0x3a2a24 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 320 | 0x3a2a24 | if ((unique, 0x31400, 1)) goto (ram, 0x3a2a04, 1) |  | (ram, 0x3a2a04, 1), (unique, 0x31400, 1) | inferred |
| 321 | 0x3a2a28 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 322 | 0x3a2a2c | if ((register, 0x108, 1)) goto (ram, 0x3a29d0, 1) |  | (ram, 0x3a29d0, 1), (register, 0x108, 1) | inferred |
| 323 | 0x3a2a2c | (unique, 0x10000230, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000230, 8) | (unique, 0x24100, 8) | inferred |
| 324 | 0x3a2a2c | (unique, 0x10000248, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000248, 8) | (unique, 0x24100, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2994\n0x3a2998"]
    BB1["Block 1\n0x3a29ec\n0x3a29ec"]
    BB2["Block 2\n0x3a299c\n0x3a29a0"]
    BB3["Block 3\n0x3a29a4\n0x3a29a8"]
    BB4["Block 4\n0x3a29ac\n0x3a29b4"]
    BB5["Block 5\n0x3a29b8\n0x3a29c0"]
    BB6["Block 6\n0x3a29c4\n0x3a29c4"]
    BB7["Block 7\n0x3a29f0\n0x3a2a00"]
    BB8["Block 8\n0x3a2a04\n0x3a2a24"]
    BB9["Block 9\n0x3a2a28\n0x3a2a2c"]
    BB10["Block 10\n0x3a29ec\n0x3a29ec"]
    BB11["Block 11\n0x3a29d0\n0x3a29d0"]
    BB12["Block 12\n0x3a29d4\n0x3a29e8"]
    BB13["Block 13\n0x3a29ec\n0x3a29ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a2994 | 0x3a2998 | 0 | 2 |
| 1 | 0x3a29ec | 0x3a29ec | 1 | 0 |
| 2 | 0x3a299c | 0x3a29a0 | 1 | 2 |
| 3 | 0x3a29a4 | 0x3a29a8 | 1 | 2 |
| 4 | 0x3a29ac | 0x3a29b4 | 1 | 2 |
| 5 | 0x3a29b8 | 0x3a29c0 | 1 | 2 |
| 6 | 0x3a29c4 | 0x3a29c4 | 2 | 1 |
| 7 | 0x3a29f0 | 0x3a2a00 | 2 | 1 |
| 8 | 0x3a2a04 | 0x3a2a24 | 2 | 2 |
| 9 | 0x3a2a28 | 0x3a2a2c | 1 | 2 |
| 10 | 0x3a29ec | 0x3a29ec | 1 | 0 |
| 11 | 0x3a29d0 | 0x3a29d0 | 3 | 1 |
| 12 | 0x3a29d4 | 0x3a29e8 | 2 | 2 |
| 13 | 0x3a29ec | 0x3a29ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2994\n0x3a299b"]
    BB1["Block 1\n0x3a299c\n0x3a29a3"]
    BB2["Block 2\n0x3a29a4\n0x3a29ab"]
    BB3["Block 3\n0x3a29ac\n0x3a29b7"]
    BB4["Block 4\n0x3a29b8\n0x3a29c3"]
    BB5["Block 5\n0x3a29c4\n0x3a29c7"]
    BB6["Block 6\n0x3a29c8\n0x3a29cf"]
    BB7["Block 7\n0x3a29d0\n0x3a29d3"]
    BB8["Block 8\n0x3a29d4\n0x3a29eb"]
    BB9["Block 9\n0x3a29ec\n0x3a29ef"]
    BB10["Block 10\n0x3a29f0\n0x3a2a03"]
    BB11["Block 11\n0x3a2a04\n0x3a2a27"]
    BB12["Block 12\n0x3a2a28\n0x3a2a2f"]
    BB13["Block 13\n0x3a2a30\n0x3a2a33"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a2994 | 0x3a299b | 2 |
| 1 | 0x3a299c | 0x3a29a3 | 2 |
| 2 | 0x3a29a4 | 0x3a29ab | 2 |
| 3 | 0x3a29ac | 0x3a29b7 | 3 |
| 4 | 0x3a29b8 | 0x3a29c3 | 3 |
| 5 | 0x3a29c4 | 0x3a29c7 | 1 |
| 6 | 0x3a29c8 | 0x3a29cf | 2 |
| 7 | 0x3a29d0 | 0x3a29d3 | 1 |
| 8 | 0x3a29d4 | 0x3a29eb | 6 |
| 9 | 0x3a29ec | 0x3a29ef | 1 |
| 10 | 0x3a29f0 | 0x3a2a03 | 5 |
| 11 | 0x3a2a04 | 0x3a2a27 | 9 |
| 12 | 0x3a2a28 | 0x3a2a2f | 2 |
| 13 | 0x3a2a30 | 0x3a2a33 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 11 |
| 11 | 12 |
| 0 | 13 |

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
| global_write | addr: (register, 0x4058, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000468, 8) |
| global_write | addr: (unique, 0x10000470, 8) |
| global_write | addr: (unique, 0x10000478, 8) |
| global_write | addr: (unique, 0x10000480, 8) |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a468` | — | — | INDIRECTION | No | Yes |
| `0x895b18` | — | — | DATA | No | Yes |
