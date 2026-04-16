# Function: `png_do_strip_channel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a52c8` |
| **Signature** | `void png_do_strip_channel(png_row_infop row_info, png_bytep row, int at_start)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x3a52c8` .. `0x3a54f7` |

## Function Metadata

**Comment:**

pngtrans.c:495
DWARF DIE: 18593f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a52c8
 * Signature: void png_do_strip_channel(png_row_infop row_info, png_bytep row, int at_start)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: png_byte * | png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: long | long
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: int | int
 */

/* pngtrans.c:495
   DWARF DIE: 18593f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_do_strip_channel(png_row_infop row_info,png_bytep row,int at_start)

{
  png_byte *ppVar1;
  png_byte *ppVar2;
  png_byte pVar3;
  png_size_t pVar4;
  long lVar5;
  png_byte *ppVar6;
  png_byte *ppVar8;
  png_bytep ppVar9;
  png_byte *ppVar7;
  
                    /* Unresolved local var: png_bytep sp@[DW_OP_reg1(x1)]
                       Unresolved local var: png_bytep dp@[DW_OP_reg1(x1)]
                       Unresolved local var: png_bytep ep@[???] */
  pVar4 = row_info->rowbytes;
  ppVar1 = row + pVar4;
  if (row_info->channels == '\x04') {
    if (row_info->bit_depth == '\x10') {
      ppVar2 = row + 6;
      ppVar8 = row + 8;
      if (at_start != 0) {
        ppVar2 = row;
        ppVar8 = row + 2;
      }
      if (ppVar8 < ppVar1) {
        lVar5 = (pVar4 - 1) - (long)ppVar8;
        ppVar7 = ppVar2;
        do {
          *ppVar7 = *ppVar8;
          ppVar7[1] = ppVar8[1];
          ppVar7[2] = ppVar8[2];
          ppVar7[3] = ppVar8[3];
          ppVar7[4] = ppVar8[4];
          ppVar6 = ppVar8 + 5;
          ppVar8 = ppVar8 + 8;
          ppVar7[5] = *ppVar6;
          ppVar7 = ppVar7 + 6;
        } while (ppVar8 < ppVar1);
        ppVar2 = ppVar2 + ((ulong)(row + lVar5) >> 3) * 6 + 6;
      }
      pVar3 = '0';
    }
    else {
      if (row_info->bit_depth != '\b') {
        return;
      }
      ppVar8 = row + 4;
      ppVar2 = row + 3;
      if (at_start != 0) {
        ppVar8 = row + 1;
        ppVar2 = row;
      }
      if (ppVar8 < ppVar1) {
        lVar5 = (pVar4 - 1) - (long)ppVar8;
        ppVar7 = ppVar2;
        do {
          *ppVar7 = *ppVar8;
          ppVar7[1] = ppVar8[1];
          ppVar6 = ppVar8 + 2;
          ppVar8 = ppVar8 + 4;
          ppVar7[2] = *ppVar6;
          ppVar7 = ppVar7 + 3;
        } while (ppVar8 < ppVar1);
        ppVar2 = ppVar2 + ((ulong)(row + lVar5) >> 2) * 3 + 3;
      }
      pVar3 = '\x18';
    }
    row_info->pixel_depth = pVar3;
    row_info->channels = '\x03';
    if (row_info->color_type == '\x06') {
      row_info->color_type = '\x02';
    }
  }
  else {
    if (row_info->channels != '\x02') {
      return;
    }
    if (row_info->bit_depth == '\x10') {
      ppVar2 = row + 2;
      ppVar8 = row + 4;
      if (at_start != 0) {
        ppVar2 = row;
        ppVar8 = row + 2;
      }
      if (ppVar8 < ppVar1) {
        lVar5 = (pVar4 - 1) - (long)ppVar8;
        ppVar7 = ppVar2;
        do {
          *ppVar7 = *ppVar8;
          ppVar6 = ppVar8 + 1;
          ppVar8 = ppVar8 + 4;
          ppVar7[1] = *ppVar6;
          ppVar7 = ppVar7 + 2;
        } while (ppVar8 < ppVar1);
        ppVar2 = ppVar2 + ((ulong)(row + lVar5) >> 1 & 0x7ffffffffffffffe) + 2;
      }
      pVar3 = '\x10';
    }
    else {
      if (row_info->bit_depth != '\b') {
        return;
      }
      ppVar8 = row + 2;
      if (at_start == 0) {
        ppVar2 = row + 1;
      }
      else {
        ppVar8 = row + 1;
        ppVar2 = row;
      }
      if (ppVar8 < ppVar1) {
        ppVar7 = ppVar8;
        ppVar9 = ppVar2;
        do {
          ppVar6 = ppVar7 + 2;
          *ppVar9 = *ppVar7;
          ppVar7 = ppVar6;
          ppVar9 = ppVar9 + 1;
        } while (ppVar6 < ppVar1);
        ppVar2 = ppVar2 + ((ulong)(row + ((pVar4 - 1) - (long)ppVar8)) >> 1) + 1;
      }
      pVar3 = '\b';
    }
    row_info->pixel_depth = pVar3;
    row_info->channels = '\x01';
    if (row_info->color_type == '\x04') {
      row_info->color_type = '\0';
    }
  }
  row_info->rowbytes = (long)ppVar2 - (long)row;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a52c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3a52c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a52cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3a52cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a52d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 5 | `0x3a52d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3a52d8` | **CBRANCH** | `` | `(ram, 0x3a5344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3a52dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 8 | `0x3a52e0` | **CBRANCH** | `` | `(ram, 0x3a54f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3a52e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x3a52e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a52e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 12 | `0x3a52ec` | **CBRANCH** | `` | `(ram, 0x3a53c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3a52f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 14 | `0x3a52f4` | **CBRANCH** | `` | `(ram, 0x3a54f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a52f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3a52fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x3a5300` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3a5300` | **PTRADD** | `(unique, 0x3c900, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3a5300` | **COPY** | `(unique, 0x10000112, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 20 | `0x3a5304` | **PTRADD** | `(unique, 0x34c00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3a5304` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x10000112, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3a5304` | **MULTIEQUAL** | `(unique, 0x10000098, 8)` | `(unique, 0x3c900, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3a5308` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000098, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 24 | `0x3a530c` | **CBRANCH** | `` | `(ram, 0x3a533c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3a5310` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 26 | `0x3a5314` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x100001da, 8)` | Integer subtraction |
| 27 | `0x3a5314` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 28 | `0x3a5318` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3a531c` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(unique, 0x100001e2, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 30 | `0x3a531c` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 31 | `0x3a5320` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x3a5324` | **COPY** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000098, 8)` | Direct copy/assignment of a value |
| 33 | `0x3a5324` | **COPY** | `(unique, 0x1000015a, 8)` | `(unique, 0x34c00, 8)` | Direct copy/assignment of a value |
| 34 | `0x3a5328` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3a5328` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 36 | `0x3a5328` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000014a, 8), (unique, 0x10000152, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3a5328` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000015a, 8), (unique, 0x10000162, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3a532c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 39 | `0x3a5330` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3a5330` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 41 | `0x3a5334` | **CBRANCH** | `` | `(ram, 0x3a5328, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3a5334` | **COPY** | `(unique, 0x10000152, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 43 | `0x3a5334` | **COPY** | `(unique, 0x10000162, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 44 | `0x3a5338` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x34c00, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3a533c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x34c00, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3a533c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 47 | `0x3a5340` | **BRANCH** | `` | `(ram, 0x3a5424, 1)` | Unconditional jump to target address |
| 48 | `0x3a5344` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x3a5344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3a5348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 51 | `0x3a534c` | **CBRANCH** | `` | `(ram, 0x3a5444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3a5350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 53 | `0x3a5354` | **CBRANCH** | `` | `(ram, 0x3a54f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3a5358` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3a535c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x3a5360` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3a5364` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3a5364` | **PTRADD** | `(unique, 0x3c900, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3a5364` | **COPY** | `(unique, 0x1000012a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 60 | `0x3a5368` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000012a, 8), (unique, 0x10000132, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3a5368` | **MULTIEQUAL** | `(unique, 0x10000088, 8)` | `(unique, 0x23700, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3a5368` | **COPY** | `(unique, 0x10000132, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 63 | `0x3a536c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000088, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 64 | `0x3a5370` | **CBRANCH** | `` | `(ram, 0x3a53bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3a5374` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 66 | `0x3a5378` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x100001ba, 8)` | Integer subtraction |
| 67 | `0x3a5378` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 68 | `0x3a537c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3a5380` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(unique, 0x100001c2, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 70 | `0x3a5380` | **CAST** | `(unique, 0x100001c2, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 71 | `0x3a5384` | **INT_MULT** | `(unique, 0x10000078, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer multiplication |
| 72 | `0x3a5388` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000078, 8), (const, 0x3, 8)` | Integer addition |
| 73 | `0x3a538c` | **COPY** | `(unique, 0x10000172, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 74 | `0x3a5390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 75 | `0x3a5390` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3a5390` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000172, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3a5394` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 78 | `0x3a5398` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3a5398` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x3a539c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3a539c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 82 | `0x3a53a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3a53a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x3a53a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3a53a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 86 | `0x3a53ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3a53ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 88 | `0x3a53b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3a53b4` | **CBRANCH** | `` | `(ram, 0x3a5390, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3a53b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x3b500, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3a53bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x3b500, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3a53bc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x18, 1)` | Direct copy/assignment of a value |
| 93 | `0x3a53c0` | **BRANCH** | `` | `(ram, 0x3a54cc, 1)` | Unconditional jump to target address |
| 94 | `0x3a53c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3a53c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3a53cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x3a53d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3a53d0` | **COPY** | `(unique, 0x1000011a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 99 | `0x3a53d0` | **COPY** | `(unique, 0x10000192, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 100 | `0x3a53d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000011a, 8), (unique, 0x10000122, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3a53d4` | **MULTIEQUAL** | `(unique, 0x10000090, 8)` | `(unique, 0x10000192, 8), (unique, 0x1000019a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3a53d4` | **COPY** | `(unique, 0x10000122, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 103 | `0x3a53d4` | **COPY** | `(unique, 0x1000019a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 104 | `0x3a53d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000090, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 105 | `0x3a53dc` | **CBRANCH** | `` | `(ram, 0x3a5420, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3a53e0` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 107 | `0x3a53e4` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x100001ca, 8)` | Integer subtraction |
| 108 | `0x3a53e4` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 109 | `0x3a53e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3a53ec` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(unique, 0x100001d2, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 111 | `0x3a53ec` | **CAST** | `(unique, 0x100001d2, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 112 | `0x3a53f0` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x7ffffffffffffffe, 8)` | Bitwise AND |
| 113 | `0x3a53f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 114 | `0x3a53f8` | **COPY** | `(unique, 0x1000016a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 115 | `0x3a53fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 116 | `0x3a53fc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000090, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3a53fc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000016a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3a5400` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 119 | `0x3a5404` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3a5404` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x3a5408` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3a540c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 123 | `0x3a5410` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3a5410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 125 | `0x3a5414` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3a5418` | **CBRANCH** | `` | `(ram, 0x3a53fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3a541c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x3b500, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3a5420` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x3b500, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3a5420` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 130 | `0x3a5424` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x3a5424` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3a5424` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3a5424` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3a5428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 135 | `0x3a5428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3a5430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 137 | `0x3a5430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3a5434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 139 | `0x3a5438` | **CBRANCH** | `` | `(ram, 0x3a54ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3a543c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 141 | `0x3a543c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3a5440` | **BRANCH** | `` | `(ram, 0x3a54ec, 1)` | Unconditional jump to target address |
| 143 | `0x3a5444` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3a5448` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3a544c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 146 | `0x3a5450` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3a5454` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3a5454` | **COPY** | `(unique, 0x1000013a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 149 | `0x3a5454` | **COPY** | `(unique, 0x10000182, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 150 | `0x3a5458` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000013a, 8), (unique, 0x10000142, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3a5458` | **MULTIEQUAL** | `(unique, 0x10000080, 8)` | `(unique, 0x10000182, 8), (unique, 0x1000018a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3a5458` | **COPY** | `(unique, 0x10000142, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 153 | `0x3a5458` | **COPY** | `(unique, 0x1000018a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 154 | `0x3a545c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000080, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 155 | `0x3a5460` | **CBRANCH** | `` | `(ram, 0x3a54c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3a5464` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 157 | `0x3a5468` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x100001aa, 8)` | Integer subtraction |
| 158 | `0x3a5468` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 159 | `0x3a546c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3a5474` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(unique, 0x100001b2, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 161 | `0x3a5474` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 162 | `0x3a547c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Integer multiplication |
| 163 | `0x3a547c` | **INT_ADD** | `(register, 0x4050, 8)` | `(unique, 0x51700, 8), (const, 0x6, 8)` | Integer addition |
| 164 | `0x3a5480` | **COPY** | `(unique, 0x1000017a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 165 | `0x3a5484` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 166 | `0x3a5484` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3a5484` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000017a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3a5488` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 169 | `0x3a548c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3a548c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 171 | `0x3a5490` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3a5490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 173 | `0x3a5494` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3a5494` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x3a5498` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3a5498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 177 | `0x3a549c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x3a549c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 179 | `0x3a54a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3a54a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 181 | `0x3a54a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3a54a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x3a54a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3a54a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 185 | `0x3a54ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3a54ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x3a54b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3a54b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 189 | `0x3a54b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3a54b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 191 | `0x3a54bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3a54c0` | **CBRANCH** | `` | `(ram, 0x3a5484, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 193 | `0x3a54c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x3b500, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3a54c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x3b500, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3a54c8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x30, 1)` | Direct copy/assignment of a value |
| 196 | `0x3a54cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x3a54cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3a54cc` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3a54cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3a54d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 201 | `0x3a54d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3a54d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 203 | `0x3a54d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3a54dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 205 | `0x3a54e0` | **CBRANCH** | `` | `(ram, 0x3a54ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3a54e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 207 | `0x3a54e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3a54ec` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100001ea, 8), (unique, 0x100001f2, 8)` | Integer subtraction |
| 209 | `0x3a54ec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3a54ec` | **CAST** | `(unique, 0x100001ea, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 211 | `0x3a54ec` | **CAST** | `(unique, 0x100001f2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 212 | `0x3a54f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 213 | `0x3a54f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3a54f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 215 | `0x3a54f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 216 | `0x3a54f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 217 | `0x3a54f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppVar2 | (unique, 0x24100, 8) | ? | — | 137 | 915 | 778 |
| ppVar2 | (unique, 0x24100, 8) | ? | — | 276 | 916 | 640 |
| ppVar2 | (unique, 0x24100, 8) | ? | — | 421 | 917 | 496 |
| ppVar2 | (unique, 0x24100, 8) | ? | — | 588 | 919 | 331 |
| ppVar2 | (unique, 0x34c00, 8) | ? | — | 137 | 1116 | 979 |
| ppVar2 | (unique, 0x34c00, 8) | ? | — | 85 | 690 | 605 |
| ppVar2 | (unique, 0x3b500, 8) | ? | — | 276 | 1118 | 842 |
| ppVar2 | (unique, 0x3b500, 8) | ? | — | 421 | 1119 | 698 |
| ppVar2 | (unique, 0x3b500, 8) | ? | — | 588 | 1120 | 532 |
| ppVar2 | (unique, 0x10000112, 8) | ? | — | 690 | 1107 | 417 |
| ppVar2 | (unique, 0x1000011a, 8) | ? | — | 717 | 1108 | 391 |
| ppVar2 | (unique, 0x10000122, 8) | ? | — | 717 | 1109 | 392 |
| ppVar2 | (unique, 0x1000012a, 8) | ? | — | 719 | 1110 | 391 |
| ppVar2 | (unique, 0x10000132, 8) | ? | — | 719 | 1111 | 392 |
| ppVar2 | (unique, 0x1000013a, 8) | ? | — | 721 | 1112 | 391 |
| ppVar2 | (unique, 0x10000142, 8) | ? | — | 721 | 1113 | 392 |
| ppVar2 | (register, 0x4040, 8) | ? | — | 921 | 1134 | 213 |
| ppVar2 | (register, 0x4040, 8) | ? | — | 918 | 921 | 3 |
| ppVar2 | (register, 0x4040, 8) | ? | — | 915 | 918 | 3 |
| ppVar2 | (register, 0x4040, 8) | ? | — | 916 | 918 | 2 |
| ppVar2 | (register, 0x4040, 8) | ? | — | 920 | 921 | 1 |
| ppVar2 | (register, 0x4040, 8) | ? | — | 917 | 920 | 3 |
| ppVar2 | (register, 0x4040, 8) | ? | — | 919 | 920 | 1 |
| ppVar1 | (unique, 0x24100, 8) | ? | — | 18 | 564 | 546 |
| pVar4 | (register, 0x4050, 8) | ? | — | 4 | 506 | 502 |
| pVar3 | (register, 0x4048, 1) | ? | — | 434 | 1089 | 655 |
| pVar3 | (register, 0x4048, 1) | ? | — | 1087 | 1089 | 2 |
| pVar3 | (register, 0x4048, 1) | ? | — | 1088 | 1089 | 1 |
| pVar3 | (register, 0x4048, 1) | ? | — | 148 | 1033 | 885 |
| pVar3 | (register, 0x4048, 1) | ? | — | 1033 | 1035 | 2 |
| pVar3 | (register, 0x4048, 1) | ? | — | 1033 | 1034 | 1 |
| ppVar6 | (unique, 0xbc00, 8) | ? | — | 554 | 555 | 1 |
| ppVar6 | (unique, 0xbc00, 8) | ? | — | 387 | 388 | 1 |
| ppVar6 | (unique, 0xbc00, 8) | ? | — | 242 | 243 | 1 |
| ppVar6 | (register, 0x4058, 8) | ? | — | 116 | 1115 | 999 |
| lVar5 | (register, 0x4050, 8) | ? | — | 507 | 511 | 4 |
| lVar5 | (register, 0x4050, 8) | ? | — | 350 | 354 | 4 |
| lVar5 | (register, 0x4050, 8) | ? | — | 218 | 222 | 4 |
| row_info | (register, 0x4000, 8) | ? | — | 1094 | 1106 | 12 |
| ppVar8 | (unique, 0x23700, 8) | ? | — | 560 | 954 | 394 |
| ppVar8 | (unique, 0x23700, 8) | ? | — | 393 | 951 | 558 |
| ppVar8 | (unique, 0x23700, 8) | ? | — | 310 | 1072 | 762 |
| ppVar8 | (unique, 0x23700, 8) | ? | — | 248 | 949 | 701 |
| ppVar8 | (unique, 0x23700, 8) | ? | — | 64 | 1074 | 1010 |
| ppVar8 | (unique, 0x3c900, 8) | ? | — | 333 | 1072 | 739 |
| ppVar8 | (unique, 0x3c900, 8) | ? | — | 80 | 1074 | 994 |
| ppVar8 | (unique, 0x10000080, 8) | ? | — | 496 | 1126 | 630 |
| ppVar8 | (unique, 0x10000088, 8) | ? | — | 339 | 1128 | 789 |
| ppVar8 | (unique, 0x10000090, 8) | ? | — | 207 | 1130 | 923 |
| ppVar8 | (unique, 0x10000098, 8) | ? | — | 87 | 1132 | 1045 |
| ppVar8 | (unique, 0x10000182, 8) | ? | — | 1071 | 1121 | 50 |
| ppVar8 | (unique, 0x1000018a, 8) | ? | — | 1071 | 1122 | 51 |
| ppVar8 | (unique, 0x10000192, 8) | ? | — | 1073 | 1123 | 50 |
| ppVar8 | (unique, 0x1000019a, 8) | ? | — | 1073 | 1124 | 51 |
| ppVar8 | (register, 0x4058, 8) | ? | — | 525 | 954 | 429 |
| ppVar8 | (register, 0x4058, 8) | ? | — | 376 | 951 | 575 |
| ppVar8 | (register, 0x4058, 8) | ? | — | 237 | 949 | 712 |
| row | (register, 0x4008, 8) | ? | — | 18 | 1135 | 1117 |
| at_start | (register, 0x4010, 4) | ? | — | 73 | 476 | 403 |
| ppVar7 | (unique, 0x23700, 8) | ? | — | 579 | 966 | 387 |
| ppVar7 | (unique, 0x23700, 8) | ? | — | 412 | 963 | 551 |
| ppVar7 | (unique, 0x23700, 8) | ? | — | 267 | 961 | 694 |
| ppVar7 | (unique, 0x1000014a, 8) | ? | — | 946 | 1114 | 168 |
| ppVar7 | (unique, 0x10000152, 8) | ? | — | 946 | 1115 | 169 |
| ppVar7 | (unique, 0x1000016a, 8) | ? | — | 961 | 1118 | 157 |
| ppVar7 | (unique, 0x10000172, 8) | ? | — | 963 | 1119 | 156 |
| ppVar7 | (unique, 0x1000017a, 8) | ? | — | 966 | 1120 | 154 |
| ppVar7 | (register, 0x4058, 8) | ? | — | 116 | 946 | 830 |
| ppVar7 | (register, 0x4060, 8) | ? | — | 529 | 966 | 437 |
| ppVar7 | (register, 0x4060, 8) | ? | — | 380 | 963 | 583 |
| ppVar7 | (register, 0x4060, 8) | ? | — | 241 | 961 | 720 |
| ppVar9 | (unique, 0x1000015a, 8) | ? | — | 958 | 1116 | 158 |
| ppVar9 | (unique, 0x10000162, 8) | ? | — | 958 | 1117 | 159 |
| ppVar9 | (register, 0x4060, 8) | ? | — | 130 | 958 | 828 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 1 |
| at_start | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppVar2 | (unique, 0x34c00, 8) | 0x3a5304 | COPY@0x3a5324, PTRADD@0x3a5338, MULTIEQUAL@0x3a533c |
| ppVar2 | (unique, 0x3b500, 8) | 0x3a53d4 | COPY@0x3a53f8, PTRADD@0x3a541c, MULTIEQUAL@0x3a5420 |
| ppVar2 | (unique, 0x3b500, 8) | 0x3a5368 | COPY@0x3a538c, PTRADD@0x3a53b8, MULTIEQUAL@0x3a53bc |
| ppVar2 | (unique, 0x3b500, 8) | 0x3a5458 | COPY@0x3a5480, PTRADD@0x3a54c4, MULTIEQUAL@0x3a54c8 |
| ppVar2 | (register, 0x4040, 8) | 0x3a54ec | CAST@0x3a54ec |
| ppVar2 | (register, 0x4040, 8) | 0x3a5424 | MULTIEQUAL@0x3a54ec, MULTIEQUAL@0x3a54ec |
| ppVar2 | (register, 0x4040, 8) | 0x3a533c | MULTIEQUAL@0x3a5424 |
| ppVar2 | (register, 0x4040, 8) | 0x3a5420 | MULTIEQUAL@0x3a5424 |
| ppVar2 | (register, 0x4040, 8) | 0x3a54cc | MULTIEQUAL@0x3a54ec, MULTIEQUAL@0x3a54ec |
| ppVar2 | (register, 0x4040, 8) | 0x3a53bc | MULTIEQUAL@0x3a54cc |
| ppVar2 | (register, 0x4040, 8) | 0x3a54c8 | MULTIEQUAL@0x3a54cc |
| pVar3 | (register, 0x4048, 1) | 0x3a54cc | STORE@0x3a54d0 |
| pVar3 | (register, 0x4048, 1) | 0x3a5424 | STORE@0x3a5428 |
| ppVar8 | (unique, 0x10000080, 8) | 0x3a5458 | INT_LESS@0x3a545c, CAST@0x3a5468, MULTIEQUAL@0x3a5484 |
| ppVar8 | (unique, 0x10000088, 8) | 0x3a5368 | INT_LESS@0x3a536c, CAST@0x3a5378, MULTIEQUAL@0x3a5390 |
| ppVar8 | (unique, 0x10000090, 8) | 0x3a53d4 | INT_LESS@0x3a53d8, CAST@0x3a53e4, MULTIEQUAL@0x3a53fc |
| ppVar8 | (unique, 0x10000098, 8) | 0x3a5304 | INT_LESS@0x3a5308, CAST@0x3a5314, COPY@0x3a5324 |
| ppVar8 | (register, 0x4058, 8) | 0x3a5484 | LOAD@0x3a5484, PTRADD@0x3a548c, PTRADD@0x3a5494, PTRADD@0x3a549c, PTRADD@0x3a54a4, PTRA... |
| ppVar8 | (register, 0x4058, 8) | 0x3a5390 | LOAD@0x3a5390, PTRADD@0x3a5398, PTRADD@0x3a53a0, PTRADD@0x3a53a4 |
| ppVar8 | (register, 0x4058, 8) | 0x3a53fc | LOAD@0x3a53fc, PTRADD@0x3a5404, PTRADD@0x3a5408 |
| ppVar7 | (register, 0x4058, 8) | 0x3a5328 | PTRADD@0x3a5328, LOAD@0x3a5328 |
| ppVar7 | (register, 0x4060, 8) | 0x3a5484 | STORE@0x3a5488, PTRADD@0x3a5490, PTRADD@0x3a5498, PTRADD@0x3a54a0, PTRADD@0x3a54a8, PTR... |
| ppVar7 | (register, 0x4060, 8) | 0x3a5390 | STORE@0x3a5394, PTRADD@0x3a539c, PTRADD@0x3a53ac, PTRADD@0x3a53b0 |
| ppVar7 | (register, 0x4060, 8) | 0x3a53fc | STORE@0x3a5400, PTRADD@0x3a5410, PTRADD@0x3a5414 |
| ppVar9 | (register, 0x4060, 8) | 0x3a5328 | PTRADD@0x3a5330, STORE@0x3a5330 |

### SSA Def-Use Graph

Nodes: 74 | Edges: 237

## Decompiler AST

Nodes: 480 | Edges: 479

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a52c8 | — |
| block_1 | BlockNode | B1 | 0x3a5344 | — |
| block_2 | BlockNode | B2 | 0x3a5444 | — |
| block_3 | BlockNode | B3 | 0x3a5454 | — |
| block_4 | BlockNode | B4 | 0x3a5458 | — |
| block_5 | BlockNode | B5 | 0x3a5464 | — |
| block_6 | BlockNode | B6 | 0x3a5484 | — |
| block_7 | BlockNode | B7 | 0x3a54c4 | — |
| block_8 | BlockNode | B8 | 0x3a54c8 | — |
| block_9 | BlockNode | B9 | 0x3a5350 | — |
| block_10 | BlockNode | B10 | 0x3a54f4 | — |
| block_11 | BlockNode | B11 | 0x3a5358 | — |
| block_12 | BlockNode | B12 | 0x3a5364 | — |
| block_13 | BlockNode | B13 | 0x3a5368 | — |
| block_14 | BlockNode | B14 | 0x3a5374 | — |
| block_15 | BlockNode | B15 | 0x3a5390 | — |
| block_16 | BlockNode | B16 | 0x3a53b8 | — |
| block_17 | BlockNode | B17 | 0x3a53bc | — |
| block_18 | BlockNode | B18 | 0x3a54cc | — |
| block_19 | BlockNode | B19 | 0x3a54e4 | — |
| block_20 | BlockNode | B20 | 0x3a52dc | — |
| block_21 | BlockNode | B21 | 0x3a54f4 | — |
| block_22 | BlockNode | B22 | 0x3a52e4 | — |
| block_23 | BlockNode | B23 | 0x3a53c4 | — |
| block_24 | BlockNode | B24 | 0x3a53d0 | — |
| block_25 | BlockNode | B25 | 0x3a53d4 | — |
| block_26 | BlockNode | B26 | 0x3a53e0 | — |
| block_27 | BlockNode | B27 | 0x3a53fc | — |
| block_28 | BlockNode | B28 | 0x3a541c | — |
| block_29 | BlockNode | B29 | 0x3a5420 | — |
| block_30 | BlockNode | B30 | 0x3a52f0 | — |
| block_31 | BlockNode | B31 | 0x3a54f4 | — |
| block_32 | BlockNode | B32 | 0x3a52f8 | — |
| block_33 | BlockNode | B33 | 0x3a5300 | — |
| block_34 | BlockNode | B34 | 0x3a5304 | — |
| block_35 | BlockNode | B35 | 0x3a5304 | — |
| block_36 | BlockNode | B36 | 0x3a5310 | — |
| block_37 | BlockNode | B37 | 0x3a5328 | — |
| block_38 | BlockNode | B38 | 0x3a5338 | — |
| block_39 | BlockNode | B39 | 0x3a533c | — |
| block_40 | BlockNode | B40 | 0x3a5424 | — |
| block_41 | BlockNode | B41 | 0x3a543c | — |
| block_42 | BlockNode | B42 | 0x3a54ec | — |
| stmt_0 | StmtNode | load | 0x3a52c8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a52c8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3a52cc | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a52cc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a52d0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a52d4 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_12 | StmtNode | branch | 0x3a52d8 | 6 |
| expr_13 | ExprNode | None (ram, 0x3a5344, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a52dc | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x3a52e0 | 8 |
| expr_17 | ExprNode | None (ram, 0x3a54f4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3a52e4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a52e4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a52e8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3a52ec | 12 |
| expr_25 | ExprNode | None (ram, 0x3a53c4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a52f0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x3a52f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a54f4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a52f8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a52fc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3a5300 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a5300 | 18 |
| expr_37 | ExprNode | (unique, 0x3c900, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a5300 | 19 |
| expr_39 | ExprNode | (unique, 0x10000112, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a5304 | 20 |
| expr_41 | ExprNode | (unique, 0x34c00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a5304 | 21 |
| expr_43 | ExprNode | (unique, 0x34c00, 8) (unique, 0x10000112, 8), (unique, 0x34c00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a5304 | 22 |
| expr_45 | ExprNode | (unique, 0x10000098, 8) (unique, 0x3c900, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a5308 | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (unique, 0x10000098, 8), (unique, 0x24100, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3a530c | 24 |
| expr_49 | ExprNode | None (ram, 0x3a533c, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a5310 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a5314 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x100001da, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a5314 | 27 |
| expr_55 | ExprNode | (unique, 0x100001da, 8) (unique, 0x10000098, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a5318 | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x3a531c | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (unique, 0x100001e2, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a531c | 30 |
| expr_61 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a5320 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a5324 | 32 |
| expr_65 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000098, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a5324 | 33 |
| expr_67 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x34c00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a5328 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3a5328 | 35 |
| expr_71 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a5328 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (unique, 0x1000014a, 8), (unique, 0x10000152, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a5328 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (unique, 0x1000015a, 8), (unique, 0x10000162, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a532c | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (register, 0x4058, 8), (unique, 0x24100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a5330 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3a5330 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x49f00, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x3a5334 | 41 |
| expr_83 | ExprNode | None (ram, 0x3a5328, 1), (register, 0x105, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a5334 | 42 |
| expr_85 | ExprNode | (unique, 0x10000152, 8) (register, 0x4058, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a5334 | 43 |
| expr_87 | ExprNode | (unique, 0x10000162, 8) (register, 0x4060, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a5338 | 44 |
| expr_89 | ExprNode | (unique, 0x24100, 8) (unique, 0x34c00, 8), (unique, 0x23700, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a533c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x34c00, 8), (unique, 0x24100, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a533c | 46 |
| expr_93 | ExprNode | (register, 0x4048, 1) (const, 0x8, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x3a5340 | 47 |
| expr_95 | ExprNode | None (ram, 0x3a5424, 1) | — | — |
| stmt_96 | StmtNode | load | 0x3a5344 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a5344 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a5348 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x3a534c | 51 |
| expr_103 | ExprNode | None (ram, 0x3a5444, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a5350 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x3a5354 | 53 |
| expr_107 | ExprNode | None (ram, 0x3a54f4, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a5358 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a535c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a5360 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3a5364 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a5364 | 58 |
| expr_117 | ExprNode | (unique, 0x3c900, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a5364 | 59 |
| expr_119 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a5368 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000012a, 8), (unique, 0x10000132, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a5368 | 61 |
| expr_123 | ExprNode | (unique, 0x10000088, 8) (unique, 0x23700, 8), (unique, 0x3c900, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a5368 | 62 |
| expr_125 | ExprNode | (unique, 0x10000132, 8) (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a536c | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (unique, 0x10000088, 8), (unique, 0x24100, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x3a5370 | 64 |
| expr_129 | ExprNode | None (ram, 0x3a53bc, 1), (register, 0x105, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a5374 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a5378 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x100001ba, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a5378 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000088, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a537c | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x3a5380 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (unique, 0x100001c2, 8), (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a5380 | 70 |
| expr_141 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x24100, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a5384 | 71 |
| expr_143 | ExprNode | (unique, 0x10000078, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a5388 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000078, 8), (const, 0x3, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a538c | 73 |
| expr_147 | ExprNode | (unique, 0x10000172, 8) (unique, 0x3b500, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3a5390 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a5390 | 75 |
| expr_151 | ExprNode | (register, 0x4058, 8) (unique, 0x10000088, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a5390 | 76 |
| expr_153 | ExprNode | (register, 0x4060, 8) (unique, 0x10000172, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3a5394 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a5398 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3a5398 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a539c | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | store | 0x3a539c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a53a0 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3a53a0 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a53a4 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a53a8 | 85 |
| expr_171 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a53ac | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3a53ac | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a53b0 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x3a53b4 | 89 |
| expr_179 | ExprNode | None (ram, 0x3a5390, 1), (register, 0x105, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a53b8 | 90 |
| expr_181 | ExprNode | (unique, 0x24100, 8) (unique, 0x3b500, 8), (unique, 0x23700, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a53bc | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (unique, 0x3b500, 8), (unique, 0x24100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a53bc | 92 |
| expr_185 | ExprNode | (register, 0x4048, 1) (const, 0x18, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x3a53c0 | 93 |
| expr_187 | ExprNode | None (ram, 0x3a54cc, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a53c4 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a53c8 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a53cc | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x3a53d0 | 97 |
| expr_195 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a53d0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a53d0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000192, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a53d4 | 100 |
| expr_201 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000011a, 8), (unique, 0x10000122, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a53d4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000192, 8), (unique, 0x1000019a, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a53d4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000122, 8) (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a53d4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a53d8 | 104 |
| expr_209 | ExprNode | (register, 0x105, 1) (unique, 0x10000090, 8), (unique, 0x24100, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x3a53dc | 105 |
| expr_211 | ExprNode | None (ram, 0x3a5420, 1), (register, 0x105, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a53e0 | 106 |
| expr_213 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a53e4 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x100001ca, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a53e4 | 108 |
| expr_217 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000090, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a53e8 | 109 |
| expr_219 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x3a53ec | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (unique, 0x100001d2, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a53ec | 111 |
| expr_223 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x24100, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a53f0 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x7ffffffffffffffe, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a53f4 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a53f8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3a53fc | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a53fc | 116 |
| expr_233 | ExprNode | (register, 0x4058, 8) (unique, 0x10000090, 8), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a53fc | 117 |
| expr_235 | ExprNode | (register, 0x4060, 8) (unique, 0x1000016a, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3a5400 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a5404 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3a5404 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a5408 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a540c | 122 |
| expr_245 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a5410 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | store | 0x3a5410 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a5414 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x3a5418 | 126 |
| expr_253 | ExprNode | None (ram, 0x3a53fc, 1), (register, 0x105, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a541c | 127 |
| expr_255 | ExprNode | (unique, 0x24100, 8) (unique, 0x3b500, 8), (unique, 0x23700, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a5420 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (unique, 0x3b500, 8), (unique, 0x24100, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a5420 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 1) (const, 0x10, 1) | — | — |
| stmt_260 | StmtNode | load | 0x3a5424 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a5424 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a5424 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a5424 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | store | 0x3a5428 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a5428 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_272 | StmtNode | store | 0x3a5430 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a5430 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a5434 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x3a5438 | 139 |
| expr_279 | ExprNode | None (ram, 0x3a54ec, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | store | 0x3a543c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a543c | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x3a5440 | 142 |
| expr_285 | ExprNode | None (ram, 0x3a54ec, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a5444 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a5448 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a544c | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a5450 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x3a5454 | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a5454 | 148 |
| expr_297 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a5454 | 149 |
| expr_299 | ExprNode | (unique, 0x10000182, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a5458 | 150 |
| expr_301 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000013a, 8), (unique, 0x10000142, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a5458 | 151 |
| expr_303 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000182, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a5458 | 152 |
| expr_305 | ExprNode | (unique, 0x10000142, 8) (register, 0x4008, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a5458 | 153 |
| expr_307 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a545c | 154 |
| expr_309 | ExprNode | (register, 0x105, 1) (unique, 0x10000080, 8), (unique, 0x24100, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x3a5460 | 155 |
| expr_311 | ExprNode | None (ram, 0x3a54c8, 1), (register, 0x105, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a5464 | 156 |
| expr_313 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a5468 | 157 |
| expr_315 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a5468 | 158 |
| expr_317 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000080, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a546c | 159 |
| expr_319 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_320 | StmtNode | assignment | 0x3a5474 | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (unique, 0x100001b2, 8), (const, 0x3, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a5474 | 161 |
| expr_323 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x24100, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a547c | 162 |
| expr_325 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (const, 0x6, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a547c | 163 |
| expr_327 | ExprNode | (register, 0x4050, 8) (unique, 0x51700, 8), (const, 0x6, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a5480 | 164 |
| expr_329 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_330 | StmtNode | load | 0x3a5484 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a5484 | 166 |
| expr_333 | ExprNode | (register, 0x4058, 8) (unique, 0x10000080, 8), (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a5484 | 167 |
| expr_335 | ExprNode | (register, 0x4060, 8) (unique, 0x1000017a, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | store | 0x3a5488 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a548c | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3a548c | 170 |
| expr_341 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a5490 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | store | 0x3a5490 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a5494 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | load | 0x3a5494 | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a5498 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | store | 0x3a5498 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a549c | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | load | 0x3a549c | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a54a0 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | store | 0x3a54a0 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a54a4 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | load | 0x3a54a4 | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a54a8 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | store | 0x3a54a8 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a54ac | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | load | 0x3a54ac | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3a54b0 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a54b4 | 188 |
| expr_377 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a54b8 | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | store | 0x3a54b8 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a54bc | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x3a54c0 | 192 |
| expr_385 | ExprNode | None (ram, 0x3a5484, 1), (register, 0x105, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a54c4 | 193 |
| expr_387 | ExprNode | (unique, 0x24100, 8) (unique, 0x3b500, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_388 | StmtNode | assignment | 0x3a54c8 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (unique, 0x3b500, 8), (unique, 0x24100, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a54c8 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 1) (const, 0x30, 1) | — | — |
| stmt_392 | StmtNode | load | 0x3a54cc | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a54cc | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a54cc | 198 |
| expr_397 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a54cc | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | store | 0x3a54d0 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a54d0 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_404 | StmtNode | store | 0x3a54d8 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a54d8 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a54dc | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x3a54e0 | 205 |
| expr_411 | ExprNode | None (ram, 0x3a54ec, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | store | 0x3a54e8 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a54e8 | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a54ec | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ea, 8), (unique, 0x100001f2, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a54ec | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_420 | StmtNode | assignment | 0x3a54ec | 210 |
| expr_421 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4040, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3a54ec | 211 |
| expr_423 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4008, 8) | — | — |
| stmt_424 | StmtNode | store | 0x3a54f0 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a54f0 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | return | 0x3a54f4 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | return | 0x3a54f4 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | return | 0x3a54f4 | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | return | 0x3a54f4 | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a52c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3a52c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 2 | 0x3a52cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3a52cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3a52d0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 5 | 0x3a52d4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 6 | 0x3a52d8 | if ((register, 0x108, 1)) goto (ram, 0x3a5344, 1) |  | (ram, 0x3a5344, 1), (register, 0x108, 1) | inferred |
| 7 | 0x3a52dc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 8 | 0x3a52e0 | if ((register, 0x108, 1)) goto (ram, 0x3a54f4, 1) |  | (ram, 0x3a54f4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3a52e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x3a52e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 11 | 0x3a52e8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 12 | 0x3a52ec | if ((register, 0x108, 1)) goto (ram, 0x3a53c4, 1) |  | (ram, 0x3a53c4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3a52f0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 14 | 0x3a52f4 | if ((register, 0x108, 1)) goto (ram, 0x3a54f4, 1) |  | (ram, 0x3a54f4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3a52f8 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 16 | 0x3a52fc | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3a5300 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3a5300 | (unique, 0x3c900, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x3c900, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 19 | 0x3a5300 | (unique, 0x10000112, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000112, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x3a5304 | (unique, 0x34c00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x34c00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 21 | 0x3a5304 | (unique, 0x34c00, 8) = phi((unique, 0x10000112, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (unique, 0x10000112, 8), (unique, 0x34c00, 8) | inferred |
| 22 | 0x3a5304 | (unique, 0x10000098, 8) = phi((unique, 0x3c900, 8), (unique, 0x23700, 8)) | (unique, 0x10000098, 8) | (unique, 0x3c900, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x3a5308 | (register, 0x105, 1) = int_less((unique, 0x10000098, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x10000098, 8), (unique, 0x24100, 8) | inferred |
| 24 | 0x3a530c | if ((register, 0x105, 1)) goto (ram, 0x3a533c, 1) |  | (ram, 0x3a533c, 1), (register, 0x105, 1) | inferred |
| 25 | 0x3a5310 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 26 | 0x3a5314 | (register, 0x4050, 8) = (register, 0x4050, 8) - (unique, 0x100001da, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x100001da, 8) | exact |
| 27 | 0x3a5314 | (unique, 0x100001da, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x100001da, 8) | (unique, 0x10000098, 8) | inferred |
| 28 | 0x3a5318 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3a531c | (register, 0x4050, 8) = int_right((unique, 0x100001e2, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x100001e2, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3a531c | (unique, 0x100001e2, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001e2, 8) | (unique, 0x24100, 8) | inferred |
| 31 | 0x3a5320 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 32 | 0x3a5324 | (unique, 0x1000014a, 8) = copy((unique, 0x10000098, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000098, 8) | inferred |
| 33 | 0x3a5324 | (unique, 0x1000015a, 8) = copy((unique, 0x34c00, 8)) | (unique, 0x1000015a, 8) | (unique, 0x34c00, 8) | inferred |
| 34 | 0x3a5328 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3a5328 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 36 | 0x3a5328 | (register, 0x4058, 8) = phi((unique, 0x1000014a, 8), (unique, 0x10000152, 8)) | (register, 0x4058, 8) | (unique, 0x1000014a, 8), (unique, 0x10000152, 8) | inferred |
| 37 | 0x3a5328 | (register, 0x4060, 8) = phi((unique, 0x1000015a, 8), (unique, 0x10000162, 8)) | (register, 0x4060, 8) | (unique, 0x1000015a, 8), (unique, 0x10000162, 8) | inferred |
| 38 | 0x3a532c | (register, 0x105, 1) = int_less((register, 0x4058, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4058, 8), (unique, 0x24100, 8) | inferred |
| 39 | 0x3a5330 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3a5330 | *((register, 0x4060, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x49f00, 1) | exact |
| 41 | 0x3a5334 | if ((register, 0x105, 1)) goto (ram, 0x3a5328, 1) |  | (ram, 0x3a5328, 1), (register, 0x105, 1) | inferred |
| 42 | 0x3a5334 | (unique, 0x10000152, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000152, 8) | (register, 0x4058, 8) | inferred |
| 43 | 0x3a5334 | (unique, 0x10000162, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000162, 8) | (register, 0x4060, 8) | inferred |
| 44 | 0x3a5338 | (unique, 0x24100, 8) = ptradd((unique, 0x34c00, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x34c00, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3a533c | (register, 0x4040, 8) = phi((unique, 0x34c00, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x34c00, 8), (unique, 0x24100, 8) | inferred |
| 46 | 0x3a533c | (register, 0x4048, 1) = copy((const, 0x8, 1)) | (register, 0x4048, 1) | (const, 0x8, 1) | inferred |
| 47 | 0x3a5340 | branch((ram, 0x3a5424, 1)) |  | (ram, 0x3a5424, 1) | inferred |
| 48 | 0x3a5344 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x3a5344 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 50 | 0x3a5348 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 51 | 0x3a534c | if ((register, 0x108, 1)) goto (ram, 0x3a5444, 1) |  | (ram, 0x3a5444, 1), (register, 0x108, 1) | inferred |
| 52 | 0x3a5350 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 53 | 0x3a5354 | if ((register, 0x108, 1)) goto (ram, 0x3a54f4, 1) |  | (ram, 0x3a54f4, 1), (register, 0x108, 1) | inferred |
| 54 | 0x3a5358 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 55 | 0x3a535c | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 56 | 0x3a5360 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3a5364 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 58 | 0x3a5364 | (unique, 0x3c900, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x3c900, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3a5364 | (unique, 0x1000012a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000012a, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x3a5368 | (unique, 0x3b500, 8) = phi((unique, 0x1000012a, 8), (unique, 0x10000132, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000012a, 8), (unique, 0x10000132, 8) | inferred |
| 61 | 0x3a5368 | (unique, 0x10000088, 8) = phi((unique, 0x23700, 8), (unique, 0x3c900, 8)) | (unique, 0x10000088, 8) | (unique, 0x23700, 8), (unique, 0x3c900, 8) | inferred |
| 62 | 0x3a5368 | (unique, 0x10000132, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000132, 8) | (register, 0x4008, 8) | inferred |
| 63 | 0x3a536c | (register, 0x105, 1) = int_less((unique, 0x10000088, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x10000088, 8), (unique, 0x24100, 8) | inferred |
| 64 | 0x3a5370 | if ((register, 0x105, 1)) goto (ram, 0x3a53bc, 1) |  | (ram, 0x3a53bc, 1), (register, 0x105, 1) | inferred |
| 65 | 0x3a5374 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 66 | 0x3a5378 | (register, 0x4050, 8) = (register, 0x4050, 8) - (unique, 0x100001ba, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x100001ba, 8) | exact |
| 67 | 0x3a5378 | (unique, 0x100001ba, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000088, 8) | inferred |
| 68 | 0x3a537c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3a5380 | (register, 0x4050, 8) = int_right((unique, 0x100001c2, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (unique, 0x100001c2, 8), (const, 0x2, 8) | inferred |
| 70 | 0x3a5380 | (unique, 0x100001c2, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001c2, 8) | (unique, 0x24100, 8) | inferred |
| 71 | 0x3a5384 | (unique, 0x10000078, 8) = int_mult((register, 0x4050, 8), (const, 0x3, 8)) | (unique, 0x10000078, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 72 | 0x3a5388 | (unique, 0x23700, 8) = (unique, 0x10000078, 8) + (const, 0x3, 8) | (unique, 0x23700, 8) | (unique, 0x10000078, 8), (const, 0x3, 8) | exact |
| 73 | 0x3a538c | (unique, 0x10000172, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000172, 8) | (unique, 0x3b500, 8) | inferred |
| 74 | 0x3a5390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 75 | 0x3a5390 | (register, 0x4058, 8) = phi((unique, 0x10000088, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x10000088, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x3a5390 | (register, 0x4060, 8) = phi((unique, 0x10000172, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x10000172, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x3a5394 | *((register, 0x4060, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1) | exact |
| 78 | 0x3a5398 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 79 | 0x3a5398 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x3a539c | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3a539c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 82 | 0x3a53a0 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3a53a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x3a53a4 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 85 | 0x3a53a8 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 86 | 0x3a53ac | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3a53ac | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 88 | 0x3a53b0 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3a53b4 | if ((register, 0x105, 1)) goto (ram, 0x3a5390, 1) |  | (ram, 0x3a5390, 1), (register, 0x105, 1) | inferred |
| 90 | 0x3a53b8 | (unique, 0x24100, 8) = ptradd((unique, 0x3b500, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x3b500, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 91 | 0x3a53bc | (register, 0x4040, 8) = phi((unique, 0x3b500, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x3b500, 8), (unique, 0x24100, 8) | inferred |
| 92 | 0x3a53bc | (register, 0x4048, 1) = copy((const, 0x18, 1)) | (register, 0x4048, 1) | (const, 0x18, 1) | inferred |
| 93 | 0x3a53c0 | branch((ram, 0x3a54cc, 1)) |  | (ram, 0x3a54cc, 1) | inferred |
| 94 | 0x3a53c4 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 95 | 0x3a53c8 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3a53cc | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 97 | 0x3a53d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 98 | 0x3a53d0 | (unique, 0x1000011a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000011a, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x3a53d0 | (unique, 0x10000192, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000192, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x3a53d4 | (unique, 0x3b500, 8) = phi((unique, 0x1000011a, 8), (unique, 0x10000122, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000011a, 8), (unique, 0x10000122, 8) | inferred |
| 101 | 0x3a53d4 | (unique, 0x10000090, 8) = phi((unique, 0x10000192, 8), (unique, 0x1000019a, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000192, 8), (unique, 0x1000019a, 8) | inferred |
| 102 | 0x3a53d4 | (unique, 0x10000122, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000122, 8) | (register, 0x4008, 8) | inferred |
| 103 | 0x3a53d4 | (unique, 0x1000019a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000019a, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x3a53d8 | (register, 0x105, 1) = int_less((unique, 0x10000090, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x10000090, 8), (unique, 0x24100, 8) | inferred |
| 105 | 0x3a53dc | if ((register, 0x105, 1)) goto (ram, 0x3a5420, 1) |  | (ram, 0x3a5420, 1), (register, 0x105, 1) | inferred |
| 106 | 0x3a53e0 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 107 | 0x3a53e4 | (register, 0x4050, 8) = (register, 0x4050, 8) - (unique, 0x100001ca, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x100001ca, 8) | exact |
| 108 | 0x3a53e4 | (unique, 0x100001ca, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000090, 8) | inferred |
| 109 | 0x3a53e8 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 110 | 0x3a53ec | (register, 0x4050, 8) = int_right((unique, 0x100001d2, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x100001d2, 8), (const, 0x1, 8) | inferred |
| 111 | 0x3a53ec | (unique, 0x100001d2, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001d2, 8) | (unique, 0x24100, 8) | inferred |
| 112 | 0x3a53f0 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x7ffffffffffffffe, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x7ffffffffffffffe, 8) | inferred |
| 113 | 0x3a53f4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 114 | 0x3a53f8 | (unique, 0x1000016a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000016a, 8) | (unique, 0x3b500, 8) | inferred |
| 115 | 0x3a53fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 116 | 0x3a53fc | (register, 0x4058, 8) = phi((unique, 0x10000090, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x10000090, 8), (unique, 0x23700, 8) | inferred |
| 117 | 0x3a53fc | (register, 0x4060, 8) = phi((unique, 0x1000016a, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x1000016a, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x3a5400 | *((register, 0x4060, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1) | exact |
| 119 | 0x3a5404 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3a5404 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x3a5408 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3a540c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 123 | 0x3a5410 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 124 | 0x3a5410 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 125 | 0x3a5414 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 126 | 0x3a5418 | if ((register, 0x105, 1)) goto (ram, 0x3a53fc, 1) |  | (ram, 0x3a53fc, 1), (register, 0x105, 1) | inferred |
| 127 | 0x3a541c | (unique, 0x24100, 8) = ptradd((unique, 0x3b500, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x3b500, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 128 | 0x3a5420 | (register, 0x4040, 8) = phi((unique, 0x3b500, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x3b500, 8), (unique, 0x24100, 8) | inferred |
| 129 | 0x3a5420 | (register, 0x4048, 1) = copy((const, 0x10, 1)) | (register, 0x4048, 1) | (const, 0x10, 1) | inferred |
| 130 | 0x3a5424 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x3a5424 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 132 | 0x3a5424 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 133 | 0x3a5424 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 134 | 0x3a5428 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 135 | 0x3a5428 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 136 | 0x3a5430 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 137 | 0x3a5430 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 138 | 0x3a5434 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 139 | 0x3a5438 | if ((register, 0x108, 1)) goto (ram, 0x3a54ec, 1) |  | (ram, 0x3a54ec, 1), (register, 0x108, 1) | inferred |
| 140 | 0x3a543c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 141 | 0x3a543c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 142 | 0x3a5440 | branch((ram, 0x3a54ec, 1)) |  | (ram, 0x3a54ec, 1) | inferred |
| 143 | 0x3a5444 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3a5448 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 145 | 0x3a544c | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 146 | 0x3a5450 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 147 | 0x3a5454 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 148 | 0x3a5454 | (unique, 0x1000013a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000013a, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x3a5454 | (unique, 0x10000182, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000182, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x3a5458 | (unique, 0x3b500, 8) = phi((unique, 0x1000013a, 8), (unique, 0x10000142, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000013a, 8), (unique, 0x10000142, 8) | inferred |
| 151 | 0x3a5458 | (unique, 0x10000080, 8) = phi((unique, 0x10000182, 8), (unique, 0x1000018a, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000182, 8), (unique, 0x1000018a, 8) | inferred |
| 152 | 0x3a5458 | (unique, 0x10000142, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000142, 8) | (register, 0x4008, 8) | inferred |
| 153 | 0x3a5458 | (unique, 0x1000018a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000018a, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x3a545c | (register, 0x105, 1) = int_less((unique, 0x10000080, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x10000080, 8), (unique, 0x24100, 8) | inferred |
| 155 | 0x3a5460 | if ((register, 0x105, 1)) goto (ram, 0x3a54c8, 1) |  | (ram, 0x3a54c8, 1), (register, 0x105, 1) | inferred |
| 156 | 0x3a5464 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 157 | 0x3a5468 | (register, 0x4050, 8) = (register, 0x4050, 8) - (unique, 0x100001aa, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x100001aa, 8) | exact |
| 158 | 0x3a5468 | (unique, 0x100001aa, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000080, 8) | inferred |
| 159 | 0x3a546c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 160 | 0x3a5474 | (register, 0x4050, 8) = int_right((unique, 0x100001b2, 8), (const, 0x3, 8)) | (register, 0x4050, 8) | (unique, 0x100001b2, 8), (const, 0x3, 8) | inferred |
| 161 | 0x3a5474 | (unique, 0x100001b2, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001b2, 8) | (unique, 0x24100, 8) | inferred |
| 162 | 0x3a547c | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0x6, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0x6, 8) | inferred |
| 163 | 0x3a547c | (register, 0x4050, 8) = (unique, 0x51700, 8) + (const, 0x6, 8) | (register, 0x4050, 8) | (unique, 0x51700, 8), (const, 0x6, 8) | exact |
| 164 | 0x3a5480 | (unique, 0x1000017a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000017a, 8) | (unique, 0x3b500, 8) | inferred |
| 165 | 0x3a5484 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 166 | 0x3a5484 | (register, 0x4058, 8) = phi((unique, 0x10000080, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x10000080, 8), (unique, 0x23700, 8) | inferred |
| 167 | 0x3a5484 | (register, 0x4060, 8) = phi((unique, 0x1000017a, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x1000017a, 8), (unique, 0x23700, 8) | inferred |
| 168 | 0x3a5488 | *((register, 0x4060, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1) | exact |
| 169 | 0x3a548c | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 170 | 0x3a548c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 171 | 0x3a5490 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 172 | 0x3a5490 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 173 | 0x3a5494 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 174 | 0x3a5494 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x3a5498 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 176 | 0x3a5498 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 177 | 0x3a549c | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 178 | 0x3a549c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 179 | 0x3a54a0 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 180 | 0x3a54a0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 181 | 0x3a54a4 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 182 | 0x3a54a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x3a54a8 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 184 | 0x3a54a8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 185 | 0x3a54ac | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 186 | 0x3a54ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x3a54b0 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 188 | 0x3a54b4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 189 | 0x3a54b8 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 190 | 0x3a54b8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 191 | 0x3a54bc | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 192 | 0x3a54c0 | if ((register, 0x105, 1)) goto (ram, 0x3a5484, 1) |  | (ram, 0x3a5484, 1), (register, 0x105, 1) | inferred |
| 193 | 0x3a54c4 | (unique, 0x24100, 8) = ptradd((unique, 0x3b500, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x3b500, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 194 | 0x3a54c8 | (register, 0x4040, 8) = phi((unique, 0x3b500, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x3b500, 8), (unique, 0x24100, 8) | inferred |
| 195 | 0x3a54c8 | (register, 0x4048, 1) = copy((const, 0x30, 1)) | (register, 0x4048, 1) | (const, 0x30, 1) | inferred |
| 196 | 0x3a54cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x3a54cc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 198 | 0x3a54cc | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 199 | 0x3a54cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 200 | 0x3a54d0 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 201 | 0x3a54d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 202 | 0x3a54d8 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 203 | 0x3a54d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 204 | 0x3a54dc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 205 | 0x3a54e0 | if ((register, 0x108, 1)) goto (ram, 0x3a54ec, 1) |  | (ram, 0x3a54ec, 1), (register, 0x108, 1) | inferred |
| 206 | 0x3a54e8 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 207 | 0x3a54e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 208 | 0x3a54ec | (register, 0x4040, 8) = (unique, 0x100001ea, 8) - (unique, 0x100001f2, 8) | (register, 0x4040, 8) | (unique, 0x100001ea, 8), (unique, 0x100001f2, 8) | exact |
| 209 | 0x3a54ec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 210 | 0x3a54ec | (unique, 0x100001ea, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001ea, 8) | (register, 0x4040, 8) | inferred |
| 211 | 0x3a54ec | (unique, 0x100001f2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001f2, 8) | (register, 0x4008, 8) | inferred |
| 212 | 0x3a54f0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 213 | 0x3a54f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 214 | 0x3a54f4 | return  |  | (const, 0x0, 8) | inferred |
| 215 | 0x3a54f4 | return  |  | (const, 0x0, 8) | inferred |
| 216 | 0x3a54f4 | return  |  | (const, 0x0, 8) | inferred |
| 217 | 0x3a54f4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x3a52c8\n0x3a52d8"]
    BB1["Block 1\n0x3a5344\n0x3a534c"]
    BB2["Block 2\n0x3a5444\n0x3a5454"]
    BB3["Block 3\n0x3a5454\n0x3a5458"]
    BB4["Block 4\n0x3a5458\n0x3a5460"]
    BB5["Block 5\n0x3a5464\n0x3a5480"]
    BB6["Block 6\n0x3a5484\n0x3a54c0"]
    BB7["Block 7\n0x3a54c4\n0x3a54c4"]
    BB8["Block 8\n0x3a54c8\n0x3a54c8"]
    BB9["Block 9\n0x3a5350\n0x3a5354"]
    BB10["Block 10\n0x3a54f4\n0x3a54f4"]
    BB11["Block 11\n0x3a5358\n0x3a5364"]
    BB12["Block 12\n0x3a5364\n0x3a5368"]
    BB13["Block 13\n0x3a5368\n0x3a5370"]
    BB14["Block 14\n0x3a5374\n0x3a538c"]
    BB15["Block 15\n0x3a5390\n0x3a53b4"]
    BB16["Block 16\n0x3a53b8\n0x3a53b8"]
    BB17["Block 17\n0x3a53bc\n0x3a53c0"]
    BB18["Block 18\n0x3a54cc\n0x3a54e0"]
    BB19["Block 19\n0x3a54e4\n0x3a54e8"]
    BB20["Block 20\n0x3a52dc\n0x3a52e0"]
    BB21["Block 21\n0x3a54f4\n0x3a54f4"]
    BB22["Block 22\n0x3a52e4\n0x3a52ec"]
    BB23["Block 23\n0x3a53c4\n0x3a53d0"]
    BB24["Block 24\n0x3a53d0\n0x3a53d4"]
    BB25["Block 25\n0x3a53d4\n0x3a53dc"]
    BB26["Block 26\n0x3a53e0\n0x3a53f8"]
    BB27["Block 27\n0x3a53fc\n0x3a5418"]
    BB28["Block 28\n0x3a541c\n0x3a541c"]
    BB29["Block 29\n0x3a5420\n0x3a5420"]
    BB30["Block 30\n0x3a52f0\n0x3a52f4"]
    BB31["Block 31\n0x3a54f4\n0x3a54f4"]
    BB32["Block 32\n0x3a52f8\n0x3a5300"]
    BB33["Block 33\n0x3a5300\n0x3a5300"]
    BB34["Block 34\n0x3a5304\n0x3a5304"]
    BB35["Block 35\n0x3a5304\n0x3a530c"]
    BB36["Block 36\n0x3a5310\n0x3a5324"]
    BB37["Block 37\n0x3a5328\n0x3a5334"]
    BB38["Block 38\n0x3a5338\n0x3a5338"]
    BB39["Block 39\n0x3a533c\n0x3a5340"]
    BB40["Block 40\n0x3a5424\n0x3a5438"]
    BB41["Block 41\n0x3a543c\n0x3a5440"]
    BB42["Block 42\n0x3a54ec\n0x3a54f4"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB31
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB42
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB42
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB31
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB40
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a52c8 | 0x3a52d8 | 0 | 2 |
| 1 | 0x3a5344 | 0x3a534c | 1 | 2 |
| 2 | 0x3a5444 | 0x3a5454 | 1 | 2 |
| 3 | 0x3a5454 | 0x3a5458 | 1 | 1 |
| 4 | 0x3a5458 | 0x3a5460 | 2 | 2 |
| 5 | 0x3a5464 | 0x3a5480 | 1 | 1 |
| 6 | 0x3a5484 | 0x3a54c0 | 2 | 2 |
| 7 | 0x3a54c4 | 0x3a54c4 | 1 | 1 |
| 8 | 0x3a54c8 | 0x3a54c8 | 2 | 1 |
| 9 | 0x3a5350 | 0x3a5354 | 1 | 2 |
| 10 | 0x3a54f4 | 0x3a54f4 | 1 | 0 |
| 11 | 0x3a5358 | 0x3a5364 | 1 | 2 |
| 12 | 0x3a5364 | 0x3a5368 | 1 | 1 |
| 13 | 0x3a5368 | 0x3a5370 | 2 | 2 |
| 14 | 0x3a5374 | 0x3a538c | 1 | 1 |
| 15 | 0x3a5390 | 0x3a53b4 | 2 | 2 |
| 16 | 0x3a53b8 | 0x3a53b8 | 1 | 1 |
| 17 | 0x3a53bc | 0x3a53c0 | 2 | 1 |
| 18 | 0x3a54cc | 0x3a54e0 | 2 | 2 |
| 19 | 0x3a54e4 | 0x3a54e8 | 1 | 1 |
| 20 | 0x3a52dc | 0x3a52e0 | 1 | 2 |
| 21 | 0x3a54f4 | 0x3a54f4 | 1 | 0 |
| 22 | 0x3a52e4 | 0x3a52ec | 1 | 2 |
| 23 | 0x3a53c4 | 0x3a53d0 | 1 | 2 |
| 24 | 0x3a53d0 | 0x3a53d4 | 1 | 1 |
| 25 | 0x3a53d4 | 0x3a53dc | 2 | 2 |
| 26 | 0x3a53e0 | 0x3a53f8 | 1 | 1 |
| 27 | 0x3a53fc | 0x3a5418 | 2 | 2 |
| 28 | 0x3a541c | 0x3a541c | 1 | 1 |
| 29 | 0x3a5420 | 0x3a5420 | 2 | 1 |
| 30 | 0x3a52f0 | 0x3a52f4 | 1 | 2 |
| 31 | 0x3a54f4 | 0x3a54f4 | 1 | 0 |
| 32 | 0x3a52f8 | 0x3a5300 | 1 | 2 |
| 33 | 0x3a5300 | 0x3a5300 | 1 | 1 |
| 34 | 0x3a5304 | 0x3a5304 | 1 | 1 |
| 35 | 0x3a5304 | 0x3a530c | 2 | 2 |
| 36 | 0x3a5310 | 0x3a5324 | 1 | 1 |
| 37 | 0x3a5328 | 0x3a5334 | 2 | 2 |
| 38 | 0x3a5338 | 0x3a5338 | 1 | 1 |
| 39 | 0x3a533c | 0x3a5340 | 2 | 1 |
| 40 | 0x3a5424 | 0x3a5438 | 2 | 2 |
| 41 | 0x3a543c | 0x3a5440 | 1 | 1 |
| 42 | 0x3a54ec | 0x3a54f4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x3a52c8\n0x3a52db"]
    BB1["Block 1\n0x3a52dc\n0x3a52e3"]
    BB2["Block 2\n0x3a52e4\n0x3a52ef"]
    BB3["Block 3\n0x3a52f0\n0x3a52f7"]
    BB4["Block 4\n0x3a52f8\n0x3a530f"]
    BB5["Block 5\n0x3a5310\n0x3a5327"]
    BB6["Block 6\n0x3a5328\n0x3a5337"]
    BB7["Block 7\n0x3a5338\n0x3a533b"]
    BB8["Block 8\n0x3a533c\n0x3a5343"]
    BB9["Block 9\n0x3a5344\n0x3a534f"]
    BB10["Block 10\n0x3a5350\n0x3a5357"]
    BB11["Block 11\n0x3a5358\n0x3a5373"]
    BB12["Block 12\n0x3a5374\n0x3a538f"]
    BB13["Block 13\n0x3a5390\n0x3a53b7"]
    BB14["Block 14\n0x3a53b8\n0x3a53bb"]
    BB15["Block 15\n0x3a53bc\n0x3a53c3"]
    BB16["Block 16\n0x3a53c4\n0x3a53df"]
    BB17["Block 17\n0x3a53e0\n0x3a53fb"]
    BB18["Block 18\n0x3a53fc\n0x3a541b"]
    BB19["Block 19\n0x3a541c\n0x3a541f"]
    BB20["Block 20\n0x3a5420\n0x3a5423"]
    BB21["Block 21\n0x3a5424\n0x3a543b"]
    BB22["Block 22\n0x3a543c\n0x3a5443"]
    BB23["Block 23\n0x3a5444\n0x3a5463"]
    BB24["Block 24\n0x3a5464\n0x3a5483"]
    BB25["Block 25\n0x3a5484\n0x3a54c3"]
    BB26["Block 26\n0x3a54c4\n0x3a54c7"]
    BB27["Block 27\n0x3a54c8\n0x3a54cb"]
    BB28["Block 28\n0x3a54cc\n0x3a54e3"]
    BB29["Block 29\n0x3a54e4\n0x3a54eb"]
    BB30["Block 30\n0x3a54ec\n0x3a54f3"]
    BB31["Block 31\n0x3a54f4\n0x3a54f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB31
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB31
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB21
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB31
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB28
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB30
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a52c8 | 0x3a52db | 5 |
| 1 | 0x3a52dc | 0x3a52e3 | 2 |
| 2 | 0x3a52e4 | 0x3a52ef | 3 |
| 3 | 0x3a52f0 | 0x3a52f7 | 2 |
| 4 | 0x3a52f8 | 0x3a530f | 6 |
| 5 | 0x3a5310 | 0x3a5327 | 6 |
| 6 | 0x3a5328 | 0x3a5337 | 4 |
| 7 | 0x3a5338 | 0x3a533b | 1 |
| 8 | 0x3a533c | 0x3a5343 | 2 |
| 9 | 0x3a5344 | 0x3a534f | 3 |
| 10 | 0x3a5350 | 0x3a5357 | 2 |
| 11 | 0x3a5358 | 0x3a5373 | 7 |
| 12 | 0x3a5374 | 0x3a538f | 7 |
| 13 | 0x3a5390 | 0x3a53b7 | 10 |
| 14 | 0x3a53b8 | 0x3a53bb | 1 |
| 15 | 0x3a53bc | 0x3a53c3 | 2 |
| 16 | 0x3a53c4 | 0x3a53df | 7 |
| 17 | 0x3a53e0 | 0x3a53fb | 7 |
| 18 | 0x3a53fc | 0x3a541b | 8 |
| 19 | 0x3a541c | 0x3a541f | 1 |
| 20 | 0x3a5420 | 0x3a5423 | 1 |
| 21 | 0x3a5424 | 0x3a543b | 6 |
| 22 | 0x3a543c | 0x3a5443 | 2 |
| 23 | 0x3a5444 | 0x3a5463 | 8 |
| 24 | 0x3a5464 | 0x3a5483 | 8 |
| 25 | 0x3a5484 | 0x3a54c3 | 16 |
| 26 | 0x3a54c4 | 0x3a54c7 | 1 |
| 27 | 0x3a54c8 | 0x3a54cb | 1 |
| 28 | 0x3a54cc | 0x3a54e3 | 6 |
| 29 | 0x3a54e4 | 0x3a54eb | 2 |
| 30 | 0x3a54ec | 0x3a54f3 | 2 |
| 31 | 0x3a54f4 | 0x3a54f7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 1 | 9 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 1 | 18 |
| 18 | 19 |
| 0 | 20 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 25 | 29 |
| 22 | 30 |
| 0 | 31 |
| 30 | 32 |
| 32 | 33 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 35 | 39 |
| 40 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_info | typedef png_row_infop png_row_info * |
| parameter | row | typedef png_bytep png_byte * |
| parameter | at_start | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_do_strip_channel["png_do_strip_channel"]
    png_do_strip_channel_caller["png_do_strip_channel"]
    png_do_strip_channel_caller --> png_do_strip_channel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_do_strip_channel` | `—` | `0x31bd60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef60` | — | — | DATA | No | Yes |
| `0x31bd6c` | png_do_strip_channel | — | COMPUTED_CALL | Yes | Yes |
| `0x86a640` | — | — | INDIRECTION | No | Yes |
| `0x896250` | — | — | DATA | No | Yes |
