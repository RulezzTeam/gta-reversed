# Function: `png_read_filter_row_paeth_1byte_pixel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a2bfc` |
| **Signature** | `void png_read_filter_row_paeth_1byte_pixel(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x3a2bfc` .. `0x3a2c73` |

## Function Metadata

**Comment:**

pngrutil.c:3972
DWARF DIE: 1814e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a2bfc
 * Signature: void png_read_filter_row_paeth_1byte_pixel(png_row_infop row_info, png_bytep row, png_const_bytep prev_row)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 */

/* pngrutil.c:3972
   DWARF DIE: 1814e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_read_filter_row_paeth_1byte_pixel
               (png_row_infop row_info,png_bytep row,png_const_bytep prev_row)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  png_size_t pVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  
                    /* Unresolved local var: int c@[???]
                       Unresolved local var: int a@[???]
                       Unresolved local var: png_bytep rp_end@[???] */
  bVar4 = *prev_row;
  pVar7 = row_info->rowbytes;
  uVar11 = (uint)*row + (uint)bVar4;
  *row = (png_byte)uVar11;
  if (1 < (long)pVar7) {
    pbVar9 = row + 1;
    do {
      uVar8 = (uint)bVar4;
      prev_row = prev_row + 1;
                    /* Begin: lexical_block_0
                       Unresolved local var: int b@[???]
                       Unresolved local var: int p@[???]
                       Unresolved local var: int pa@[???]
                       Unresolved local var: int pc@[???]
                       Unresolved local var: int pb@[???] */
      bVar4 = *prev_row;
      iVar5 = bVar4 - uVar8;
      iVar1 = -iVar5;
      if (-1 < iVar5) {
        iVar1 = iVar5;
      }
      iVar6 = (uVar11 & 0xff) - uVar8;
      iVar2 = -iVar6;
      if (-1 < iVar6) {
        iVar2 = iVar6;
      }
      iVar5 = iVar5 + iVar6;
      iVar6 = -iVar5;
      if (-1 < iVar5) {
        iVar6 = iVar5;
      }
      uVar3 = (uint)bVar4;
      if (iVar1 <= iVar2) {
        uVar3 = uVar11 & 0xff;
        iVar2 = iVar1;
      }
      if (iVar2 <= iVar6) {
        uVar8 = uVar3;
      }
      uVar11 = uVar8 + *pbVar9;
      pbVar10 = pbVar9 + 1;
      *pbVar9 = (byte)uVar11;
      pbVar9 = pbVar10;
    } while (pbVar10 < row + pVar7);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a2bfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1 | `0x3a2bfc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000020, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3a2c00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 3 | `0x3a2c04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3a2c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3a2c08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer addition |
| 6 | `0x3a2c08` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x3a2c08` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3a2c10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 9 | `0x3a2c10` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x3a2c14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 8), (unique, 0x10000073, 8)` | Signed integer less-than (<) |
| 11 | `0x3a2c14` | **CBRANCH** | `` | `(ram, 0x3a2c70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a2c14` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x3a2c18` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3a2c1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3a2c20` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3a2c20` | **COPY** | `(unique, 0x1000005b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x3a2c24` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 18 | `0x3a2c24` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000005b, 8), (unique, 0x10000063, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3a2c24` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3a2c24` | **MULTIEQUAL** | `(unique, 0x10000018, 8)` | `(register, 0x4010, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3a2c24` | **MULTIEQUAL** | `(unique, 0x10000020, 1)` | `(unique, 0x4a100, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3a2c28` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 23 | `0x3a2c2c` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4068, 4), (register, 0x4048, 4)` | Integer subtraction |
| 24 | `0x3a2c2c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 25 | `0x3a2c2c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x3a2c30` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 27 | `0x3a2c30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3a2c30` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000047, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3a2c30` | **COPY** | `(unique, 0x10000043, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 30 | `0x3a2c30` | **COPY** | `(unique, 0x10000047, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 31 | `0x3a2c34` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x24300, 4), (register, 0x4048, 4)` | Integer subtraction |
| 32 | `0x3a2c34` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 33 | `0x3a2c38` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 34 | `0x3a2c38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3a2c38` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000003f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3a2c38` | **COPY** | `(unique, 0x1000003b, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 37 | `0x3a2c38` | **COPY** | `(unique, 0x1000003f, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 38 | `0x3a2c3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7b600, 4), (unique, 0x7b600, 4)` | Integer addition |
| 39 | `0x3a2c3c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 40 | `0x3a2c40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 41 | `0x3a2c44` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x23d00, 4)` | Two's complement negation (unary minus) |
| 42 | `0x3a2c44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3a2c44` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000033, 4), (unique, 0x10000037, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3a2c44` | **COPY** | `(unique, 0x10000033, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 45 | `0x3a2c44` | **COPY** | `(unique, 0x10000037, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 46 | `0x3a2c4c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x39c00, 4), (unique, 0x39c00, 4)` | Signed integer less-than-or-equal (<=) |
| 47 | `0x3a2c4c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3a2c4c` | **COPY** | `(unique, 0x10000053, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 49 | `0x3a2c4c` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 50 | `0x3a2c50` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000053, 4), (unique, 0x10000057, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3a2c50` | **MULTIEQUAL** | `(unique, 0x10000021, 4)` | `(unique, 0x1000006b, 4), (unique, 0x1000006f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3a2c50` | **COPY** | `(unique, 0x10000057, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 53 | `0x3a2c50` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 54 | `0x3a2c58` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000021, 4), (unique, 0x39c00, 4)` | Signed integer less-than-or-equal (<=) |
| 55 | `0x3a2c58` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3a2c58` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000004b, 4), (unique, 0x1000004f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3a2c58` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 58 | `0x3a2c58` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 59 | `0x3a2c5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4080, 4)` | Integer addition |
| 60 | `0x3a2c5c` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3a2c60` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3a2c60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 63 | `0x3a2c60` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x3a2c64` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 65 | `0x3a2c6c` | **CBRANCH** | `` | `(ram, 0x3a2c24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3a2c6c` | **COPY** | `(unique, 0x10000063, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 67 | `0x3a2c70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 193 | 328 | 135 |
| uVar3 | (unique, 0x10000053, 4) | ? | — | 193 | 329 | 136 |
| uVar3 | (unique, 0x10000057, 4) | ? | — | 193 | 330 | 137 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 53 | 312 | 259 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1 | 312 | 311 |
| bVar4 | (unique, 0x10000020, 1) | ? | — | 2 | 312 | 310 |
| iVar1 | (unique, 0x39c00, 4) | ? | — | 114 | 334 | 220 |
| iVar1 | (unique, 0x10000043, 4) | ? | — | 189 | 325 | 136 |
| iVar1 | (unique, 0x10000047, 4) | ? | — | 189 | 326 | 137 |
| iVar2 | (unique, 0x39c00, 4) | ? | — | 114 | 333 | 219 |
| iVar2 | (unique, 0x10000021, 4) | ? | — | 133 | 313 | 180 |
| iVar2 | (unique, 0x1000003b, 4) | ? | — | 188 | 323 | 135 |
| iVar2 | (unique, 0x1000003f, 4) | ? | — | 188 | 324 | 136 |
| iVar2 | (unique, 0x1000006b, 4) | ? | — | 313 | 333 | 20 |
| iVar2 | (unique, 0x1000006f, 4) | ? | — | 313 | 334 | 21 |
| pVar7 | (register, 0x4040, 8) | ? | — | 7 | 335 | 328 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 141 | 190 | 49 |
| uVar8 | (unique, 0x1000004b, 4) | ? | — | 190 | 327 | 137 |
| uVar8 | (unique, 0x1000004f, 4) | ? | — | 190 | 328 | 138 |
| uVar8 | (register, 0x4048, 4) | ? | — | 2 | 327 | 325 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 90 | 322 | 232 |
| iVar5 | (unique, 0x7b600, 4) | ? | — | 60 | 326 | 266 |
| iVar6 | (unique, 0x39c00, 4) | ? | — | 133 | 185 | 52 |
| iVar6 | (unique, 0x7b600, 4) | ? | — | 75 | 324 | 249 |
| iVar6 | (unique, 0x10000033, 4) | ? | — | 185 | 321 | 136 |
| iVar6 | (unique, 0x10000037, 4) | ? | — | 185 | 322 | 137 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 11 | 291 | 280 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 141 | 291 | 150 |
| uVar11 | (register, 0x4060, 4) | ? | — | 55 | 291 | 236 |
| pbVar9 | (unique, 0x1000005b, 8) | ? | — | 237 | 331 | 94 |
| pbVar9 | (unique, 0x10000063, 8) | ? | — | 237 | 332 | 95 |
| pbVar9 | (register, 0x4050, 8) | ? | — | 99 | 237 | 138 |
| pbVar10 | (register, 0x4050, 8) | ? | — | 147 | 332 | 185 |
| row_info | (register, 0x4000, 8) | ? | — | 320 | 320 | 0 |
| row | (register, 0x4008, 8) | ? | — | 4 | 40 | 36 |
| prev_row | (unique, 0x10000018, 8) | ? | — | 47 | 311 | 264 |
| prev_row | (register, 0x4010, 8) | ? | — | 1 | 311 | 310 |
| prev_row | (register, 0x4058, 8) | ? | — | 47 | 311 | 264 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 1 |
| prev_row | typedef png_const_bytep png_byte * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 4) | 0x3a2c50 | COPY@0x3a2c58 |
| bVar4 | (unique, 0x10000020, 1) | 0x3a2c24 | INT_ZEXT@0x3a2bfc |
| iVar1 | (unique, 0x39c00, 4) | 0x3a2c30 | INT_SLESSEQUAL@0x3a2c4c, COPY@0x3a2c50 |
| iVar2 | (unique, 0x39c00, 4) | 0x3a2c38 | INT_SLESSEQUAL@0x3a2c4c, COPY@0x3a2c4c |
| iVar2 | (unique, 0x10000021, 4) | 0x3a2c50 | INT_SLESSEQUAL@0x3a2c58 |
| uVar8 | (unique, 0x3b200, 4) | 0x3a2c58 | INT_ADD@0x3a2c5c |
| iVar6 | (unique, 0x39c00, 4) | 0x3a2c44 | INT_SLESSEQUAL@0x3a2c58 |
| uVar11 | (register, 0x4060, 4) | 0x3a2c24 | INT_AND@0x3a2c28 |
| pbVar9 | (register, 0x4050, 8) | 0x3a2c24 | LOAD@0x3a2c40, PTRADD@0x3a2c60, STORE@0x3a2c60 |
| prev_row | (unique, 0x10000018, 8) | 0x3a2c24 | PTRADD@0x3a2c20 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 98

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a2bfc | — |
| block_1 | BlockNode | B1 | 0x3a2c18 | — |
| block_2 | BlockNode | B2 | 0x3a2c24 | — |
| block_3 | BlockNode | B3 | 0x3a2c30 | — |
| block_4 | BlockNode | B4 | 0x3a2c30 | — |
| block_5 | BlockNode | B5 | 0x3a2c38 | — |
| block_6 | BlockNode | B6 | 0x3a2c38 | — |
| block_7 | BlockNode | B7 | 0x3a2c44 | — |
| block_8 | BlockNode | B8 | 0x3a2c44 | — |
| block_9 | BlockNode | B9 | 0x3a2c4c | — |
| block_10 | BlockNode | B10 | 0x3a2c50 | — |
| block_11 | BlockNode | B11 | 0x3a2c58 | — |
| block_12 | BlockNode | B12 | 0x3a2c58 | — |
| block_13 | BlockNode | B13 | 0x3a2c70 | — |
| stmt_0 | StmtNode | load | 0x3a2bfc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a2bfc | 1 |
| expr_3 | ExprNode | (register, 0x4048, 4) (unique, 0x10000020, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a2c00 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3a2c04 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a2c04 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a2c08 | 5 |
| expr_11 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a2c08 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a2c08 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | store | 0x3a2c10 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x74700, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a2c10 | 9 |
| expr_19 | ExprNode | (unique, 0x74700, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a2c14 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 8), (unique, 0x10000073, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3a2c14 | 11 |
| expr_23 | ExprNode | None (ram, 0x3a2c70, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a2c14 | 12 |
| expr_25 | ExprNode | (unique, 0x10000073, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a2c18 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x3a2c1c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a2c20 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a2c20 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3a2c24 | 17 |
| expr_35 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a2c24 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a2c24 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a2c24 | 20 |
| expr_41 | ExprNode | (unique, 0x10000018, 8) (register, 0x4010, 8), (register, 0x4058, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a2c24 | 21 |
| expr_43 | ExprNode | (unique, 0x10000020, 1) (unique, 0x4a100, 1), (unique, 0x49f00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a2c28 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (register, 0x4060, 4), (const, 0xff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a2c2c | 23 |
| expr_47 | ExprNode | (unique, 0x7b600, 4) (register, 0x4068, 4), (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a2c2c | 24 |
| expr_49 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x7b600, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a2c2c | 25 |
| expr_51 | ExprNode | (register, 0x4068, 4) (unique, 0x49f00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a2c30 | 26 |
| expr_53 | ExprNode | (unique, 0x39c00, 4) (unique, 0x7b600, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3a2c30 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a2c30 | 28 |
| expr_57 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000043, 4), (unique, 0x10000047, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a2c30 | 29 |
| expr_59 | ExprNode | (unique, 0x10000043, 4) (unique, 0x39c00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a2c30 | 30 |
| expr_61 | ExprNode | (unique, 0x10000047, 4) (unique, 0x7b600, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a2c34 | 31 |
| expr_63 | ExprNode | (unique, 0x7b600, 4) (unique, 0x24300, 4), (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a2c34 | 32 |
| expr_65 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x7b600, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a2c38 | 33 |
| expr_67 | ExprNode | (unique, 0x39c00, 4) (unique, 0x7b600, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3a2c38 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a2c38 | 35 |
| expr_71 | ExprNode | (unique, 0x39c00, 4) (unique, 0x1000003b, 4), (unique, 0x1000003f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a2c38 | 36 |
| expr_73 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x39c00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a2c38 | 37 |
| expr_75 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x7b600, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a2c3c | 38 |
| expr_77 | ExprNode | (unique, 0x23d00, 4) (unique, 0x7b600, 4), (unique, 0x7b600, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a2c3c | 39 |
| expr_79 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x23d00, 4) | — | — |
| stmt_80 | StmtNode | load | 0x3a2c40 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a2c44 | 41 |
| expr_83 | ExprNode | (unique, 0x39c00, 4) (unique, 0x23d00, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3a2c44 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a2c44 | 43 |
| expr_87 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000033, 4), (unique, 0x10000037, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a2c44 | 44 |
| expr_89 | ExprNode | (unique, 0x10000033, 4) (unique, 0x39c00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a2c44 | 45 |
| expr_91 | ExprNode | (unique, 0x10000037, 4) (unique, 0x23d00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a2c4c | 46 |
| expr_93 | ExprNode | (unique, 0x3d00, 1) (unique, 0x39c00, 4), (unique, 0x39c00, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3a2c4c | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a2c4c | 48 |
| expr_97 | ExprNode | (unique, 0x10000053, 4) (register, 0x4068, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a2c4c | 49 |
| expr_99 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x39c00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a2c50 | 50 |
| expr_101 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000053, 4), (unique, 0x10000057, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a2c50 | 51 |
| expr_103 | ExprNode | (unique, 0x10000021, 4) (unique, 0x1000006b, 4), (unique, 0x1000006f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a2c50 | 52 |
| expr_105 | ExprNode | (unique, 0x10000057, 4) (unique, 0x24300, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a2c50 | 53 |
| expr_107 | ExprNode | (unique, 0x1000006f, 4) (unique, 0x39c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a2c58 | 54 |
| expr_109 | ExprNode | (unique, 0x3d00, 1) (unique, 0x10000021, 4), (unique, 0x39c00, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3a2c58 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a2c58 | 56 |
| expr_113 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000004b, 4), (unique, 0x1000004f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a2c58 | 57 |
| expr_115 | ExprNode | (unique, 0x1000004b, 4) (register, 0x4048, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a2c58 | 58 |
| expr_117 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a2c5c | 59 |
| expr_119 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (register, 0x4080, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a2c5c | 60 |
| expr_121 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a2c60 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3a2c60 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74800, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a2c60 | 63 |
| expr_127 | ExprNode | (unique, 0x74800, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a2c64 | 64 |
| expr_129 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3a2c6c | 65 |
| expr_131 | ExprNode | None (ram, 0x3a2c24, 1), (register, 0x105, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a2c6c | 66 |
| expr_133 | ExprNode | (unique, 0x10000063, 8) (register, 0x4050, 8) | — | — |
| stmt_134 | StmtNode | return | 0x3a2c70 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a2bfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 1 | 0x3a2bfc | (register, 0x4048, 4) = int_zext((unique, 0x10000020, 1)) | (register, 0x4048, 4) | (unique, 0x10000020, 1) | inferred |
| 2 | 0x3a2c00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 3 | 0x3a2c04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3a2c04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3a2c08 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | exact |
| 6 | 0x3a2c08 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x3a2c08 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x3a2c10 | *((register, 0x4008, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x74700, 1) | exact |
| 9 | 0x3a2c10 | (unique, 0x74700, 1) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3a2c14 | (unique, 0x2400, 1) = int_sless((const, 0x1, 8), (unique, 0x10000073, 8)) | (unique, 0x2400, 1) | (const, 0x1, 8), (unique, 0x10000073, 8) | inferred |
| 11 | 0x3a2c14 | if ((unique, 0x2400, 1)) goto (ram, 0x3a2c70, 1) |  | (ram, 0x3a2c70, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x3a2c14 | (unique, 0x10000073, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000073, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x3a2c18 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 14 | 0x3a2c1c | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 15 | 0x3a2c20 | (register, 0x4058, 8) = ptradd((unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x3a2c20 | (unique, 0x1000005b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000005b, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x3a2c24 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 18 | 0x3a2c24 | (register, 0x4050, 8) = phi((unique, 0x1000005b, 8), (unique, 0x10000063, 8)) | (register, 0x4050, 8) | (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | inferred |
| 19 | 0x3a2c24 | (register, 0x4060, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 20 | 0x3a2c24 | (unique, 0x10000018, 8) = phi((register, 0x4010, 8), (register, 0x4058, 8)) | (unique, 0x10000018, 8) | (register, 0x4010, 8), (register, 0x4058, 8) | inferred |
| 21 | 0x3a2c24 | (unique, 0x10000020, 1) = phi((unique, 0x4a100, 1), (unique, 0x49f00, 1)) | (unique, 0x10000020, 1) | (unique, 0x4a100, 1), (unique, 0x49f00, 1) | inferred |
| 22 | 0x3a2c28 | (unique, 0x24300, 4) = int_and((register, 0x4060, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4060, 4), (const, 0xff, 4) | inferred |
| 23 | 0x3a2c2c | (unique, 0x7b600, 4) = (register, 0x4068, 4) - (register, 0x4048, 4) | (unique, 0x7b600, 4) | (register, 0x4068, 4), (register, 0x4048, 4) | exact |
| 24 | 0x3a2c2c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 25 | 0x3a2c2c | (register, 0x4068, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4068, 4) | (unique, 0x49f00, 1) | inferred |
| 26 | 0x3a2c30 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 27 | 0x3a2c30 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 28 | 0x3a2c30 | (unique, 0x39c00, 4) = phi((unique, 0x10000043, 4), (unique, 0x10000047, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000043, 4), (unique, 0x10000047, 4) | inferred |
| 29 | 0x3a2c30 | (unique, 0x10000043, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000043, 4) | (unique, 0x39c00, 4) | inferred |
| 30 | 0x3a2c30 | (unique, 0x10000047, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x10000047, 4) | (unique, 0x7b600, 4) | inferred |
| 31 | 0x3a2c34 | (unique, 0x7b600, 4) = (unique, 0x24300, 4) - (register, 0x4048, 4) | (unique, 0x7b600, 4) | (unique, 0x24300, 4), (register, 0x4048, 4) | exact |
| 32 | 0x3a2c34 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 33 | 0x3a2c38 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 34 | 0x3a2c38 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 35 | 0x3a2c38 | (unique, 0x39c00, 4) = phi((unique, 0x1000003b, 4), (unique, 0x1000003f, 4)) | (unique, 0x39c00, 4) | (unique, 0x1000003b, 4), (unique, 0x1000003f, 4) | inferred |
| 36 | 0x3a2c38 | (unique, 0x1000003b, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x1000003b, 4) | (unique, 0x39c00, 4) | inferred |
| 37 | 0x3a2c38 | (unique, 0x1000003f, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x1000003f, 4) | (unique, 0x7b600, 4) | inferred |
| 38 | 0x3a2c3c | (unique, 0x23d00, 4) = (unique, 0x7b600, 4) + (unique, 0x7b600, 4) | (unique, 0x23d00, 4) | (unique, 0x7b600, 4), (unique, 0x7b600, 4) | exact |
| 39 | 0x3a2c3c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x23d00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x23d00, 4) | inferred |
| 40 | 0x3a2c40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 41 | 0x3a2c44 | (unique, 0x39c00, 4) = int_2comp((unique, 0x23d00, 4)) | (unique, 0x39c00, 4) | (unique, 0x23d00, 4) | inferred |
| 42 | 0x3a2c44 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 43 | 0x3a2c44 | (unique, 0x39c00, 4) = phi((unique, 0x10000033, 4), (unique, 0x10000037, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000033, 4), (unique, 0x10000037, 4) | inferred |
| 44 | 0x3a2c44 | (unique, 0x10000033, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000033, 4) | (unique, 0x39c00, 4) | inferred |
| 45 | 0x3a2c44 | (unique, 0x10000037, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000037, 4) | (unique, 0x23d00, 4) | inferred |
| 46 | 0x3a2c4c | (unique, 0x3d00, 1) = int_slessequal((unique, 0x39c00, 4), (unique, 0x39c00, 4)) | (unique, 0x3d00, 1) | (unique, 0x39c00, 4), (unique, 0x39c00, 4) | inferred |
| 47 | 0x3a2c4c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 48 | 0x3a2c4c | (unique, 0x10000053, 4) = copy((register, 0x4068, 4)) | (unique, 0x10000053, 4) | (register, 0x4068, 4) | inferred |
| 49 | 0x3a2c4c | (unique, 0x1000006b, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x1000006b, 4) | (unique, 0x39c00, 4) | inferred |
| 50 | 0x3a2c50 | (unique, 0x3b200, 4) = phi((unique, 0x10000053, 4), (unique, 0x10000057, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000053, 4), (unique, 0x10000057, 4) | inferred |
| 51 | 0x3a2c50 | (unique, 0x10000021, 4) = phi((unique, 0x1000006b, 4), (unique, 0x1000006f, 4)) | (unique, 0x10000021, 4) | (unique, 0x1000006b, 4), (unique, 0x1000006f, 4) | inferred |
| 52 | 0x3a2c50 | (unique, 0x10000057, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000057, 4) | (unique, 0x24300, 4) | inferred |
| 53 | 0x3a2c50 | (unique, 0x1000006f, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x1000006f, 4) | (unique, 0x39c00, 4) | inferred |
| 54 | 0x3a2c58 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000021, 4), (unique, 0x39c00, 4)) | (unique, 0x3d00, 1) | (unique, 0x10000021, 4), (unique, 0x39c00, 4) | inferred |
| 55 | 0x3a2c58 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 56 | 0x3a2c58 | (unique, 0x3b200, 4) = phi((unique, 0x1000004b, 4), (unique, 0x1000004f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000004b, 4), (unique, 0x1000004f, 4) | inferred |
| 57 | 0x3a2c58 | (unique, 0x1000004b, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000004b, 4) | (register, 0x4048, 4) | inferred |
| 58 | 0x3a2c58 | (unique, 0x1000004f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000004f, 4) | (unique, 0x3b200, 4) | inferred |
| 59 | 0x3a2c5c | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (register, 0x4080, 4) | exact |
| 60 | 0x3a2c5c | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x3a2c60 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3a2c60 | *((register, 0x4050, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74800, 1) | exact |
| 63 | 0x3a2c60 | (unique, 0x74800, 1) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x3a2c64 | (register, 0x105, 1) = int_less((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 65 | 0x3a2c6c | if ((register, 0x105, 1)) goto (ram, 0x3a2c24, 1) |  | (ram, 0x3a2c24, 1), (register, 0x105, 1) | inferred |
| 66 | 0x3a2c6c | (unique, 0x10000063, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000063, 8) | (register, 0x4050, 8) | inferred |
| 67 | 0x3a2c70 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2bfc\n0x3a2c14"]
    BB1["Block 1\n0x3a2c18\n0x3a2c20"]
    BB2["Block 2\n0x3a2c24\n0x3a2c30"]
    BB3["Block 3\n0x3a2c30\n0x3a2c30"]
    BB4["Block 4\n0x3a2c30\n0x3a2c38"]
    BB5["Block 5\n0x3a2c38\n0x3a2c38"]
    BB6["Block 6\n0x3a2c38\n0x3a2c44"]
    BB7["Block 7\n0x3a2c44\n0x3a2c44"]
    BB8["Block 8\n0x3a2c44\n0x3a2c4c"]
    BB9["Block 9\n0x3a2c4c\n0x3a2c50"]
    BB10["Block 10\n0x3a2c50\n0x3a2c58"]
    BB11["Block 11\n0x3a2c58\n0x3a2c58"]
    BB12["Block 12\n0x3a2c58\n0x3a2c6c"]
    BB13["Block 13\n0x3a2c70\n0x3a2c70"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a2bfc | 0x3a2c14 | 0 | 2 |
| 1 | 0x3a2c18 | 0x3a2c20 | 1 | 1 |
| 2 | 0x3a2c24 | 0x3a2c30 | 2 | 2 |
| 3 | 0x3a2c30 | 0x3a2c30 | 1 | 1 |
| 4 | 0x3a2c30 | 0x3a2c38 | 2 | 2 |
| 5 | 0x3a2c38 | 0x3a2c38 | 1 | 1 |
| 6 | 0x3a2c38 | 0x3a2c44 | 2 | 2 |
| 7 | 0x3a2c44 | 0x3a2c44 | 1 | 1 |
| 8 | 0x3a2c44 | 0x3a2c4c | 2 | 2 |
| 9 | 0x3a2c4c | 0x3a2c50 | 1 | 1 |
| 10 | 0x3a2c50 | 0x3a2c58 | 2 | 2 |
| 11 | 0x3a2c58 | 0x3a2c58 | 1 | 1 |
| 12 | 0x3a2c58 | 0x3a2c6c | 2 | 2 |
| 13 | 0x3a2c70 | 0x3a2c70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a2bfc\n0x3a2c17"]
    BB1["Block 1\n0x3a2c18\n0x3a2c23"]
    BB2["Block 2\n0x3a2c24\n0x3a2c6f"]
    BB3["Block 3\n0x3a2c70\n0x3a2c73"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a2bfc | 0x3a2c17 | 7 |
| 1 | 0x3a2c18 | 0x3a2c23 | 3 |
| 2 | 0x3a2c24 | 0x3a2c6f | 19 |
| 3 | 0x3a2c70 | 0x3a2c73 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 8 | 9 |
| 8 | 10 |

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
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a478` | — | — | INDIRECTION | No | Yes |
| `0x895b48` | — | — | DATA | No | Yes |
| `0x3a1fd8` | png_read_filter_row | — | DATA | No | No |
