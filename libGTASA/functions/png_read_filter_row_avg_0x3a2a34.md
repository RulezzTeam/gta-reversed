# Function: `png_read_filter_row_avg`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a2a34` |
| **Signature** | `void png_read_filter_row_avg(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x3a2a34` .. `0x3a2bfb` |

## Function Metadata

**Comment:**

pngrutil.c:3945
DWARF DIE: 181453
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a2a34
 * Signature: void png_read_filter_row_avg(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 | undefined8
 * TYPE: ushort | ushort
 * TYPE: uint3 | uint3
 * TYPE: byte * | byte
 * TYPE: long | long
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: ulong | ulong
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: uint6 | uint6
 */

/* pngrutil.c:3945
   DWARF DIE: 181453
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_read_filter_row_avg(png_row_infop row_info,png_bytep row,png_const_bytep prev_row)

{
  byte *pbVar1;
  uint3 uVar2;
  uint3 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  long lVar7;
  png_size_t pVar8;
  ulong uVar9;
  png_bytep ppVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  byte *pbVar14;
  png_bytep ppVar15;
  ulong uVar16;
  uint6 uVar17;
  uint6 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ulong uVar24;
  undefined8 uVar25;
  ulong uVar26;
  undefined8 uVar27;
  ulong uVar28;
  undefined8 uVar29;
  ulong uVar30;
  ushort uVar32;
  ushort uVar33;
  undefined8 uVar31;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  
                    /* Unresolved local var: png_bytep rp@[DW_OP_reg1(x1)]
                       Unresolved local var: png_const_bytep pp@[DW_OP_reg2(x2)]
                       Unresolved local var: png_size_t i@[???]
                       Unresolved local var: png_size_t istop@[???]
                       Unresolved local var: uint bpp@[???] */
  pVar8 = row_info->rowbytes;
  uVar11 = (ulong)row_info->pixel_depth + 7;
  uVar6 = uVar11 >> 3;
  uVar9 = pVar8 - uVar6;
  pbVar5 = prev_row;
  if (uVar6 == 0) goto LAB_003a2aa0;
  pbVar5 = prev_row + uVar6;
  if (((uVar11 < 0x100) || ((uint)uVar6 >> 5 == 0)) ||
     ((row < prev_row + uVar6 && (prev_row < row + uVar6)))) {
    uVar11 = 0;
    ppVar10 = row;
LAB_003a2a7c:
    lVar12 = uVar6 - uVar11;
    do {
      lVar12 = lVar12 + -1;
      *ppVar10 = *ppVar10 + (*prev_row >> 1);
      prev_row = prev_row + 1;
      ppVar10 = ppVar10 + 1;
    } while (lVar12 != 0);
  }
  else {
    uVar11 = uVar6 & 0x20;
    puVar13 = (ulong *)(prev_row + 0x10);
    ppVar10 = row + uVar11;
    prev_row = prev_row + uVar11;
    ppVar15 = row + 0x10;
    uVar16 = uVar11;
    do {
      uVar20 = *(undefined8 *)(ppVar15 + -8);
      uVar19 = *(undefined8 *)(ppVar15 + -0x10);
      uVar22 = *(undefined8 *)(ppVar15 + 8);
      uVar21 = *(undefined8 *)ppVar15;
      uVar26 = puVar13[-1];
      uVar24 = puVar13[-2];
      uVar30 = puVar13[1];
      uVar28 = *puVar13;
      puVar13 = puVar13 + 4;
      uVar16 = uVar16 - 0x20;
      uVar17 = CONCAT15((byte)(uVar24 >> 0x28) >> 1,
                        CONCAT14((byte)(uVar24 >> 0x20) >> 1,
                                 CONCAT13((byte)(uVar24 >> 0x18) >> 1,
                                          CONCAT12((byte)(uVar24 >> 0x10) >> 1,
                                                   CONCAT11((byte)(uVar24 >> 8) >> 1,
                                                            (char)(uVar24 >> 1)))))) &
               0xffffffffff7f;
      uVar18 = CONCAT15((byte)(uVar28 >> 0x28) >> 1,
                        CONCAT14((byte)(uVar28 >> 0x20) >> 1,
                                 CONCAT13((byte)(uVar28 >> 0x18) >> 1,
                                          CONCAT12((byte)(uVar28 >> 0x10) >> 1,
                                                   CONCAT11((byte)(uVar28 >> 8) >> 1,
                                                            (char)(uVar28 >> 1)))))) &
               0xffffffffff7f;
      *(ulong *)(ppVar15 + -8) =
           CONCAT17((char)((ulong)uVar20 >> 0x38) + (byte)(uVar26 >> 0x39),
                    CONCAT16((char)((ulong)uVar20 >> 0x30) + ((byte)(uVar26 >> 0x30) >> 1),
                             CONCAT15((char)((ulong)uVar20 >> 0x28) + ((byte)(uVar26 >> 0x28) >> 1),
                                      CONCAT14((char)((ulong)uVar20 >> 0x20) +
                                               ((byte)(uVar26 >> 0x20) >> 1),
                                               CONCAT13((char)((ulong)uVar20 >> 0x18) +
                                                        ((byte)(uVar26 >> 0x18) >> 1),
                                                        CONCAT12((char)((ulong)uVar20 >> 0x10) +
                                                                 ((byte)(uVar26 >> 0x10) >> 1),
                                                                 CONCAT11((char)((ulong)uVar20 >> 8)
                                                                          + ((byte)(uVar26 >> 8) >>
                                                                            1),(char)uVar20 +
                                                                               ((byte)uVar26 >> 1)))
                                                       )))));
      *(ulong *)(ppVar15 + -0x10) =
           CONCAT17((char)((ulong)uVar19 >> 0x38) + (byte)(uVar24 >> 0x39),
                    CONCAT16((char)((ulong)uVar19 >> 0x30) + ((byte)(uVar24 >> 0x30) >> 1),
                             CONCAT15((char)((ulong)uVar19 >> 0x28) + (char)(uVar17 >> 0x28),
                                      CONCAT14((char)((ulong)uVar19 >> 0x20) +
                                               (char)(uVar17 >> 0x20),
                                               CONCAT13((char)((ulong)uVar19 >> 0x18) +
                                                        (char)(uVar17 >> 0x18),
                                                        CONCAT12((char)((ulong)uVar19 >> 0x10) +
                                                                 (char)(uVar17 >> 0x10),
                                                                 CONCAT11((char)((ulong)uVar19 >> 8)
                                                                          + (char)(uVar17 >> 8),
                                                                          (char)uVar19 +
                                                                          (char)uVar17)))))));
      *(ulong *)(ppVar15 + 8) =
           CONCAT17((char)((ulong)uVar22 >> 0x38) + (byte)(uVar30 >> 0x39),
                    CONCAT16((char)((ulong)uVar22 >> 0x30) + ((byte)(uVar30 >> 0x30) >> 1),
                             CONCAT15((char)((ulong)uVar22 >> 0x28) + ((byte)(uVar30 >> 0x28) >> 1),
                                      CONCAT14((char)((ulong)uVar22 >> 0x20) +
                                               ((byte)(uVar30 >> 0x20) >> 1),
                                               CONCAT13((char)((ulong)uVar22 >> 0x18) +
                                                        ((byte)(uVar30 >> 0x18) >> 1),
                                                        CONCAT12((char)((ulong)uVar22 >> 0x10) +
                                                                 ((byte)(uVar30 >> 0x10) >> 1),
                                                                 CONCAT11((char)((ulong)uVar22 >> 8)
                                                                          + ((byte)(uVar30 >> 8) >>
                                                                            1),(char)uVar22 +
                                                                               ((byte)uVar30 >> 1)))
                                                       )))));
      *(ulong *)ppVar15 =
           CONCAT17((char)((ulong)uVar21 >> 0x38) + (byte)(uVar28 >> 0x39),
                    CONCAT16((char)((ulong)uVar21 >> 0x30) + ((byte)(uVar28 >> 0x30) >> 1),
                             CONCAT15((char)((ulong)uVar21 >> 0x28) + (char)(uVar18 >> 0x28),
                                      CONCAT14((char)((ulong)uVar21 >> 0x20) +
                                               (char)(uVar18 >> 0x20),
                                               CONCAT13((char)((ulong)uVar21 >> 0x18) +
                                                        (char)(uVar18 >> 0x18),
                                                        CONCAT12((char)((ulong)uVar21 >> 0x10) +
                                                                 (char)(uVar18 >> 0x10),
                                                                 CONCAT11((char)((ulong)uVar21 >> 8)
                                                                          + (char)(uVar18 >> 8),
                                                                          (char)uVar21 +
                                                                          (char)uVar18)))))));
      ppVar15 = ppVar15 + 0x20;
    } while (uVar16 != 0);
    if (uVar6 != uVar11) goto LAB_003a2a7c;
  }
  row = row + uVar6;
LAB_003a2aa0:
  if (uVar9 != 0) {
    uVar11 = 0;
    lVar12 = -uVar6;
    if ((0x1f < uVar9) && (uVar11 = uVar9 & 0xffffffffffffffe0, uVar11 != 0)) {
      if ((row < pbVar5 + uVar9 && pbVar5 < row + uVar9) ||
         (row < row + pVar8 + uVar6 * -2 && row + lVar12 < row + uVar9)) {
        uVar11 = 0;
      }
      else {
        pbVar14 = pbVar5 + 0x10;
        pbVar4 = row;
        uVar16 = uVar11;
        do {
          pbVar1 = pbVar4 + lVar12;
          uVar20 = *(undefined8 *)(pbVar4 + 8);
          uVar19 = *(undefined8 *)pbVar4;
          uVar22 = *(undefined8 *)(pbVar4 + 0x18);
          uVar21 = *(undefined8 *)(pbVar4 + 0x10);
          uVar25 = *(undefined8 *)(pbVar14 + -8);
          uVar23 = *(undefined8 *)(pbVar14 + -0x10);
          uVar29 = *(undefined8 *)(pbVar14 + 8);
          uVar27 = *(undefined8 *)pbVar14;
          uVar34 = *(undefined8 *)(pbVar1 + 8);
          uVar31 = *(undefined8 *)pbVar1;
          uVar36 = *(undefined8 *)(pbVar1 + 0x18);
          uVar35 = *(undefined8 *)(pbVar1 + 0x10);
          pbVar14 = pbVar14 + 0x20;
          uVar2 = CONCAT12((char)((ulong)uVar31 >> 8),(short)uVar31) & 0xff00ff;
          uVar3 = CONCAT12((char)((ulong)uVar35 >> 8),(short)uVar35) & 0xff00ff;
          uVar32 = (ushort)(byte)(uVar3 >> 0x10) + (ushort)(byte)((ulong)uVar27 >> 8);
          uVar33 = (ushort)(byte)((ulong)uVar35 >> 0x10) + (ushort)(byte)((ulong)uVar27 >> 0x10);
          uVar16 = uVar16 - 0x20;
          *(ulong *)(pbVar4 + 8) =
               CONCAT17((char)((ushort)((ushort)(byte)((ulong)uVar34 >> 0x38) +
                                       (ushort)(byte)((ulong)uVar25 >> 0x38)) >> 1) +
                        (char)((ulong)uVar20 >> 0x38),
                        CONCAT16((char)((ushort)((ushort)(byte)((ulong)uVar34 >> 0x30) +
                                                (ushort)(byte)((ulong)uVar25 >> 0x30)) >> 1) +
                                 (char)((ulong)uVar20 >> 0x30),
                                 CONCAT15((char)((ushort)((ushort)(byte)((ulong)uVar34 >> 0x28) +
                                                         (ushort)(byte)((ulong)uVar25 >> 0x28)) >> 1
                                                ) + (char)((ulong)uVar20 >> 0x28),
                                          CONCAT14((char)((ushort)((ushort)(byte)((ulong)uVar34 >>
                                                                                 0x20) +
                                                                  (ushort)(byte)((ulong)uVar25 >>
                                                                                0x20)) >> 1) +
                                                   (char)((ulong)uVar20 >> 0x20),
                                                   CONCAT13((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar34 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar25 >> 0x18)) >> 1) +
                                                  (char)((ulong)uVar20 >> 0x18),
                                                  CONCAT12((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar34 >> 0x10) +
                                                  (ushort)(byte)((ulong)uVar25 >> 0x10)) >> 1) +
                                                  (char)((ulong)uVar20 >> 0x10),
                                                  CONCAT11((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar34 >> 8) + (ushort)(byte)((ulong)uVar25 >> 8))
                                                  >> 1) + (char)((ulong)uVar20 >> 8),
                                                  (char)((ushort)((ushort)(byte)uVar34 +
                                                                 (ushort)(byte)uVar25) >> 1) +
                                                  (char)uVar20)))))));
          *(ulong *)pbVar4 =
               CONCAT17((char)((ulong)uVar19 >> 0x38) +
                        (char)((ushort)((ushort)(byte)((ulong)uVar31 >> 0x38) +
                                       (ushort)(byte)((ulong)uVar23 >> 0x38)) >> 1),
                        CONCAT16((char)((ulong)uVar19 >> 0x30) +
                                 (char)((ushort)((ushort)(byte)((ulong)uVar31 >> 0x30) +
                                                (ushort)(byte)((ulong)uVar23 >> 0x30)) >> 1),
                                 CONCAT15((char)((ulong)uVar19 >> 0x28) +
                                          (char)((ushort)((ushort)(byte)((ulong)uVar31 >> 0x28) +
                                                         (ushort)(byte)((ulong)uVar23 >> 0x28)) >> 1
                                                ),CONCAT14((char)((ulong)uVar19 >> 0x20) +
                                                           (char)((ushort)((ushort)(byte)((ulong)
                                                  uVar31 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar23 >> 0x20)) >> 1),
                                                  CONCAT13((char)((ulong)uVar19 >> 0x18) +
                                                           (char)((ushort)((ushort)(byte)((ulong)
                                                  uVar31 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar23 >> 0x18)) >> 1),
                                                  CONCAT12((char)((ulong)uVar19 >> 0x10) +
                                                           (char)((ushort)((ushort)(byte)((ulong)
                                                  uVar31 >> 0x10) +
                                                  (ushort)(byte)((ulong)uVar23 >> 0x10)) >> 1),
                                                  CONCAT11((char)((ulong)uVar19 >> 8) +
                                                           (char)((ushort)((ushort)(byte)(uVar2 >> 
                                                  0x10) + (ushort)(byte)((ulong)uVar23 >> 8)) >> 1),
                                                  (char)uVar19 +
                                                  (char)((ushort)((short)uVar2 +
                                                                 (ushort)(byte)uVar23) >> 1))))))));
          *(ulong *)(pbVar4 + 0x18) =
               CONCAT17((char)((ushort)((ushort)(byte)((ulong)uVar36 >> 0x38) +
                                       (ushort)(byte)((ulong)uVar29 >> 0x38)) >> 1) +
                        (char)((ulong)uVar22 >> 0x38),
                        CONCAT16((char)((ushort)((ushort)(byte)((ulong)uVar36 >> 0x30) +
                                                (ushort)(byte)((ulong)uVar29 >> 0x30)) >> 1) +
                                 (char)((ulong)uVar22 >> 0x30),
                                 CONCAT15((char)((ushort)((ushort)(byte)((ulong)uVar36 >> 0x28) +
                                                         (ushort)(byte)((ulong)uVar29 >> 0x28)) >> 1
                                                ) + (char)((ulong)uVar22 >> 0x28),
                                          CONCAT14((char)((ushort)((ushort)(byte)((ulong)uVar36 >>
                                                                                 0x20) +
                                                                  (ushort)(byte)((ulong)uVar29 >>
                                                                                0x20)) >> 1) +
                                                   (char)((ulong)uVar22 >> 0x20),
                                                   CONCAT13((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar36 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar29 >> 0x18)) >> 1) +
                                                  (char)((ulong)uVar22 >> 0x18),
                                                  CONCAT12((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar36 >> 0x10) +
                                                  (ushort)(byte)((ulong)uVar29 >> 0x10)) >> 1) +
                                                  (char)((ulong)uVar22 >> 0x10),
                                                  CONCAT11((char)((ushort)((ushort)(byte)((ulong)
                                                  uVar36 >> 8) + (ushort)(byte)((ulong)uVar29 >> 8))
                                                  >> 1) + (char)((ulong)uVar22 >> 8),
                                                  (char)((ushort)((ushort)(byte)uVar36 +
                                                                 (ushort)(byte)uVar29) >> 1) +
                                                  (char)uVar22)))))));
          *(ulong *)(pbVar4 + 0x10) =
               CONCAT17((char)((ulong)uVar21 >> 0x38) +
                        (char)((ushort)((ushort)(byte)((ulong)uVar35 >> 0x38) +
                                       (ushort)(byte)((ulong)uVar27 >> 0x38)) >> 1),
                        CONCAT16((char)((ulong)uVar21 >> 0x30) +
                                 (char)((ushort)((ushort)(byte)((ulong)uVar35 >> 0x30) +
                                                (ushort)(byte)((ulong)uVar27 >> 0x30)) >> 1),
                                 CONCAT15((char)((ulong)uVar21 >> 0x28) +
                                          (char)((ushort)((ushort)(byte)((ulong)uVar35 >> 0x28) +
                                                         (ushort)(byte)((ulong)uVar27 >> 0x28)) >> 1
                                                ),CONCAT14((char)((ulong)uVar21 >> 0x20) +
                                                           (char)((ushort)((ushort)(byte)((ulong)
                                                  uVar35 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar27 >> 0x20)) >> 1),
                                                  CONCAT13((char)((ulong)uVar21 >> 0x18) +
                                                           (char)((ushort)((ushort)(byte)((ulong)
                                                  uVar35 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar27 >> 0x18)) >> 1),
                                                  CONCAT12((char)((ulong)uVar21 >> 0x10) +
                                                           (char)(uVar33 >> 1),
                                                           CONCAT11((char)((ulong)uVar21 >> 8) +
                                                                    (char)(uVar32 >> 1),
                                                                    (char)uVar21 +
                                                                    (char)(((ulong)CONCAT24(uVar33,
                                                  CONCAT22(uVar32,(short)uVar3 +
                                                                  (ushort)(byte)uVar27)) & 0xfffe)
                                                  >> 1))))))));
          pbVar4 = pbVar4 + 0x20;
        } while (uVar16 != 0);
        row = row + uVar11;
        pbVar5 = pbVar5 + uVar11;
        if (uVar9 == uVar11) {
          return;
        }
      }
    }
    lVar7 = (pVar8 - uVar11) - uVar6;
    do {
      lVar7 = lVar7 + -1;
      *row = *row + (char)((uint)row[lVar12] + (uint)*pbVar5 >> 1);
      row = row + 1;
      pbVar5 = pbVar5 + 1;
    } while (lVar7 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a2a34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3a2a34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3a2a34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3a2a38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3a2a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3a2a3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Integer addition |
| 6 | `0x3a2a40` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 7 | `0x3a2a44` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 8 | `0x3a2a48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3a2a48` | **CBRANCH** | `` | `(ram, 0x3a2aa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a2a48` | **COPY** | `(unique, 0x10000739, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 11 | `0x3a2a50` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3a2a54` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Unsigned integer less-than (<) |
| 13 | `0x3a2a54` | **CBRANCH** | `` | `(ram, 0x3a2a74, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3a2a58` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x3a2a58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3a2a58` | **CBRANCH** | `` | `(ram, 0x3a2a74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3a2a58` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x3a2a5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3a2a64` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 20 | `0x3a2a64` | **CBRANCH** | `` | `(ram, 0x3a2bb4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3a2a68` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3a2a70` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 23 | `0x3a2a70` | **CBRANCH** | `` | `(ram, 0x3a2bb4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3a2a74` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x3a2a78` | **COPY** | `(unique, 0x10000741, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 26 | `0x3a2a7c` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer subtraction |
| 27 | `0x3a2a7c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3a2a7c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000741, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3a2a7c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3a2a7c` | **COPY** | `(unique, 0x10000729, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 31 | `0x3a2a7c` | **COPY** | `(unique, 0x10000749, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 32 | `0x3a2a80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 33 | `0x3a2a80` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000729, 8), (unique, 0x10000731, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3a2a80` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000749, 8), (unique, 0x10000751, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3a2a80` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3a2a84` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3a2a84` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 38 | `0x3a2a88` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 39 | `0x3a2a8c` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x4a100, 1), (unique, 0x10000160, 1)` | Integer addition |
| 40 | `0x3a2a8c` | **INT_RIGHT** | `(unique, 0x10000160, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x3a2a90` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3a2a90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 43 | `0x3a2a94` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x3a2a94` | **CBRANCH** | `` | `(ram, 0x3a2a80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3a2a94` | **COPY** | `(unique, 0x10000731, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 46 | `0x3a2a94` | **COPY** | `(unique, 0x10000751, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 47 | `0x3a2a98` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3a2aa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x3a2aa0` | **CBRANCH** | `` | `(ram, 0x3a2bb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3a2aa0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3a2aa0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000739, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3a2aa4` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x3a2aac` | **INT_2COMP** | `(register, 0x4058, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 54 | `0x3a2ab0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1f, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 55 | `0x3a2ab0` | **CBRANCH** | `` | `(ram, 0x3a2b80, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3a2ab4` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 57 | `0x3a2ab8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x3a2ab8` | **CBRANCH** | `` | `(ram, 0x3a2b80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3a2abc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3a2ac0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3a2ac4` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4048, 8), (unique, 0x100000a8, 8)` | Integer addition |
| 62 | `0x3a2ac4` | **INT_MULT** | `(unique, 0x100000a8, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer multiplication |
| 63 | `0x3a2ac8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 64 | `0x3a2acc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3a2ad4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 66 | `0x3a2ad8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3a2ae0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 68 | `0x3a2ae4` | **BOOL_AND** | `(unique, 0x10000163, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 69 | `0x3a2aec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 70 | `0x3a2af4` | **CBRANCH** | `` | `(ram, 0x3a2b7c, 1), (unique, 0x10000163, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3a2af8` | **BOOL_AND** | `(unique, 0x10000166, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 72 | `0x3a2afc` | **CBRANCH** | `` | `(ram, 0x3a2b7c, 1), (unique, 0x10000166, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3a2b00` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3a2b04` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3a2b08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3a2b0c` | **COPY** | `(unique, 0x10000719, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 77 | `0x3a2b0c` | **COPY** | `(unique, 0x10000789, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 78 | `0x3a2b10` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3a2b10` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000719, 8), (unique, 0x10000721, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3a2b10` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3a2b10` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000789, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3a2b14` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3a2b14` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c1, 8)` | Load value from memory address |
| 84 | `0x3a2b14` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c9, 8)` | Load value from memory address |
| 85 | `0x3a2b14` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3a2b14` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100008d1, 8)` | Load value from memory address |
| 87 | `0x3a2b14` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100008d9, 8)` | Load value from memory address |
| 88 | `0x3a2b14` | **PTRADD** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3a2b14` | **CAST** | `(unique, 0x100008c1, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 90 | `0x3a2b14` | **CAST** | `(unique, 0x100008c9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 91 | `0x3a2b14` | **CAST** | `(unique, 0x100008d1, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 92 | `0x3a2b14` | **CAST** | `(unique, 0x100008d9, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 93 | `0x3a2b18` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3a2b18` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e1, 8)` | Load value from memory address |
| 95 | `0x3a2b18` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e9, 8)` | Load value from memory address |
| 96 | `0x3a2b18` | **PTRADD** | `(unique, 0x10000030, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3a2b18` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x100008f1, 8)` | Load value from memory address |
| 98 | `0x3a2b18` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100008f9, 8)` | Load value from memory address |
| 99 | `0x3a2b18` | **PTRADD** | `(unique, 0x10000048, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3a2b18` | **CAST** | `(unique, 0x100008e1, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 101 | `0x3a2b18` | **CAST** | `(unique, 0x100008e9, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 102 | `0x3a2b18` | **CAST** | `(unique, 0x100008f1, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 103 | `0x3a2b18` | **CAST** | `(unique, 0x100008f9, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 104 | `0x3a2b1c` | **LOAD** | `(register, 0x5088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000901, 8)` | Load value from memory address |
| 105 | `0x3a2b1c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000909, 8)` | Load value from memory address |
| 106 | `0x3a2b1c` | **LOAD** | `(register, 0x50a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000911, 8)` | Load value from memory address |
| 107 | `0x3a2b1c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000919, 8)` | Load value from memory address |
| 108 | `0x3a2b1c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3a2b1c` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3a2b1c` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3a2b1c` | **CAST** | `(unique, 0x10000901, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 112 | `0x3a2b1c` | **CAST** | `(unique, 0x10000909, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 113 | `0x3a2b1c` | **CAST** | `(unique, 0x10000911, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 114 | `0x3a2b1c` | **CAST** | `(unique, 0x10000919, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 115 | `0x3a2b20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3a2b24` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x3a2b24` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10000277, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x3a2b24` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x1000027f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x3a2b24` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10000287, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x3a2b24` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x1000028f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x3a2b24` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10000297, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x3a2b24` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x1000029f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x3a2b24` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x100002a7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x3a2b24` | **INT_RIGHT** | `(unique, 0x10000277, 8)` | `(unique, 0x10000921, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x3a2b24` | **INT_RIGHT** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000929, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x3a2b24` | **INT_RIGHT** | `(unique, 0x10000287, 8)` | `(unique, 0x10000931, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x3a2b24` | **INT_RIGHT** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000939, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x3a2b24` | **INT_RIGHT** | `(unique, 0x10000297, 8)` | `(unique, 0x10000941, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x3a2b24` | **INT_RIGHT** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000949, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x3a2b24` | **INT_RIGHT** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000951, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x3a2b24` | **CAST** | `(unique, 0x10000921, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 132 | `0x3a2b24` | **CAST** | `(unique, 0x10000929, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 133 | `0x3a2b24` | **CAST** | `(unique, 0x10000931, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 134 | `0x3a2b24` | **CAST** | `(unique, 0x10000939, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 135 | `0x3a2b24` | **CAST** | `(unique, 0x10000941, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 136 | `0x3a2b24` | **CAST** | `(unique, 0x10000949, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 137 | `0x3a2b24` | **CAST** | `(unique, 0x10000951, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 138 | `0x3a2b28` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x3a2b28` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x100002af, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x3a2b28` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x100002b7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x3a2b28` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x100002bf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x3a2b28` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x100002c7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x3a2b28` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x100002cf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x3a2b28` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x100002d7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x3a2b28` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x100002df, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x3a2b28` | **INT_RIGHT** | `(unique, 0x100002af, 8)` | `(unique, 0x10000959, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 147 | `0x3a2b28` | **INT_RIGHT** | `(unique, 0x100002b7, 8)` | `(unique, 0x10000961, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 148 | `0x3a2b28` | **INT_RIGHT** | `(unique, 0x100002bf, 8)` | `(unique, 0x10000969, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 149 | `0x3a2b28` | **INT_RIGHT** | `(unique, 0x100002c7, 8)` | `(unique, 0x10000971, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x3a2b28` | **INT_RIGHT** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000979, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x3a2b28` | **INT_RIGHT** | `(unique, 0x100002d7, 8)` | `(unique, 0x10000981, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x3a2b28` | **INT_RIGHT** | `(unique, 0x100002df, 8)` | `(unique, 0x10000989, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 153 | `0x3a2b28` | **CAST** | `(unique, 0x10000959, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 154 | `0x3a2b28` | **CAST** | `(unique, 0x10000961, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 155 | `0x3a2b28` | **CAST** | `(unique, 0x10000969, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 156 | `0x3a2b28` | **CAST** | `(unique, 0x10000971, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 157 | `0x3a2b28` | **CAST** | `(unique, 0x10000979, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 158 | `0x3a2b28` | **CAST** | `(unique, 0x10000981, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 159 | `0x3a2b28` | **CAST** | `(unique, 0x10000989, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 160 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x4806, 2)` | `(register, 0x5083, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x4808, 2)` | `(register, 0x5084, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x480a, 2)` | `(register, 0x5085, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x480c, 2)` | `(register, 0x5086, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x480e, 2)` | `(register, 0x5087, 1)` | Zero-extend integer to a larger bit-width |
| 165 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x4820, 2)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 166 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x4822, 2)` | `(register, 0x5041, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x4824, 2)` | `(register, 0x5042, 1)` | Zero-extend integer to a larger bit-width |
| 168 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x4826, 2)` | `(register, 0x5043, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x4828, 2)` | `(register, 0x5044, 1)` | Zero-extend integer to a larger bit-width |
| 170 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x482a, 2)` | `(register, 0x5045, 1)` | Zero-extend integer to a larger bit-width |
| 171 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x482c, 2)` | `(register, 0x5046, 1)` | Zero-extend integer to a larger bit-width |
| 172 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x482e, 2)` | `(register, 0x5047, 1)` | Zero-extend integer to a larger bit-width |
| 173 | `0x3a2b2c` | **INT_ADD** | `(register, 0x5200, 2)` | `(register, 0x4800, 2), (register, 0x4820, 2)` | Integer addition |
| 174 | `0x3a2b2c` | **INT_ADD** | `(register, 0x5202, 2)` | `(register, 0x4802, 2), (register, 0x4822, 2)` | Integer addition |
| 175 | `0x3a2b2c` | **INT_ADD** | `(register, 0x5204, 2)` | `(register, 0x4804, 2), (register, 0x4824, 2)` | Integer addition |
| 176 | `0x3a2b2c` | **INT_ADD** | `(register, 0x5206, 2)` | `(register, 0x4806, 2), (register, 0x4826, 2)` | Integer addition |
| 177 | `0x3a2b2c` | **INT_ADD** | `(register, 0x5208, 2)` | `(register, 0x4808, 2), (register, 0x4828, 2)` | Integer addition |
| 178 | `0x3a2b2c` | **INT_ADD** | `(register, 0x520a, 2)` | `(register, 0x480a, 2), (register, 0x482a, 2)` | Integer addition |
| 179 | `0x3a2b2c` | **INT_ADD** | `(register, 0x520c, 2)` | `(register, 0x480c, 2), (register, 0x482c, 2)` | Integer addition |
| 180 | `0x3a2b2c` | **INT_ADD** | `(register, 0x520e, 2)` | `(register, 0x480e, 2), (register, 0x482e, 2)` | Integer addition |
| 181 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x4800, 2)` | `(unique, 0x100000b4, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x4802, 2)` | `(unique, 0x100001ed, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x3a2b2c` | **INT_ZEXT** | `(register, 0x4804, 2)` | `(register, 0x5082, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x100002e7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x100002ef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x100002f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x100002ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10000307, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x1000030f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10000317, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5081, 1)` | `(unique, 0x1000031f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5082, 1)` | `(unique, 0x10000327, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5083, 1)` | `(unique, 0x1000032f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5084, 1)` | `(unique, 0x10000337, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5085, 1)` | `(unique, 0x1000033f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5086, 1)` | `(unique, 0x10000347, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x3a2b2c` | **SUBPIECE** | `(register, 0x5087, 1)` | `(unique, 0x1000034f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x3a2b2c` | **SUBPIECE** | `(unique, 0x100000b0, 2)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x3a2b2c` | **INT_AND** | `(unique, 0x100000b4, 3)` | `(unique, 0x10000168, 3), (const, 0xff00ff, 3)` | Bitwise AND |
| 201 | `0x3a2b2c` | **PIECE** | `(unique, 0x10000168, 3)` | `(register, 0x5081, 1), (unique, 0x100000b0, 2)` | Concatenate two values into a larger one |
| 202 | `0x3a2b2c` | **SUBPIECE** | `(unique, 0x100001ed, 1)` | `(unique, 0x10000357, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x100002e7, 8)` | `(unique, 0x100009c9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 204 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x100002ef, 8)` | `(unique, 0x100009d1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 205 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x100002f7, 8)` | `(unique, 0x100009d9, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x100002ff, 8)` | `(unique, 0x100009e1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 207 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x10000307, 8)` | `(unique, 0x100009e9, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x1000030f, 8)` | `(unique, 0x100009f1, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 209 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x10000317, 8)` | `(unique, 0x100009f9, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 210 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000991, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 211 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x10000327, 8)` | `(unique, 0x10000999, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 212 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x1000032f, 8)` | `(unique, 0x100009a1, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 213 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x10000337, 8)` | `(unique, 0x100009a9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 214 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x1000033f, 8)` | `(unique, 0x100009b1, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 215 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x10000347, 8)` | `(unique, 0x100009b9, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 216 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x1000034f, 8)` | `(unique, 0x100009c1, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 217 | `0x3a2b2c` | **INT_RIGHT** | `(unique, 0x10000357, 3)` | `(unique, 0x100000b4, 3), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 218 | `0x3a2b2c` | **CAST** | `(unique, 0x10000991, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 219 | `0x3a2b2c` | **CAST** | `(unique, 0x10000999, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 220 | `0x3a2b2c` | **CAST** | `(unique, 0x100009a1, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 221 | `0x3a2b2c` | **CAST** | `(unique, 0x100009a9, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 222 | `0x3a2b2c` | **CAST** | `(unique, 0x100009b1, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 223 | `0x3a2b2c` | **CAST** | `(unique, 0x100009b9, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 224 | `0x3a2b2c` | **CAST** | `(unique, 0x100009c1, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 225 | `0x3a2b2c` | **CAST** | `(unique, 0x100009c9, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 226 | `0x3a2b2c` | **CAST** | `(unique, 0x100009d1, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 227 | `0x3a2b2c` | **CAST** | `(unique, 0x100009d9, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 228 | `0x3a2b2c` | **CAST** | `(unique, 0x100009e1, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 229 | `0x3a2b2c` | **CAST** | `(unique, 0x100009e9, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 230 | `0x3a2b2c` | **CAST** | `(unique, 0x100009f1, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 231 | `0x3a2b2c` | **CAST** | `(unique, 0x100009f9, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 232 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x4820, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 233 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x4822, 2)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 234 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x4824, 2)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 235 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x4826, 2)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 236 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x4828, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 237 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x482a, 2)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 238 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x482c, 2)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 239 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x482e, 2)` | `(register, 0x4807, 1)` | Zero-extend integer to a larger bit-width |
| 240 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x4860, 2)` | `(register, 0x4840, 1)` | Zero-extend integer to a larger bit-width |
| 241 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x4862, 2)` | `(register, 0x4841, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x4864, 2)` | `(register, 0x4842, 1)` | Zero-extend integer to a larger bit-width |
| 243 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x4866, 2)` | `(register, 0x4843, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x4868, 2)` | `(register, 0x4844, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x486a, 2)` | `(register, 0x4845, 1)` | Zero-extend integer to a larger bit-width |
| 246 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x486c, 2)` | `(register, 0x4846, 1)` | Zero-extend integer to a larger bit-width |
| 247 | `0x3a2b30` | **INT_ZEXT** | `(register, 0x486e, 2)` | `(register, 0x4847, 1)` | Zero-extend integer to a larger bit-width |
| 248 | `0x3a2b30` | **INT_ADD** | `(register, 0x5040, 2)` | `(register, 0x4820, 2), (register, 0x4860, 2)` | Integer addition |
| 249 | `0x3a2b30` | **INT_ADD** | `(register, 0x5042, 2)` | `(register, 0x4822, 2), (register, 0x4862, 2)` | Integer addition |
| 250 | `0x3a2b30` | **INT_ADD** | `(register, 0x5044, 2)` | `(register, 0x4824, 2), (register, 0x4864, 2)` | Integer addition |
| 251 | `0x3a2b30` | **INT_ADD** | `(register, 0x5046, 2)` | `(register, 0x4826, 2), (register, 0x4866, 2)` | Integer addition |
| 252 | `0x3a2b30` | **INT_ADD** | `(register, 0x5048, 2)` | `(register, 0x4828, 2), (register, 0x4868, 2)` | Integer addition |
| 253 | `0x3a2b30` | **INT_ADD** | `(register, 0x504a, 2)` | `(register, 0x482a, 2), (register, 0x486a, 2)` | Integer addition |
| 254 | `0x3a2b30` | **INT_ADD** | `(register, 0x504c, 2)` | `(register, 0x482c, 2), (register, 0x486c, 2)` | Integer addition |
| 255 | `0x3a2b30` | **INT_ADD** | `(register, 0x504e, 2)` | `(register, 0x482e, 2), (register, 0x486e, 2)` | Integer addition |
| 256 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x5088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x1000035a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10000362, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x1000036a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10000372, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x1000037a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10000382, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x1000038a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4840, 1)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4841, 1)` | `(unique, 0x10000392, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4842, 1)` | `(unique, 0x1000039a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 267 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4843, 1)` | `(unique, 0x100003a2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4844, 1)` | `(unique, 0x100003aa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4845, 1)` | `(unique, 0x100003b2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4846, 1)` | `(unique, 0x100003ba, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x3a2b30` | **SUBPIECE** | `(register, 0x4847, 1)` | `(unique, 0x100003c2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x3a2b30` | **INT_RIGHT** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000a01, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 273 | `0x3a2b30` | **INT_RIGHT** | `(unique, 0x10000362, 8)` | `(unique, 0x10000a09, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 274 | `0x3a2b30` | **INT_RIGHT** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000a11, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 275 | `0x3a2b30` | **INT_RIGHT** | `(unique, 0x10000372, 8)` | `(unique, 0x10000a19, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 276 | `0x3a2b30` | **INT_RIGHT** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000a21, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 277 | `0x3a2b30` | **INT_RIGHT** | `(unique, 0x10000382, 8)` | `(unique, 0x10000a29, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x3a2b30` | **INT_RIGHT** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000a31, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 279 | `0x3a2b30` | **INT_RIGHT** | `(unique, 0x10000392, 8)` | `(unique, 0x10000a39, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x3a2b30` | **INT_RIGHT** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000a41, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x3a2b30` | **INT_RIGHT** | `(unique, 0x100003a2, 8)` | `(unique, 0x10000a49, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x3a2b30` | **INT_RIGHT** | `(unique, 0x100003aa, 8)` | `(unique, 0x10000a51, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 283 | `0x3a2b30` | **INT_RIGHT** | `(unique, 0x100003b2, 8)` | `(unique, 0x10000a59, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x3a2b30` | **INT_RIGHT** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000a61, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 285 | `0x3a2b30` | **INT_RIGHT** | `(unique, 0x100003c2, 8)` | `(unique, 0x10000a69, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 286 | `0x3a2b30` | **CAST** | `(unique, 0x10000a01, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 287 | `0x3a2b30` | **CAST** | `(unique, 0x10000a09, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 288 | `0x3a2b30` | **CAST** | `(unique, 0x10000a11, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 289 | `0x3a2b30` | **CAST** | `(unique, 0x10000a19, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 290 | `0x3a2b30` | **CAST** | `(unique, 0x10000a21, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 291 | `0x3a2b30` | **CAST** | `(unique, 0x10000a29, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 292 | `0x3a2b30` | **CAST** | `(unique, 0x10000a31, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 293 | `0x3a2b30` | **CAST** | `(unique, 0x10000a39, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 294 | `0x3a2b30` | **CAST** | `(unique, 0x10000a41, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 295 | `0x3a2b30` | **CAST** | `(unique, 0x10000a49, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 296 | `0x3a2b30` | **CAST** | `(unique, 0x10000a51, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 297 | `0x3a2b30` | **CAST** | `(unique, 0x10000a59, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 298 | `0x3a2b30` | **CAST** | `(unique, 0x10000a61, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 299 | `0x3a2b30` | **CAST** | `(unique, 0x10000a69, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 300 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x4806, 2)` | `(register, 0x50a3, 1)` | Zero-extend integer to a larger bit-width |
| 301 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x4808, 2)` | `(register, 0x50a4, 1)` | Zero-extend integer to a larger bit-width |
| 302 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x480a, 2)` | `(register, 0x50a5, 1)` | Zero-extend integer to a larger bit-width |
| 303 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x480c, 2)` | `(register, 0x50a6, 1)` | Zero-extend integer to a larger bit-width |
| 304 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x480e, 2)` | `(register, 0x50a7, 1)` | Zero-extend integer to a larger bit-width |
| 305 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x4820, 2)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 306 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x4822, 2)` | `(register, 0x5061, 1)` | Zero-extend integer to a larger bit-width |
| 307 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x4824, 2)` | `(register, 0x5062, 1)` | Zero-extend integer to a larger bit-width |
| 308 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x4826, 2)` | `(register, 0x5063, 1)` | Zero-extend integer to a larger bit-width |
| 309 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x4828, 2)` | `(register, 0x5064, 1)` | Zero-extend integer to a larger bit-width |
| 310 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x482a, 2)` | `(register, 0x5065, 1)` | Zero-extend integer to a larger bit-width |
| 311 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x482c, 2)` | `(register, 0x5066, 1)` | Zero-extend integer to a larger bit-width |
| 312 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x482e, 2)` | `(register, 0x5067, 1)` | Zero-extend integer to a larger bit-width |
| 313 | `0x3a2b34` | **INT_ADD** | `(register, 0x5080, 2)` | `(register, 0x4800, 2), (register, 0x4820, 2)` | Integer addition |
| 314 | `0x3a2b34` | **INT_ADD** | `(register, 0x5082, 2)` | `(register, 0x4802, 2), (register, 0x4822, 2)` | Integer addition |
| 315 | `0x3a2b34` | **INT_ADD** | `(register, 0x5084, 2)` | `(register, 0x4804, 2), (register, 0x4824, 2)` | Integer addition |
| 316 | `0x3a2b34` | **INT_ADD** | `(register, 0x5086, 2)` | `(register, 0x4806, 2), (register, 0x4826, 2)` | Integer addition |
| 317 | `0x3a2b34` | **INT_ADD** | `(register, 0x5088, 2)` | `(register, 0x4808, 2), (register, 0x4828, 2)` | Integer addition |
| 318 | `0x3a2b34` | **INT_ADD** | `(register, 0x508a, 2)` | `(register, 0x480a, 2), (register, 0x482a, 2)` | Integer addition |
| 319 | `0x3a2b34` | **INT_ADD** | `(register, 0x508c, 2)` | `(register, 0x480c, 2), (register, 0x482c, 2)` | Integer addition |
| 320 | `0x3a2b34` | **INT_ADD** | `(register, 0x508e, 2)` | `(register, 0x480e, 2), (register, 0x482e, 2)` | Integer addition |
| 321 | `0x3a2b34` | **SUBPIECE** | `(register, 0x4800, 2)` | `(unique, 0x100000c0, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x4802, 2)` | `(unique, 0x100001ee, 1)` | Zero-extend integer to a larger bit-width |
| 323 | `0x3a2b34` | **INT_ZEXT** | `(register, 0x4804, 2)` | `(register, 0x50a2, 1)` | Zero-extend integer to a larger bit-width |
| 324 | `0x3a2b34` | **SUBPIECE** | `(register, 0x5060, 1)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x3a2b34` | **SUBPIECE** | `(register, 0x5061, 1)` | `(unique, 0x100003ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x3a2b34` | **SUBPIECE** | `(register, 0x5062, 1)` | `(unique, 0x100003d2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 327 | `0x3a2b34` | **SUBPIECE** | `(register, 0x5063, 1)` | `(unique, 0x100003da, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x3a2b34` | **SUBPIECE** | `(register, 0x5064, 1)` | `(unique, 0x100003e2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x3a2b34` | **SUBPIECE** | `(register, 0x5065, 1)` | `(unique, 0x100003ea, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 330 | `0x3a2b34` | **SUBPIECE** | `(register, 0x5066, 1)` | `(unique, 0x100003f2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 331 | `0x3a2b34` | **SUBPIECE** | `(register, 0x5067, 1)` | `(unique, 0x100003fa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 332 | `0x3a2b34` | **PIECE** | `(register, 0x5080, 4)` | `(register, 0x5082, 2), (register, 0x5080, 2)` | Concatenate two values into a larger one |
| 333 | `0x3a2b34` | **PIECE** | `(register, 0x5080, 6)` | `(register, 0x5084, 2), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 334 | `0x3a2b34` | **SUBPIECE** | `(register, 0x50a1, 1)` | `(unique, 0x10000402, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x3a2b34` | **SUBPIECE** | `(register, 0x50a2, 1)` | `(unique, 0x1000040a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x3a2b34` | **SUBPIECE** | `(register, 0x50a3, 1)` | `(unique, 0x10000412, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x3a2b34` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(unique, 0x1000041a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x3a2b34` | **SUBPIECE** | `(register, 0x50a5, 1)` | `(unique, 0x10000422, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 339 | `0x3a2b34` | **SUBPIECE** | `(register, 0x50a6, 1)` | `(unique, 0x1000042a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 340 | `0x3a2b34` | **SUBPIECE** | `(register, 0x50a7, 1)` | `(unique, 0x10000432, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 341 | `0x3a2b34` | **SUBPIECE** | `(unique, 0x100000bc, 2)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 342 | `0x3a2b34` | **INT_AND** | `(unique, 0x100000c0, 3)` | `(unique, 0x1000016c, 3), (const, 0xff00ff, 3)` | Bitwise AND |
| 343 | `0x3a2b34` | **PIECE** | `(unique, 0x1000016c, 3)` | `(register, 0x50a1, 1), (unique, 0x100000bc, 2)` | Concatenate two values into a larger one |
| 344 | `0x3a2b34` | **SUBPIECE** | `(unique, 0x100001ee, 1)` | `(unique, 0x1000043a, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000aa9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 346 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000ab1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 347 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x100003da, 8)` | `(unique, 0x10000ab9, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 348 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x100003e2, 8)` | `(unique, 0x10000ac1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 349 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000ac9, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 350 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x100003f2, 8)` | `(unique, 0x10000ad1, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 351 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000ad9, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 352 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x10000402, 8)` | `(unique, 0x10000a71, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 353 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000a79, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 354 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x10000412, 8)` | `(unique, 0x10000a81, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 355 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000a89, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 356 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x10000422, 8)` | `(unique, 0x10000a91, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 357 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000a99, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 358 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x10000432, 8)` | `(unique, 0x10000aa1, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 359 | `0x3a2b34` | **INT_RIGHT** | `(unique, 0x1000043a, 3)` | `(unique, 0x100000c0, 3), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 360 | `0x3a2b34` | **CAST** | `(unique, 0x10000a71, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 361 | `0x3a2b34` | **CAST** | `(unique, 0x10000a79, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 362 | `0x3a2b34` | **CAST** | `(unique, 0x10000a81, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 363 | `0x3a2b34` | **CAST** | `(unique, 0x10000a89, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 364 | `0x3a2b34` | **CAST** | `(unique, 0x10000a91, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 365 | `0x3a2b34` | **CAST** | `(unique, 0x10000a99, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 366 | `0x3a2b34` | **CAST** | `(unique, 0x10000aa1, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 367 | `0x3a2b34` | **CAST** | `(unique, 0x10000aa9, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 368 | `0x3a2b34` | **CAST** | `(unique, 0x10000ab1, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 369 | `0x3a2b34` | **CAST** | `(unique, 0x10000ab9, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 370 | `0x3a2b34` | **CAST** | `(unique, 0x10000ac1, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 371 | `0x3a2b34` | **CAST** | `(unique, 0x10000ac9, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 372 | `0x3a2b34` | **CAST** | `(unique, 0x10000ad1, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 373 | `0x3a2b34` | **CAST** | `(unique, 0x10000ad9, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 374 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x4820, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 375 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x4822, 2)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 376 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x4824, 2)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 377 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x4826, 2)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 378 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x4828, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 379 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x482a, 2)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 380 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x482c, 2)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 381 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x482e, 2)` | `(register, 0x4807, 1)` | Zero-extend integer to a larger bit-width |
| 382 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x4860, 2)` | `(register, 0x4840, 1)` | Zero-extend integer to a larger bit-width |
| 383 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x4862, 2)` | `(register, 0x4841, 1)` | Zero-extend integer to a larger bit-width |
| 384 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x4864, 2)` | `(register, 0x4842, 1)` | Zero-extend integer to a larger bit-width |
| 385 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x4866, 2)` | `(register, 0x4843, 1)` | Zero-extend integer to a larger bit-width |
| 386 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x4868, 2)` | `(register, 0x4844, 1)` | Zero-extend integer to a larger bit-width |
| 387 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x486a, 2)` | `(register, 0x4845, 1)` | Zero-extend integer to a larger bit-width |
| 388 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x486c, 2)` | `(register, 0x4846, 1)` | Zero-extend integer to a larger bit-width |
| 389 | `0x3a2b38` | **INT_ZEXT** | `(register, 0x486e, 2)` | `(register, 0x4847, 1)` | Zero-extend integer to a larger bit-width |
| 390 | `0x3a2b38` | **INT_ADD** | `(register, 0x5060, 2)` | `(register, 0x4820, 2), (register, 0x4860, 2)` | Integer addition |
| 391 | `0x3a2b38` | **INT_ADD** | `(register, 0x5062, 2)` | `(register, 0x4822, 2), (register, 0x4862, 2)` | Integer addition |
| 392 | `0x3a2b38` | **INT_ADD** | `(register, 0x5064, 2)` | `(register, 0x4824, 2), (register, 0x4864, 2)` | Integer addition |
| 393 | `0x3a2b38` | **INT_ADD** | `(register, 0x5066, 2)` | `(register, 0x4826, 2), (register, 0x4866, 2)` | Integer addition |
| 394 | `0x3a2b38` | **INT_ADD** | `(register, 0x5068, 2)` | `(register, 0x4828, 2), (register, 0x4868, 2)` | Integer addition |
| 395 | `0x3a2b38` | **INT_ADD** | `(register, 0x506a, 2)` | `(register, 0x482a, 2), (register, 0x486a, 2)` | Integer addition |
| 396 | `0x3a2b38` | **INT_ADD** | `(register, 0x506c, 2)` | `(register, 0x482c, 2), (register, 0x486c, 2)` | Integer addition |
| 397 | `0x3a2b38` | **INT_ADD** | `(register, 0x506e, 2)` | `(register, 0x482e, 2), (register, 0x486e, 2)` | Integer addition |
| 398 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x50a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 399 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x1000043d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 400 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10000445, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 401 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x1000044d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 402 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10000455, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 403 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x1000045d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 404 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10000465, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 405 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x1000046d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 406 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4840, 1)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4841, 1)` | `(unique, 0x10000475, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4842, 1)` | `(unique, 0x1000047d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 409 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4843, 1)` | `(unique, 0x10000485, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 410 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4844, 1)` | `(unique, 0x1000048d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 411 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4845, 1)` | `(unique, 0x10000495, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 412 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4846, 1)` | `(unique, 0x1000049d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 413 | `0x3a2b38` | **SUBPIECE** | `(register, 0x4847, 1)` | `(unique, 0x100004a5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 414 | `0x3a2b38` | **INT_RIGHT** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000ae1, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 415 | `0x3a2b38` | **INT_RIGHT** | `(unique, 0x10000445, 8)` | `(unique, 0x10000ae9, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 416 | `0x3a2b38` | **INT_RIGHT** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000af1, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 417 | `0x3a2b38` | **INT_RIGHT** | `(unique, 0x10000455, 8)` | `(unique, 0x10000af9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 418 | `0x3a2b38` | **INT_RIGHT** | `(unique, 0x1000045d, 8)` | `(unique, 0x10000b01, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 419 | `0x3a2b38` | **INT_RIGHT** | `(unique, 0x10000465, 8)` | `(unique, 0x10000b09, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 420 | `0x3a2b38` | **INT_RIGHT** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000b11, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 421 | `0x3a2b38` | **INT_RIGHT** | `(unique, 0x10000475, 8)` | `(unique, 0x10000b19, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 422 | `0x3a2b38` | **INT_RIGHT** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000b21, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 423 | `0x3a2b38` | **INT_RIGHT** | `(unique, 0x10000485, 8)` | `(unique, 0x10000b29, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 424 | `0x3a2b38` | **INT_RIGHT** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000b31, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 425 | `0x3a2b38` | **INT_RIGHT** | `(unique, 0x10000495, 8)` | `(unique, 0x10000b39, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 426 | `0x3a2b38` | **INT_RIGHT** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000b41, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 427 | `0x3a2b38` | **INT_RIGHT** | `(unique, 0x100004a5, 8)` | `(unique, 0x10000b49, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 428 | `0x3a2b38` | **CAST** | `(unique, 0x10000ae1, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 429 | `0x3a2b38` | **CAST** | `(unique, 0x10000ae9, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 430 | `0x3a2b38` | **CAST** | `(unique, 0x10000af1, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 431 | `0x3a2b38` | **CAST** | `(unique, 0x10000af9, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 432 | `0x3a2b38` | **CAST** | `(unique, 0x10000b01, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 433 | `0x3a2b38` | **CAST** | `(unique, 0x10000b09, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 434 | `0x3a2b38` | **CAST** | `(unique, 0x10000b11, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 435 | `0x3a2b38` | **CAST** | `(unique, 0x10000b19, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 436 | `0x3a2b38` | **CAST** | `(unique, 0x10000b21, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 437 | `0x3a2b38` | **CAST** | `(unique, 0x10000b29, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 438 | `0x3a2b38` | **CAST** | `(unique, 0x10000b31, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 439 | `0x3a2b38` | **CAST** | `(unique, 0x10000b39, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 440 | `0x3a2b38` | **CAST** | `(unique, 0x10000b41, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 441 | `0x3a2b38` | **CAST** | `(unique, 0x10000b49, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 442 | `0x3a2b3c` | **INT_RIGHT** | `(register, 0x5040, 2)` | `(unique, 0x10000b51, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 443 | `0x3a2b3c` | **INT_RIGHT** | `(register, 0x5042, 2)` | `(unique, 0x10000b53, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 444 | `0x3a2b3c` | **INT_RIGHT** | `(register, 0x5044, 2)` | `(unique, 0x10000b55, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 445 | `0x3a2b3c` | **INT_RIGHT** | `(register, 0x5046, 2)` | `(unique, 0x10000b57, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 446 | `0x3a2b3c` | **INT_RIGHT** | `(register, 0x5048, 2)` | `(unique, 0x10000b59, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 447 | `0x3a2b3c` | **INT_RIGHT** | `(register, 0x504a, 2)` | `(unique, 0x10000b5b, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 448 | `0x3a2b3c` | **INT_RIGHT** | `(register, 0x504c, 2)` | `(unique, 0x10000b5d, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 449 | `0x3a2b3c` | **INT_RIGHT** | `(register, 0x504e, 2)` | `(unique, 0x10000b5f, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 450 | `0x3a2b3c` | **CAST** | `(unique, 0x10000b51, 2)` | `(register, 0x5040, 2)` | Type cast without changing bit representation |
| 451 | `0x3a2b3c` | **CAST** | `(unique, 0x10000b53, 2)` | `(register, 0x5042, 2)` | Type cast without changing bit representation |
| 452 | `0x3a2b3c` | **CAST** | `(unique, 0x10000b55, 2)` | `(register, 0x5044, 2)` | Type cast without changing bit representation |
| 453 | `0x3a2b3c` | **CAST** | `(unique, 0x10000b57, 2)` | `(register, 0x5046, 2)` | Type cast without changing bit representation |
| 454 | `0x3a2b3c` | **CAST** | `(unique, 0x10000b59, 2)` | `(register, 0x5048, 2)` | Type cast without changing bit representation |
| 455 | `0x3a2b3c` | **CAST** | `(unique, 0x10000b5b, 2)` | `(register, 0x504a, 2)` | Type cast without changing bit representation |
| 456 | `0x3a2b3c` | **CAST** | `(unique, 0x10000b5d, 2)` | `(register, 0x504c, 2)` | Type cast without changing bit representation |
| 457 | `0x3a2b3c` | **CAST** | `(unique, 0x10000b5f, 2)` | `(register, 0x504e, 2)` | Type cast without changing bit representation |
| 458 | `0x3a2b40` | **INT_RIGHT** | `(register, 0x5060, 2)` | `(unique, 0x10000b61, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 459 | `0x3a2b40` | **INT_RIGHT** | `(register, 0x5062, 2)` | `(unique, 0x10000b63, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 460 | `0x3a2b40` | **INT_RIGHT** | `(register, 0x5064, 2)` | `(unique, 0x10000b65, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 461 | `0x3a2b40` | **INT_RIGHT** | `(register, 0x5066, 2)` | `(unique, 0x10000b67, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 462 | `0x3a2b40` | **INT_RIGHT** | `(register, 0x5068, 2)` | `(unique, 0x10000b69, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 463 | `0x3a2b40` | **INT_RIGHT** | `(register, 0x506a, 2)` | `(unique, 0x10000b6b, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 464 | `0x3a2b40` | **INT_RIGHT** | `(register, 0x506c, 2)` | `(unique, 0x10000b6d, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 465 | `0x3a2b40` | **INT_RIGHT** | `(register, 0x506e, 2)` | `(unique, 0x10000b6f, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 466 | `0x3a2b40` | **CAST** | `(unique, 0x10000b61, 2)` | `(register, 0x5060, 2)` | Type cast without changing bit representation |
| 467 | `0x3a2b40` | **CAST** | `(unique, 0x10000b63, 2)` | `(register, 0x5062, 2)` | Type cast without changing bit representation |
| 468 | `0x3a2b40` | **CAST** | `(unique, 0x10000b65, 2)` | `(register, 0x5064, 2)` | Type cast without changing bit representation |
| 469 | `0x3a2b40` | **CAST** | `(unique, 0x10000b67, 2)` | `(register, 0x5066, 2)` | Type cast without changing bit representation |
| 470 | `0x3a2b40` | **CAST** | `(unique, 0x10000b69, 2)` | `(register, 0x5068, 2)` | Type cast without changing bit representation |
| 471 | `0x3a2b40` | **CAST** | `(unique, 0x10000b6b, 2)` | `(register, 0x506a, 2)` | Type cast without changing bit representation |
| 472 | `0x3a2b40` | **CAST** | `(unique, 0x10000b6d, 2)` | `(register, 0x506c, 2)` | Type cast without changing bit representation |
| 473 | `0x3a2b40` | **CAST** | `(unique, 0x10000b6f, 2)` | `(register, 0x506e, 2)` | Type cast without changing bit representation |
| 474 | `0x3a2b44` | **INT_RIGHT** | `(register, 0x4800, 2)` | `(unique, 0x10000b71, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 475 | `0x3a2b44` | **INT_RIGHT** | `(register, 0x4802, 2)` | `(unique, 0x10000b73, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 476 | `0x3a2b44` | **INT_RIGHT** | `(register, 0x4804, 2)` | `(unique, 0x10000b75, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 477 | `0x3a2b44` | **INT_RIGHT** | `(register, 0x4806, 2)` | `(unique, 0x10000b77, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 478 | `0x3a2b44` | **INT_RIGHT** | `(register, 0x4808, 2)` | `(unique, 0x10000b79, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 479 | `0x3a2b44` | **INT_RIGHT** | `(register, 0x480a, 2)` | `(unique, 0x10000b7b, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 480 | `0x3a2b44` | **INT_RIGHT** | `(register, 0x480c, 2)` | `(unique, 0x10000b7d, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 481 | `0x3a2b44` | **INT_RIGHT** | `(register, 0x480e, 2)` | `(unique, 0x10000b7f, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 482 | `0x3a2b44` | **INT_ADD** | `(register, 0x50c0, 1)` | `(register, 0x4800, 1), (unique, 0x100000e1, 1)` | Integer addition |
| 483 | `0x3a2b44` | **INT_ADD** | `(register, 0x50c2, 1)` | `(register, 0x4801, 1), (unique, 0x100000e3, 1)` | Integer addition |
| 484 | `0x3a2b44` | **INT_ADD** | `(register, 0x50c4, 1)` | `(register, 0x4802, 1), (unique, 0x100000e5, 1)` | Integer addition |
| 485 | `0x3a2b44` | **INT_ADD** | `(register, 0x50c6, 1)` | `(register, 0x4803, 1), (unique, 0x100000e7, 1)` | Integer addition |
| 486 | `0x3a2b44` | **INT_ADD** | `(register, 0x50c8, 1)` | `(register, 0x4804, 1), (unique, 0x100000e9, 1)` | Integer addition |
| 487 | `0x3a2b44` | **INT_ADD** | `(register, 0x50ca, 1)` | `(register, 0x4805, 1), (unique, 0x100000eb, 1)` | Integer addition |
| 488 | `0x3a2b44` | **INT_ADD** | `(register, 0x50cc, 1)` | `(register, 0x4806, 1), (unique, 0x100000ed, 1)` | Integer addition |
| 489 | `0x3a2b44` | **INT_ADD** | `(register, 0x50ce, 1)` | `(register, 0x4807, 1), (unique, 0x100000ef, 1)` | Integer addition |
| 490 | `0x3a2b44` | **CAST** | `(unique, 0x10000b71, 2)` | `(register, 0x5200, 2)` | Type cast without changing bit representation |
| 491 | `0x3a2b44` | **CAST** | `(unique, 0x10000b73, 2)` | `(register, 0x5202, 2)` | Type cast without changing bit representation |
| 492 | `0x3a2b44` | **CAST** | `(unique, 0x10000b75, 2)` | `(register, 0x5204, 2)` | Type cast without changing bit representation |
| 493 | `0x3a2b44` | **CAST** | `(unique, 0x10000b77, 2)` | `(register, 0x5206, 2)` | Type cast without changing bit representation |
| 494 | `0x3a2b44` | **CAST** | `(unique, 0x10000b79, 2)` | `(register, 0x5208, 2)` | Type cast without changing bit representation |
| 495 | `0x3a2b44` | **CAST** | `(unique, 0x10000b7b, 2)` | `(register, 0x520a, 2)` | Type cast without changing bit representation |
| 496 | `0x3a2b44` | **CAST** | `(unique, 0x10000b7d, 2)` | `(register, 0x520c, 2)` | Type cast without changing bit representation |
| 497 | `0x3a2b44` | **CAST** | `(unique, 0x10000b7f, 2)` | `(register, 0x520e, 2)` | Type cast without changing bit representation |
| 498 | `0x3a2b48` | **INT_RIGHT** | `(register, 0x4802, 2)` | `(register, 0x5082, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 499 | `0x3a2b48` | **INT_RIGHT** | `(register, 0x4804, 2)` | `(register, 0x5084, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 500 | `0x3a2b48` | **INT_RIGHT** | `(register, 0x4806, 2)` | `(unique, 0x10000b81, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 501 | `0x3a2b48` | **INT_RIGHT** | `(register, 0x4808, 2)` | `(unique, 0x10000b83, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 502 | `0x3a2b48` | **INT_RIGHT** | `(register, 0x480a, 2)` | `(unique, 0x10000b85, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 503 | `0x3a2b48` | **INT_RIGHT** | `(register, 0x480c, 2)` | `(unique, 0x10000b87, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 504 | `0x3a2b48` | **INT_RIGHT** | `(register, 0x480e, 2)` | `(unique, 0x10000b89, 2), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 505 | `0x3a2b48` | **INT_ADD** | `(register, 0x50e0, 1)` | `(register, 0x4800, 1), (unique, 0x100000f1, 1)` | Integer addition |
| 506 | `0x3a2b48` | **INT_ADD** | `(register, 0x50e2, 1)` | `(register, 0x4801, 1), (unique, 0x100000f3, 1)` | Integer addition |
| 507 | `0x3a2b48` | **INT_ADD** | `(register, 0x50e4, 1)` | `(register, 0x4802, 1), (unique, 0x100000f5, 1)` | Integer addition |
| 508 | `0x3a2b48` | **INT_ADD** | `(register, 0x50e6, 1)` | `(register, 0x4803, 1), (unique, 0x100000f7, 1)` | Integer addition |
| 509 | `0x3a2b48` | **INT_ADD** | `(register, 0x50e8, 1)` | `(register, 0x4804, 1), (unique, 0x100000f9, 1)` | Integer addition |
| 510 | `0x3a2b48` | **INT_ADD** | `(register, 0x50ea, 1)` | `(register, 0x4805, 1), (unique, 0x100000fb, 1)` | Integer addition |
| 511 | `0x3a2b48` | **INT_ADD** | `(register, 0x50ec, 1)` | `(register, 0x4806, 1), (unique, 0x100000fd, 1)` | Integer addition |
| 512 | `0x3a2b48` | **INT_ADD** | `(register, 0x50ee, 1)` | `(register, 0x4807, 1), (unique, 0x100000ff, 1)` | Integer addition |
| 513 | `0x3a2b48` | **INT_RIGHT** | `(register, 0x4800, 8)` | `(unique, 0x100000d8, 8), (const, 0x1, 2)` | Unsigned (logical) right bit shift |
| 514 | `0x3a2b48` | **INT_AND** | `(unique, 0x100000d8, 8)` | `(unique, 0x1000016f, 8), (const, 0xfffe, 8)` | Bitwise AND |
| 515 | `0x3a2b48` | **INT_ZEXT** | `(unique, 0x1000016f, 8)` | `(register, 0x5080, 6)` | Zero-extend integer to a larger bit-width |
| 516 | `0x3a2b48` | **CAST** | `(unique, 0x10000b81, 2)` | `(register, 0x5086, 2)` | Type cast without changing bit representation |
| 517 | `0x3a2b48` | **CAST** | `(unique, 0x10000b83, 2)` | `(register, 0x5088, 2)` | Type cast without changing bit representation |
| 518 | `0x3a2b48` | **CAST** | `(unique, 0x10000b85, 2)` | `(register, 0x508a, 2)` | Type cast without changing bit representation |
| 519 | `0x3a2b48` | **CAST** | `(unique, 0x10000b87, 2)` | `(register, 0x508c, 2)` | Type cast without changing bit representation |
| 520 | `0x3a2b48` | **CAST** | `(unique, 0x10000b89, 2)` | `(register, 0x508e, 2)` | Type cast without changing bit representation |
| 521 | `0x3a2b4c` | **INT_ADD** | `(unique, 0x10000108, 1)` | `(unique, 0x1000021d, 1), (register, 0x4800, 1)` | Integer addition |
| 522 | `0x3a2b4c` | **INT_ADD** | `(register, 0x5002, 1)` | `(unique, 0x10000217, 1), (register, 0x4801, 1)` | Integer addition |
| 523 | `0x3a2b4c` | **INT_ADD** | `(register, 0x5004, 1)` | `(unique, 0x100001ef, 1), (register, 0x4802, 1)` | Integer addition |
| 524 | `0x3a2b4c` | **INT_ADD** | `(register, 0x5006, 1)` | `(unique, 0x10000192, 1), (register, 0x4803, 1)` | Integer addition |
| 525 | `0x3a2b4c` | **INT_ADD** | `(register, 0x5008, 1)` | `(unique, 0x10000219, 1), (register, 0x4804, 1)` | Integer addition |
| 526 | `0x3a2b4c` | **INT_ADD** | `(register, 0x500a, 1)` | `(unique, 0x1000021b, 1), (register, 0x4805, 1)` | Integer addition |
| 527 | `0x3a2b4c` | **INT_ADD** | `(register, 0x500c, 1)` | `(unique, 0x100001f1, 1), (register, 0x4806, 1)` | Integer addition |
| 528 | `0x3a2b4c` | **INT_ADD** | `(register, 0x500e, 1)` | `(unique, 0x10000194, 1), (register, 0x4807, 1)` | Integer addition |
| 529 | `0x3a2b4c` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 530 | `0x3a2b4c` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x100004ad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 531 | `0x3a2b4c` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x100004b5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 532 | `0x3a2b4c` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x100004bd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 533 | `0x3a2b4c` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x100004c5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 534 | `0x3a2b4c` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x100004cd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 535 | `0x3a2b4c` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x100004d5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 536 | `0x3a2b4c` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x100004dd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 537 | `0x3a2b4c` | **INT_RIGHT** | `(unique, 0x100004ad, 8)` | `(unique, 0x10000b8b, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 538 | `0x3a2b4c` | **INT_RIGHT** | `(unique, 0x100004b5, 8)` | `(unique, 0x10000b93, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 539 | `0x3a2b4c` | **INT_RIGHT** | `(unique, 0x100004bd, 8)` | `(unique, 0x10000b9b, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 540 | `0x3a2b4c` | **INT_RIGHT** | `(unique, 0x100004c5, 8)` | `(unique, 0x10000ba3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 541 | `0x3a2b4c` | **INT_RIGHT** | `(unique, 0x100004cd, 8)` | `(unique, 0x10000bab, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 542 | `0x3a2b4c` | **INT_RIGHT** | `(unique, 0x100004d5, 8)` | `(unique, 0x10000bb3, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 543 | `0x3a2b4c` | **INT_RIGHT** | `(unique, 0x100004dd, 8)` | `(unique, 0x10000bbb, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 544 | `0x3a2b4c` | **CAST** | `(unique, 0x10000b8b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 545 | `0x3a2b4c` | **CAST** | `(unique, 0x10000b93, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 546 | `0x3a2b4c` | **CAST** | `(unique, 0x10000b9b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 547 | `0x3a2b4c` | **CAST** | `(unique, 0x10000ba3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 548 | `0x3a2b4c` | **CAST** | `(unique, 0x10000bab, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 549 | `0x3a2b4c` | **CAST** | `(unique, 0x10000bb3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 550 | `0x3a2b4c` | **CAST** | `(unique, 0x10000bbb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 551 | `0x3a2b50` | **INT_ADD** | `(unique, 0x10000112, 1)` | `(unique, 0x10000225, 1), (register, 0x4800, 1)` | Integer addition |
| 552 | `0x3a2b50` | **INT_ADD** | `(register, 0x5022, 1)` | `(unique, 0x1000021f, 1), (register, 0x4801, 1)` | Integer addition |
| 553 | `0x3a2b50` | **INT_ADD** | `(register, 0x5024, 1)` | `(unique, 0x10000202, 1), (register, 0x4802, 1)` | Integer addition |
| 554 | `0x3a2b50` | **INT_ADD** | `(register, 0x5026, 1)` | `(unique, 0x100001b1, 1), (register, 0x4803, 1)` | Integer addition |
| 555 | `0x3a2b50` | **INT_ADD** | `(register, 0x5028, 1)` | `(unique, 0x10000221, 1), (register, 0x4804, 1)` | Integer addition |
| 556 | `0x3a2b50` | **INT_ADD** | `(register, 0x502a, 1)` | `(unique, 0x10000223, 1), (register, 0x4805, 1)` | Integer addition |
| 557 | `0x3a2b50` | **INT_ADD** | `(register, 0x502c, 1)` | `(unique, 0x10000204, 1), (register, 0x4806, 1)` | Integer addition |
| 558 | `0x3a2b50` | **INT_ADD** | `(register, 0x502e, 1)` | `(unique, 0x100001b3, 1), (register, 0x4807, 1)` | Integer addition |
| 559 | `0x3a2b50` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 560 | `0x3a2b50` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x100004e5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 561 | `0x3a2b50` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x100004ed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 562 | `0x3a2b50` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x100004f5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 563 | `0x3a2b50` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x100004fd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 564 | `0x3a2b50` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10000505, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 565 | `0x3a2b50` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x1000050d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 566 | `0x3a2b50` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x10000515, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 567 | `0x3a2b50` | **INT_RIGHT** | `(unique, 0x100004e5, 8)` | `(unique, 0x10000bc3, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 568 | `0x3a2b50` | **INT_RIGHT** | `(unique, 0x100004ed, 8)` | `(unique, 0x10000bcb, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 569 | `0x3a2b50` | **INT_RIGHT** | `(unique, 0x100004f5, 8)` | `(unique, 0x10000bd3, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 570 | `0x3a2b50` | **INT_RIGHT** | `(unique, 0x100004fd, 8)` | `(unique, 0x10000bdb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 571 | `0x3a2b50` | **INT_RIGHT** | `(unique, 0x10000505, 8)` | `(unique, 0x10000be3, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 572 | `0x3a2b50` | **INT_RIGHT** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000beb, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 573 | `0x3a2b50` | **INT_RIGHT** | `(unique, 0x10000515, 8)` | `(unique, 0x10000bf3, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 574 | `0x3a2b50` | **CAST** | `(unique, 0x10000bc3, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 575 | `0x3a2b50` | **CAST** | `(unique, 0x10000bcb, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 576 | `0x3a2b50` | **CAST** | `(unique, 0x10000bd3, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 577 | `0x3a2b50` | **CAST** | `(unique, 0x10000bdb, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 578 | `0x3a2b50` | **CAST** | `(unique, 0x10000be3, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 579 | `0x3a2b50` | **CAST** | `(unique, 0x10000beb, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 580 | `0x3a2b50` | **CAST** | `(unique, 0x10000bf3, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 581 | `0x3a2b54` | **PIECE** | `(register, 0x4800, 2)` | `(register, 0x50c2, 1), (register, 0x50c0, 1)` | Concatenate two values into a larger one |
| 582 | `0x3a2b54` | **PIECE** | `(register, 0x5040, 3)` | `(register, 0x50c4, 1), (register, 0x4800, 2)` | Concatenate two values into a larger one |
| 583 | `0x3a2b54` | **PIECE** | `(register, 0x5040, 4)` | `(register, 0x50c6, 1), (register, 0x5040, 3)` | Concatenate two values into a larger one |
| 584 | `0x3a2b54` | **PIECE** | `(register, 0x5040, 5)` | `(register, 0x50c8, 1), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 585 | `0x3a2b54` | **PIECE** | `(register, 0x5040, 6)` | `(register, 0x50ca, 1), (register, 0x5040, 5)` | Concatenate two values into a larger one |
| 586 | `0x3a2b54` | **PIECE** | `(register, 0x5040, 7)` | `(register, 0x50cc, 1), (register, 0x5040, 6)` | Concatenate two values into a larger one |
| 587 | `0x3a2b54` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x50ce, 1), (register, 0x5040, 7)` | Concatenate two values into a larger one |
| 588 | `0x3a2b54` | **SUBPIECE** | `(unique, 0x100000e1, 1)` | `(register, 0x4800, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 589 | `0x3a2b54` | **SUBPIECE** | `(unique, 0x100000e3, 1)` | `(register, 0x4802, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 590 | `0x3a2b54` | **SUBPIECE** | `(unique, 0x100000e5, 1)` | `(register, 0x4804, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 591 | `0x3a2b54` | **SUBPIECE** | `(unique, 0x100000e7, 1)` | `(register, 0x4806, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 592 | `0x3a2b54` | **SUBPIECE** | `(unique, 0x100000e9, 1)` | `(register, 0x4808, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 593 | `0x3a2b54` | **SUBPIECE** | `(unique, 0x100000eb, 1)` | `(register, 0x480a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 594 | `0x3a2b54` | **SUBPIECE** | `(unique, 0x100000ed, 1)` | `(register, 0x480c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 595 | `0x3a2b54` | **SUBPIECE** | `(unique, 0x100000ef, 1)` | `(register, 0x480e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 596 | `0x3a2b58` | **PIECE** | `(register, 0x4800, 2)` | `(register, 0x50e2, 1), (register, 0x50e0, 1)` | Concatenate two values into a larger one |
| 597 | `0x3a2b58` | **PIECE** | `(register, 0x5060, 3)` | `(register, 0x50e4, 1), (register, 0x4800, 2)` | Concatenate two values into a larger one |
| 598 | `0x3a2b58` | **PIECE** | `(register, 0x5060, 4)` | `(register, 0x50e6, 1), (register, 0x5060, 3)` | Concatenate two values into a larger one |
| 599 | `0x3a2b58` | **PIECE** | `(register, 0x5060, 5)` | `(register, 0x50e8, 1), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 600 | `0x3a2b58` | **PIECE** | `(register, 0x5060, 6)` | `(register, 0x50ea, 1), (register, 0x5060, 5)` | Concatenate two values into a larger one |
| 601 | `0x3a2b58` | **PIECE** | `(register, 0x5060, 7)` | `(register, 0x50ec, 1), (register, 0x5060, 6)` | Concatenate two values into a larger one |
| 602 | `0x3a2b58` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x50ee, 1), (register, 0x5060, 7)` | Concatenate two values into a larger one |
| 603 | `0x3a2b58` | **SUBPIECE** | `(unique, 0x100000f1, 1)` | `(register, 0x4800, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 604 | `0x3a2b58` | **SUBPIECE** | `(unique, 0x100000f3, 1)` | `(register, 0x4802, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 605 | `0x3a2b58` | **SUBPIECE** | `(unique, 0x100000f5, 1)` | `(register, 0x4804, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 606 | `0x3a2b58` | **SUBPIECE** | `(unique, 0x100000f7, 1)` | `(register, 0x4806, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 607 | `0x3a2b58` | **SUBPIECE** | `(unique, 0x100000f9, 1)` | `(register, 0x4808, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 608 | `0x3a2b58` | **SUBPIECE** | `(unique, 0x100000fb, 1)` | `(register, 0x480a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 609 | `0x3a2b58` | **SUBPIECE** | `(unique, 0x100000fd, 1)` | `(register, 0x480c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 610 | `0x3a2b58` | **SUBPIECE** | `(unique, 0x100000ff, 1)` | `(register, 0x480e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 611 | `0x3a2b5c` | **PIECE** | `(unique, 0x10000177, 2)` | `(register, 0x5002, 1), (unique, 0x10000108, 1)` | Concatenate two values into a larger one |
| 612 | `0x3a2b5c` | **PIECE** | `(unique, 0x10000179, 3)` | `(register, 0x5004, 1), (unique, 0x10000177, 2)` | Concatenate two values into a larger one |
| 613 | `0x3a2b5c` | **PIECE** | `(unique, 0x1000017c, 4)` | `(register, 0x5006, 1), (unique, 0x10000179, 3)` | Concatenate two values into a larger one |
| 614 | `0x3a2b5c` | **PIECE** | `(unique, 0x10000180, 5)` | `(register, 0x5008, 1), (unique, 0x1000017c, 4)` | Concatenate two values into a larger one |
| 615 | `0x3a2b5c` | **PIECE** | `(unique, 0x10000185, 6)` | `(register, 0x500a, 1), (unique, 0x10000180, 5)` | Concatenate two values into a larger one |
| 616 | `0x3a2b5c` | **SUBPIECE** | `(unique, 0x10000192, 1)` | `(register, 0x5046, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 617 | `0x3a2b5c` | **SUBPIECE** | `(unique, 0x10000194, 1)` | `(register, 0x504e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 618 | `0x3a2b5c` | **SUBPIECE** | `(unique, 0x100001ef, 1)` | `(register, 0x5044, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 619 | `0x3a2b5c` | **SUBPIECE** | `(unique, 0x100001f1, 1)` | `(register, 0x504c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 620 | `0x3a2b5c` | **PIECE** | `(unique, 0x100001f3, 7)` | `(register, 0x500c, 1), (unique, 0x10000185, 6)` | Concatenate two values into a larger one |
| 621 | `0x3a2b5c` | **PIECE** | `(unique, 0x100001fa, 8)` | `(register, 0x500e, 1), (unique, 0x100001f3, 7)` | Concatenate two values into a larger one |
| 622 | `0x3a2b5c` | **SUBPIECE** | `(unique, 0x10000217, 1)` | `(register, 0x5042, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 623 | `0x3a2b5c` | **SUBPIECE** | `(unique, 0x10000219, 1)` | `(register, 0x5048, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 624 | `0x3a2b5c` | **SUBPIECE** | `(unique, 0x1000021b, 1)` | `(register, 0x504a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 625 | `0x3a2b5c` | **SUBPIECE** | `(unique, 0x1000021d, 1)` | `(register, 0x5040, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 626 | `0x3a2b60` | **PIECE** | `(unique, 0x10000196, 2)` | `(register, 0x5022, 1), (unique, 0x10000112, 1)` | Concatenate two values into a larger one |
| 627 | `0x3a2b60` | **PIECE** | `(unique, 0x10000198, 3)` | `(register, 0x5024, 1), (unique, 0x10000196, 2)` | Concatenate two values into a larger one |
| 628 | `0x3a2b60` | **PIECE** | `(unique, 0x1000019b, 4)` | `(register, 0x5026, 1), (unique, 0x10000198, 3)` | Concatenate two values into a larger one |
| 629 | `0x3a2b60` | **PIECE** | `(unique, 0x1000019f, 5)` | `(register, 0x5028, 1), (unique, 0x1000019b, 4)` | Concatenate two values into a larger one |
| 630 | `0x3a2b60` | **PIECE** | `(unique, 0x100001a4, 6)` | `(register, 0x502a, 1), (unique, 0x1000019f, 5)` | Concatenate two values into a larger one |
| 631 | `0x3a2b60` | **SUBPIECE** | `(unique, 0x100001b1, 1)` | `(register, 0x5066, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 632 | `0x3a2b60` | **SUBPIECE** | `(unique, 0x100001b3, 1)` | `(register, 0x506e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 633 | `0x3a2b60` | **SUBPIECE** | `(unique, 0x10000202, 1)` | `(register, 0x5064, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 634 | `0x3a2b60` | **SUBPIECE** | `(unique, 0x10000204, 1)` | `(register, 0x506c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 635 | `0x3a2b60` | **PIECE** | `(unique, 0x10000206, 7)` | `(register, 0x502c, 1), (unique, 0x100001a4, 6)` | Concatenate two values into a larger one |
| 636 | `0x3a2b60` | **PIECE** | `(unique, 0x1000020d, 8)` | `(register, 0x502e, 1), (unique, 0x10000206, 7)` | Concatenate two values into a larger one |
| 637 | `0x3a2b60` | **SUBPIECE** | `(unique, 0x1000021f, 1)` | `(register, 0x5062, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 638 | `0x3a2b60` | **SUBPIECE** | `(unique, 0x10000221, 1)` | `(register, 0x5068, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 639 | `0x3a2b60` | **SUBPIECE** | `(unique, 0x10000223, 1)` | `(register, 0x506a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 640 | `0x3a2b60` | **SUBPIECE** | `(unique, 0x10000225, 1)` | `(register, 0x5060, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 641 | `0x3a2b64` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x20, 8)` | Integer subtraction |
| 642 | `0x3a2b68` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x3a2b68` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x3a2b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bfb, 8), (unique, 0x100001fa, 8)` | Store value to memory address |
| 645 | `0x3a2b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c03, 8), (register, 0x5040, 8)` | Store value to memory address |
| 646 | `0x3a2b68` | **PTRADD** | `(unique, 0x10000040, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x3a2b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c0b, 8), (unique, 0x1000020d, 8)` | Store value to memory address |
| 648 | `0x3a2b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c13, 8), (register, 0x5060, 8)` | Store value to memory address |
| 649 | `0x3a2b68` | **PTRADD** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x3a2b68` | **CAST** | `(unique, 0x10000bfb, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 651 | `0x3a2b68` | **CAST** | `(unique, 0x10000c03, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 652 | `0x3a2b68` | **CAST** | `(unique, 0x10000c0b, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 653 | `0x3a2b68` | **CAST** | `(unique, 0x10000c13, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 654 | `0x3a2b6c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 655 | `0x3a2b6c` | **CBRANCH** | `` | `(ram, 0x3a2b10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 656 | `0x3a2b6c` | **COPY** | `(unique, 0x10000721, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 657 | `0x3a2b70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 658 | `0x3a2b74` | **CBRANCH** | `` | `(ram, 0x3a2b88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 659 | `0x3a2b74` | **COPY** | `(unique, 0x10000759, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 660 | `0x3a2b74` | **COPY** | `(unique, 0x10000771, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 661 | `0x3a2b7c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 662 | `0x3a2b88` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer subtraction |
| 663 | `0x3a2b88` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x3a2b88` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000759, 8), (register, 0x4008, 8), (register, 0x4008, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x3a2b88` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000771, 8), (register, 0x4010, 8), (register, 0x4010, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x3a2b8c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 667 | `0x3a2b8c` | **COPY** | `(unique, 0x10000761, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 668 | `0x3a2b8c` | **COPY** | `(unique, 0x10000779, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 669 | `0x3a2b90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 670 | `0x3a2b90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x3a2b90` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000761, 8), (unique, 0x10000769, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x3a2b90` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000779, 8), (unique, 0x10000781, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x3a2b94` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x3a2b94` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 675 | `0x3a2b98` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x3a2b98` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 677 | `0x3a2b9c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 678 | `0x3a2ba0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | Integer addition |
| 679 | `0x3a2ba0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 680 | `0x3a2ba0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 681 | `0x3a2ba4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 682 | `0x3a2ba4` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x4a100, 1), (unique, 0x10000216, 1)` | Integer addition |
| 683 | `0x3a2ba8` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x3a2ba8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 685 | `0x3a2ba8` | **SUBPIECE** | `(unique, 0x10000216, 1)` | `(unique, 0x7f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 686 | `0x3a2bac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 687 | `0x3a2bac` | **CBRANCH** | `` | `(ram, 0x3a2b90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 688 | `0x3a2bac` | **COPY** | `(unique, 0x10000769, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 689 | `0x3a2bac` | **COPY** | `(unique, 0x10000781, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 690 | `0x3a2bb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 691 | `0x3a2bb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 692 | `0x3a2bb4` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Bitwise AND |
| 693 | `0x3a2bb8` | **PTRADD** | `(unique, 0x10000799, 8)` | `(register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x3a2bb8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000799, 8)` | Type cast without changing bit representation |
| 695 | `0x3a2bbc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x3a2bc0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x3a2bc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x3a2bc8` | **COPY** | `(unique, 0x10000791, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 699 | `0x3a2bcc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x3a2bcc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007a1, 8)` | Load value from memory address |
| 701 | `0x3a2bcc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100007a9, 8)` | Load value from memory address |
| 702 | `0x3a2bcc` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x3a2bcc` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100007b1, 8)` | Load value from memory address |
| 704 | `0x3a2bcc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100007b9, 8)` | Load value from memory address |
| 705 | `0x3a2bcc` | **PTRADD** | `(unique, 0x10000020, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x3a2bcc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x3a2bcc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x3a2bcc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000791, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x3a2bcc` | **CAST** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 710 | `0x3a2bcc` | **CAST** | `(unique, 0x100007a9, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 711 | `0x3a2bcc` | **CAST** | `(unique, 0x100007b1, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 712 | `0x3a2bcc` | **CAST** | `(unique, 0x100007b9, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 713 | `0x3a2bd0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 714 | `0x3a2bd0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 715 | `0x3a2bd0` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 716 | `0x3a2bd0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 717 | `0x3a2bd0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x3a2bd0` | **PTRADD** | `(unique, 0x10000038, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x3a2bd0` | **PTRADD** | `(unique, 0x10000050, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x3a2bd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x3a2bd8` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x20, 8)` | Integer subtraction |
| 722 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x10000144, 8)` | `(register, 0x5040, 8), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 723 | `0x3a2bdc` | **INT_RIGHT** | `(register, 0x4801, 1)` | `(register, 0x5041, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 724 | `0x3a2bdc` | **INT_RIGHT** | `(register, 0x4802, 1)` | `(register, 0x5042, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 725 | `0x3a2bdc` | **INT_RIGHT** | `(register, 0x4803, 1)` | `(register, 0x5043, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 726 | `0x3a2bdc` | **INT_RIGHT** | `(register, 0x4804, 1)` | `(register, 0x5044, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 727 | `0x3a2bdc` | **INT_RIGHT** | `(register, 0x4805, 1)` | `(register, 0x5045, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 728 | `0x3a2bdc` | **INT_RIGHT** | `(register, 0x4806, 1)` | `(register, 0x5046, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 729 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x100005db, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 730 | `0x3a2bdc` | **INT_RIGHT** | `(register, 0x4808, 1)` | `(register, 0x5048, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 731 | `0x3a2bdc` | **INT_RIGHT** | `(register, 0x4809, 1)` | `(register, 0x5049, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 732 | `0x3a2bdc` | **INT_RIGHT** | `(register, 0x480a, 1)` | `(register, 0x504a, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 733 | `0x3a2bdc` | **INT_RIGHT** | `(register, 0x480b, 1)` | `(register, 0x504b, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 734 | `0x3a2bdc` | **INT_RIGHT** | `(register, 0x480c, 1)` | `(register, 0x504c, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 735 | `0x3a2bdc` | **INT_RIGHT** | `(register, 0x480d, 1)` | `(register, 0x504d, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 736 | `0x3a2bdc` | **INT_RIGHT** | `(register, 0x480e, 1)` | `(register, 0x504e, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 737 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x480f, 1)` | `(unique, 0x10000613, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 738 | `0x3a2bdc` | **INT_ADD** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x4800, 1)` | Integer addition |
| 739 | `0x3a2bdc` | **INT_ADD** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x4801, 1)` | Integer addition |
| 740 | `0x3a2bdc` | **INT_ADD** | `(register, 0x5002, 1)` | `(register, 0x5002, 1), (register, 0x4802, 1)` | Integer addition |
| 741 | `0x3a2bdc` | **INT_ADD** | `(register, 0x5003, 1)` | `(register, 0x5003, 1), (register, 0x4803, 1)` | Integer addition |
| 742 | `0x3a2bdc` | **INT_ADD** | `(register, 0x5004, 1)` | `(register, 0x5004, 1), (register, 0x4804, 1)` | Integer addition |
| 743 | `0x3a2bdc` | **INT_ADD** | `(register, 0x5005, 1)` | `(register, 0x5005, 1), (register, 0x4805, 1)` | Integer addition |
| 744 | `0x3a2bdc` | **INT_ADD** | `(register, 0x5006, 1)` | `(register, 0x5006, 1), (register, 0x4806, 1)` | Integer addition |
| 745 | `0x3a2bdc` | **INT_ADD** | `(register, 0x5007, 1)` | `(register, 0x5007, 1), (register, 0x4807, 1)` | Integer addition |
| 746 | `0x3a2bdc` | **INT_ADD** | `(register, 0x5008, 1)` | `(register, 0x5008, 1), (register, 0x4808, 1)` | Integer addition |
| 747 | `0x3a2bdc` | **INT_ADD** | `(register, 0x5009, 1)` | `(register, 0x5009, 1), (register, 0x4809, 1)` | Integer addition |
| 748 | `0x3a2bdc` | **INT_ADD** | `(register, 0x500a, 1)` | `(register, 0x500a, 1), (register, 0x480a, 1)` | Integer addition |
| 749 | `0x3a2bdc` | **INT_ADD** | `(register, 0x500b, 1)` | `(register, 0x500b, 1), (register, 0x480b, 1)` | Integer addition |
| 750 | `0x3a2bdc` | **INT_ADD** | `(register, 0x500c, 1)` | `(register, 0x500c, 1), (register, 0x480c, 1)` | Integer addition |
| 751 | `0x3a2bdc` | **INT_ADD** | `(register, 0x500d, 1)` | `(register, 0x500d, 1), (register, 0x480d, 1)` | Integer addition |
| 752 | `0x3a2bdc` | **INT_ADD** | `(register, 0x500e, 1)` | `(register, 0x500e, 1), (register, 0x480e, 1)` | Integer addition |
| 753 | `0x3a2bdc` | **INT_ADD** | `(register, 0x500f, 1)` | `(register, 0x500f, 1), (register, 0x480f, 1)` | Integer addition |
| 754 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x4800, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 755 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x1000051d, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 756 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10000523, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 757 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10000529, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 758 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x1000052f, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 759 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10000535, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 760 | `0x3a2bdc` | **INT_AND** | `(register, 0x4800, 6)` | `(unique, 0x100001c3, 6), (const, 0xffffffffff7f, 6)` | Bitwise AND |
| 761 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5000, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 762 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x1000053b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 763 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10000543, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 764 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x1000054b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 765 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x10000553, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 766 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x1000055b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 767 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x10000563, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 768 | `0x3a2bdc` | **PIECE** | `(register, 0x5000, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 769 | `0x3a2bdc` | **PIECE** | `(register, 0x5000, 3)` | `(register, 0x5002, 1), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 770 | `0x3a2bdc` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5003, 1), (register, 0x5000, 3)` | Concatenate two values into a larger one |
| 771 | `0x3a2bdc` | **PIECE** | `(register, 0x5000, 5)` | `(register, 0x5004, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 772 | `0x3a2bdc` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5005, 1), (register, 0x5000, 5)` | Concatenate two values into a larger one |
| 773 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x1000056b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 774 | `0x3a2bdc` | **PIECE** | `(register, 0x5000, 7)` | `(register, 0x5006, 1), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 775 | `0x3a2bdc` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5007, 1), (register, 0x5000, 7)` | Concatenate two values into a larger one |
| 776 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 777 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10000573, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 778 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x1000057b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 779 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x10000583, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 780 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x1000058b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 781 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x10000593, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 782 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x1000059b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 783 | `0x3a2bdc` | **PIECE** | `(register, 0x5008, 2)` | `(register, 0x5009, 1), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 784 | `0x3a2bdc` | **PIECE** | `(register, 0x5008, 3)` | `(register, 0x500a, 1), (register, 0x5008, 2)` | Concatenate two values into a larger one |
| 785 | `0x3a2bdc` | **PIECE** | `(register, 0x5008, 4)` | `(register, 0x500b, 1), (register, 0x5008, 3)` | Concatenate two values into a larger one |
| 786 | `0x3a2bdc` | **PIECE** | `(register, 0x5008, 5)` | `(register, 0x500c, 1), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 787 | `0x3a2bdc` | **PIECE** | `(register, 0x5008, 6)` | `(register, 0x500d, 1), (register, 0x5008, 5)` | Concatenate two values into a larger one |
| 788 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x100005a3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 789 | `0x3a2bdc` | **PIECE** | `(register, 0x5008, 7)` | `(register, 0x500e, 1), (register, 0x5008, 6)` | Concatenate two values into a larger one |
| 790 | `0x3a2bdc` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500f, 1), (register, 0x5008, 7)` | Concatenate two values into a larger one |
| 791 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x100005ab, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 792 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x100005b3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 793 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x100005bb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 794 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x100005c3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 795 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x100005cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 796 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x100005d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 797 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5048, 1)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 798 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x100005e3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 799 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x100005eb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 800 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x100005f3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 801 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x100005fb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 802 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x10000603, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 803 | `0x3a2bdc` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x1000060b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 804 | `0x3a2bdc` | **SUBPIECE** | `(unique, 0x1000014c, 1)` | `(unique, 0x10000144, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 805 | `0x3a2bdc` | **PIECE** | `(unique, 0x100001b5, 2)` | `(register, 0x4801, 1), (unique, 0x1000014c, 1)` | Concatenate two values into a larger one |
| 806 | `0x3a2bdc` | **PIECE** | `(unique, 0x100001b7, 3)` | `(register, 0x4802, 1), (unique, 0x100001b5, 2)` | Concatenate two values into a larger one |
| 807 | `0x3a2bdc` | **PIECE** | `(unique, 0x100001ba, 4)` | `(register, 0x4803, 1), (unique, 0x100001b7, 3)` | Concatenate two values into a larger one |
| 808 | `0x3a2bdc` | **PIECE** | `(unique, 0x100001be, 5)` | `(register, 0x4804, 1), (unique, 0x100001ba, 4)` | Concatenate two values into a larger one |
| 809 | `0x3a2bdc` | **PIECE** | `(unique, 0x100001c3, 6)` | `(register, 0x4805, 1), (unique, 0x100001be, 5)` | Concatenate two values into a larger one |
| 810 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x1000051d, 6)` | `(register, 0x4800, 6), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 811 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x10000523, 6)` | `(register, 0x4800, 6), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 812 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x10000529, 6)` | `(register, 0x4800, 6), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 813 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x1000052f, 6)` | `(register, 0x4800, 6), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 814 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x10000535, 6)` | `(register, 0x4800, 6), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 815 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x1000053b, 8)` | `(unique, 0x100007c1, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 816 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x10000543, 8)` | `(unique, 0x100007c9, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 817 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x1000054b, 8)` | `(unique, 0x100007d1, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 818 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x10000553, 8)` | `(unique, 0x100007d9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 819 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x1000055b, 8)` | `(unique, 0x100007e1, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 820 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x10000563, 8)` | `(unique, 0x100007e9, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 821 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x1000056b, 8)` | `(unique, 0x100007f1, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 822 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x10000573, 8)` | `(unique, 0x100007f9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 823 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000801, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 824 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x10000583, 8)` | `(unique, 0x10000809, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 825 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000811, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 826 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x10000593, 8)` | `(unique, 0x10000819, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 827 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x1000059b, 8)` | `(unique, 0x10000821, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 828 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x100005a3, 8)` | `(unique, 0x10000829, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 829 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x100005ab, 8)` | `(register, 0x5040, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 830 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x100005b3, 8)` | `(register, 0x5040, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 831 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x100005bb, 8)` | `(register, 0x5040, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 832 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x100005c3, 8)` | `(register, 0x5040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 833 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x100005cb, 8)` | `(register, 0x5040, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 834 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x100005d3, 8)` | `(register, 0x5040, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 835 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x100005db, 8)` | `(register, 0x5040, 8), (const, 0x39, 4)` | Unsigned (logical) right bit shift |
| 836 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x100005e3, 8)` | `(register, 0x5048, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 837 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x100005eb, 8)` | `(register, 0x5048, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 838 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x100005f3, 8)` | `(register, 0x5048, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 839 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x100005fb, 8)` | `(register, 0x5048, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 840 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x10000603, 8)` | `(register, 0x5048, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 841 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x1000060b, 8)` | `(register, 0x5048, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 842 | `0x3a2bdc` | **INT_RIGHT** | `(unique, 0x10000613, 8)` | `(register, 0x5048, 8), (const, 0x39, 4)` | Unsigned (logical) right bit shift |
| 843 | `0x3a2bdc` | **CAST** | `(unique, 0x100007c1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 844 | `0x3a2bdc` | **CAST** | `(unique, 0x100007c9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 845 | `0x3a2bdc` | **CAST** | `(unique, 0x100007d1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 846 | `0x3a2bdc` | **CAST** | `(unique, 0x100007d9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 847 | `0x3a2bdc` | **CAST** | `(unique, 0x100007e1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 848 | `0x3a2bdc` | **CAST** | `(unique, 0x100007e9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 849 | `0x3a2bdc` | **CAST** | `(unique, 0x100007f1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 850 | `0x3a2bdc` | **CAST** | `(unique, 0x100007f9, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 851 | `0x3a2bdc` | **CAST** | `(unique, 0x10000801, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 852 | `0x3a2bdc` | **CAST** | `(unique, 0x10000809, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 853 | `0x3a2bdc` | **CAST** | `(unique, 0x10000811, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 854 | `0x3a2bdc` | **CAST** | `(unique, 0x10000819, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 855 | `0x3a2bdc` | **CAST** | `(unique, 0x10000821, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 856 | `0x3a2bdc` | **CAST** | `(unique, 0x10000829, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 857 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x1000014e, 8)` | `(register, 0x5060, 8), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 858 | `0x3a2be0` | **INT_RIGHT** | `(register, 0x4801, 1)` | `(register, 0x5061, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 859 | `0x3a2be0` | **INT_RIGHT** | `(register, 0x4802, 1)` | `(register, 0x5062, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 860 | `0x3a2be0` | **INT_RIGHT** | `(register, 0x4803, 1)` | `(register, 0x5063, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 861 | `0x3a2be0` | **INT_RIGHT** | `(register, 0x4804, 1)` | `(register, 0x5064, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 862 | `0x3a2be0` | **INT_RIGHT** | `(register, 0x4805, 1)` | `(register, 0x5065, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 863 | `0x3a2be0` | **INT_RIGHT** | `(register, 0x4806, 1)` | `(register, 0x5066, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 864 | `0x3a2be0` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x100006d9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 865 | `0x3a2be0` | **INT_RIGHT** | `(register, 0x4808, 1)` | `(register, 0x5068, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 866 | `0x3a2be0` | **INT_RIGHT** | `(register, 0x4809, 1)` | `(register, 0x5069, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 867 | `0x3a2be0` | **INT_RIGHT** | `(register, 0x480a, 1)` | `(register, 0x506a, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 868 | `0x3a2be0` | **INT_RIGHT** | `(register, 0x480b, 1)` | `(register, 0x506b, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 869 | `0x3a2be0` | **INT_RIGHT** | `(register, 0x480c, 1)` | `(register, 0x506c, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 870 | `0x3a2be0` | **INT_RIGHT** | `(register, 0x480d, 1)` | `(register, 0x506d, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 871 | `0x3a2be0` | **INT_RIGHT** | `(register, 0x480e, 1)` | `(register, 0x506e, 1), (const, 0x1, 1)` | Unsigned (logical) right bit shift |
| 872 | `0x3a2be0` | **SUBPIECE** | `(register, 0x480f, 1)` | `(unique, 0x10000711, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 873 | `0x3a2be0` | **INT_ADD** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (register, 0x4800, 1)` | Integer addition |
| 874 | `0x3a2be0` | **INT_ADD** | `(register, 0x5021, 1)` | `(register, 0x5021, 1), (register, 0x4801, 1)` | Integer addition |
| 875 | `0x3a2be0` | **INT_ADD** | `(register, 0x5022, 1)` | `(register, 0x5022, 1), (register, 0x4802, 1)` | Integer addition |
| 876 | `0x3a2be0` | **INT_ADD** | `(register, 0x5023, 1)` | `(register, 0x5023, 1), (register, 0x4803, 1)` | Integer addition |
| 877 | `0x3a2be0` | **INT_ADD** | `(register, 0x5024, 1)` | `(register, 0x5024, 1), (register, 0x4804, 1)` | Integer addition |
| 878 | `0x3a2be0` | **INT_ADD** | `(register, 0x5025, 1)` | `(register, 0x5025, 1), (register, 0x4805, 1)` | Integer addition |
| 879 | `0x3a2be0` | **INT_ADD** | `(register, 0x5026, 1)` | `(register, 0x5026, 1), (register, 0x4806, 1)` | Integer addition |
| 880 | `0x3a2be0` | **INT_ADD** | `(register, 0x5027, 1)` | `(register, 0x5027, 1), (register, 0x4807, 1)` | Integer addition |
| 881 | `0x3a2be0` | **INT_ADD** | `(register, 0x5028, 1)` | `(register, 0x5028, 1), (register, 0x4808, 1)` | Integer addition |
| 882 | `0x3a2be0` | **INT_ADD** | `(register, 0x5029, 1)` | `(register, 0x5029, 1), (register, 0x4809, 1)` | Integer addition |
| 883 | `0x3a2be0` | **INT_ADD** | `(register, 0x502a, 1)` | `(register, 0x502a, 1), (register, 0x480a, 1)` | Integer addition |
| 884 | `0x3a2be0` | **INT_ADD** | `(register, 0x502b, 1)` | `(register, 0x502b, 1), (register, 0x480b, 1)` | Integer addition |
| 885 | `0x3a2be0` | **INT_ADD** | `(register, 0x502c, 1)` | `(register, 0x502c, 1), (register, 0x480c, 1)` | Integer addition |
| 886 | `0x3a2be0` | **INT_ADD** | `(register, 0x502d, 1)` | `(register, 0x502d, 1), (register, 0x480d, 1)` | Integer addition |
| 887 | `0x3a2be0` | **INT_ADD** | `(register, 0x502e, 1)` | `(register, 0x502e, 1), (register, 0x480e, 1)` | Integer addition |
| 888 | `0x3a2be0` | **INT_ADD** | `(register, 0x502f, 1)` | `(register, 0x502f, 1), (register, 0x480f, 1)` | Integer addition |
| 889 | `0x3a2be0` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x4800, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 890 | `0x3a2be0` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x1000061b, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 891 | `0x3a2be0` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10000621, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 892 | `0x3a2be0` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10000627, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 893 | `0x3a2be0` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x1000062d, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 894 | `0x3a2be0` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10000633, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 895 | `0x3a2be0` | **INT_AND** | `(register, 0x4800, 6)` | `(unique, 0x100001de, 6), (const, 0xffffffffff7f, 6)` | Bitwise AND |
| 896 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 897 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10000639, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 898 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x10000641, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 899 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10000649, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 900 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x10000651, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 901 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x10000659, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 902 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x10000661, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 903 | `0x3a2be0` | **PIECE** | `(register, 0x5020, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 904 | `0x3a2be0` | **PIECE** | `(register, 0x5020, 3)` | `(register, 0x5022, 1), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 905 | `0x3a2be0` | **PIECE** | `(register, 0x5020, 4)` | `(register, 0x5023, 1), (register, 0x5020, 3)` | Concatenate two values into a larger one |
| 906 | `0x3a2be0` | **PIECE** | `(register, 0x5020, 5)` | `(register, 0x5024, 1), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 907 | `0x3a2be0` | **PIECE** | `(register, 0x5020, 6)` | `(register, 0x5025, 1), (register, 0x5020, 5)` | Concatenate two values into a larger one |
| 908 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x10000669, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 909 | `0x3a2be0` | **PIECE** | `(register, 0x5020, 7)` | `(register, 0x5026, 1), (register, 0x5020, 6)` | Concatenate two values into a larger one |
| 910 | `0x3a2be0` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5027, 1), (register, 0x5020, 7)` | Concatenate two values into a larger one |
| 911 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5028, 1)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 912 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x10000671, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 913 | `0x3a2be0` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x10000679, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 914 | `0x3a2be0` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10000681, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 915 | `0x3a2be0` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x10000689, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 916 | `0x3a2be0` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10000691, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 917 | `0x3a2be0` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x10000699, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 918 | `0x3a2be0` | **PIECE** | `(register, 0x5028, 2)` | `(register, 0x5029, 1), (register, 0x5028, 1)` | Concatenate two values into a larger one |
| 919 | `0x3a2be0` | **PIECE** | `(register, 0x5028, 3)` | `(register, 0x502a, 1), (register, 0x5028, 2)` | Concatenate two values into a larger one |
| 920 | `0x3a2be0` | **PIECE** | `(register, 0x5028, 4)` | `(register, 0x502b, 1), (register, 0x5028, 3)` | Concatenate two values into a larger one |
| 921 | `0x3a2be0` | **PIECE** | `(register, 0x5028, 5)` | `(register, 0x502c, 1), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 922 | `0x3a2be0` | **PIECE** | `(register, 0x5028, 6)` | `(register, 0x502d, 1), (register, 0x5028, 5)` | Concatenate two values into a larger one |
| 923 | `0x3a2be0` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x100006a1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 924 | `0x3a2be0` | **PIECE** | `(register, 0x5028, 7)` | `(register, 0x502e, 1), (register, 0x5028, 6)` | Concatenate two values into a larger one |
| 925 | `0x3a2be0` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502f, 1), (register, 0x5028, 7)` | Concatenate two values into a larger one |
| 926 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5061, 1)` | `(unique, 0x100006a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 927 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5062, 1)` | `(unique, 0x100006b1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 928 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5063, 1)` | `(unique, 0x100006b9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 929 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5064, 1)` | `(unique, 0x100006c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 930 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5065, 1)` | `(unique, 0x100006c9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 931 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5066, 1)` | `(unique, 0x100006d1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 932 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5068, 1)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 933 | `0x3a2be0` | **SUBPIECE** | `(register, 0x5069, 1)` | `(unique, 0x100006e1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 934 | `0x3a2be0` | **SUBPIECE** | `(register, 0x506a, 1)` | `(unique, 0x100006e9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 935 | `0x3a2be0` | **SUBPIECE** | `(register, 0x506b, 1)` | `(unique, 0x100006f1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 936 | `0x3a2be0` | **SUBPIECE** | `(register, 0x506c, 1)` | `(unique, 0x100006f9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 937 | `0x3a2be0` | **SUBPIECE** | `(register, 0x506d, 1)` | `(unique, 0x10000701, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 938 | `0x3a2be0` | **SUBPIECE** | `(register, 0x506e, 1)` | `(unique, 0x10000709, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 939 | `0x3a2be0` | **SUBPIECE** | `(unique, 0x10000156, 1)` | `(unique, 0x1000014e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 940 | `0x3a2be0` | **PIECE** | `(unique, 0x100001d0, 2)` | `(register, 0x4801, 1), (unique, 0x10000156, 1)` | Concatenate two values into a larger one |
| 941 | `0x3a2be0` | **PIECE** | `(unique, 0x100001d2, 3)` | `(register, 0x4802, 1), (unique, 0x100001d0, 2)` | Concatenate two values into a larger one |
| 942 | `0x3a2be0` | **PIECE** | `(unique, 0x100001d5, 4)` | `(register, 0x4803, 1), (unique, 0x100001d2, 3)` | Concatenate two values into a larger one |
| 943 | `0x3a2be0` | **PIECE** | `(unique, 0x100001d9, 5)` | `(register, 0x4804, 1), (unique, 0x100001d5, 4)` | Concatenate two values into a larger one |
| 944 | `0x3a2be0` | **PIECE** | `(unique, 0x100001de, 6)` | `(register, 0x4805, 1), (unique, 0x100001d9, 5)` | Concatenate two values into a larger one |
| 945 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x1000061b, 6)` | `(register, 0x4800, 6), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 946 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000621, 6)` | `(register, 0x4800, 6), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 947 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000627, 6)` | `(register, 0x4800, 6), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 948 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x1000062d, 6)` | `(register, 0x4800, 6), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 949 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000633, 6)` | `(register, 0x4800, 6), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 950 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000639, 8)` | `(unique, 0x10000831, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 951 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000641, 8)` | `(unique, 0x10000839, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 952 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000649, 8)` | `(unique, 0x10000841, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 953 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000651, 8)` | `(unique, 0x10000849, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 954 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000659, 8)` | `(unique, 0x10000851, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 955 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000661, 8)` | `(unique, 0x10000859, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 956 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000669, 8)` | `(unique, 0x10000861, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 957 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000671, 8)` | `(unique, 0x10000869, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 958 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000679, 8)` | `(unique, 0x10000871, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 959 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000681, 8)` | `(unique, 0x10000879, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 960 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000689, 8)` | `(unique, 0x10000881, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 961 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000691, 8)` | `(unique, 0x10000889, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 962 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000699, 8)` | `(unique, 0x10000891, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 963 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000899, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 964 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x100006a9, 8)` | `(register, 0x5060, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 965 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x100006b1, 8)` | `(register, 0x5060, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 966 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x100006b9, 8)` | `(register, 0x5060, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 967 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x100006c1, 8)` | `(register, 0x5060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 968 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x100006c9, 8)` | `(register, 0x5060, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 969 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x100006d1, 8)` | `(register, 0x5060, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 970 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x100006d9, 8)` | `(register, 0x5060, 8), (const, 0x39, 4)` | Unsigned (logical) right bit shift |
| 971 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x100006e1, 8)` | `(register, 0x5068, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 972 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x100006e9, 8)` | `(register, 0x5068, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 973 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x100006f1, 8)` | `(register, 0x5068, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 974 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x100006f9, 8)` | `(register, 0x5068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 975 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000701, 8)` | `(register, 0x5068, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 976 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000709, 8)` | `(register, 0x5068, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 977 | `0x3a2be0` | **INT_RIGHT** | `(unique, 0x10000711, 8)` | `(register, 0x5068, 8), (const, 0x39, 4)` | Unsigned (logical) right bit shift |
| 978 | `0x3a2be0` | **CAST** | `(unique, 0x10000831, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 979 | `0x3a2be0` | **CAST** | `(unique, 0x10000839, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 980 | `0x3a2be0` | **CAST** | `(unique, 0x10000841, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 981 | `0x3a2be0` | **CAST** | `(unique, 0x10000849, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 982 | `0x3a2be0` | **CAST** | `(unique, 0x10000851, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 983 | `0x3a2be0` | **CAST** | `(unique, 0x10000859, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 984 | `0x3a2be0` | **CAST** | `(unique, 0x10000861, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 985 | `0x3a2be0` | **CAST** | `(unique, 0x10000869, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 986 | `0x3a2be0` | **CAST** | `(unique, 0x10000871, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 987 | `0x3a2be0` | **CAST** | `(unique, 0x10000879, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 988 | `0x3a2be0` | **CAST** | `(unique, 0x10000881, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 989 | `0x3a2be0` | **CAST** | `(unique, 0x10000889, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 990 | `0x3a2be0` | **CAST** | `(unique, 0x10000891, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 991 | `0x3a2be0` | **CAST** | `(unique, 0x10000899, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 992 | `0x3a2be4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x3a2be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 994 | `0x3a2be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a9, 8), (register, 0x5000, 8)` | Store value to memory address |
| 995 | `0x3a2be4` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 996 | `0x3a2be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b1, 8), (register, 0x5028, 8)` | Store value to memory address |
| 997 | `0x3a2be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b9, 8), (register, 0x5020, 8)` | Store value to memory address |
| 998 | `0x3a2be4` | **PTRADD** | `(unique, 0x10000028, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 999 | `0x3a2be4` | **CAST** | `(unique, 0x100008a1, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 1000 | `0x3a2be4` | **CAST** | `(unique, 0x100008a9, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1001 | `0x3a2be4` | **CAST** | `(unique, 0x100008b1, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 1002 | `0x3a2be4` | **CAST** | `(unique, 0x100008b9, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 1003 | `0x3a2be8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1004 | `0x3a2bec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1005 | `0x3a2bec` | **CBRANCH** | `` | `(ram, 0x3a2bcc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x3a2bf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer inequality comparison (!=) |
| 1007 | `0x3a2bf4` | **CBRANCH** | `` | `(ram, 0x3a2a7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| BOOL_AND | Boolean AND |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar35 | (register, 0x50a0, 8) | ? | — | 827 | 2955 | 2128 |
| uVar36 | (register, 0x50a8, 8) | ? | — | 826 | 2969 | 2143 |
| uVar33 | (register, 0x5084, 2) | ? | — | 374 | 2293 | 1919 |
| uVar34 | (register, 0x5088, 8) | ? | — | 823 | 2941 | 2118 |
| uVar3 | (unique, 0x100000c0, 3) | ? | — | 1200 | 2747 | 1547 |
| pbVar4 | (unique, 0x10000719, 8) | ? | — | 1101 | 2842 | 1741 |
| pbVar4 | (unique, 0x10000721, 8) | ? | — | 1101 | 2843 | 1742 |
| pbVar4 | (register, 0x4008, 8) | ? | — | 245 | 3021 | 2776 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 245 | 2904 | 2659 |
| uVar2 | (unique, 0x100000b4, 3) | ? | — | 1199 | 2718 | 1519 |
| lVar7 | (register, 0x4040, 8) | ? | — | 615 | 1111 | 496 |
| lVar7 | (register, 0x4040, 8) | ? | — | 601 | 1111 | 510 |
| lVar7 | (register, 0x4040, 8) | ? | — | 615 | 1111 | 496 |
| pVar8 | (register, 0x4048, 8) | ? | — | 4 | 600 | 596 |
| pbVar5 | (unique, 0x24100, 8) | ? | — | 29 | 1108 | 1079 |
| pbVar5 | (unique, 0x10000739, 8) | ? | — | 1108 | 2846 | 1738 |
| pbVar5 | (unique, 0x10000771, 8) | ? | — | 1155 | 2853 | 1698 |
| pbVar5 | (unique, 0x10000779, 8) | ? | — | 1159 | 2854 | 1695 |
| pbVar5 | (unique, 0x10000781, 8) | ? | — | 1159 | 2855 | 1696 |
| pbVar5 | (register, 0x4010, 8) | ? | — | 135 | 1155 | 1020 |
| pbVar5 | (register, 0x4070, 8) | ? | — | 606 | 1159 | 553 |
| pbVar5 | (register, 0x4070, 8) | ? | — | 1155 | 2854 | 1699 |
| uVar6 | (register, 0x4040, 8) | ? | — | 12 | 2459 | 2447 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 8 | 34 | 26 |
| uVar11 | (register, 0x4060, 8) | ? | — | 600 | 1134 | 534 |
| uVar11 | (register, 0x4060, 8) | ? | — | 129 | 2856 | 2727 |
| uVar11 | (register, 0x4060, 8) | ? | — | 114 | 1134 | 1020 |
| uVar11 | (register, 0x4060, 8) | ? | — | 637 | 1134 | 497 |
| uVar11 | (register, 0x4068, 8) | ? | — | 81 | 1144 | 1063 |
| uVar11 | (register, 0x4068, 8) | ? | — | 79 | 1144 | 1065 |
| uVar11 | (register, 0x4068, 8) | ? | — | 640 | 2857 | 2217 |
| lVar12 | (register, 0x4058, 8) | ? | — | 125 | 612 | 487 |
| lVar12 | (register, 0x4068, 8) | ? | — | 89 | 1147 | 1058 |
| lVar12 | (register, 0x4068, 8) | ? | — | 81 | 1147 | 1066 |
| lVar12 | (register, 0x4068, 8) | ? | — | 89 | 1147 | 1058 |
| uVar9 | (register, 0x4050, 8) | ? | — | 13 | 590 | 577 |
| ppVar10 | (unique, 0x24100, 8) | ? | — | 651 | 1128 | 477 |
| ppVar10 | (unique, 0x10000741, 8) | ? | — | 1128 | 2847 | 1719 |
| ppVar10 | (unique, 0x10000749, 8) | ? | — | 1135 | 2848 | 1713 |
| ppVar10 | (unique, 0x10000751, 8) | ? | — | 1135 | 2849 | 1714 |
| ppVar10 | (register, 0x4060, 8) | ? | — | 83 | 1135 | 1052 |
| ppVar10 | (register, 0x4060, 8) | ? | — | 1128 | 2848 | 1720 |
| ppVar15 | (unique, 0x23700, 8) | ? | — | 665 | 1167 | 502 |
| ppVar15 | (unique, 0x23700, 8) | ? | — | 769 | 1167 | 398 |
| ppVar15 | (register, 0x4078, 8) | ? | — | 670 | 2894 | 2224 |
| uVar16 | (unique, 0x10000789, 8) | ? | — | 1174 | 2856 | 1682 |
| uVar16 | (unique, 0x10000791, 8) | ? | — | 1177 | 2857 | 1680 |
| uVar16 | (register, 0x4080, 8) | ? | — | 693 | 1177 | 484 |
| uVar16 | (register, 0x4080, 8) | ? | — | 693 | 1177 | 484 |
| uVar16 | (register, 0x4080, 8) | ? | — | 578 | 1174 | 596 |
| uVar16 | (register, 0x4080, 8) | ? | — | 578 | 1174 | 596 |
| puVar13 | (unique, 0x23700, 8) | ? | — | 1156 | 2858 | 1702 |
| puVar13 | (unique, 0x23700, 8) | ? | — | 1156 | 2684 | 1528 |
| puVar13 | (register, 0x4070, 8) | ? | — | 818 | 2684 | 1866 |
| row_info | (register, 0x4000, 8) | ? | — | 2676 | 2677 | 1 |
| pbVar14 | (unique, 0x23700, 8) | ? | — | 237 | 1164 | 927 |
| pbVar14 | (unique, 0x23700, 8) | ? | — | 276 | 1164 | 888 |
| pbVar14 | (register, 0x4078, 8) | ? | — | 257 | 2902 | 2645 |
| row | (unique, 0x24100, 8) | ? | — | 107 | 1104 | 997 |
| row | (unique, 0x10000759, 8) | ? | — | 1141 | 2850 | 1709 |
| row | (unique, 0x10000761, 8) | ? | — | 1146 | 2851 | 1705 |
| row | (unique, 0x10000769, 8) | ? | — | 1146 | 2852 | 1706 |
| row | (register, 0x4008, 8) | ? | — | 142 | 2842 | 2700 |
| row | (register, 0x4008, 8) | ? | — | 58 | 2847 | 2789 |
| row | (register, 0x4068, 8) | ? | — | 603 | 1146 | 543 |
| row | (register, 0x4068, 8) | ? | — | 1141 | 2851 | 1710 |
| prev_row | (unique, 0x24100, 8) | ? | — | 658 | 1105 | 447 |
| prev_row | (unique, 0x10000729, 8) | ? | — | 1107 | 2844 | 1737 |
| prev_row | (unique, 0x10000731, 8) | ? | — | 1107 | 2845 | 1738 |
| prev_row | (register, 0x4010, 8) | ? | — | 86 | 1107 | 1021 |
| prev_row | (register, 0x4010, 8) | ? | — | 1105 | 2844 | 1739 |
| prev_row | (register, 0x4010, 8) | ? | — | 29 | 2846 | 2817 |
| uVar19 | (register, 0x5000, 8) | ? | — | 791 | 2869 | 2078 |
| uVar19 | (register, 0x5000, 8) | ? | — | 788 | 2913 | 2125 |
| uVar20 | (register, 0x5008, 8) | ? | — | 790 | 2876 | 2086 |
| uVar20 | (register, 0x5008, 8) | ? | — | 787 | 3012 | 2225 |
| uVar17 | (register, 0x4800, 6) | ? | — | 1197 | 2780 | 1583 |
| uVar18 | (register, 0x4800, 6) | ? | — | 1198 | 2813 | 1615 |
| uVar23 | (register, 0x5040, 8) | ? | — | 806 | 2934 | 2128 |
| uVar24 | (register, 0x5040, 8) | ? | — | 694 | 2801 | 2107 |
| uVar21 | (register, 0x5020, 8) | ? | — | 800 | 2883 | 2083 |
| uVar21 | (register, 0x5020, 8) | ? | — | 797 | 2920 | 2123 |
| uVar22 | (register, 0x5028, 8) | ? | — | 799 | 2890 | 2091 |
| uVar22 | (register, 0x5028, 8) | ? | — | 796 | 3019 | 2223 |
| uVar27 | (register, 0x5060, 8) | ? | — | 815 | 2962 | 2147 |
| uVar28 | (register, 0x5060, 8) | ? | — | 728 | 2834 | 2106 |
| uVar25 | (register, 0x5048, 8) | ? | — | 805 | 2948 | 2143 |
| uVar26 | (register, 0x5048, 8) | ? | — | 808 | 2808 | 2000 |
| uVar31 | (register, 0x5080, 8) | ? | — | 824 | 2927 | 2103 |
| uVar32 | (register, 0x5082, 2) | ? | — | 373 | 2289 | 1916 |
| uVar29 | (register, 0x5068, 8) | ? | — | 814 | 2976 | 2162 |
| uVar30 | (register, 0x5068, 8) | ? | — | 817 | 2841 | 2024 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 8 |
| prev_row | typedef png_const_bytep png_byte * | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar4 | (register, 0x4008, 8) | 0x3a2b10 | PTRADD@0x3a2b10, PTRADD@0x3a2b14, CAST@0x3a2b14, PTRADD@0x3a2b14, PTRADD@0x3a2b14, PTRA... |
| lVar7 | (register, 0x4040, 8) | 0x3a2b90 | INT_ADD@0x3a2b9c |
| pbVar5 | (register, 0x4010, 8) | 0x3a2aa0 | PTRADD@0x3a2abc, INT_LESS@0x3a2ad4, PTRADD@0x3a2b04, PTRADD@0x3a2b08, MULTIEQUAL@0x3a2b... |
| pbVar5 | (register, 0x4070, 8) | 0x3a2b90 | PTRADD@0x3a2b94, LOAD@0x3a2b94 |
| pbVar5 | (register, 0x4070, 8) | 0x3a2b88 | COPY@0x3a2b8c |
| uVar11 | (register, 0x4060, 8) | 0x3a2b88 | INT_SUB@0x3a2b88 |
| uVar11 | (register, 0x4068, 8) | 0x3a2a7c | INT_SUB@0x3a2a7c |
| lVar12 | (register, 0x4068, 8) | 0x3a2a80 | INT_ADD@0x3a2a88 |
| ppVar10 | (register, 0x4060, 8) | 0x3a2a80 | LOAD@0x3a2a80, PTRADD@0x3a2a90, STORE@0x3a2a90 |
| ppVar10 | (register, 0x4060, 8) | 0x3a2a7c | COPY@0x3a2a7c |
| ppVar15 | (register, 0x4078, 8) | 0x3a2bcc | PTRADD@0x3a2bcc, PTRADD@0x3a2bcc, PTRADD@0x3a2bcc, CAST@0x3a2bcc, PTRADD@0x3a2be4, PTRA... |
| uVar16 | (register, 0x4080, 8) | 0x3a2bcc | INT_SUB@0x3a2bd8 |
| uVar16 | (register, 0x4080, 8) | 0x3a2b10 | INT_SUB@0x3a2b64 |
| puVar13 | (register, 0x4070, 8) | 0x3a2bcc | PTRADD@0x3a2bd0, PTRADD@0x3a2bd0, PTRADD@0x3a2bd0, LOAD@0x3a2bd0, PTRADD@0x3a2bd4 |
| pbVar14 | (register, 0x4078, 8) | 0x3a2b10 | PTRADD@0x3a2b18, PTRADD@0x3a2b18, PTRADD@0x3a2b18, CAST@0x3a2b18, PTRADD@0x3a2b20 |
| row | (register, 0x4008, 8) | 0x3a2aa0 | PTRADD@0x3a2ac0, INT_LESS@0x3a2ac8, PTRADD@0x3a2acc, PTRADD@0x3a2ad8, INT_LESS@0x3a2ae0... |
| row | (register, 0x4068, 8) | 0x3a2b90 | LOAD@0x3a2b90, PTRADD@0x3a2b98, PTRADD@0x3a2ba8, STORE@0x3a2ba8 |
| row | (register, 0x4068, 8) | 0x3a2b88 | COPY@0x3a2b8c |
| prev_row | (register, 0x4010, 8) | 0x3a2a80 | PTRADD@0x3a2a84, LOAD@0x3a2a84 |
| prev_row | (register, 0x4010, 8) | 0x3a2a7c | COPY@0x3a2a7c |

### SSA Def-Use Graph

Nodes: 92 | Edges: 434

## Decompiler AST

Nodes: 2042 | Edges: 2041

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a2a34 | — |
| block_1 | BlockNode | B1 | 0x3a2a4c | — |
| block_2 | BlockNode | B2 | 0x3a2a58 | — |
| block_3 | BlockNode | B3 | 0x3a2a5c | — |
| block_4 | BlockNode | B4 | 0x3a2a68 | — |
| block_5 | BlockNode | B5 | 0x3a2a74 | — |
| block_6 | BlockNode | B6 | 0x3a2bb4 | — |
| block_7 | BlockNode | B7 | 0x3a2bcc | — |
| block_8 | BlockNode | B8 | 0x3a2bf0 | — |
| block_9 | BlockNode | B9 | 0x3a2a7c | — |
| block_10 | BlockNode | B10 | 0x3a2a80 | — |
| block_11 | BlockNode | B11 | 0x3a2a98 | — |
| block_12 | BlockNode | B12 | 0x3a2aa0 | — |
| block_13 | BlockNode | B13 | 0x3a2aa4 | — |
| block_14 | BlockNode | B14 | 0x3a2ab4 | — |
| block_15 | BlockNode | B15 | 0x3a2abc | — |
| block_16 | BlockNode | B16 | 0x3a2af8 | — |
| block_17 | BlockNode | B17 | 0x3a2b7c | — |
| block_18 | BlockNode | B18 | 0x3a2b00 | — |
| block_19 | BlockNode | B19 | 0x3a2b10 | — |
| block_20 | BlockNode | B20 | 0x3a2b70 | — |
| block_21 | BlockNode | B21 | 0x3a2bb0 | — |
| block_22 | BlockNode | B22 | 0x3a2b88 | — |
| block_23 | BlockNode | B23 | 0x3a2b90 | — |
| block_24 | BlockNode | B24 | 0x3a2bb0 | — |
| stmt_0 | StmtNode | load | 0x3a2a34 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a2a34 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a2a34 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3a2a38 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a2a38 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a2a3c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a2a40 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a2a44 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a2a48 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3a2a48 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a2aa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a2a48 | 10 |
| expr_21 | ExprNode | (unique, 0x10000739, 8) (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a2a50 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x3a2a54 | 12 |
| expr_25 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3a2a54 | 13 |
| expr_27 | ExprNode | None (ram, 0x3a2a74, 1), (unique, 0x2000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a2a58 | 14 |
| expr_29 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a2a58 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30900, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3a2a58 | 16 |
| expr_33 | ExprNode | None (ram, 0x3a2a74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a2a58 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a2a5c | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x3a2a64 | 19 |
| expr_39 | ExprNode | (unique, 0x2000, 1) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3a2a64 | 20 |
| expr_41 | ExprNode | None (ram, 0x3a2bb4, 1), (unique, 0x2000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a2a68 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x3a2a70 | 22 |
| expr_45 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 8), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3a2a70 | 23 |
| expr_47 | ExprNode | None (ram, 0x3a2bb4, 1), (unique, 0x2000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a2a74 | 24 |
| expr_49 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a2a78 | 25 |
| expr_51 | ExprNode | (unique, 0x10000741, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a2a7c | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4040, 8), (register, 0x4068, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a2a7c | 27 |
| expr_55 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (unique, 0x24100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a2a7c | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (unique, 0x10000741, 8), (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a2a7c | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a2a7c | 30 |
| expr_61 | ExprNode | (unique, 0x10000729, 8) (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a2a7c | 31 |
| expr_63 | ExprNode | (unique, 0x10000749, 8) (register, 0x4060, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3a2a80 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a2a80 | 33 |
| expr_67 | ExprNode | (register, 0x4010, 8) (unique, 0x10000729, 8), (unique, 0x10000731, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a2a80 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (unique, 0x10000749, 8), (unique, 0x10000751, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a2a80 | 35 |
| expr_71 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a2a84 | 36 |
| expr_73 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3a2a84 | 37 |
| expr_75 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a2a88 | 38 |
| expr_77 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a2a8c | 39 |
| expr_79 | ExprNode | (unique, 0x74800, 1) (unique, 0x4a100, 1), (unique, 0x10000160, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a2a8c | 40 |
| expr_81 | ExprNode | (unique, 0x10000160, 1) (unique, 0x49f00, 1), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a2a90 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3a2a90 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a2a94 | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3a2a94 | 44 |
| expr_89 | ExprNode | None (ram, 0x3a2a80, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a2a94 | 45 |
| expr_91 | ExprNode | (unique, 0x10000731, 8) (register, 0x4010, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a2a94 | 46 |
| expr_93 | ExprNode | (unique, 0x10000751, 8) (register, 0x4060, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a2a98 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x3a2aa0 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3a2aa0 | 49 |
| expr_99 | ExprNode | None (ram, 0x3a2bb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a2aa0 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a2aa0 | 51 |
| expr_103 | ExprNode | (register, 0x4010, 8) (unique, 0x10000739, 8), (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a2aa4 | 52 |
| expr_105 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a2aac | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a2ab0 | 54 |
| expr_109 | ExprNode | (unique, 0x2000, 1) (const, 0x1f, 8), (register, 0x4050, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3a2ab0 | 55 |
| expr_111 | ExprNode | None (ram, 0x3a2b80, 1), (unique, 0x2000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a2ab4 | 56 |
| expr_113 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a2ab8 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x3a2ab8 | 58 |
| expr_117 | ExprNode | None (ram, 0x3a2b80, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a2abc | 59 |
| expr_119 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_120 | StmtNode | assignment | 0x3a2ac0 | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_122 | StmtNode | assignment | 0x3a2ac4 | 61 |
| expr_123 | ExprNode | (register, 0x4080, 8) (register, 0x4048, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a2ac4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a2ac8 | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a2acc | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x3a2ad4 | 65 |
| expr_131 | ExprNode | (register, 0x105, 1) (register, 0x4010, 8), (unique, 0x24100, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a2ad8 | 66 |
| expr_133 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_134 | StmtNode | assignment | 0x3a2ae0 | 67 |
| expr_135 | ExprNode | (register, 0x105, 1) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a2ae4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000163, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a2aec | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3a2af4 | 70 |
| expr_141 | ExprNode | None (ram, 0x3a2b7c, 1), (unique, 0x10000163, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a2af8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000166, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x3a2afc | 72 |
| expr_145 | ExprNode | None (ram, 0x3a2b7c, 1), (unique, 0x10000166, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a2b00 | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x... | — | — |
| stmt_148 | StmtNode | assignment | 0x3a2b04 | 74 |
| expr_149 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4060, 8), (const, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x3a2b08 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a2b0c | 76 |
| expr_153 | ExprNode | (unique, 0x10000719, 8) (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a2b0c | 77 |
| expr_155 | ExprNode | (unique, 0x10000789, 8) (register, 0x4060, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a2b10 | 78 |
| expr_157 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x3a2b10 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 8) (unique, 0x10000719, 8), (unique, 0x10000721, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a2b10 | 80 |
| expr_161 | ExprNode | (register, 0x4078, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a2b10 | 81 |
| expr_163 | ExprNode | (register, 0x4080, 8) (unique, 0x10000789, 8), (register, 0x4080, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a2b14 | 82 |
| expr_165 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3a2b14 | 83 |
| expr_167 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100008c1, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3a2b14 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100008c9, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a2b14 | 85 |
| expr_171 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3a2b14 | 86 |
| expr_173 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100008d1, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3a2b14 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100008d9, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a2b14 | 88 |
| expr_177 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a2b14 | 89 |
| expr_179 | ExprNode | (unique, 0x100008c1, 8) (unique, 0x10000000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a2b14 | 90 |
| expr_181 | ExprNode | (unique, 0x100008c9, 8) (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a2b14 | 91 |
| expr_183 | ExprNode | (unique, 0x100008d1, 8) (unique, 0x10000018, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a2b14 | 92 |
| expr_185 | ExprNode | (unique, 0x100008d9, 8) (unique, 0x1a1f00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a2b18 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_188 | StmtNode | load | 0x3a2b18 | 94 |
| expr_189 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x100008e1, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3a2b18 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100008e9, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a2b18 | 96 |
| expr_193 | ExprNode | (unique, 0x10000030, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_194 | StmtNode | load | 0x3a2b18 | 97 |
| expr_195 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x100008f1, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3a2b18 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100008f9, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a2b18 | 99 |
| expr_199 | ExprNode | (unique, 0x10000048, 8) (register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a2b18 | 100 |
| expr_201 | ExprNode | (unique, 0x100008e1, 8) (unique, 0x10000030, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a2b18 | 101 |
| expr_203 | ExprNode | (unique, 0x100008e9, 8) (unique, 0xef00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a2b18 | 102 |
| expr_205 | ExprNode | (unique, 0x100008f1, 8) (unique, 0x10000048, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a2b18 | 103 |
| expr_207 | ExprNode | (unique, 0x100008f9, 8) (register, 0x4078, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3a2b1c | 104 |
| expr_209 | ExprNode | (register, 0x5088, 8) (const, 0x1b1, 4), (unique, 0x10000901, 8) | — | — |
| stmt_210 | StmtNode | load | 0x3a2b1c | 105 |
| expr_211 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x10000909, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3a2b1c | 106 |
| expr_213 | ExprNode | (register, 0x50a8, 8) (const, 0x1b1, 4), (unique, 0x10000911, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3a2b1c | 107 |
| expr_215 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x10000919, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a2b1c | 108 |
| expr_217 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a2b1c | 109 |
| expr_219 | ExprNode | (unique, 0x10000060, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a2b1c | 110 |
| expr_221 | ExprNode | (unique, 0x10000068, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a2b1c | 111 |
| expr_223 | ExprNode | (unique, 0x10000901, 8) (unique, 0x10000060, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a2b1c | 112 |
| expr_225 | ExprNode | (unique, 0x10000909, 8) (unique, 0x24100, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a2b1c | 113 |
| expr_227 | ExprNode | (unique, 0x10000911, 8) (unique, 0x10000068, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a2b1c | 114 |
| expr_229 | ExprNode | (unique, 0x10000919, 8) (unique, 0x1a1f00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a2b20 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a2b24 | 116 |
| expr_233 | ExprNode | (register, 0x4800, 1) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a2b24 | 117 |
| expr_235 | ExprNode | (register, 0x4801, 1) (unique, 0x10000277, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a2b24 | 118 |
| expr_237 | ExprNode | (register, 0x4802, 1) (unique, 0x1000027f, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a2b24 | 119 |
| expr_239 | ExprNode | (register, 0x4803, 1) (unique, 0x10000287, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a2b24 | 120 |
| expr_241 | ExprNode | (register, 0x4804, 1) (unique, 0x1000028f, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a2b24 | 121 |
| expr_243 | ExprNode | (register, 0x4805, 1) (unique, 0x10000297, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a2b24 | 122 |
| expr_245 | ExprNode | (register, 0x4806, 1) (unique, 0x1000029f, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a2b24 | 123 |
| expr_247 | ExprNode | (register, 0x4807, 1) (unique, 0x100002a7, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a2b24 | 124 |
| expr_249 | ExprNode | (unique, 0x10000277, 8) (unique, 0x10000921, 8), (const, 0x8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a2b24 | 125 |
| expr_251 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000929, 8), (const, 0x10, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a2b24 | 126 |
| expr_253 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000931, 8), (const, 0x18, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a2b24 | 127 |
| expr_255 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000939, 8), (const, 0x20, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a2b24 | 128 |
| expr_257 | ExprNode | (unique, 0x10000297, 8) (unique, 0x10000941, 8), (const, 0x28, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a2b24 | 129 |
| expr_259 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000949, 8), (const, 0x30, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a2b24 | 130 |
| expr_261 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000951, 8), (const, 0x38, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a2b24 | 131 |
| expr_263 | ExprNode | (unique, 0x10000921, 8) (register, 0x5000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a2b24 | 132 |
| expr_265 | ExprNode | (unique, 0x10000929, 8) (register, 0x5000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a2b24 | 133 |
| expr_267 | ExprNode | (unique, 0x10000931, 8) (register, 0x5000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a2b24 | 134 |
| expr_269 | ExprNode | (unique, 0x10000939, 8) (register, 0x5000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a2b24 | 135 |
| expr_271 | ExprNode | (unique, 0x10000941, 8) (register, 0x5000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a2b24 | 136 |
| expr_273 | ExprNode | (unique, 0x10000949, 8) (register, 0x5000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a2b24 | 137 |
| expr_275 | ExprNode | (unique, 0x10000951, 8) (register, 0x5000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a2b28 | 138 |
| expr_277 | ExprNode | (register, 0x4800, 1) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a2b28 | 139 |
| expr_279 | ExprNode | (register, 0x4801, 1) (unique, 0x100002af, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a2b28 | 140 |
| expr_281 | ExprNode | (register, 0x4802, 1) (unique, 0x100002b7, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a2b28 | 141 |
| expr_283 | ExprNode | (register, 0x4803, 1) (unique, 0x100002bf, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a2b28 | 142 |
| expr_285 | ExprNode | (register, 0x4804, 1) (unique, 0x100002c7, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a2b28 | 143 |
| expr_287 | ExprNode | (register, 0x4805, 1) (unique, 0x100002cf, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a2b28 | 144 |
| expr_289 | ExprNode | (register, 0x4806, 1) (unique, 0x100002d7, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a2b28 | 145 |
| expr_291 | ExprNode | (register, 0x4807, 1) (unique, 0x100002df, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a2b28 | 146 |
| expr_293 | ExprNode | (unique, 0x100002af, 8) (unique, 0x10000959, 8), (const, 0x8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a2b28 | 147 |
| expr_295 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x10000961, 8), (const, 0x10, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a2b28 | 148 |
| expr_297 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x10000969, 8), (const, 0x18, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a2b28 | 149 |
| expr_299 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x10000971, 8), (const, 0x20, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a2b28 | 150 |
| expr_301 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x10000979, 8), (const, 0x28, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a2b28 | 151 |
| expr_303 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x10000981, 8), (const, 0x30, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a2b28 | 152 |
| expr_305 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000989, 8), (const, 0x38, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a2b28 | 153 |
| expr_307 | ExprNode | (unique, 0x10000959, 8) (register, 0x5020, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a2b28 | 154 |
| expr_309 | ExprNode | (unique, 0x10000961, 8) (register, 0x5020, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a2b28 | 155 |
| expr_311 | ExprNode | (unique, 0x10000969, 8) (register, 0x5020, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a2b28 | 156 |
| expr_313 | ExprNode | (unique, 0x10000971, 8) (register, 0x5020, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a2b28 | 157 |
| expr_315 | ExprNode | (unique, 0x10000979, 8) (register, 0x5020, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a2b28 | 158 |
| expr_317 | ExprNode | (unique, 0x10000981, 8) (register, 0x5020, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a2b28 | 159 |
| expr_319 | ExprNode | (unique, 0x10000989, 8) (register, 0x5020, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a2b2c | 160 |
| expr_321 | ExprNode | (register, 0x4806, 2) (register, 0x5083, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a2b2c | 161 |
| expr_323 | ExprNode | (register, 0x4808, 2) (register, 0x5084, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a2b2c | 162 |
| expr_325 | ExprNode | (register, 0x480a, 2) (register, 0x5085, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a2b2c | 163 |
| expr_327 | ExprNode | (register, 0x480c, 2) (register, 0x5086, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a2b2c | 164 |
| expr_329 | ExprNode | (register, 0x480e, 2) (register, 0x5087, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a2b2c | 165 |
| expr_331 | ExprNode | (register, 0x4820, 2) (register, 0x5040, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a2b2c | 166 |
| expr_333 | ExprNode | (register, 0x4822, 2) (register, 0x5041, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a2b2c | 167 |
| expr_335 | ExprNode | (register, 0x4824, 2) (register, 0x5042, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a2b2c | 168 |
| expr_337 | ExprNode | (register, 0x4826, 2) (register, 0x5043, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a2b2c | 169 |
| expr_339 | ExprNode | (register, 0x4828, 2) (register, 0x5044, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a2b2c | 170 |
| expr_341 | ExprNode | (register, 0x482a, 2) (register, 0x5045, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a2b2c | 171 |
| expr_343 | ExprNode | (register, 0x482c, 2) (register, 0x5046, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3a2b2c | 172 |
| expr_345 | ExprNode | (register, 0x482e, 2) (register, 0x5047, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a2b2c | 173 |
| expr_347 | ExprNode | (register, 0x5200, 2) (register, 0x4800, 2), (register, 0x4820, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a2b2c | 174 |
| expr_349 | ExprNode | (register, 0x5202, 2) (register, 0x4802, 2), (register, 0x4822, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a2b2c | 175 |
| expr_351 | ExprNode | (register, 0x5204, 2) (register, 0x4804, 2), (register, 0x4824, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a2b2c | 176 |
| expr_353 | ExprNode | (register, 0x5206, 2) (register, 0x4806, 2), (register, 0x4826, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a2b2c | 177 |
| expr_355 | ExprNode | (register, 0x5208, 2) (register, 0x4808, 2), (register, 0x4828, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x3a2b2c | 178 |
| expr_357 | ExprNode | (register, 0x520a, 2) (register, 0x480a, 2), (register, 0x482a, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a2b2c | 179 |
| expr_359 | ExprNode | (register, 0x520c, 2) (register, 0x480c, 2), (register, 0x482c, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a2b2c | 180 |
| expr_361 | ExprNode | (register, 0x520e, 2) (register, 0x480e, 2), (register, 0x482e, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a2b2c | 181 |
| expr_363 | ExprNode | (register, 0x4800, 2) (unique, 0x100000b4, 3), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3a2b2c | 182 |
| expr_365 | ExprNode | (register, 0x4802, 2) (unique, 0x100001ed, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a2b2c | 183 |
| expr_367 | ExprNode | (register, 0x4804, 2) (register, 0x5082, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3a2b2c | 184 |
| expr_369 | ExprNode | (register, 0x5040, 1) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a2b2c | 185 |
| expr_371 | ExprNode | (register, 0x5041, 1) (unique, 0x100002e7, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3a2b2c | 186 |
| expr_373 | ExprNode | (register, 0x5042, 1) (unique, 0x100002ef, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3a2b2c | 187 |
| expr_375 | ExprNode | (register, 0x5043, 1) (unique, 0x100002f7, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a2b2c | 188 |
| expr_377 | ExprNode | (register, 0x5044, 1) (unique, 0x100002ff, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a2b2c | 189 |
| expr_379 | ExprNode | (register, 0x5045, 1) (unique, 0x10000307, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a2b2c | 190 |
| expr_381 | ExprNode | (register, 0x5046, 1) (unique, 0x1000030f, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a2b2c | 191 |
| expr_383 | ExprNode | (register, 0x5047, 1) (unique, 0x10000317, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3a2b2c | 192 |
| expr_385 | ExprNode | (register, 0x5081, 1) (unique, 0x1000031f, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a2b2c | 193 |
| expr_387 | ExprNode | (register, 0x5082, 1) (unique, 0x10000327, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3a2b2c | 194 |
| expr_389 | ExprNode | (register, 0x5083, 1) (unique, 0x1000032f, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a2b2c | 195 |
| expr_391 | ExprNode | (register, 0x5084, 1) (unique, 0x10000337, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3a2b2c | 196 |
| expr_393 | ExprNode | (register, 0x5085, 1) (unique, 0x1000033f, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a2b2c | 197 |
| expr_395 | ExprNode | (register, 0x5086, 1) (unique, 0x10000347, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a2b2c | 198 |
| expr_397 | ExprNode | (register, 0x5087, 1) (unique, 0x1000034f, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a2b2c | 199 |
| expr_399 | ExprNode | (unique, 0x100000b0, 2) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3a2b2c | 200 |
| expr_401 | ExprNode | (unique, 0x100000b4, 3) (unique, 0x10000168, 3), (const, 0xff00ff, 3) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a2b2c | 201 |
| expr_403 | ExprNode | (unique, 0x10000168, 3) (register, 0x5081, 1), (unique, 0x100000b0, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x3a2b2c | 202 |
| expr_405 | ExprNode | (unique, 0x100001ed, 1) (unique, 0x10000357, 3), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a2b2c | 203 |
| expr_407 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100009c9, 8), (const, 0x8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a2b2c | 204 |
| expr_409 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100009d1, 8), (const, 0x10, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3a2b2c | 205 |
| expr_411 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100009d9, 8), (const, 0x18, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a2b2c | 206 |
| expr_413 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100009e1, 8), (const, 0x20, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a2b2c | 207 |
| expr_415 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100009e9, 8), (const, 0x28, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a2b2c | 208 |
| expr_417 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x100009f1, 8), (const, 0x30, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a2b2c | 209 |
| expr_419 | ExprNode | (unique, 0x10000317, 8) (unique, 0x100009f9, 8), (const, 0x38, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3a2b2c | 210 |
| expr_421 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000991, 8), (const, 0x8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3a2b2c | 211 |
| expr_423 | ExprNode | (unique, 0x10000327, 8) (unique, 0x10000999, 8), (const, 0x10, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a2b2c | 212 |
| expr_425 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x100009a1, 8), (const, 0x18, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a2b2c | 213 |
| expr_427 | ExprNode | (unique, 0x10000337, 8) (unique, 0x100009a9, 8), (const, 0x20, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a2b2c | 214 |
| expr_429 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x100009b1, 8), (const, 0x28, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a2b2c | 215 |
| expr_431 | ExprNode | (unique, 0x10000347, 8) (unique, 0x100009b9, 8), (const, 0x30, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3a2b2c | 216 |
| expr_433 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x100009c1, 8), (const, 0x38, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3a2b2c | 217 |
| expr_435 | ExprNode | (unique, 0x10000357, 3) (unique, 0x100000b4, 3), (const, 0x10, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3a2b2c | 218 |
| expr_437 | ExprNode | (unique, 0x10000991, 8) (register, 0x5080, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3a2b2c | 219 |
| expr_439 | ExprNode | (unique, 0x10000999, 8) (register, 0x5080, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3a2b2c | 220 |
| expr_441 | ExprNode | (unique, 0x100009a1, 8) (register, 0x5080, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3a2b2c | 221 |
| expr_443 | ExprNode | (unique, 0x100009a9, 8) (register, 0x5080, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3a2b2c | 222 |
| expr_445 | ExprNode | (unique, 0x100009b1, 8) (register, 0x5080, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3a2b2c | 223 |
| expr_447 | ExprNode | (unique, 0x100009b9, 8) (register, 0x5080, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3a2b2c | 224 |
| expr_449 | ExprNode | (unique, 0x100009c1, 8) (register, 0x5080, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3a2b2c | 225 |
| expr_451 | ExprNode | (unique, 0x100009c9, 8) (register, 0x5040, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3a2b2c | 226 |
| expr_453 | ExprNode | (unique, 0x100009d1, 8) (register, 0x5040, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3a2b2c | 227 |
| expr_455 | ExprNode | (unique, 0x100009d9, 8) (register, 0x5040, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3a2b2c | 228 |
| expr_457 | ExprNode | (unique, 0x100009e1, 8) (register, 0x5040, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3a2b2c | 229 |
| expr_459 | ExprNode | (unique, 0x100009e9, 8) (register, 0x5040, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3a2b2c | 230 |
| expr_461 | ExprNode | (unique, 0x100009f1, 8) (register, 0x5040, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3a2b2c | 231 |
| expr_463 | ExprNode | (unique, 0x100009f9, 8) (register, 0x5040, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3a2b30 | 232 |
| expr_465 | ExprNode | (register, 0x4820, 2) (register, 0x4800, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x3a2b30 | 233 |
| expr_467 | ExprNode | (register, 0x4822, 2) (register, 0x4801, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x3a2b30 | 234 |
| expr_469 | ExprNode | (register, 0x4824, 2) (register, 0x4802, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x3a2b30 | 235 |
| expr_471 | ExprNode | (register, 0x4826, 2) (register, 0x4803, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x3a2b30 | 236 |
| expr_473 | ExprNode | (register, 0x4828, 2) (register, 0x4804, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a2a34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3a2a34 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x3a2a34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 3 | 0x3a2a38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3a2a38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3a2a3c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x7, 8) | exact |
| 6 | 0x3a2a40 | (register, 0x4040, 8) = int_right((unique, 0x23700, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (const, 0x3, 8) | inferred |
| 7 | 0x3a2a44 | (register, 0x4050, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 8 | 0x3a2a48 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3a2a48 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2aa0, 1) |  | (ram, 0x3a2aa0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3a2a48 | (unique, 0x10000739, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000739, 8) | (register, 0x4010, 8) | inferred |
| 11 | 0x3a2a50 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 12 | 0x3a2a54 | (unique, 0x2000, 1) = int_less((unique, 0x23700, 8), (const, 0x100, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 13 | 0x3a2a54 | if ((unique, 0x2000, 1)) goto (ram, 0x3a2a74, 1) |  | (ram, 0x3a2a74, 1), (unique, 0x2000, 1) | inferred |
| 14 | 0x3a2a58 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 15 | 0x3a2a58 | (unique, 0x30c00, 1) = int_equal((unique, 0x30900, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30900, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3a2a58 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a2a74, 1) |  | (ram, 0x3a2a74, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x3a2a58 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 18 | 0x3a2a5c | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 19 | 0x3a2a64 | (unique, 0x2000, 1) = int_less((register, 0x4008, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 20 | 0x3a2a64 | if ((unique, 0x2000, 1)) goto (ram, 0x3a2bb4, 1) |  | (ram, 0x3a2bb4, 1), (unique, 0x2000, 1) | inferred |
| 21 | 0x3a2a68 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3a2a70 | (unique, 0x2000, 1) = int_less((register, 0x4010, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4010, 8), (unique, 0x24100, 8) | inferred |
| 23 | 0x3a2a70 | if ((unique, 0x2000, 1)) goto (ram, 0x3a2bb4, 1) |  | (ram, 0x3a2bb4, 1), (unique, 0x2000, 1) | inferred |
| 24 | 0x3a2a74 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x3a2a78 | (unique, 0x10000741, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000741, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x3a2a7c | (register, 0x4068, 8) = (register, 0x4040, 8) - (register, 0x4068, 8) | (register, 0x4068, 8) | (register, 0x4040, 8), (register, 0x4068, 8) | exact |
| 27 | 0x3a2a7c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (unique, 0x24100, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (unique, 0x24100, 8) | inferred |
| 28 | 0x3a2a7c | (register, 0x4060, 8) = phi((unique, 0x10000741, 8), (unique, 0x24100, 8)) | (register, 0x4060, 8) | (unique, 0x10000741, 8), (unique, 0x24100, 8) | inferred |
| 29 | 0x3a2a7c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 30 | 0x3a2a7c | (unique, 0x10000729, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000729, 8) | (register, 0x4010, 8) | inferred |
| 31 | 0x3a2a7c | (unique, 0x10000749, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000749, 8) | (register, 0x4060, 8) | inferred |
| 32 | 0x3a2a80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 33 | 0x3a2a80 | (register, 0x4010, 8) = phi((unique, 0x10000729, 8), (unique, 0x10000731, 8)) | (register, 0x4010, 8) | (unique, 0x10000729, 8), (unique, 0x10000731, 8) | inferred |
| 34 | 0x3a2a80 | (register, 0x4060, 8) = phi((unique, 0x10000749, 8), (unique, 0x10000751, 8)) | (register, 0x4060, 8) | (unique, 0x10000749, 8), (unique, 0x10000751, 8) | inferred |
| 35 | 0x3a2a80 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 36 | 0x3a2a84 | (register, 0x4010, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3a2a84 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 38 | 0x3a2a88 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8) | exact |
| 39 | 0x3a2a8c | (unique, 0x74800, 1) = (unique, 0x4a100, 1) + (unique, 0x10000160, 1) | (unique, 0x74800, 1) | (unique, 0x4a100, 1), (unique, 0x10000160, 1) | exact |
| 40 | 0x3a2a8c | (unique, 0x10000160, 1) = int_right((unique, 0x49f00, 1), (const, 0x1, 4)) | (unique, 0x10000160, 1) | (unique, 0x49f00, 1), (const, 0x1, 4) | inferred |
| 41 | 0x3a2a90 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3a2a90 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 43 | 0x3a2a94 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3a2a94 | if ((unique, 0x31400, 1)) goto (ram, 0x3a2a80, 1) |  | (ram, 0x3a2a80, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x3a2a94 | (unique, 0x10000731, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000731, 8) | (register, 0x4010, 8) | inferred |
| 46 | 0x3a2a94 | (unique, 0x10000751, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000751, 8) | (register, 0x4060, 8) | inferred |
| 47 | 0x3a2a98 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3a2aa0 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3a2aa0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2bb0, 1) |  | (ram, 0x3a2bb0, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x3a2aa0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 51 | 0x3a2aa0 | (register, 0x4010, 8) = phi((unique, 0x10000739, 8), (unique, 0x24100, 8)) | (register, 0x4010, 8) | (unique, 0x10000739, 8), (unique, 0x24100, 8) | inferred |
| 52 | 0x3a2aa4 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x3a2aac | (register, 0x4058, 8) = int_2comp((register, 0x4040, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8) | inferred |
| 54 | 0x3a2ab0 | (unique, 0x2000, 1) = int_less((const, 0x1f, 8), (register, 0x4050, 8)) | (unique, 0x2000, 1) | (const, 0x1f, 8), (register, 0x4050, 8) | inferred |
| 55 | 0x3a2ab0 | if ((unique, 0x2000, 1)) goto (ram, 0x3a2b80, 1) |  | (ram, 0x3a2b80, 1), (unique, 0x2000, 1) | inferred |
| 56 | 0x3a2ab4 | (register, 0x4060, 8) = int_and((register, 0x4050, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 57 | 0x3a2ab8 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3a2ab8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2b80, 1) |  | (ram, 0x3a2b80, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x3a2abc | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 60 | 0x3a2ac0 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3a2ac4 | (register, 0x4080, 8) = (register, 0x4048, 8) + (unique, 0x100000a8, 8) | (register, 0x4080, 8) | (register, 0x4048, 8), (unique, 0x100000a8, 8) | exact |
| 62 | 0x3a2ac4 | (unique, 0x100000a8, 8) = int_mult((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)) | (unique, 0x100000a8, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 63 | 0x3a2ac8 | (register, 0x105, 1) = int_less((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 64 | 0x3a2acc | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3a2ad4 | (register, 0x105, 1) = int_less((register, 0x4010, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4010, 8), (unique, 0x24100, 8) | inferred |
| 66 | 0x3a2ad8 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3a2ae0 | (register, 0x105, 1) = int_less((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 68 | 0x3a2ae4 | (unique, 0x10000163, 1) = bool_and((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x10000163, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 69 | 0x3a2aec | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 70 | 0x3a2af4 | if ((unique, 0x10000163, 1)) goto (ram, 0x3a2b7c, 1) |  | (ram, 0x3a2b7c, 1), (unique, 0x10000163, 1) | inferred |
| 71 | 0x3a2af8 | (unique, 0x10000166, 1) = bool_and((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x10000166, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 72 | 0x3a2afc | if ((unique, 0x10000166, 1)) goto (ram, 0x3a2b7c, 1) |  | (ram, 0x3a2b7c, 1), (unique, 0x10000166, 1) | inferred |
| 73 | 0x3a2b00 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 74 | 0x3a2b04 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3a2b08 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 76 | 0x3a2b0c | (unique, 0x10000719, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000719, 8) | (register, 0x4008, 8) | inferred |
| 77 | 0x3a2b0c | (unique, 0x10000789, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000789, 8) | (register, 0x4060, 8) | inferred |
| 78 | 0x3a2b10 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 79 | 0x3a2b10 | (register, 0x4008, 8) = phi((unique, 0x10000719, 8), (unique, 0x10000721, 8)) | (register, 0x4008, 8) | (unique, 0x10000719, 8), (unique, 0x10000721, 8) | inferred |
| 80 | 0x3a2b10 | (register, 0x4078, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x3a2b10 | (register, 0x4080, 8) = phi((unique, 0x10000789, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (unique, 0x10000789, 8), (register, 0x4080, 8) | inferred |
| 82 | 0x3a2b14 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3a2b14 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100008c1, 8) | exact |
| 84 | 0x3a2b14 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100008c9, 8) | exact |
| 85 | 0x3a2b14 | (unique, 0x10000000, 8) = ptradd((register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3a2b14 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100008d1, 8) | exact |
| 87 | 0x3a2b14 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100008d9, 8) | exact |
| 88 | 0x3a2b14 | (unique, 0x10000018, 8) = ptradd((register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3a2b14 | (unique, 0x100008c1, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100008c1, 8) | (unique, 0x10000000, 8) | inferred |
| 90 | 0x3a2b14 | (unique, 0x100008c9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008c9, 8) | (register, 0x4008, 8) | inferred |
| 91 | 0x3a2b14 | (unique, 0x100008d1, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x100008d1, 8) | (unique, 0x10000018, 8) | inferred |
| 92 | 0x3a2b14 | (unique, 0x100008d9, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x100008d9, 8) | (unique, 0x1a1f00, 8) | inferred |
| 93 | 0x3a2b18 | (unique, 0xef00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 94 | 0x3a2b18 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x100008e1, 8) | exact |
| 95 | 0x3a2b18 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100008e9, 8) | exact |
| 96 | 0x3a2b18 | (unique, 0x10000030, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000030, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 97 | 0x3a2b18 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x100008f1, 8) | exact |
| 98 | 0x3a2b18 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100008f9, 8) | exact |
| 99 | 0x3a2b18 | (unique, 0x10000048, 8) = ptradd((register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000048, 8) | (register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 100 | 0x3a2b18 | (unique, 0x100008e1, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x100008e1, 8) | (unique, 0x10000030, 8) | inferred |
| 101 | 0x3a2b18 | (unique, 0x100008e9, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100008e9, 8) | (unique, 0xef00, 8) | inferred |
| 102 | 0x3a2b18 | (unique, 0x100008f1, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x100008f1, 8) | (unique, 0x10000048, 8) | inferred |
| 103 | 0x3a2b18 | (unique, 0x100008f9, 8) = cast((register, 0x4078, 8)) | (unique, 0x100008f9, 8) | (register, 0x4078, 8) | inferred |
| 104 | 0x3a2b1c | (register, 0x5088, 8) = *((const, 0x1b1, 4)) | (register, 0x5088, 8) | (const, 0x1b1, 4), (unique, 0x10000901, 8) | exact |
| 105 | 0x3a2b1c | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000909, 8) | exact |
| 106 | 0x3a2b1c | (register, 0x50a8, 8) = *((const, 0x1b1, 4)) | (register, 0x50a8, 8) | (const, 0x1b1, 4), (unique, 0x10000911, 8) | exact |
| 107 | 0x3a2b1c | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x10000919, 8) | exact |
| 108 | 0x3a2b1c | (unique, 0x1a1f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 109 | 0x3a2b1c | (unique, 0x10000060, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000060, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 110 | 0x3a2b1c | (unique, 0x10000068, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000068, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 111 | 0x3a2b1c | (unique, 0x10000901, 8) = cast((unique, 0x10000060, 8)) | (unique, 0x10000901, 8) | (unique, 0x10000060, 8) | inferred |
| 112 | 0x3a2b1c | (unique, 0x10000909, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000909, 8) | (unique, 0x24100, 8) | inferred |
| 113 | 0x3a2b1c | (unique, 0x10000911, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x10000911, 8) | (unique, 0x10000068, 8) | inferred |
| 114 | 0x3a2b1c | (unique, 0x10000919, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x10000919, 8) | (unique, 0x1a1f00, 8) | inferred |
| 115 | 0x3a2b20 | (unique, 0x23700, 8) = ptradd((register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 116 | 0x3a2b24 | (register, 0x4800, 1) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 117 | 0x3a2b24 | (register, 0x4801, 1) = subpiece((unique, 0x10000277, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x10000277, 8), (const, 0x0, 4) | inferred |
| 118 | 0x3a2b24 | (register, 0x4802, 1) = subpiece((unique, 0x1000027f, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x1000027f, 8), (const, 0x0, 4) | inferred |
| 119 | 0x3a2b24 | (register, 0x4803, 1) = subpiece((unique, 0x10000287, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x10000287, 8), (const, 0x0, 4) | inferred |
| 120 | 0x3a2b24 | (register, 0x4804, 1) = subpiece((unique, 0x1000028f, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x1000028f, 8), (const, 0x0, 4) | inferred |
| 121 | 0x3a2b24 | (register, 0x4805, 1) = subpiece((unique, 0x10000297, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x10000297, 8), (const, 0x0, 4) | inferred |
| 122 | 0x3a2b24 | (register, 0x4806, 1) = subpiece((unique, 0x1000029f, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x1000029f, 8), (const, 0x0, 4) | inferred |
| 123 | 0x3a2b24 | (register, 0x4807, 1) = subpiece((unique, 0x100002a7, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x100002a7, 8), (const, 0x0, 4) | inferred |
| 124 | 0x3a2b24 | (unique, 0x10000277, 8) = int_right((unique, 0x10000921, 8), (const, 0x8, 4)) | (unique, 0x10000277, 8) | (unique, 0x10000921, 8), (const, 0x8, 4) | inferred |
| 125 | 0x3a2b24 | (unique, 0x1000027f, 8) = int_right((unique, 0x10000929, 8), (const, 0x10, 4)) | (unique, 0x1000027f, 8) | (unique, 0x10000929, 8), (const, 0x10, 4) | inferred |
| 126 | 0x3a2b24 | (unique, 0x10000287, 8) = int_right((unique, 0x10000931, 8), (const, 0x18, 4)) | (unique, 0x10000287, 8) | (unique, 0x10000931, 8), (const, 0x18, 4) | inferred |
| 127 | 0x3a2b24 | (unique, 0x1000028f, 8) = int_right((unique, 0x10000939, 8), (const, 0x20, 4)) | (unique, 0x1000028f, 8) | (unique, 0x10000939, 8), (const, 0x20, 4) | inferred |
| 128 | 0x3a2b24 | (unique, 0x10000297, 8) = int_right((unique, 0x10000941, 8), (const, 0x28, 4)) | (unique, 0x10000297, 8) | (unique, 0x10000941, 8), (const, 0x28, 4) | inferred |
| 129 | 0x3a2b24 | (unique, 0x1000029f, 8) = int_right((unique, 0x10000949, 8), (const, 0x30, 4)) | (unique, 0x1000029f, 8) | (unique, 0x10000949, 8), (const, 0x30, 4) | inferred |
| 130 | 0x3a2b24 | (unique, 0x100002a7, 8) = int_right((unique, 0x10000951, 8), (const, 0x38, 4)) | (unique, 0x100002a7, 8) | (unique, 0x10000951, 8), (const, 0x38, 4) | inferred |
| 131 | 0x3a2b24 | (unique, 0x10000921, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000921, 8) | (register, 0x5000, 8) | inferred |
| 132 | 0x3a2b24 | (unique, 0x10000929, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000929, 8) | (register, 0x5000, 8) | inferred |
| 133 | 0x3a2b24 | (unique, 0x10000931, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000931, 8) | (register, 0x5000, 8) | inferred |
| 134 | 0x3a2b24 | (unique, 0x10000939, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000939, 8) | (register, 0x5000, 8) | inferred |
| 135 | 0x3a2b24 | (unique, 0x10000941, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000941, 8) | (register, 0x5000, 8) | inferred |
| 136 | 0x3a2b24 | (unique, 0x10000949, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000949, 8) | (register, 0x5000, 8) | inferred |
| 137 | 0x3a2b24 | (unique, 0x10000951, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000951, 8) | (register, 0x5000, 8) | inferred |
| 138 | 0x3a2b28 | (register, 0x4800, 1) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 139 | 0x3a2b28 | (register, 0x4801, 1) = subpiece((unique, 0x100002af, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x100002af, 8), (const, 0x0, 4) | inferred |
| 140 | 0x3a2b28 | (register, 0x4802, 1) = subpiece((unique, 0x100002b7, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x100002b7, 8), (const, 0x0, 4) | inferred |
| 141 | 0x3a2b28 | (register, 0x4803, 1) = subpiece((unique, 0x100002bf, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x100002bf, 8), (const, 0x0, 4) | inferred |
| 142 | 0x3a2b28 | (register, 0x4804, 1) = subpiece((unique, 0x100002c7, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x100002c7, 8), (const, 0x0, 4) | inferred |
| 143 | 0x3a2b28 | (register, 0x4805, 1) = subpiece((unique, 0x100002cf, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x100002cf, 8), (const, 0x0, 4) | inferred |
| 144 | 0x3a2b28 | (register, 0x4806, 1) = subpiece((unique, 0x100002d7, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x100002d7, 8), (const, 0x0, 4) | inferred |
| 145 | 0x3a2b28 | (register, 0x4807, 1) = subpiece((unique, 0x100002df, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x100002df, 8), (const, 0x0, 4) | inferred |
| 146 | 0x3a2b28 | (unique, 0x100002af, 8) = int_right((unique, 0x10000959, 8), (const, 0x8, 4)) | (unique, 0x100002af, 8) | (unique, 0x10000959, 8), (const, 0x8, 4) | inferred |
| 147 | 0x3a2b28 | (unique, 0x100002b7, 8) = int_right((unique, 0x10000961, 8), (const, 0x10, 4)) | (unique, 0x100002b7, 8) | (unique, 0x10000961, 8), (const, 0x10, 4) | inferred |
| 148 | 0x3a2b28 | (unique, 0x100002bf, 8) = int_right((unique, 0x10000969, 8), (const, 0x18, 4)) | (unique, 0x100002bf, 8) | (unique, 0x10000969, 8), (const, 0x18, 4) | inferred |
| 149 | 0x3a2b28 | (unique, 0x100002c7, 8) = int_right((unique, 0x10000971, 8), (const, 0x20, 4)) | (unique, 0x100002c7, 8) | (unique, 0x10000971, 8), (const, 0x20, 4) | inferred |
| 150 | 0x3a2b28 | (unique, 0x100002cf, 8) = int_right((unique, 0x10000979, 8), (const, 0x28, 4)) | (unique, 0x100002cf, 8) | (unique, 0x10000979, 8), (const, 0x28, 4) | inferred |
| 151 | 0x3a2b28 | (unique, 0x100002d7, 8) = int_right((unique, 0x10000981, 8), (const, 0x30, 4)) | (unique, 0x100002d7, 8) | (unique, 0x10000981, 8), (const, 0x30, 4) | inferred |
| 152 | 0x3a2b28 | (unique, 0x100002df, 8) = int_right((unique, 0x10000989, 8), (const, 0x38, 4)) | (unique, 0x100002df, 8) | (unique, 0x10000989, 8), (const, 0x38, 4) | inferred |
| 153 | 0x3a2b28 | (unique, 0x10000959, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000959, 8) | (register, 0x5020, 8) | inferred |
| 154 | 0x3a2b28 | (unique, 0x10000961, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000961, 8) | (register, 0x5020, 8) | inferred |
| 155 | 0x3a2b28 | (unique, 0x10000969, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000969, 8) | (register, 0x5020, 8) | inferred |
| 156 | 0x3a2b28 | (unique, 0x10000971, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000971, 8) | (register, 0x5020, 8) | inferred |
| 157 | 0x3a2b28 | (unique, 0x10000979, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000979, 8) | (register, 0x5020, 8) | inferred |
| 158 | 0x3a2b28 | (unique, 0x10000981, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000981, 8) | (register, 0x5020, 8) | inferred |
| 159 | 0x3a2b28 | (unique, 0x10000989, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000989, 8) | (register, 0x5020, 8) | inferred |
| 160 | 0x3a2b2c | (register, 0x4806, 2) = int_zext((register, 0x5083, 1)) | (register, 0x4806, 2) | (register, 0x5083, 1) | inferred |
| 161 | 0x3a2b2c | (register, 0x4808, 2) = int_zext((register, 0x5084, 1)) | (register, 0x4808, 2) | (register, 0x5084, 1) | inferred |
| 162 | 0x3a2b2c | (register, 0x480a, 2) = int_zext((register, 0x5085, 1)) | (register, 0x480a, 2) | (register, 0x5085, 1) | inferred |
| 163 | 0x3a2b2c | (register, 0x480c, 2) = int_zext((register, 0x5086, 1)) | (register, 0x480c, 2) | (register, 0x5086, 1) | inferred |
| 164 | 0x3a2b2c | (register, 0x480e, 2) = int_zext((register, 0x5087, 1)) | (register, 0x480e, 2) | (register, 0x5087, 1) | inferred |
| 165 | 0x3a2b2c | (register, 0x4820, 2) = int_zext((register, 0x5040, 1)) | (register, 0x4820, 2) | (register, 0x5040, 1) | inferred |
| 166 | 0x3a2b2c | (register, 0x4822, 2) = int_zext((register, 0x5041, 1)) | (register, 0x4822, 2) | (register, 0x5041, 1) | inferred |
| 167 | 0x3a2b2c | (register, 0x4824, 2) = int_zext((register, 0x5042, 1)) | (register, 0x4824, 2) | (register, 0x5042, 1) | inferred |
| 168 | 0x3a2b2c | (register, 0x4826, 2) = int_zext((register, 0x5043, 1)) | (register, 0x4826, 2) | (register, 0x5043, 1) | inferred |
| 169 | 0x3a2b2c | (register, 0x4828, 2) = int_zext((register, 0x5044, 1)) | (register, 0x4828, 2) | (register, 0x5044, 1) | inferred |
| 170 | 0x3a2b2c | (register, 0x482a, 2) = int_zext((register, 0x5045, 1)) | (register, 0x482a, 2) | (register, 0x5045, 1) | inferred |
| 171 | 0x3a2b2c | (register, 0x482c, 2) = int_zext((register, 0x5046, 1)) | (register, 0x482c, 2) | (register, 0x5046, 1) | inferred |
| 172 | 0x3a2b2c | (register, 0x482e, 2) = int_zext((register, 0x5047, 1)) | (register, 0x482e, 2) | (register, 0x5047, 1) | inferred |
| 173 | 0x3a2b2c | (register, 0x5200, 2) = (register, 0x4800, 2) + (register, 0x4820, 2) | (register, 0x5200, 2) | (register, 0x4800, 2), (register, 0x4820, 2) | exact |
| 174 | 0x3a2b2c | (register, 0x5202, 2) = (register, 0x4802, 2) + (register, 0x4822, 2) | (register, 0x5202, 2) | (register, 0x4802, 2), (register, 0x4822, 2) | exact |
| 175 | 0x3a2b2c | (register, 0x5204, 2) = (register, 0x4804, 2) + (register, 0x4824, 2) | (register, 0x5204, 2) | (register, 0x4804, 2), (register, 0x4824, 2) | exact |
| 176 | 0x3a2b2c | (register, 0x5206, 2) = (register, 0x4806, 2) + (register, 0x4826, 2) | (register, 0x5206, 2) | (register, 0x4806, 2), (register, 0x4826, 2) | exact |
| 177 | 0x3a2b2c | (register, 0x5208, 2) = (register, 0x4808, 2) + (register, 0x4828, 2) | (register, 0x5208, 2) | (register, 0x4808, 2), (register, 0x4828, 2) | exact |
| 178 | 0x3a2b2c | (register, 0x520a, 2) = (register, 0x480a, 2) + (register, 0x482a, 2) | (register, 0x520a, 2) | (register, 0x480a, 2), (register, 0x482a, 2) | exact |
| 179 | 0x3a2b2c | (register, 0x520c, 2) = (register, 0x480c, 2) + (register, 0x482c, 2) | (register, 0x520c, 2) | (register, 0x480c, 2), (register, 0x482c, 2) | exact |
| 180 | 0x3a2b2c | (register, 0x520e, 2) = (register, 0x480e, 2) + (register, 0x482e, 2) | (register, 0x520e, 2) | (register, 0x480e, 2), (register, 0x482e, 2) | exact |
| 181 | 0x3a2b2c | (register, 0x4800, 2) = subpiece((unique, 0x100000b4, 3), (const, 0x0, 4)) | (register, 0x4800, 2) | (unique, 0x100000b4, 3), (const, 0x0, 4) | inferred |
| 182 | 0x3a2b2c | (register, 0x4802, 2) = int_zext((unique, 0x100001ed, 1)) | (register, 0x4802, 2) | (unique, 0x100001ed, 1) | inferred |
| 183 | 0x3a2b2c | (register, 0x4804, 2) = int_zext((register, 0x5082, 1)) | (register, 0x4804, 2) | (register, 0x5082, 1) | inferred |
| 184 | 0x3a2b2c | (register, 0x5040, 1) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 1) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 185 | 0x3a2b2c | (register, 0x5041, 1) = subpiece((unique, 0x100002e7, 8), (const, 0x0, 4)) | (register, 0x5041, 1) | (unique, 0x100002e7, 8), (const, 0x0, 4) | inferred |
| 186 | 0x3a2b2c | (register, 0x5042, 1) = subpiece((unique, 0x100002ef, 8), (const, 0x0, 4)) | (register, 0x5042, 1) | (unique, 0x100002ef, 8), (const, 0x0, 4) | inferred |
| 187 | 0x3a2b2c | (register, 0x5043, 1) = subpiece((unique, 0x100002f7, 8), (const, 0x0, 4)) | (register, 0x5043, 1) | (unique, 0x100002f7, 8), (const, 0x0, 4) | inferred |
| 188 | 0x3a2b2c | (register, 0x5044, 1) = subpiece((unique, 0x100002ff, 8), (const, 0x0, 4)) | (register, 0x5044, 1) | (unique, 0x100002ff, 8), (const, 0x0, 4) | inferred |
| 189 | 0x3a2b2c | (register, 0x5045, 1) = subpiece((unique, 0x10000307, 8), (const, 0x0, 4)) | (register, 0x5045, 1) | (unique, 0x10000307, 8), (const, 0x0, 4) | inferred |
| 190 | 0x3a2b2c | (register, 0x5046, 1) = subpiece((unique, 0x1000030f, 8), (const, 0x0, 4)) | (register, 0x5046, 1) | (unique, 0x1000030f, 8), (const, 0x0, 4) | inferred |
| 191 | 0x3a2b2c | (register, 0x5047, 1) = subpiece((unique, 0x10000317, 8), (const, 0x0, 4)) | (register, 0x5047, 1) | (unique, 0x10000317, 8), (const, 0x0, 4) | inferred |
| 192 | 0x3a2b2c | (register, 0x5081, 1) = subpiece((unique, 0x1000031f, 8), (const, 0x0, 4)) | (register, 0x5081, 1) | (unique, 0x1000031f, 8), (const, 0x0, 4) | inferred |
| 193 | 0x3a2b2c | (register, 0x5082, 1) = subpiece((unique, 0x10000327, 8), (const, 0x0, 4)) | (register, 0x5082, 1) | (unique, 0x10000327, 8), (const, 0x0, 4) | inferred |
| 194 | 0x3a2b2c | (register, 0x5083, 1) = subpiece((unique, 0x1000032f, 8), (const, 0x0, 4)) | (register, 0x5083, 1) | (unique, 0x1000032f, 8), (const, 0x0, 4) | inferred |
| 195 | 0x3a2b2c | (register, 0x5084, 1) = subpiece((unique, 0x10000337, 8), (const, 0x0, 4)) | (register, 0x5084, 1) | (unique, 0x10000337, 8), (const, 0x0, 4) | inferred |
| 196 | 0x3a2b2c | (register, 0x5085, 1) = subpiece((unique, 0x1000033f, 8), (const, 0x0, 4)) | (register, 0x5085, 1) | (unique, 0x1000033f, 8), (const, 0x0, 4) | inferred |
| 197 | 0x3a2b2c | (register, 0x5086, 1) = subpiece((unique, 0x10000347, 8), (const, 0x0, 4)) | (register, 0x5086, 1) | (unique, 0x10000347, 8), (const, 0x0, 4) | inferred |
| 198 | 0x3a2b2c | (register, 0x5087, 1) = subpiece((unique, 0x1000034f, 8), (const, 0x0, 4)) | (register, 0x5087, 1) | (unique, 0x1000034f, 8), (const, 0x0, 4) | inferred |
| 199 | 0x3a2b2c | (unique, 0x100000b0, 2) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (unique, 0x100000b0, 2) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 200 | 0x3a2b2c | (unique, 0x100000b4, 3) = int_and((unique, 0x10000168, 3), (const, 0xff00ff, 3)) | (unique, 0x100000b4, 3) | (unique, 0x10000168, 3), (const, 0xff00ff, 3) | inferred |
| 201 | 0x3a2b2c | (unique, 0x10000168, 3) = piece((register, 0x5081, 1), (unique, 0x100000b0, 2)) | (unique, 0x10000168, 3) | (register, 0x5081, 1), (unique, 0x100000b0, 2) | inferred |
| 202 | 0x3a2b2c | (unique, 0x100001ed, 1) = subpiece((unique, 0x10000357, 3), (const, 0x0, 4)) | (unique, 0x100001ed, 1) | (unique, 0x10000357, 3), (const, 0x0, 4) | inferred |
| 203 | 0x3a2b2c | (unique, 0x100002e7, 8) = int_right((unique, 0x100009c9, 8), (const, 0x8, 4)) | (unique, 0x100002e7, 8) | (unique, 0x100009c9, 8), (const, 0x8, 4) | inferred |
| 204 | 0x3a2b2c | (unique, 0x100002ef, 8) = int_right((unique, 0x100009d1, 8), (const, 0x10, 4)) | (unique, 0x100002ef, 8) | (unique, 0x100009d1, 8), (const, 0x10, 4) | inferred |
| 205 | 0x3a2b2c | (unique, 0x100002f7, 8) = int_right((unique, 0x100009d9, 8), (const, 0x18, 4)) | (unique, 0x100002f7, 8) | (unique, 0x100009d9, 8), (const, 0x18, 4) | inferred |
| 206 | 0x3a2b2c | (unique, 0x100002ff, 8) = int_right((unique, 0x100009e1, 8), (const, 0x20, 4)) | (unique, 0x100002ff, 8) | (unique, 0x100009e1, 8), (const, 0x20, 4) | inferred |
| 207 | 0x3a2b2c | (unique, 0x10000307, 8) = int_right((unique, 0x100009e9, 8), (const, 0x28, 4)) | (unique, 0x10000307, 8) | (unique, 0x100009e9, 8), (const, 0x28, 4) | inferred |
| 208 | 0x3a2b2c | (unique, 0x1000030f, 8) = int_right((unique, 0x100009f1, 8), (const, 0x30, 4)) | (unique, 0x1000030f, 8) | (unique, 0x100009f1, 8), (const, 0x30, 4) | inferred |
| 209 | 0x3a2b2c | (unique, 0x10000317, 8) = int_right((unique, 0x100009f9, 8), (const, 0x38, 4)) | (unique, 0x10000317, 8) | (unique, 0x100009f9, 8), (const, 0x38, 4) | inferred |
| 210 | 0x3a2b2c | (unique, 0x1000031f, 8) = int_right((unique, 0x10000991, 8), (const, 0x8, 4)) | (unique, 0x1000031f, 8) | (unique, 0x10000991, 8), (const, 0x8, 4) | inferred |
| 211 | 0x3a2b2c | (unique, 0x10000327, 8) = int_right((unique, 0x10000999, 8), (const, 0x10, 4)) | (unique, 0x10000327, 8) | (unique, 0x10000999, 8), (const, 0x10, 4) | inferred |
| 212 | 0x3a2b2c | (unique, 0x1000032f, 8) = int_right((unique, 0x100009a1, 8), (const, 0x18, 4)) | (unique, 0x1000032f, 8) | (unique, 0x100009a1, 8), (const, 0x18, 4) | inferred |
| 213 | 0x3a2b2c | (unique, 0x10000337, 8) = int_right((unique, 0x100009a9, 8), (const, 0x20, 4)) | (unique, 0x10000337, 8) | (unique, 0x100009a9, 8), (const, 0x20, 4) | inferred |
| 214 | 0x3a2b2c | (unique, 0x1000033f, 8) = int_right((unique, 0x100009b1, 8), (const, 0x28, 4)) | (unique, 0x1000033f, 8) | (unique, 0x100009b1, 8), (const, 0x28, 4) | inferred |
| 215 | 0x3a2b2c | (unique, 0x10000347, 8) = int_right((unique, 0x100009b9, 8), (const, 0x30, 4)) | (unique, 0x10000347, 8) | (unique, 0x100009b9, 8), (const, 0x30, 4) | inferred |
| 216 | 0x3a2b2c | (unique, 0x1000034f, 8) = int_right((unique, 0x100009c1, 8), (const, 0x38, 4)) | (unique, 0x1000034f, 8) | (unique, 0x100009c1, 8), (const, 0x38, 4) | inferred |
| 217 | 0x3a2b2c | (unique, 0x10000357, 3) = int_right((unique, 0x100000b4, 3), (const, 0x10, 4)) | (unique, 0x10000357, 3) | (unique, 0x100000b4, 3), (const, 0x10, 4) | inferred |
| 218 | 0x3a2b2c | (unique, 0x10000991, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000991, 8) | (register, 0x5080, 8) | inferred |
| 219 | 0x3a2b2c | (unique, 0x10000999, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000999, 8) | (register, 0x5080, 8) | inferred |
| 220 | 0x3a2b2c | (unique, 0x100009a1, 8) = cast((register, 0x5080, 8)) | (unique, 0x100009a1, 8) | (register, 0x5080, 8) | inferred |
| 221 | 0x3a2b2c | (unique, 0x100009a9, 8) = cast((register, 0x5080, 8)) | (unique, 0x100009a9, 8) | (register, 0x5080, 8) | inferred |
| 222 | 0x3a2b2c | (unique, 0x100009b1, 8) = cast((register, 0x5080, 8)) | (unique, 0x100009b1, 8) | (register, 0x5080, 8) | inferred |
| 223 | 0x3a2b2c | (unique, 0x100009b9, 8) = cast((register, 0x5080, 8)) | (unique, 0x100009b9, 8) | (register, 0x5080, 8) | inferred |
| 224 | 0x3a2b2c | (unique, 0x100009c1, 8) = cast((register, 0x5080, 8)) | (unique, 0x100009c1, 8) | (register, 0x5080, 8) | inferred |
| 225 | 0x3a2b2c | (unique, 0x100009c9, 8) = cast((register, 0x5040, 8)) | (unique, 0x100009c9, 8) | (register, 0x5040, 8) | inferred |
| 226 | 0x3a2b2c | (unique, 0x100009d1, 8) = cast((register, 0x5040, 8)) | (unique, 0x100009d1, 8) | (register, 0x5040, 8) | inferred |
| 227 | 0x3a2b2c | (unique, 0x100009d9, 8) = cast((register, 0x5040, 8)) | (unique, 0x100009d9, 8) | (register, 0x5040, 8) | inferred |
| 228 | 0x3a2b2c | (unique, 0x100009e1, 8) = cast((register, 0x5040, 8)) | (unique, 0x100009e1, 8) | (register, 0x5040, 8) | inferred |
| 229 | 0x3a2b2c | (unique, 0x100009e9, 8) = cast((register, 0x5040, 8)) | (unique, 0x100009e9, 8) | (register, 0x5040, 8) | inferred |
| 230 | 0x3a2b2c | (unique, 0x100009f1, 8) = cast((register, 0x5040, 8)) | (unique, 0x100009f1, 8) | (register, 0x5040, 8) | inferred |
| 231 | 0x3a2b2c | (unique, 0x100009f9, 8) = cast((register, 0x5040, 8)) | (unique, 0x100009f9, 8) | (register, 0x5040, 8) | inferred |
| 232 | 0x3a2b30 | (register, 0x4820, 2) = int_zext((register, 0x4800, 1)) | (register, 0x4820, 2) | (register, 0x4800, 1) | inferred |
| 233 | 0x3a2b30 | (register, 0x4822, 2) = int_zext((register, 0x4801, 1)) | (register, 0x4822, 2) | (register, 0x4801, 1) | inferred |
| 234 | 0x3a2b30 | (register, 0x4824, 2) = int_zext((register, 0x4802, 1)) | (register, 0x4824, 2) | (register, 0x4802, 1) | inferred |
| 235 | 0x3a2b30 | (register, 0x4826, 2) = int_zext((register, 0x4803, 1)) | (register, 0x4826, 2) | (register, 0x4803, 1) | inferred |
| 236 | 0x3a2b30 | (register, 0x4828, 2) = int_zext((register, 0x4804, 1)) | (register, 0x4828, 2) | (register, 0x4804, 1) | inferred |
| 237 | 0x3a2b30 | (register, 0x482a, 2) = int_zext((register, 0x4805, 1)) | (register, 0x482a, 2) | (register, 0x4805, 1) | inferred |
| 238 | 0x3a2b30 | (register, 0x482c, 2) = int_zext((register, 0x4806, 1)) | (register, 0x482c, 2) | (register, 0x4806, 1) | inferred |
| 239 | 0x3a2b30 | (register, 0x482e, 2) = int_zext((register, 0x4807, 1)) | (register, 0x482e, 2) | (register, 0x4807, 1) | inferred |
| 240 | 0x3a2b30 | (register, 0x4860, 2) = int_zext((register, 0x4840, 1)) | (register, 0x4860, 2) | (register, 0x4840, 1) | inferred |
| 241 | 0x3a2b30 | (register, 0x4862, 2) = int_zext((register, 0x4841, 1)) | (register, 0x4862, 2) | (register, 0x4841, 1) | inferred |
| 242 | 0x3a2b30 | (register, 0x4864, 2) = int_zext((register, 0x4842, 1)) | (register, 0x4864, 2) | (register, 0x4842, 1) | inferred |
| 243 | 0x3a2b30 | (register, 0x4866, 2) = int_zext((register, 0x4843, 1)) | (register, 0x4866, 2) | (register, 0x4843, 1) | inferred |
| 244 | 0x3a2b30 | (register, 0x4868, 2) = int_zext((register, 0x4844, 1)) | (register, 0x4868, 2) | (register, 0x4844, 1) | inferred |
| 245 | 0x3a2b30 | (register, 0x486a, 2) = int_zext((register, 0x4845, 1)) | (register, 0x486a, 2) | (register, 0x4845, 1) | inferred |
| 246 | 0x3a2b30 | (register, 0x486c, 2) = int_zext((register, 0x4846, 1)) | (register, 0x486c, 2) | (register, 0x4846, 1) | inferred |
| 247 | 0x3a2b30 | (register, 0x486e, 2) = int_zext((register, 0x4847, 1)) | (register, 0x486e, 2) | (register, 0x4847, 1) | inferred |
| 248 | 0x3a2b30 | (register, 0x5040, 2) = (register, 0x4820, 2) + (register, 0x4860, 2) | (register, 0x5040, 2) | (register, 0x4820, 2), (register, 0x4860, 2) | exact |
| 249 | 0x3a2b30 | (register, 0x5042, 2) = (register, 0x4822, 2) + (register, 0x4862, 2) | (register, 0x5042, 2) | (register, 0x4822, 2), (register, 0x4862, 2) | exact |
| 250 | 0x3a2b30 | (register, 0x5044, 2) = (register, 0x4824, 2) + (register, 0x4864, 2) | (register, 0x5044, 2) | (register, 0x4824, 2), (register, 0x4864, 2) | exact |
| 251 | 0x3a2b30 | (register, 0x5046, 2) = (register, 0x4826, 2) + (register, 0x4866, 2) | (register, 0x5046, 2) | (register, 0x4826, 2), (register, 0x4866, 2) | exact |
| 252 | 0x3a2b30 | (register, 0x5048, 2) = (register, 0x4828, 2) + (register, 0x4868, 2) | (register, 0x5048, 2) | (register, 0x4828, 2), (register, 0x4868, 2) | exact |
| 253 | 0x3a2b30 | (register, 0x504a, 2) = (register, 0x482a, 2) + (register, 0x486a, 2) | (register, 0x504a, 2) | (register, 0x482a, 2), (register, 0x486a, 2) | exact |
| 254 | 0x3a2b30 | (register, 0x504c, 2) = (register, 0x482c, 2) + (register, 0x486c, 2) | (register, 0x504c, 2) | (register, 0x482c, 2), (register, 0x486c, 2) | exact |
| 255 | 0x3a2b30 | (register, 0x504e, 2) = (register, 0x482e, 2) + (register, 0x486e, 2) | (register, 0x504e, 2) | (register, 0x482e, 2), (register, 0x486e, 2) | exact |
| 256 | 0x3a2b30 | (register, 0x4800, 1) = subpiece((register, 0x5088, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x5088, 8), (const, 0x0, 4) | inferred |
| 257 | 0x3a2b30 | (register, 0x4801, 1) = subpiece((unique, 0x1000035a, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x1000035a, 8), (const, 0x0, 4) | inferred |
| 258 | 0x3a2b30 | (register, 0x4802, 1) = subpiece((unique, 0x10000362, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x10000362, 8), (const, 0x0, 4) | inferred |
| 259 | 0x3a2b30 | (register, 0x4803, 1) = subpiece((unique, 0x1000036a, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x1000036a, 8), (const, 0x0, 4) | inferred |
| 260 | 0x3a2b30 | (register, 0x4804, 1) = subpiece((unique, 0x10000372, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x10000372, 8), (const, 0x0, 4) | inferred |
| 261 | 0x3a2b30 | (register, 0x4805, 1) = subpiece((unique, 0x1000037a, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x1000037a, 8), (const, 0x0, 4) | inferred |
| 262 | 0x3a2b30 | (register, 0x4806, 1) = subpiece((unique, 0x10000382, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x10000382, 8), (const, 0x0, 4) | inferred |
| 263 | 0x3a2b30 | (register, 0x4807, 1) = subpiece((unique, 0x1000038a, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x1000038a, 8), (const, 0x0, 4) | inferred |
| 264 | 0x3a2b30 | (register, 0x4840, 1) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x4840, 1) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 265 | 0x3a2b30 | (register, 0x4841, 1) = subpiece((unique, 0x10000392, 8), (const, 0x0, 4)) | (register, 0x4841, 1) | (unique, 0x10000392, 8), (const, 0x0, 4) | inferred |
| 266 | 0x3a2b30 | (register, 0x4842, 1) = subpiece((unique, 0x1000039a, 8), (const, 0x0, 4)) | (register, 0x4842, 1) | (unique, 0x1000039a, 8), (const, 0x0, 4) | inferred |
| 267 | 0x3a2b30 | (register, 0x4843, 1) = subpiece((unique, 0x100003a2, 8), (const, 0x0, 4)) | (register, 0x4843, 1) | (unique, 0x100003a2, 8), (const, 0x0, 4) | inferred |
| 268 | 0x3a2b30 | (register, 0x4844, 1) = subpiece((unique, 0x100003aa, 8), (const, 0x0, 4)) | (register, 0x4844, 1) | (unique, 0x100003aa, 8), (const, 0x0, 4) | inferred |
| 269 | 0x3a2b30 | (register, 0x4845, 1) = subpiece((unique, 0x100003b2, 8), (const, 0x0, 4)) | (register, 0x4845, 1) | (unique, 0x100003b2, 8), (const, 0x0, 4) | inferred |
| 270 | 0x3a2b30 | (register, 0x4846, 1) = subpiece((unique, 0x100003ba, 8), (const, 0x0, 4)) | (register, 0x4846, 1) | (unique, 0x100003ba, 8), (const, 0x0, 4) | inferred |
| 271 | 0x3a2b30 | (register, 0x4847, 1) = subpiece((unique, 0x100003c2, 8), (const, 0x0, 4)) | (register, 0x4847, 1) | (unique, 0x100003c2, 8), (const, 0x0, 4) | inferred |
| 272 | 0x3a2b30 | (unique, 0x1000035a, 8) = int_right((unique, 0x10000a01, 8), (const, 0x8, 4)) | (unique, 0x1000035a, 8) | (unique, 0x10000a01, 8), (const, 0x8, 4) | inferred |
| 273 | 0x3a2b30 | (unique, 0x10000362, 8) = int_right((unique, 0x10000a09, 8), (const, 0x10, 4)) | (unique, 0x10000362, 8) | (unique, 0x10000a09, 8), (const, 0x10, 4) | inferred |
| 274 | 0x3a2b30 | (unique, 0x1000036a, 8) = int_right((unique, 0x10000a11, 8), (const, 0x18, 4)) | (unique, 0x1000036a, 8) | (unique, 0x10000a11, 8), (const, 0x18, 4) | inferred |
| 275 | 0x3a2b30 | (unique, 0x10000372, 8) = int_right((unique, 0x10000a19, 8), (const, 0x20, 4)) | (unique, 0x10000372, 8) | (unique, 0x10000a19, 8), (const, 0x20, 4) | inferred |
| 276 | 0x3a2b30 | (unique, 0x1000037a, 8) = int_right((unique, 0x10000a21, 8), (const, 0x28, 4)) | (unique, 0x1000037a, 8) | (unique, 0x10000a21, 8), (const, 0x28, 4) | inferred |
| 277 | 0x3a2b30 | (unique, 0x10000382, 8) = int_right((unique, 0x10000a29, 8), (const, 0x30, 4)) | (unique, 0x10000382, 8) | (unique, 0x10000a29, 8), (const, 0x30, 4) | inferred |
| 278 | 0x3a2b30 | (unique, 0x1000038a, 8) = int_right((unique, 0x10000a31, 8), (const, 0x38, 4)) | (unique, 0x1000038a, 8) | (unique, 0x10000a31, 8), (const, 0x38, 4) | inferred |
| 279 | 0x3a2b30 | (unique, 0x10000392, 8) = int_right((unique, 0x10000a39, 8), (const, 0x8, 4)) | (unique, 0x10000392, 8) | (unique, 0x10000a39, 8), (const, 0x8, 4) | inferred |
| 280 | 0x3a2b30 | (unique, 0x1000039a, 8) = int_right((unique, 0x10000a41, 8), (const, 0x10, 4)) | (unique, 0x1000039a, 8) | (unique, 0x10000a41, 8), (const, 0x10, 4) | inferred |
| 281 | 0x3a2b30 | (unique, 0x100003a2, 8) = int_right((unique, 0x10000a49, 8), (const, 0x18, 4)) | (unique, 0x100003a2, 8) | (unique, 0x10000a49, 8), (const, 0x18, 4) | inferred |
| 282 | 0x3a2b30 | (unique, 0x100003aa, 8) = int_right((unique, 0x10000a51, 8), (const, 0x20, 4)) | (unique, 0x100003aa, 8) | (unique, 0x10000a51, 8), (const, 0x20, 4) | inferred |
| 283 | 0x3a2b30 | (unique, 0x100003b2, 8) = int_right((unique, 0x10000a59, 8), (const, 0x28, 4)) | (unique, 0x100003b2, 8) | (unique, 0x10000a59, 8), (const, 0x28, 4) | inferred |
| 284 | 0x3a2b30 | (unique, 0x100003ba, 8) = int_right((unique, 0x10000a61, 8), (const, 0x30, 4)) | (unique, 0x100003ba, 8) | (unique, 0x10000a61, 8), (const, 0x30, 4) | inferred |
| 285 | 0x3a2b30 | (unique, 0x100003c2, 8) = int_right((unique, 0x10000a69, 8), (const, 0x38, 4)) | (unique, 0x100003c2, 8) | (unique, 0x10000a69, 8), (const, 0x38, 4) | inferred |
| 286 | 0x3a2b30 | (unique, 0x10000a01, 8) = cast((register, 0x5088, 8)) | (unique, 0x10000a01, 8) | (register, 0x5088, 8) | inferred |
| 287 | 0x3a2b30 | (unique, 0x10000a09, 8) = cast((register, 0x5088, 8)) | (unique, 0x10000a09, 8) | (register, 0x5088, 8) | inferred |
| 288 | 0x3a2b30 | (unique, 0x10000a11, 8) = cast((register, 0x5088, 8)) | (unique, 0x10000a11, 8) | (register, 0x5088, 8) | inferred |
| 289 | 0x3a2b30 | (unique, 0x10000a19, 8) = cast((register, 0x5088, 8)) | (unique, 0x10000a19, 8) | (register, 0x5088, 8) | inferred |
| 290 | 0x3a2b30 | (unique, 0x10000a21, 8) = cast((register, 0x5088, 8)) | (unique, 0x10000a21, 8) | (register, 0x5088, 8) | inferred |
| 291 | 0x3a2b30 | (unique, 0x10000a29, 8) = cast((register, 0x5088, 8)) | (unique, 0x10000a29, 8) | (register, 0x5088, 8) | inferred |
| 292 | 0x3a2b30 | (unique, 0x10000a31, 8) = cast((register, 0x5088, 8)) | (unique, 0x10000a31, 8) | (register, 0x5088, 8) | inferred |
| 293 | 0x3a2b30 | (unique, 0x10000a39, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000a39, 8) | (register, 0x5048, 8) | inferred |
| 294 | 0x3a2b30 | (unique, 0x10000a41, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000a41, 8) | (register, 0x5048, 8) | inferred |
| 295 | 0x3a2b30 | (unique, 0x10000a49, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000a49, 8) | (register, 0x5048, 8) | inferred |
| 296 | 0x3a2b30 | (unique, 0x10000a51, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000a51, 8) | (register, 0x5048, 8) | inferred |
| 297 | 0x3a2b30 | (unique, 0x10000a59, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000a59, 8) | (register, 0x5048, 8) | inferred |
| 298 | 0x3a2b30 | (unique, 0x10000a61, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000a61, 8) | (register, 0x5048, 8) | inferred |
| 299 | 0x3a2b30 | (unique, 0x10000a69, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000a69, 8) | (register, 0x5048, 8) | inferred |
| 300 | 0x3a2b34 | (register, 0x4806, 2) = int_zext((register, 0x50a3, 1)) | (register, 0x4806, 2) | (register, 0x50a3, 1) | inferred |
| 301 | 0x3a2b34 | (register, 0x4808, 2) = int_zext((register, 0x50a4, 1)) | (register, 0x4808, 2) | (register, 0x50a4, 1) | inferred |
| 302 | 0x3a2b34 | (register, 0x480a, 2) = int_zext((register, 0x50a5, 1)) | (register, 0x480a, 2) | (register, 0x50a5, 1) | inferred |
| 303 | 0x3a2b34 | (register, 0x480c, 2) = int_zext((register, 0x50a6, 1)) | (register, 0x480c, 2) | (register, 0x50a6, 1) | inferred |
| 304 | 0x3a2b34 | (register, 0x480e, 2) = int_zext((register, 0x50a7, 1)) | (register, 0x480e, 2) | (register, 0x50a7, 1) | inferred |
| 305 | 0x3a2b34 | (register, 0x4820, 2) = int_zext((register, 0x5060, 1)) | (register, 0x4820, 2) | (register, 0x5060, 1) | inferred |
| 306 | 0x3a2b34 | (register, 0x4822, 2) = int_zext((register, 0x5061, 1)) | (register, 0x4822, 2) | (register, 0x5061, 1) | inferred |
| 307 | 0x3a2b34 | (register, 0x4824, 2) = int_zext((register, 0x5062, 1)) | (register, 0x4824, 2) | (register, 0x5062, 1) | inferred |
| 308 | 0x3a2b34 | (register, 0x4826, 2) = int_zext((register, 0x5063, 1)) | (register, 0x4826, 2) | (register, 0x5063, 1) | inferred |
| 309 | 0x3a2b34 | (register, 0x4828, 2) = int_zext((register, 0x5064, 1)) | (register, 0x4828, 2) | (register, 0x5064, 1) | inferred |
| 310 | 0x3a2b34 | (register, 0x482a, 2) = int_zext((register, 0x5065, 1)) | (register, 0x482a, 2) | (register, 0x5065, 1) | inferred |
| 311 | 0x3a2b34 | (register, 0x482c, 2) = int_zext((register, 0x5066, 1)) | (register, 0x482c, 2) | (register, 0x5066, 1) | inferred |
| 312 | 0x3a2b34 | (register, 0x482e, 2) = int_zext((register, 0x5067, 1)) | (register, 0x482e, 2) | (register, 0x5067, 1) | inferred |
| 313 | 0x3a2b34 | (register, 0x5080, 2) = (register, 0x4800, 2) + (register, 0x4820, 2) | (register, 0x5080, 2) | (register, 0x4800, 2), (register, 0x4820, 2) | exact |
| 314 | 0x3a2b34 | (register, 0x5082, 2) = (register, 0x4802, 2) + (register, 0x4822, 2) | (register, 0x5082, 2) | (register, 0x4802, 2), (register, 0x4822, 2) | exact |
| 315 | 0x3a2b34 | (register, 0x5084, 2) = (register, 0x4804, 2) + (register, 0x4824, 2) | (register, 0x5084, 2) | (register, 0x4804, 2), (register, 0x4824, 2) | exact |
| 316 | 0x3a2b34 | (register, 0x5086, 2) = (register, 0x4806, 2) + (register, 0x4826, 2) | (register, 0x5086, 2) | (register, 0x4806, 2), (register, 0x4826, 2) | exact |
| 317 | 0x3a2b34 | (register, 0x5088, 2) = (register, 0x4808, 2) + (register, 0x4828, 2) | (register, 0x5088, 2) | (register, 0x4808, 2), (register, 0x4828, 2) | exact |
| 318 | 0x3a2b34 | (register, 0x508a, 2) = (register, 0x480a, 2) + (register, 0x482a, 2) | (register, 0x508a, 2) | (register, 0x480a, 2), (register, 0x482a, 2) | exact |
| 319 | 0x3a2b34 | (register, 0x508c, 2) = (register, 0x480c, 2) + (register, 0x482c, 2) | (register, 0x508c, 2) | (register, 0x480c, 2), (register, 0x482c, 2) | exact |
| 320 | 0x3a2b34 | (register, 0x508e, 2) = (register, 0x480e, 2) + (register, 0x482e, 2) | (register, 0x508e, 2) | (register, 0x480e, 2), (register, 0x482e, 2) | exact |
| 321 | 0x3a2b34 | (register, 0x4800, 2) = subpiece((unique, 0x100000c0, 3), (const, 0x0, 4)) | (register, 0x4800, 2) | (unique, 0x100000c0, 3), (const, 0x0, 4) | inferred |
| 322 | 0x3a2b34 | (register, 0x4802, 2) = int_zext((unique, 0x100001ee, 1)) | (register, 0x4802, 2) | (unique, 0x100001ee, 1) | inferred |
| 323 | 0x3a2b34 | (register, 0x4804, 2) = int_zext((register, 0x50a2, 1)) | (register, 0x4804, 2) | (register, 0x50a2, 1) | inferred |
| 324 | 0x3a2b34 | (register, 0x5060, 1) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 1) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 325 | 0x3a2b34 | (register, 0x5061, 1) = subpiece((unique, 0x100003ca, 8), (const, 0x0, 4)) | (register, 0x5061, 1) | (unique, 0x100003ca, 8), (const, 0x0, 4) | inferred |
| 326 | 0x3a2b34 | (register, 0x5062, 1) = subpiece((unique, 0x100003d2, 8), (const, 0x0, 4)) | (register, 0x5062, 1) | (unique, 0x100003d2, 8), (const, 0x0, 4) | inferred |
| 327 | 0x3a2b34 | (register, 0x5063, 1) = subpiece((unique, 0x100003da, 8), (const, 0x0, 4)) | (register, 0x5063, 1) | (unique, 0x100003da, 8), (const, 0x0, 4) | inferred |
| 328 | 0x3a2b34 | (register, 0x5064, 1) = subpiece((unique, 0x100003e2, 8), (const, 0x0, 4)) | (register, 0x5064, 1) | (unique, 0x100003e2, 8), (const, 0x0, 4) | inferred |
| 329 | 0x3a2b34 | (register, 0x5065, 1) = subpiece((unique, 0x100003ea, 8), (const, 0x0, 4)) | (register, 0x5065, 1) | (unique, 0x100003ea, 8), (const, 0x0, 4) | inferred |
| 330 | 0x3a2b34 | (register, 0x5066, 1) = subpiece((unique, 0x100003f2, 8), (const, 0x0, 4)) | (register, 0x5066, 1) | (unique, 0x100003f2, 8), (const, 0x0, 4) | inferred |
| 331 | 0x3a2b34 | (register, 0x5067, 1) = subpiece((unique, 0x100003fa, 8), (const, 0x0, 4)) | (register, 0x5067, 1) | (unique, 0x100003fa, 8), (const, 0x0, 4) | inferred |
| 332 | 0x3a2b34 | (register, 0x5080, 4) = piece((register, 0x5082, 2), (register, 0x5080, 2)) | (register, 0x5080, 4) | (register, 0x5082, 2), (register, 0x5080, 2) | inferred |
| 333 | 0x3a2b34 | (register, 0x5080, 6) = piece((register, 0x5084, 2), (register, 0x5080, 4)) | (register, 0x5080, 6) | (register, 0x5084, 2), (register, 0x5080, 4) | inferred |
| 334 | 0x3a2b34 | (register, 0x50a1, 1) = subpiece((unique, 0x10000402, 8), (const, 0x0, 4)) | (register, 0x50a1, 1) | (unique, 0x10000402, 8), (const, 0x0, 4) | inferred |
| 335 | 0x3a2b34 | (register, 0x50a2, 1) = subpiece((unique, 0x1000040a, 8), (const, 0x0, 4)) | (register, 0x50a2, 1) | (unique, 0x1000040a, 8), (const, 0x0, 4) | inferred |
| 336 | 0x3a2b34 | (register, 0x50a3, 1) = subpiece((unique, 0x10000412, 8), (const, 0x0, 4)) | (register, 0x50a3, 1) | (unique, 0x10000412, 8), (const, 0x0, 4) | inferred |
| 337 | 0x3a2b34 | (register, 0x50a4, 1) = subpiece((unique, 0x1000041a, 8), (const, 0x0, 4)) | (register, 0x50a4, 1) | (unique, 0x1000041a, 8), (const, 0x0, 4) | inferred |
| 338 | 0x3a2b34 | (register, 0x50a5, 1) = subpiece((unique, 0x10000422, 8), (const, 0x0, 4)) | (register, 0x50a5, 1) | (unique, 0x10000422, 8), (const, 0x0, 4) | inferred |
| 339 | 0x3a2b34 | (register, 0x50a6, 1) = subpiece((unique, 0x1000042a, 8), (const, 0x0, 4)) | (register, 0x50a6, 1) | (unique, 0x1000042a, 8), (const, 0x0, 4) | inferred |
| 340 | 0x3a2b34 | (register, 0x50a7, 1) = subpiece((unique, 0x10000432, 8), (const, 0x0, 4)) | (register, 0x50a7, 1) | (unique, 0x10000432, 8), (const, 0x0, 4) | inferred |
| 341 | 0x3a2b34 | (unique, 0x100000bc, 2) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (unique, 0x100000bc, 2) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 342 | 0x3a2b34 | (unique, 0x100000c0, 3) = int_and((unique, 0x1000016c, 3), (const, 0xff00ff, 3)) | (unique, 0x100000c0, 3) | (unique, 0x1000016c, 3), (const, 0xff00ff, 3) | inferred |
| 343 | 0x3a2b34 | (unique, 0x1000016c, 3) = piece((register, 0x50a1, 1), (unique, 0x100000bc, 2)) | (unique, 0x1000016c, 3) | (register, 0x50a1, 1), (unique, 0x100000bc, 2) | inferred |
| 344 | 0x3a2b34 | (unique, 0x100001ee, 1) = subpiece((unique, 0x1000043a, 3), (const, 0x0, 4)) | (unique, 0x100001ee, 1) | (unique, 0x1000043a, 3), (const, 0x0, 4) | inferred |
| 345 | 0x3a2b34 | (unique, 0x100003ca, 8) = int_right((unique, 0x10000aa9, 8), (const, 0x8, 4)) | (unique, 0x100003ca, 8) | (unique, 0x10000aa9, 8), (const, 0x8, 4) | inferred |
| 346 | 0x3a2b34 | (unique, 0x100003d2, 8) = int_right((unique, 0x10000ab1, 8), (const, 0x10, 4)) | (unique, 0x100003d2, 8) | (unique, 0x10000ab1, 8), (const, 0x10, 4) | inferred |
| 347 | 0x3a2b34 | (unique, 0x100003da, 8) = int_right((unique, 0x10000ab9, 8), (const, 0x18, 4)) | (unique, 0x100003da, 8) | (unique, 0x10000ab9, 8), (const, 0x18, 4) | inferred |
| 348 | 0x3a2b34 | (unique, 0x100003e2, 8) = int_right((unique, 0x10000ac1, 8), (const, 0x20, 4)) | (unique, 0x100003e2, 8) | (unique, 0x10000ac1, 8), (const, 0x20, 4) | inferred |
| 349 | 0x3a2b34 | (unique, 0x100003ea, 8) = int_right((unique, 0x10000ac9, 8), (const, 0x28, 4)) | (unique, 0x100003ea, 8) | (unique, 0x10000ac9, 8), (const, 0x28, 4) | inferred |
| 350 | 0x3a2b34 | (unique, 0x100003f2, 8) = int_right((unique, 0x10000ad1, 8), (const, 0x30, 4)) | (unique, 0x100003f2, 8) | (unique, 0x10000ad1, 8), (const, 0x30, 4) | inferred |
| 351 | 0x3a2b34 | (unique, 0x100003fa, 8) = int_right((unique, 0x10000ad9, 8), (const, 0x38, 4)) | (unique, 0x100003fa, 8) | (unique, 0x10000ad9, 8), (const, 0x38, 4) | inferred |
| 352 | 0x3a2b34 | (unique, 0x10000402, 8) = int_right((unique, 0x10000a71, 8), (const, 0x8, 4)) | (unique, 0x10000402, 8) | (unique, 0x10000a71, 8), (const, 0x8, 4) | inferred |
| 353 | 0x3a2b34 | (unique, 0x1000040a, 8) = int_right((unique, 0x10000a79, 8), (const, 0x10, 4)) | (unique, 0x1000040a, 8) | (unique, 0x10000a79, 8), (const, 0x10, 4) | inferred |
| 354 | 0x3a2b34 | (unique, 0x10000412, 8) = int_right((unique, 0x10000a81, 8), (const, 0x18, 4)) | (unique, 0x10000412, 8) | (unique, 0x10000a81, 8), (const, 0x18, 4) | inferred |
| 355 | 0x3a2b34 | (unique, 0x1000041a, 8) = int_right((unique, 0x10000a89, 8), (const, 0x20, 4)) | (unique, 0x1000041a, 8) | (unique, 0x10000a89, 8), (const, 0x20, 4) | inferred |
| 356 | 0x3a2b34 | (unique, 0x10000422, 8) = int_right((unique, 0x10000a91, 8), (const, 0x28, 4)) | (unique, 0x10000422, 8) | (unique, 0x10000a91, 8), (const, 0x28, 4) | inferred |
| 357 | 0x3a2b34 | (unique, 0x1000042a, 8) = int_right((unique, 0x10000a99, 8), (const, 0x30, 4)) | (unique, 0x1000042a, 8) | (unique, 0x10000a99, 8), (const, 0x30, 4) | inferred |
| 358 | 0x3a2b34 | (unique, 0x10000432, 8) = int_right((unique, 0x10000aa1, 8), (const, 0x38, 4)) | (unique, 0x10000432, 8) | (unique, 0x10000aa1, 8), (const, 0x38, 4) | inferred |
| 359 | 0x3a2b34 | (unique, 0x1000043a, 3) = int_right((unique, 0x100000c0, 3), (const, 0x10, 4)) | (unique, 0x1000043a, 3) | (unique, 0x100000c0, 3), (const, 0x10, 4) | inferred |
| 360 | 0x3a2b34 | (unique, 0x10000a71, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000a71, 8) | (register, 0x50a0, 8) | inferred |
| 361 | 0x3a2b34 | (unique, 0x10000a79, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000a79, 8) | (register, 0x50a0, 8) | inferred |
| 362 | 0x3a2b34 | (unique, 0x10000a81, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000a81, 8) | (register, 0x50a0, 8) | inferred |
| 363 | 0x3a2b34 | (unique, 0x10000a89, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000a89, 8) | (register, 0x50a0, 8) | inferred |
| 364 | 0x3a2b34 | (unique, 0x10000a91, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000a91, 8) | (register, 0x50a0, 8) | inferred |
| 365 | 0x3a2b34 | (unique, 0x10000a99, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000a99, 8) | (register, 0x50a0, 8) | inferred |
| 366 | 0x3a2b34 | (unique, 0x10000aa1, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000aa1, 8) | (register, 0x50a0, 8) | inferred |
| 367 | 0x3a2b34 | (unique, 0x10000aa9, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000aa9, 8) | (register, 0x5060, 8) | inferred |
| 368 | 0x3a2b34 | (unique, 0x10000ab1, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000ab1, 8) | (register, 0x5060, 8) | inferred |
| 369 | 0x3a2b34 | (unique, 0x10000ab9, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000ab9, 8) | (register, 0x5060, 8) | inferred |
| 370 | 0x3a2b34 | (unique, 0x10000ac1, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000ac1, 8) | (register, 0x5060, 8) | inferred |
| 371 | 0x3a2b34 | (unique, 0x10000ac9, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000ac9, 8) | (register, 0x5060, 8) | inferred |
| 372 | 0x3a2b34 | (unique, 0x10000ad1, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000ad1, 8) | (register, 0x5060, 8) | inferred |
| 373 | 0x3a2b34 | (unique, 0x10000ad9, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000ad9, 8) | (register, 0x5060, 8) | inferred |
| 374 | 0x3a2b38 | (register, 0x4820, 2) = int_zext((register, 0x4800, 1)) | (register, 0x4820, 2) | (register, 0x4800, 1) | inferred |
| 375 | 0x3a2b38 | (register, 0x4822, 2) = int_zext((register, 0x4801, 1)) | (register, 0x4822, 2) | (register, 0x4801, 1) | inferred |
| 376 | 0x3a2b38 | (register, 0x4824, 2) = int_zext((register, 0x4802, 1)) | (register, 0x4824, 2) | (register, 0x4802, 1) | inferred |
| 377 | 0x3a2b38 | (register, 0x4826, 2) = int_zext((register, 0x4803, 1)) | (register, 0x4826, 2) | (register, 0x4803, 1) | inferred |
| 378 | 0x3a2b38 | (register, 0x4828, 2) = int_zext((register, 0x4804, 1)) | (register, 0x4828, 2) | (register, 0x4804, 1) | inferred |
| 379 | 0x3a2b38 | (register, 0x482a, 2) = int_zext((register, 0x4805, 1)) | (register, 0x482a, 2) | (register, 0x4805, 1) | inferred |
| 380 | 0x3a2b38 | (register, 0x482c, 2) = int_zext((register, 0x4806, 1)) | (register, 0x482c, 2) | (register, 0x4806, 1) | inferred |
| 381 | 0x3a2b38 | (register, 0x482e, 2) = int_zext((register, 0x4807, 1)) | (register, 0x482e, 2) | (register, 0x4807, 1) | inferred |
| 382 | 0x3a2b38 | (register, 0x4860, 2) = int_zext((register, 0x4840, 1)) | (register, 0x4860, 2) | (register, 0x4840, 1) | inferred |
| 383 | 0x3a2b38 | (register, 0x4862, 2) = int_zext((register, 0x4841, 1)) | (register, 0x4862, 2) | (register, 0x4841, 1) | inferred |
| 384 | 0x3a2b38 | (register, 0x4864, 2) = int_zext((register, 0x4842, 1)) | (register, 0x4864, 2) | (register, 0x4842, 1) | inferred |
| 385 | 0x3a2b38 | (register, 0x4866, 2) = int_zext((register, 0x4843, 1)) | (register, 0x4866, 2) | (register, 0x4843, 1) | inferred |
| 386 | 0x3a2b38 | (register, 0x4868, 2) = int_zext((register, 0x4844, 1)) | (register, 0x4868, 2) | (register, 0x4844, 1) | inferred |
| 387 | 0x3a2b38 | (register, 0x486a, 2) = int_zext((register, 0x4845, 1)) | (register, 0x486a, 2) | (register, 0x4845, 1) | inferred |
| 388 | 0x3a2b38 | (register, 0x486c, 2) = int_zext((register, 0x4846, 1)) | (register, 0x486c, 2) | (register, 0x4846, 1) | inferred |
| 389 | 0x3a2b38 | (register, 0x486e, 2) = int_zext((register, 0x4847, 1)) | (register, 0x486e, 2) | (register, 0x4847, 1) | inferred |
| 390 | 0x3a2b38 | (register, 0x5060, 2) = (register, 0x4820, 2) + (register, 0x4860, 2) | (register, 0x5060, 2) | (register, 0x4820, 2), (register, 0x4860, 2) | exact |
| 391 | 0x3a2b38 | (register, 0x5062, 2) = (register, 0x4822, 2) + (register, 0x4862, 2) | (register, 0x5062, 2) | (register, 0x4822, 2), (register, 0x4862, 2) | exact |
| 392 | 0x3a2b38 | (register, 0x5064, 2) = (register, 0x4824, 2) + (register, 0x4864, 2) | (register, 0x5064, 2) | (register, 0x4824, 2), (register, 0x4864, 2) | exact |
| 393 | 0x3a2b38 | (register, 0x5066, 2) = (register, 0x4826, 2) + (register, 0x4866, 2) | (register, 0x5066, 2) | (register, 0x4826, 2), (register, 0x4866, 2) | exact |
| 394 | 0x3a2b38 | (register, 0x5068, 2) = (register, 0x4828, 2) + (register, 0x4868, 2) | (register, 0x5068, 2) | (register, 0x4828, 2), (register, 0x4868, 2) | exact |
| 395 | 0x3a2b38 | (register, 0x506a, 2) = (register, 0x482a, 2) + (register, 0x486a, 2) | (register, 0x506a, 2) | (register, 0x482a, 2), (register, 0x486a, 2) | exact |
| 396 | 0x3a2b38 | (register, 0x506c, 2) = (register, 0x482c, 2) + (register, 0x486c, 2) | (register, 0x506c, 2) | (register, 0x482c, 2), (register, 0x486c, 2) | exact |
| 397 | 0x3a2b38 | (register, 0x506e, 2) = (register, 0x482e, 2) + (register, 0x486e, 2) | (register, 0x506e, 2) | (register, 0x482e, 2), (register, 0x486e, 2) | exact |
| 398 | 0x3a2b38 | (register, 0x4800, 1) = subpiece((register, 0x50a8, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x50a8, 8), (const, 0x0, 4) | inferred |
| 399 | 0x3a2b38 | (register, 0x4801, 1) = subpiece((unique, 0x1000043d, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x1000043d, 8), (const, 0x0, 4) | inferred |
| 400 | 0x3a2b38 | (register, 0x4802, 1) = subpiece((unique, 0x10000445, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x10000445, 8), (const, 0x0, 4) | inferred |
| 401 | 0x3a2b38 | (register, 0x4803, 1) = subpiece((unique, 0x1000044d, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x1000044d, 8), (const, 0x0, 4) | inferred |
| 402 | 0x3a2b38 | (register, 0x4804, 1) = subpiece((unique, 0x10000455, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x10000455, 8), (const, 0x0, 4) | inferred |
| 403 | 0x3a2b38 | (register, 0x4805, 1) = subpiece((unique, 0x1000045d, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x1000045d, 8), (const, 0x0, 4) | inferred |
| 404 | 0x3a2b38 | (register, 0x4806, 1) = subpiece((unique, 0x10000465, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x10000465, 8), (const, 0x0, 4) | inferred |
| 405 | 0x3a2b38 | (register, 0x4807, 1) = subpiece((unique, 0x1000046d, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x1000046d, 8), (const, 0x0, 4) | inferred |
| 406 | 0x3a2b38 | (register, 0x4840, 1) = subpiece((register, 0x5068, 8), (const, 0x0, 4)) | (register, 0x4840, 1) | (register, 0x5068, 8), (const, 0x0, 4) | inferred |
| 407 | 0x3a2b38 | (register, 0x4841, 1) = subpiece((unique, 0x10000475, 8), (const, 0x0, 4)) | (register, 0x4841, 1) | (unique, 0x10000475, 8), (const, 0x0, 4) | inferred |
| 408 | 0x3a2b38 | (register, 0x4842, 1) = subpiece((unique, 0x1000047d, 8), (const, 0x0, 4)) | (register, 0x4842, 1) | (unique, 0x1000047d, 8), (const, 0x0, 4) | inferred |
| 409 | 0x3a2b38 | (register, 0x4843, 1) = subpiece((unique, 0x10000485, 8), (const, 0x0, 4)) | (register, 0x4843, 1) | (unique, 0x10000485, 8), (const, 0x0, 4) | inferred |
| 410 | 0x3a2b38 | (register, 0x4844, 1) = subpiece((unique, 0x1000048d, 8), (const, 0x0, 4)) | (register, 0x4844, 1) | (unique, 0x1000048d, 8), (const, 0x0, 4) | inferred |
| 411 | 0x3a2b38 | (register, 0x4845, 1) = subpiece((unique, 0x10000495, 8), (const, 0x0, 4)) | (register, 0x4845, 1) | (unique, 0x10000495, 8), (const, 0x0, 4) | inferred |
| 412 | 0x3a2b38 | (register, 0x4846, 1) = subpiece((unique, 0x1000049d, 8), (const, 0x0, 4)) | (register, 0x4846, 1) | (unique, 0x1000049d, 8), (const, 0x0, 4) | inferred |
| 413 | 0x3a2b38 | (register, 0x4847, 1) = subpiece((unique, 0x100004a5, 8), (const, 0x0, 4)) | (register, 0x4847, 1) | (unique, 0x100004a5, 8), (const, 0x0, 4) | inferred |
| 414 | 0x3a2b38 | (unique, 0x1000043d, 8) = int_right((unique, 0x10000ae1, 8), (const, 0x8, 4)) | (unique, 0x1000043d, 8) | (unique, 0x10000ae1, 8), (const, 0x8, 4) | inferred |
| 415 | 0x3a2b38 | (unique, 0x10000445, 8) = int_right((unique, 0x10000ae9, 8), (const, 0x10, 4)) | (unique, 0x10000445, 8) | (unique, 0x10000ae9, 8), (const, 0x10, 4) | inferred |
| 416 | 0x3a2b38 | (unique, 0x1000044d, 8) = int_right((unique, 0x10000af1, 8), (const, 0x18, 4)) | (unique, 0x1000044d, 8) | (unique, 0x10000af1, 8), (const, 0x18, 4) | inferred |
| 417 | 0x3a2b38 | (unique, 0x10000455, 8) = int_right((unique, 0x10000af9, 8), (const, 0x20, 4)) | (unique, 0x10000455, 8) | (unique, 0x10000af9, 8), (const, 0x20, 4) | inferred |
| 418 | 0x3a2b38 | (unique, 0x1000045d, 8) = int_right((unique, 0x10000b01, 8), (const, 0x28, 4)) | (unique, 0x1000045d, 8) | (unique, 0x10000b01, 8), (const, 0x28, 4) | inferred |
| 419 | 0x3a2b38 | (unique, 0x10000465, 8) = int_right((unique, 0x10000b09, 8), (const, 0x30, 4)) | (unique, 0x10000465, 8) | (unique, 0x10000b09, 8), (const, 0x30, 4) | inferred |
| 420 | 0x3a2b38 | (unique, 0x1000046d, 8) = int_right((unique, 0x10000b11, 8), (const, 0x38, 4)) | (unique, 0x1000046d, 8) | (unique, 0x10000b11, 8), (const, 0x38, 4) | inferred |
| 421 | 0x3a2b38 | (unique, 0x10000475, 8) = int_right((unique, 0x10000b19, 8), (const, 0x8, 4)) | (unique, 0x10000475, 8) | (unique, 0x10000b19, 8), (const, 0x8, 4) | inferred |
| 422 | 0x3a2b38 | (unique, 0x1000047d, 8) = int_right((unique, 0x10000b21, 8), (const, 0x10, 4)) | (unique, 0x1000047d, 8) | (unique, 0x10000b21, 8), (const, 0x10, 4) | inferred |
| 423 | 0x3a2b38 | (unique, 0x10000485, 8) = int_right((unique, 0x10000b29, 8), (const, 0x18, 4)) | (unique, 0x10000485, 8) | (unique, 0x10000b29, 8), (const, 0x18, 4) | inferred |
| 424 | 0x3a2b38 | (unique, 0x1000048d, 8) = int_right((unique, 0x10000b31, 8), (const, 0x20, 4)) | (unique, 0x1000048d, 8) | (unique, 0x10000b31, 8), (const, 0x20, 4) | inferred |
| 425 | 0x3a2b38 | (unique, 0x10000495, 8) = int_right((unique, 0x10000b39, 8), (const, 0x28, 4)) | (unique, 0x10000495, 8) | (unique, 0x10000b39, 8), (const, 0x28, 4) | inferred |
| 426 | 0x3a2b38 | (unique, 0x1000049d, 8) = int_right((unique, 0x10000b41, 8), (const, 0x30, 4)) | (unique, 0x1000049d, 8) | (unique, 0x10000b41, 8), (const, 0x30, 4) | inferred |
| 427 | 0x3a2b38 | (unique, 0x100004a5, 8) = int_right((unique, 0x10000b49, 8), (const, 0x38, 4)) | (unique, 0x100004a5, 8) | (unique, 0x10000b49, 8), (const, 0x38, 4) | inferred |
| 428 | 0x3a2b38 | (unique, 0x10000ae1, 8) = cast((register, 0x50a8, 8)) | (unique, 0x10000ae1, 8) | (register, 0x50a8, 8) | inferred |
| 429 | 0x3a2b38 | (unique, 0x10000ae9, 8) = cast((register, 0x50a8, 8)) | (unique, 0x10000ae9, 8) | (register, 0x50a8, 8) | inferred |
| 430 | 0x3a2b38 | (unique, 0x10000af1, 8) = cast((register, 0x50a8, 8)) | (unique, 0x10000af1, 8) | (register, 0x50a8, 8) | inferred |
| 431 | 0x3a2b38 | (unique, 0x10000af9, 8) = cast((register, 0x50a8, 8)) | (unique, 0x10000af9, 8) | (register, 0x50a8, 8) | inferred |
| 432 | 0x3a2b38 | (unique, 0x10000b01, 8) = cast((register, 0x50a8, 8)) | (unique, 0x10000b01, 8) | (register, 0x50a8, 8) | inferred |
| 433 | 0x3a2b38 | (unique, 0x10000b09, 8) = cast((register, 0x50a8, 8)) | (unique, 0x10000b09, 8) | (register, 0x50a8, 8) | inferred |
| 434 | 0x3a2b38 | (unique, 0x10000b11, 8) = cast((register, 0x50a8, 8)) | (unique, 0x10000b11, 8) | (register, 0x50a8, 8) | inferred |
| 435 | 0x3a2b38 | (unique, 0x10000b19, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000b19, 8) | (register, 0x5068, 8) | inferred |
| 436 | 0x3a2b38 | (unique, 0x10000b21, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000b21, 8) | (register, 0x5068, 8) | inferred |
| 437 | 0x3a2b38 | (unique, 0x10000b29, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000b29, 8) | (register, 0x5068, 8) | inferred |
| 438 | 0x3a2b38 | (unique, 0x10000b31, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000b31, 8) | (register, 0x5068, 8) | inferred |
| 439 | 0x3a2b38 | (unique, 0x10000b39, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000b39, 8) | (register, 0x5068, 8) | inferred |
| 440 | 0x3a2b38 | (unique, 0x10000b41, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000b41, 8) | (register, 0x5068, 8) | inferred |
| 441 | 0x3a2b38 | (unique, 0x10000b49, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000b49, 8) | (register, 0x5068, 8) | inferred |
| 442 | 0x3a2b3c | (register, 0x5040, 2) = int_right((unique, 0x10000b51, 2), (const, 0x1, 2)) | (register, 0x5040, 2) | (unique, 0x10000b51, 2), (const, 0x1, 2) | inferred |
| 443 | 0x3a2b3c | (register, 0x5042, 2) = int_right((unique, 0x10000b53, 2), (const, 0x1, 2)) | (register, 0x5042, 2) | (unique, 0x10000b53, 2), (const, 0x1, 2) | inferred |
| 444 | 0x3a2b3c | (register, 0x5044, 2) = int_right((unique, 0x10000b55, 2), (const, 0x1, 2)) | (register, 0x5044, 2) | (unique, 0x10000b55, 2), (const, 0x1, 2) | inferred |
| 445 | 0x3a2b3c | (register, 0x5046, 2) = int_right((unique, 0x10000b57, 2), (const, 0x1, 2)) | (register, 0x5046, 2) | (unique, 0x10000b57, 2), (const, 0x1, 2) | inferred |
| 446 | 0x3a2b3c | (register, 0x5048, 2) = int_right((unique, 0x10000b59, 2), (const, 0x1, 2)) | (register, 0x5048, 2) | (unique, 0x10000b59, 2), (const, 0x1, 2) | inferred |
| 447 | 0x3a2b3c | (register, 0x504a, 2) = int_right((unique, 0x10000b5b, 2), (const, 0x1, 2)) | (register, 0x504a, 2) | (unique, 0x10000b5b, 2), (const, 0x1, 2) | inferred |
| 448 | 0x3a2b3c | (register, 0x504c, 2) = int_right((unique, 0x10000b5d, 2), (const, 0x1, 2)) | (register, 0x504c, 2) | (unique, 0x10000b5d, 2), (const, 0x1, 2) | inferred |
| 449 | 0x3a2b3c | (register, 0x504e, 2) = int_right((unique, 0x10000b5f, 2), (const, 0x1, 2)) | (register, 0x504e, 2) | (unique, 0x10000b5f, 2), (const, 0x1, 2) | inferred |
| 450 | 0x3a2b3c | (unique, 0x10000b51, 2) = cast((register, 0x5040, 2)) | (unique, 0x10000b51, 2) | (register, 0x5040, 2) | inferred |
| 451 | 0x3a2b3c | (unique, 0x10000b53, 2) = cast((register, 0x5042, 2)) | (unique, 0x10000b53, 2) | (register, 0x5042, 2) | inferred |
| 452 | 0x3a2b3c | (unique, 0x10000b55, 2) = cast((register, 0x5044, 2)) | (unique, 0x10000b55, 2) | (register, 0x5044, 2) | inferred |
| 453 | 0x3a2b3c | (unique, 0x10000b57, 2) = cast((register, 0x5046, 2)) | (unique, 0x10000b57, 2) | (register, 0x5046, 2) | inferred |
| 454 | 0x3a2b3c | (unique, 0x10000b59, 2) = cast((register, 0x5048, 2)) | (unique, 0x10000b59, 2) | (register, 0x5048, 2) | inferred |
| 455 | 0x3a2b3c | (unique, 0x10000b5b, 2) = cast((register, 0x504a, 2)) | (unique, 0x10000b5b, 2) | (register, 0x504a, 2) | inferred |
| 456 | 0x3a2b3c | (unique, 0x10000b5d, 2) = cast((register, 0x504c, 2)) | (unique, 0x10000b5d, 2) | (register, 0x504c, 2) | inferred |
| 457 | 0x3a2b3c | (unique, 0x10000b5f, 2) = cast((register, 0x504e, 2)) | (unique, 0x10000b5f, 2) | (register, 0x504e, 2) | inferred |
| 458 | 0x3a2b40 | (register, 0x5060, 2) = int_right((unique, 0x10000b61, 2), (const, 0x1, 2)) | (register, 0x5060, 2) | (unique, 0x10000b61, 2), (const, 0x1, 2) | inferred |
| 459 | 0x3a2b40 | (register, 0x5062, 2) = int_right((unique, 0x10000b63, 2), (const, 0x1, 2)) | (register, 0x5062, 2) | (unique, 0x10000b63, 2), (const, 0x1, 2) | inferred |
| 460 | 0x3a2b40 | (register, 0x5064, 2) = int_right((unique, 0x10000b65, 2), (const, 0x1, 2)) | (register, 0x5064, 2) | (unique, 0x10000b65, 2), (const, 0x1, 2) | inferred |
| 461 | 0x3a2b40 | (register, 0x5066, 2) = int_right((unique, 0x10000b67, 2), (const, 0x1, 2)) | (register, 0x5066, 2) | (unique, 0x10000b67, 2), (const, 0x1, 2) | inferred |
| 462 | 0x3a2b40 | (register, 0x5068, 2) = int_right((unique, 0x10000b69, 2), (const, 0x1, 2)) | (register, 0x5068, 2) | (unique, 0x10000b69, 2), (const, 0x1, 2) | inferred |
| 463 | 0x3a2b40 | (register, 0x506a, 2) = int_right((unique, 0x10000b6b, 2), (const, 0x1, 2)) | (register, 0x506a, 2) | (unique, 0x10000b6b, 2), (const, 0x1, 2) | inferred |
| 464 | 0x3a2b40 | (register, 0x506c, 2) = int_right((unique, 0x10000b6d, 2), (const, 0x1, 2)) | (register, 0x506c, 2) | (unique, 0x10000b6d, 2), (const, 0x1, 2) | inferred |
| 465 | 0x3a2b40 | (register, 0x506e, 2) = int_right((unique, 0x10000b6f, 2), (const, 0x1, 2)) | (register, 0x506e, 2) | (unique, 0x10000b6f, 2), (const, 0x1, 2) | inferred |
| 466 | 0x3a2b40 | (unique, 0x10000b61, 2) = cast((register, 0x5060, 2)) | (unique, 0x10000b61, 2) | (register, 0x5060, 2) | inferred |
| 467 | 0x3a2b40 | (unique, 0x10000b63, 2) = cast((register, 0x5062, 2)) | (unique, 0x10000b63, 2) | (register, 0x5062, 2) | inferred |
| 468 | 0x3a2b40 | (unique, 0x10000b65, 2) = cast((register, 0x5064, 2)) | (unique, 0x10000b65, 2) | (register, 0x5064, 2) | inferred |
| 469 | 0x3a2b40 | (unique, 0x10000b67, 2) = cast((register, 0x5066, 2)) | (unique, 0x10000b67, 2) | (register, 0x5066, 2) | inferred |
| 470 | 0x3a2b40 | (unique, 0x10000b69, 2) = cast((register, 0x5068, 2)) | (unique, 0x10000b69, 2) | (register, 0x5068, 2) | inferred |
| 471 | 0x3a2b40 | (unique, 0x10000b6b, 2) = cast((register, 0x506a, 2)) | (unique, 0x10000b6b, 2) | (register, 0x506a, 2) | inferred |
| 472 | 0x3a2b40 | (unique, 0x10000b6d, 2) = cast((register, 0x506c, 2)) | (unique, 0x10000b6d, 2) | (register, 0x506c, 2) | inferred |
| 473 | 0x3a2b40 | (unique, 0x10000b6f, 2) = cast((register, 0x506e, 2)) | (unique, 0x10000b6f, 2) | (register, 0x506e, 2) | inferred |
| 474 | 0x3a2b44 | (register, 0x4800, 2) = int_right((unique, 0x10000b71, 2), (const, 0x1, 2)) | (register, 0x4800, 2) | (unique, 0x10000b71, 2), (const, 0x1, 2) | inferred |
| 475 | 0x3a2b44 | (register, 0x4802, 2) = int_right((unique, 0x10000b73, 2), (const, 0x1, 2)) | (register, 0x4802, 2) | (unique, 0x10000b73, 2), (const, 0x1, 2) | inferred |
| 476 | 0x3a2b44 | (register, 0x4804, 2) = int_right((unique, 0x10000b75, 2), (const, 0x1, 2)) | (register, 0x4804, 2) | (unique, 0x10000b75, 2), (const, 0x1, 2) | inferred |
| 477 | 0x3a2b44 | (register, 0x4806, 2) = int_right((unique, 0x10000b77, 2), (const, 0x1, 2)) | (register, 0x4806, 2) | (unique, 0x10000b77, 2), (const, 0x1, 2) | inferred |
| 478 | 0x3a2b44 | (register, 0x4808, 2) = int_right((unique, 0x10000b79, 2), (const, 0x1, 2)) | (register, 0x4808, 2) | (unique, 0x10000b79, 2), (const, 0x1, 2) | inferred |
| 479 | 0x3a2b44 | (register, 0x480a, 2) = int_right((unique, 0x10000b7b, 2), (const, 0x1, 2)) | (register, 0x480a, 2) | (unique, 0x10000b7b, 2), (const, 0x1, 2) | inferred |
| 480 | 0x3a2b44 | (register, 0x480c, 2) = int_right((unique, 0x10000b7d, 2), (const, 0x1, 2)) | (register, 0x480c, 2) | (unique, 0x10000b7d, 2), (const, 0x1, 2) | inferred |
| 481 | 0x3a2b44 | (register, 0x480e, 2) = int_right((unique, 0x10000b7f, 2), (const, 0x1, 2)) | (register, 0x480e, 2) | (unique, 0x10000b7f, 2), (const, 0x1, 2) | inferred |
| 482 | 0x3a2b44 | (register, 0x50c0, 1) = (register, 0x4800, 1) + (unique, 0x100000e1, 1) | (register, 0x50c0, 1) | (register, 0x4800, 1), (unique, 0x100000e1, 1) | exact |
| 483 | 0x3a2b44 | (register, 0x50c2, 1) = (register, 0x4801, 1) + (unique, 0x100000e3, 1) | (register, 0x50c2, 1) | (register, 0x4801, 1), (unique, 0x100000e3, 1) | exact |
| 484 | 0x3a2b44 | (register, 0x50c4, 1) = (register, 0x4802, 1) + (unique, 0x100000e5, 1) | (register, 0x50c4, 1) | (register, 0x4802, 1), (unique, 0x100000e5, 1) | exact |
| 485 | 0x3a2b44 | (register, 0x50c6, 1) = (register, 0x4803, 1) + (unique, 0x100000e7, 1) | (register, 0x50c6, 1) | (register, 0x4803, 1), (unique, 0x100000e7, 1) | exact |
| 486 | 0x3a2b44 | (register, 0x50c8, 1) = (register, 0x4804, 1) + (unique, 0x100000e9, 1) | (register, 0x50c8, 1) | (register, 0x4804, 1), (unique, 0x100000e9, 1) | exact |
| 487 | 0x3a2b44 | (register, 0x50ca, 1) = (register, 0x4805, 1) + (unique, 0x100000eb, 1) | (register, 0x50ca, 1) | (register, 0x4805, 1), (unique, 0x100000eb, 1) | exact |
| 488 | 0x3a2b44 | (register, 0x50cc, 1) = (register, 0x4806, 1) + (unique, 0x100000ed, 1) | (register, 0x50cc, 1) | (register, 0x4806, 1), (unique, 0x100000ed, 1) | exact |
| 489 | 0x3a2b44 | (register, 0x50ce, 1) = (register, 0x4807, 1) + (unique, 0x100000ef, 1) | (register, 0x50ce, 1) | (register, 0x4807, 1), (unique, 0x100000ef, 1) | exact |
| 490 | 0x3a2b44 | (unique, 0x10000b71, 2) = cast((register, 0x5200, 2)) | (unique, 0x10000b71, 2) | (register, 0x5200, 2) | inferred |
| 491 | 0x3a2b44 | (unique, 0x10000b73, 2) = cast((register, 0x5202, 2)) | (unique, 0x10000b73, 2) | (register, 0x5202, 2) | inferred |
| 492 | 0x3a2b44 | (unique, 0x10000b75, 2) = cast((register, 0x5204, 2)) | (unique, 0x10000b75, 2) | (register, 0x5204, 2) | inferred |
| 493 | 0x3a2b44 | (unique, 0x10000b77, 2) = cast((register, 0x5206, 2)) | (unique, 0x10000b77, 2) | (register, 0x5206, 2) | inferred |
| 494 | 0x3a2b44 | (unique, 0x10000b79, 2) = cast((register, 0x5208, 2)) | (unique, 0x10000b79, 2) | (register, 0x5208, 2) | inferred |
| 495 | 0x3a2b44 | (unique, 0x10000b7b, 2) = cast((register, 0x520a, 2)) | (unique, 0x10000b7b, 2) | (register, 0x520a, 2) | inferred |
| 496 | 0x3a2b44 | (unique, 0x10000b7d, 2) = cast((register, 0x520c, 2)) | (unique, 0x10000b7d, 2) | (register, 0x520c, 2) | inferred |
| 497 | 0x3a2b44 | (unique, 0x10000b7f, 2) = cast((register, 0x520e, 2)) | (unique, 0x10000b7f, 2) | (register, 0x520e, 2) | inferred |
| 498 | 0x3a2b48 | (register, 0x4802, 2) = int_right((register, 0x5082, 2), (const, 0x1, 2)) | (register, 0x4802, 2) | (register, 0x5082, 2), (const, 0x1, 2) | inferred |
| 499 | 0x3a2b48 | (register, 0x4804, 2) = int_right((register, 0x5084, 2), (const, 0x1, 2)) | (register, 0x4804, 2) | (register, 0x5084, 2), (const, 0x1, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2a34\n0x3a2a48"]
    BB1["Block 1\n0x3a2a4c\n0x3a2a54"]
    BB2["Block 2\n0x3a2a58\n0x3a2a58"]
    BB3["Block 3\n0x3a2a5c\n0x3a2a64"]
    BB4["Block 4\n0x3a2a68\n0x3a2a70"]
    BB5["Block 5\n0x3a2a74\n0x3a2a78"]
    BB6["Block 6\n0x3a2bb4\n0x3a2bc8"]
    BB7["Block 7\n0x3a2bcc\n0x3a2bec"]
    BB8["Block 8\n0x3a2bf0\n0x3a2bf4"]
    BB9["Block 9\n0x3a2a7c\n0x3a2a7c"]
    BB10["Block 10\n0x3a2a80\n0x3a2a94"]
    BB11["Block 11\n0x3a2a98\n0x3a2a9c"]
    BB12["Block 12\n0x3a2aa0\n0x3a2aa0"]
    BB13["Block 13\n0x3a2aa4\n0x3a2ab0"]
    BB14["Block 14\n0x3a2ab4\n0x3a2ab8"]
    BB15["Block 15\n0x3a2abc\n0x3a2af4"]
    BB16["Block 16\n0x3a2af8\n0x3a2afc"]
    BB17["Block 17\n0x3a2b7c\n0x3a2b7c"]
    BB18["Block 18\n0x3a2b00\n0x3a2b0c"]
    BB19["Block 19\n0x3a2b10\n0x3a2b6c"]
    BB20["Block 20\n0x3a2b70\n0x3a2b74"]
    BB21["Block 21\n0x3a2bb0\n0x3a2bb0"]
    BB22["Block 22\n0x3a2b88\n0x3a2b8c"]
    BB23["Block 23\n0x3a2b90\n0x3a2bac"]
    BB24["Block 24\n0x3a2bb0\n0x3a2bb0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB24
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a2a34 | 0x3a2a48 | 0 | 2 |
| 1 | 0x3a2a4c | 0x3a2a54 | 1 | 2 |
| 2 | 0x3a2a58 | 0x3a2a58 | 1 | 2 |
| 3 | 0x3a2a5c | 0x3a2a64 | 1 | 2 |
| 4 | 0x3a2a68 | 0x3a2a70 | 1 | 2 |
| 5 | 0x3a2a74 | 0x3a2a78 | 3 | 1 |
| 6 | 0x3a2bb4 | 0x3a2bc8 | 2 | 1 |
| 7 | 0x3a2bcc | 0x3a2bec | 2 | 2 |
| 8 | 0x3a2bf0 | 0x3a2bf4 | 1 | 2 |
| 9 | 0x3a2a7c | 0x3a2a7c | 2 | 1 |
| 10 | 0x3a2a80 | 0x3a2a94 | 2 | 2 |
| 11 | 0x3a2a98 | 0x3a2a9c | 2 | 1 |
| 12 | 0x3a2aa0 | 0x3a2aa0 | 2 | 2 |
| 13 | 0x3a2aa4 | 0x3a2ab0 | 1 | 2 |
| 14 | 0x3a2ab4 | 0x3a2ab8 | 1 | 2 |
| 15 | 0x3a2abc | 0x3a2af4 | 1 | 2 |
| 16 | 0x3a2af8 | 0x3a2afc | 1 | 2 |
| 17 | 0x3a2b7c | 0x3a2b7c | 2 | 1 |
| 18 | 0x3a2b00 | 0x3a2b0c | 1 | 1 |
| 19 | 0x3a2b10 | 0x3a2b6c | 2 | 2 |
| 20 | 0x3a2b70 | 0x3a2b74 | 1 | 2 |
| 21 | 0x3a2bb0 | 0x3a2bb0 | 1 | 0 |
| 22 | 0x3a2b88 | 0x3a2b8c | 4 | 1 |
| 23 | 0x3a2b90 | 0x3a2bac | 2 | 2 |
| 24 | 0x3a2bb0 | 0x3a2bb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2a34\n0x3a2a4b"]
    BB1["Block 1\n0x3a2a4c\n0x3a2a57"]
    BB2["Block 2\n0x3a2a58\n0x3a2a5b"]
    BB3["Block 3\n0x3a2a5c\n0x3a2a67"]
    BB4["Block 4\n0x3a2a68\n0x3a2a73"]
    BB5["Block 5\n0x3a2a74\n0x3a2a7b"]
    BB6["Block 6\n0x3a2a7c\n0x3a2a7f"]
    BB7["Block 7\n0x3a2a80\n0x3a2a97"]
    BB8["Block 8\n0x3a2a98\n0x3a2a9f"]
    BB9["Block 9\n0x3a2aa0\n0x3a2aa3"]
    BB10["Block 10\n0x3a2aa4\n0x3a2ab3"]
    BB11["Block 11\n0x3a2ab4\n0x3a2abb"]
    BB12["Block 12\n0x3a2abc\n0x3a2af7"]
    BB13["Block 13\n0x3a2af8\n0x3a2aff"]
    BB14["Block 14\n0x3a2b00\n0x3a2b0f"]
    BB15["Block 15\n0x3a2b10\n0x3a2b6f"]
    BB16["Block 16\n0x3a2b70\n0x3a2b77"]
    BB17["Block 17\n0x3a2b78\n0x3a2b7b"]
    BB18["Block 18\n0x3a2b7c\n0x3a2b7f"]
    BB19["Block 19\n0x3a2b80\n0x3a2b87"]
    BB20["Block 20\n0x3a2b88\n0x3a2b8f"]
    BB21["Block 21\n0x3a2b90\n0x3a2baf"]
    BB22["Block 22\n0x3a2bb0\n0x3a2bb3"]
    BB23["Block 23\n0x3a2bb4\n0x3a2bcb"]
    BB24["Block 24\n0x3a2bcc\n0x3a2bef"]
    BB25["Block 25\n0x3a2bf0\n0x3a2bf7"]
    BB26["Block 26\n0x3a2bf8\n0x3a2bfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB23
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB6
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a2a34 | 0x3a2a4b | 6 |
| 1 | 0x3a2a4c | 0x3a2a57 | 3 |
| 2 | 0x3a2a58 | 0x3a2a5b | 1 |
| 3 | 0x3a2a5c | 0x3a2a67 | 3 |
| 4 | 0x3a2a68 | 0x3a2a73 | 3 |
| 5 | 0x3a2a74 | 0x3a2a7b | 2 |
| 6 | 0x3a2a7c | 0x3a2a7f | 1 |
| 7 | 0x3a2a80 | 0x3a2a97 | 6 |
| 8 | 0x3a2a98 | 0x3a2a9f | 2 |
| 9 | 0x3a2aa0 | 0x3a2aa3 | 1 |
| 10 | 0x3a2aa4 | 0x3a2ab3 | 4 |
| 11 | 0x3a2ab4 | 0x3a2abb | 2 |
| 12 | 0x3a2abc | 0x3a2af7 | 15 |
| 13 | 0x3a2af8 | 0x3a2aff | 2 |
| 14 | 0x3a2b00 | 0x3a2b0f | 4 |
| 15 | 0x3a2b10 | 0x3a2b6f | 24 |
| 16 | 0x3a2b70 | 0x3a2b77 | 2 |
| 17 | 0x3a2b78 | 0x3a2b7b | 1 |
| 18 | 0x3a2b7c | 0x3a2b7f | 1 |
| 19 | 0x3a2b80 | 0x3a2b87 | 2 |
| 20 | 0x3a2b88 | 0x3a2b8f | 2 |
| 21 | 0x3a2b90 | 0x3a2baf | 8 |
| 22 | 0x3a2bb0 | 0x3a2bb3 | 1 |
| 23 | 0x3a2bb4 | 0x3a2bcb | 6 |
| 24 | 0x3a2bcc | 0x3a2bef | 9 |
| 25 | 0x3a2bf0 | 0x3a2bf7 | 2 |
| 26 | 0x3a2bf8 | 0x3a2bfb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 1 | 9 |
| 9 | 10 |
| 1 | 11 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 13 | 22 |
| 22 | 23 |
| 12 | 24 |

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
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0x10000bfb, 8) |
| global_write | addr: (unique, 0x10000c03, 8) |
| global_write | addr: (unique, 0x10000c0b, 8) |
| global_write | addr: (unique, 0x10000c13, 8) |
| global_write | addr: (register, 0x4068, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100008a1, 8) |
| global_write | addr: (unique, 0x100008a9, 8) |
| global_write | addr: (unique, 0x100008b1, 8) |
| global_write | addr: (unique, 0x100008b9, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a470` | — | — | INDIRECTION | No | Yes |
| `0x895b30` | — | — | DATA | No | Yes |
| `0x3a1fd0` | png_read_filter_row | — | DATA | No | Yes |
