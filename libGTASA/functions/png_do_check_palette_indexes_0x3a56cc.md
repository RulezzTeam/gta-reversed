# Function: `png_do_check_palette_indexes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a56cc` |
| **Signature** | `void png_do_check_palette_indexes(png_structrp png_ptr, png_row_infop row_info)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x3a56cc` .. `0x3a58cb` |

## Function Metadata

**Comment:**

pngtrans.c:699
DWARF DIE: 185ae7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a56cc
 * Signature: void png_do_check_palette_indexes(png_structrp png_ptr, png_row_infop row_info)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: byte * | byte
 * TYPE: ushort | ushort
 */

/* pngtrans.c:699
   DWARF DIE: 185ae7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_do_check_palette_indexes(png_structrp png_ptr,png_row_infop row_info)

{
  ushort uVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  png_size_t pVar8;
  
  uVar1 = png_ptr->num_palette;
                    /* Begin: lexical_block_0
                       Unresolved local var: int padding@[???]
                       Unresolved local var: png_bytep rp@[???] */
  if (((uVar1 != 0) &&
      (uVar7 = (uint)row_info->bit_depth, uVar6 = 1 << (ulong)(uVar7 & 0x1f),
      uVar6 != uVar1 && (int)(uint)uVar1 <= (int)uVar6)) && (uVar7 - 1 < 8)) {
    pbVar3 = png_ptr->row_buf;
    pVar8 = row_info->rowbytes;
    uVar6 = -((uint)row_info->pixel_depth * row_info->width) & 7;
    pbVar4 = pbVar3 + (pVar8 - 1);
    switch(uVar7) {
    case 1:
      if (pbVar3 < pbVar4) {
        if (*pbVar4 >> (ulong)uVar6 != 0) {
          png_ptr->num_palette_max = 1;
        }
        for (pbVar4 = pbVar3 + (pVar8 - 2); pbVar3 < pbVar4; pbVar4 = pbVar4 + -1) {
          if (*pbVar4 != 0) {
            png_ptr->num_palette_max = 1;
          }
        }
      }
      break;
    case 2:
      if (pbVar3 < pbVar4) {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: int i@[???] */
        bVar2 = *pbVar4 >> (ulong)uVar6;
        uVar7 = (uint)bVar2;
        uVar6 = uVar7 & 3;
        uVar5 = png_ptr->num_palette_max;
        if (png_ptr->num_palette_max < (int)uVar6) {
          png_ptr->num_palette_max = uVar6;
          uVar5 = uVar6;
        }
        uVar6 = bVar2 >> 2 & 3;
        if ((int)uVar5 < (int)uVar6) {
          png_ptr->num_palette_max = uVar6;
          uVar5 = uVar6;
        }
        uVar6 = bVar2 >> 4 & 3;
        if ((int)uVar5 < (int)uVar6) {
          png_ptr->num_palette_max = uVar6;
          uVar5 = uVar6;
        }
        while( true ) {
          uVar7 = uVar7 >> 6;
          if ((int)uVar5 < (int)uVar7) {
            png_ptr->num_palette_max = uVar7;
            uVar5 = uVar7;
          }
          pbVar4 = pbVar4 + -1;
          if (pbVar4 <= pbVar3) break;
          uVar7 = (uint)*pbVar4;
          uVar6 = uVar7 & 3;
          if ((int)uVar5 < (int)uVar6) {
            png_ptr->num_palette_max = uVar6;
            uVar7 = (uint)*pbVar4;
            uVar5 = uVar6;
          }
          uVar6 = uVar7 >> 2 & 3;
          if ((int)uVar5 < (int)uVar6) {
            png_ptr->num_palette_max = uVar6;
            uVar7 = (uint)*pbVar4;
            uVar5 = uVar6;
          }
          uVar6 = uVar7 >> 4 & 3;
          if ((int)uVar5 < (int)uVar6) {
            png_ptr->num_palette_max = uVar6;
            uVar7 = (uint)*pbVar4;
            uVar5 = uVar6;
          }
        }
      }
      break;
    case 4:
      if (pbVar3 < pbVar4) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int i@[???] */
        uVar7 = (uint)(*pbVar4 >> (ulong)uVar6);
        uVar6 = uVar7 & 0xf;
        uVar5 = png_ptr->num_palette_max;
        if (png_ptr->num_palette_max < (int)uVar6) {
          png_ptr->num_palette_max = uVar6;
          uVar5 = uVar6;
        }
        while( true ) {
          uVar7 = uVar7 >> 4;
          if ((int)uVar5 < (int)uVar7) {
            png_ptr->num_palette_max = uVar7;
            uVar5 = uVar7;
          }
          pbVar4 = pbVar4 + -1;
          if (pbVar4 <= pbVar3) break;
          uVar7 = (uint)*pbVar4;
          uVar6 = uVar7 & 0xf;
          if ((int)uVar5 < (int)uVar6) {
            png_ptr->num_palette_max = uVar6;
            uVar7 = (uint)*pbVar4;
            uVar5 = uVar6;
          }
        }
      }
      break;
    case 8:
      if (pbVar3 < pbVar4) {
        uVar6 = png_ptr->num_palette_max;
        do {
          if ((int)uVar6 < (int)(uint)*pbVar4) {
            uVar6 = (uint)*pbVar4;
            png_ptr->num_palette_max = uVar6;
          }
          pbVar4 = pbVar4 + -1;
        } while (pbVar3 < pbVar4);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a56cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x3a56cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a56d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x3a56d0` | **CBRANCH** | `` | `(ram, 0x3a58c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a56d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3a56d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x3a56d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3a56dc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 8 | `0x3a56dc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x3a56dc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 10 | `0x3a56dc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x3a56e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4f200, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 12 | `0x3a56e0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x3a56e4` | **INT_SLESSEQUAL** | `(unique, 0x2900, 1)` | `(unique, 0x100001fd, 4), (unique, 0x10000201, 4)` | Signed integer less-than-or-equal (<=) |
| 14 | `0x3a56e4` | **CBRANCH** | `` | `(ram, 0x3a58c8, 1), (unique, 0x100000ce, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a56e4` | **BOOL_AND** | `(unique, 0x100000ce, 1)` | `(register, 0x108, 1), (unique, 0x2900, 1)` | Boolean AND |
| 16 | `0x3a56e4` | **CAST** | `(unique, 0x100001fd, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 17 | `0x3a56e4` | **CAST** | `(unique, 0x10000201, 4)` | `(unique, 0x4f200, 4)` | Type cast without changing bit representation |
| 18 | `0x3a56e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 19 | `0x3a56f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 20 | `0x3a56f0` | **CBRANCH** | `` | `(ram, 0x3a58c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3a56f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x3a56f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a56fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 24 | `0x3a56fc` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3a5704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x3a5704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a5708` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3a5708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a5710` | **INT_MULT** | `(unique, 0x51f00, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 30 | `0x3a5710` | **INT_2COMP** | `(unique, 0x52100, 4)` | `(unique, 0x51f00, 4)` | Two's complement negation (unary minus) |
| 31 | `0x3a5710` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3a5714` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x52100, 4), (const, 0x7, 4)` | Bitwise AND |
| 33 | `0x3a5720` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (unique, 0x10000110, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3a5720` | **INT_SUB** | `(unique, 0x10000110, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 35 | `0x3a5724` | **BRANCHIND** | `` | `(register, 0x4048, 4)` | Indirect (computed) branch; target from register/memory |
| 36 | `0x3a572c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 37 | `0x3a572c` | **CBRANCH** | `` | `(ram, 0x3a58c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3a5730` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 39 | `0x3a5734` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x3a5734` | **INT_RIGHT** | `(unique, 0x100000c8, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 41 | `0x3a5738` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000c8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x3a5738` | **CBRANCH** | `` | `(ram, 0x3a5744, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3a5740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 44 | `0x3a5740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3a5744` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (unique, 0x10000118, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3a5744` | **INT_SUB** | `(unique, 0x10000118, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer subtraction |
| 47 | `0x3a574c` | **INT_LESS** | `(unique, 0x100001a8, 1)` | `(register, 0x4040, 8), (unique, 0x100001a0, 8)` | Unsigned integer less-than (<) |
| 48 | `0x3a574c` | **CBRANCH** | `` | `(ram, 0x3a58c8, 1), (unique, 0x100001a8, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3a574c` | **MULTIEQUAL** | `(unique, 0x100001a0, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3a5754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8)` | Load value from memory address |
| 51 | `0x3a5758` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x3a5758` | **CBRANCH** | `` | `(ram, 0x3a5760, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3a575c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 54 | `0x3a575c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3a5760` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100001a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3a5774` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 57 | `0x3a5774` | **CBRANCH** | `` | `(ram, 0x3a58c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3a5778` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 59 | `0x3a577c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x3a577c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3a5780` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x3a5780` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x100000c9, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x3a5780` | **INT_RIGHT** | `(unique, 0x100000c9, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 64 | `0x3a5784` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0xf, 4)` | Bitwise AND |
| 65 | `0x3a578c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (unique, 0x1000020d, 4)` | Signed integer less-than (<) |
| 66 | `0x3a578c` | **CBRANCH** | `` | `(ram, 0x3a581c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3a578c` | **COPY** | `(unique, 0x100001ad, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 68 | `0x3a578c` | **CAST** | `(unique, 0x1000020d, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 69 | `0x3a5790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 70 | `0x3a5790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3a5794` | **BRANCH** | `` | `(ram, 0x3a5818, 1)` | Unconditional jump to target address |
| 72 | `0x3a5794` | **COPY** | `(unique, 0x100001b5, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 73 | `0x3a579c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 74 | `0x3a579c` | **CBRANCH** | `` | `(ram, 0x3a58c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3a57a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 76 | `0x3a57a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x3a57a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3a57a8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x3a57a8` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x100000ca, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x3a57a8` | **INT_RIGHT** | `(unique, 0x100000ca, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 81 | `0x3a57ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0x3, 4)` | Bitwise AND |
| 82 | `0x3a57b4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (unique, 0x10000221, 4)` | Signed integer less-than (<) |
| 83 | `0x3a57b4` | **CBRANCH** | `` | `(ram, 0x3a57c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3a57b4` | **COPY** | `(unique, 0x100001c5, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 85 | `0x3a57b4` | **CAST** | `(unique, 0x10000221, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 86 | `0x3a57bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 87 | `0x3a57bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3a57bc` | **COPY** | `(unique, 0x100001c9, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 89 | `0x3a57c0` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100000cb, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x3a57c0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 91 | `0x3a57c0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100001c9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3a57c0` | **INT_RIGHT** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000ca, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x3a57c8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000225, 4), (unique, 0x10000229, 4)` | Signed integer less-than (<) |
| 94 | `0x3a57c8` | **CBRANCH** | `` | `(ram, 0x3a57d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3a57c8` | **COPY** | `(unique, 0x100001cd, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 96 | `0x3a57c8` | **CAST** | `(unique, 0x10000225, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 97 | `0x3a57c8` | **CAST** | `(unique, 0x10000229, 4)` | `(unique, 0x81f00, 4)` | Type cast without changing bit representation |
| 98 | `0x3a57d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 99 | `0x3a57d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3a57d0` | **COPY** | `(unique, 0x100001d1, 4)` | `(unique, 0x81f00, 4)` | Direct copy/assignment of a value |
| 101 | `0x3a57d4` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100000cc, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x3a57d4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 103 | `0x3a57d4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100001cd, 4), (unique, 0x100001d1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3a57d4` | **INT_RIGHT** | `(unique, 0x100000cc, 1)` | `(unique, 0x100000ca, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x3a57dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000022d, 4), (unique, 0x10000231, 4)` | Signed integer less-than (<) |
| 106 | `0x3a57dc` | **CBRANCH** | `` | `(ram, 0x3a585c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3a57dc` | **COPY** | `(unique, 0x100001d5, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 108 | `0x3a57dc` | **CAST** | `(unique, 0x1000022d, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 109 | `0x3a57dc` | **CAST** | `(unique, 0x10000231, 4)` | `(unique, 0x81f00, 4)` | Type cast without changing bit representation |
| 110 | `0x3a57e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 111 | `0x3a57e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3a57e4` | **BRANCH** | `` | `(ram, 0x3a5858, 1)` | Unconditional jump to target address |
| 113 | `0x3a57e4` | **COPY** | `(unique, 0x100001dd, 4)` | `(unique, 0x81f00, 4)` | Direct copy/assignment of a value |
| 114 | `0x3a57ec` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 115 | `0x3a57ec` | **CBRANCH** | `` | `(ram, 0x3a58c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3a57f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x3a57f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3a57f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 119 | `0x3a57f4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3a57f4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3a57f8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x3a57fc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000205, 4), (unique, 0x10000209, 4)` | Signed integer less-than (<) |
| 123 | `0x3a57fc` | **CBRANCH** | `` | `(ram, 0x3a5808, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3a57fc` | **CAST** | `(unique, 0x10000205, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 125 | `0x3a57fc` | **CAST** | `(unique, 0x10000209, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 126 | `0x3a5800` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x3a5804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4)` | Store value to memory address |
| 128 | `0x3a5804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3a5808` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3a5808` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3a5810` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 132 | `0x3a5810` | **CBRANCH** | `` | `(ram, 0x3a57f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3a581c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4058, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x3a581c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3a581c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100001ad, 4), (unique, 0x100001b1, 4), (unique, 0x100001b5...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3a581c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x50400, 4), (register, 0x4058, 4), (unique, 0x50400, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3a5824` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000211, 4), (unique, 0x10000215, 4)` | Signed integer less-than (<) |
| 138 | `0x3a5824` | **CBRANCH** | `` | `(ram, 0x3a5830, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3a5824` | **COPY** | `(unique, 0x100001bd, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 140 | `0x3a5824` | **CAST** | `(unique, 0x10000211, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 141 | `0x3a5824` | **CAST** | `(unique, 0x10000215, 4)` | `(unique, 0x50c00, 4)` | Type cast without changing bit representation |
| 142 | `0x3a582c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x50c00, 4)` | Store value to memory address |
| 143 | `0x3a582c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3a582c` | **COPY** | `(unique, 0x100001c1, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 145 | `0x3a5830` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3a5830` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100001bd, 4), (unique, 0x100001c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3a5838` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 148 | `0x3a5838` | **CBRANCH** | `` | `(ram, 0x3a58c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3a583c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 150 | `0x3a583c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 151 | `0x3a5840` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xf, 4)` | Bitwise AND |
| 152 | `0x3a5848` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000219, 4), (unique, 0x1000021d, 4)` | Signed integer less-than (<) |
| 153 | `0x3a5848` | **CBRANCH** | `` | `(ram, 0x3a581c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 154 | `0x3a5848` | **COPY** | `(unique, 0x100001b1, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 155 | `0x3a5848` | **CAST** | `(unique, 0x10000219, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 156 | `0x3a5848` | **CAST** | `(unique, 0x1000021d, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 157 | `0x3a584c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 158 | `0x3a584c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3a5850` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 160 | `0x3a5850` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x3a5854` | **BRANCH** | `` | `(ram, 0x3a5818, 1)` | Unconditional jump to target address |
| 162 | `0x3a5854` | **COPY** | `(unique, 0x100001b9, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 163 | `0x3a585c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4058, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 164 | `0x3a585c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3a585c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (unique, 0x100001dd...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3a585c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x50400, 4), (register, 0x4058, 4), (unique, 0x50400, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3a5864` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000235, 4), (unique, 0x10000239, 4)` | Signed integer less-than (<) |
| 168 | `0x3a5864` | **CBRANCH** | `` | `(ram, 0x3a5870, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3a5864` | **COPY** | `(unique, 0x100001e5, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 170 | `0x3a5864` | **CAST** | `(unique, 0x10000235, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 171 | `0x3a5864` | **CAST** | `(unique, 0x10000239, 4)` | `(unique, 0x50c00, 4)` | Type cast without changing bit representation |
| 172 | `0x3a586c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x50c00, 4)` | Store value to memory address |
| 173 | `0x3a586c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3a586c` | **COPY** | `(unique, 0x100001e9, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 175 | `0x3a5870` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3a5870` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100001e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3a5878` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 178 | `0x3a5878` | **CBRANCH** | `` | `(ram, 0x3a58c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3a587c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 180 | `0x3a587c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 181 | `0x3a5880` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0x3, 4)` | Bitwise AND |
| 182 | `0x3a5888` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000023d, 4), (unique, 0x10000241, 4)` | Signed integer less-than (<) |
| 183 | `0x3a5888` | **CBRANCH** | `` | `(ram, 0x3a5898, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 184 | `0x3a5888` | **COPY** | `(unique, 0x100001ed, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 185 | `0x3a5888` | **CAST** | `(unique, 0x1000023d, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 186 | `0x3a5888` | **CAST** | `(unique, 0x10000241, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 187 | `0x3a588c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 188 | `0x3a588c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3a5890` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 190 | `0x3a5890` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0x3a5894` | **COPY** | `(unique, 0x100001f1, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 192 | `0x3a5898` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4058, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 193 | `0x3a5898` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 194 | `0x3a5898` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100001ed, 4), (unique, 0x100001f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3a5898` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3a58a0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000245, 4), (unique, 0x10000249, 4)` | Signed integer less-than (<) |
| 197 | `0x3a58a0` | **CBRANCH** | `` | `(ram, 0x3a58b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x3a58a0` | **COPY** | `(unique, 0x100001f5, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 199 | `0x3a58a0` | **CAST** | `(unique, 0x10000245, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 200 | `0x3a58a0` | **CAST** | `(unique, 0x10000249, 4)` | `(unique, 0x81f00, 4)` | Type cast without changing bit representation |
| 201 | `0x3a58a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 202 | `0x3a58a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3a58a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 204 | `0x3a58a8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 205 | `0x3a58ac` | **COPY** | `(unique, 0x100001f9, 4)` | `(unique, 0x81f00, 4)` | Direct copy/assignment of a value |
| 206 | `0x3a58b0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4058, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 207 | `0x3a58b0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 208 | `0x3a58b0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100001f5, 4), (unique, 0x100001f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3a58b0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3a58b8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000024d, 4), (unique, 0x10000251, 4)` | Signed integer less-than (<) |
| 211 | `0x3a58b8` | **CBRANCH** | `` | `(ram, 0x3a585c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x3a58b8` | **COPY** | `(unique, 0x100001d9, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 213 | `0x3a58b8` | **CAST** | `(unique, 0x1000024d, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 214 | `0x3a58b8` | **CAST** | `(unique, 0x10000251, 4)` | `(unique, 0x81f00, 4)` | Type cast without changing bit representation |
| 215 | `0x3a58bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 216 | `0x3a58bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3a58c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 218 | `0x3a58c0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 219 | `0x3a58c4` | **BRANCH** | `` | `(ram, 0x3a5858, 1)` | Unconditional jump to target address |
| 220 | `0x3a58c4` | **COPY** | `(unique, 0x100001e1, 4)` | `(unique, 0x81f00, 4)` | Direct copy/assignment of a value |
| 221 | `0x3a58c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_2COMP | Two's complement negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x50400, 4) | ? | — | 154 | 849 | 695 |
| uVar7 | (unique, 0x50400, 4) | ? | — | 246 | 874 | 628 |
| uVar7 | (unique, 0x50c00, 4) | ? | — | 174 | 994 | 820 |
| uVar7 | (unique, 0x50c00, 4) | ? | — | 312 | 1003 | 691 |
| uVar7 | (register, 0x4048, 4) | ? | — | 9 | 672 | 663 |
| uVar7 | (register, 0x4058, 4) | ? | — | 174 | 849 | 675 |
| uVar7 | (register, 0x4058, 4) | ? | — | 206 | 849 | 643 |
| uVar7 | (register, 0x4058, 4) | ? | — | 224 | 849 | 625 |
| uVar7 | (register, 0x4058, 4) | ? | — | 312 | 874 | 562 |
| uVar7 | (register, 0x4058, 4) | ? | — | 391 | 876 | 485 |
| uVar7 | (register, 0x4058, 4) | ? | — | 414 | 874 | 460 |
| uVar7 | (register, 0x4058, 4) | ? | — | 365 | 877 | 512 |
| uVar7 | (register, 0x4058, 4) | ? | — | 388 | 876 | 488 |
| uVar7 | (register, 0x4058, 4) | ? | — | 344 | 877 | 533 |
| uVar7 | (register, 0x4058, 4) | ? | — | 362 | 877 | 515 |
| pVar8 | (register, 0x4060, 8) | ? | — | 57 | 945 | 888 |
| png_ptr | (register, 0x4000, 8) | ? | — | 938 | 961 | 23 |
| uVar5 | (unique, 0x100001ad, 4) | ? | — | 842 | 968 | 126 |
| uVar5 | (unique, 0x100001b1, 4) | ? | — | 842 | 969 | 127 |
| uVar5 | (unique, 0x100001b5, 4) | ? | — | 842 | 970 | 128 |
| uVar5 | (unique, 0x100001b9, 4) | ? | — | 842 | 971 | 129 |
| uVar5 | (unique, 0x100001bd, 4) | ? | — | 843 | 972 | 129 |
| uVar5 | (unique, 0x100001c1, 4) | ? | — | 843 | 973 | 130 |
| uVar5 | (unique, 0x100001c5, 4) | ? | — | 857 | 974 | 117 |
| uVar5 | (unique, 0x100001c9, 4) | ? | — | 857 | 975 | 118 |
| uVar5 | (unique, 0x100001cd, 4) | ? | — | 858 | 976 | 118 |
| uVar5 | (unique, 0x100001d1, 4) | ? | — | 858 | 977 | 119 |
| uVar5 | (unique, 0x100001d5, 4) | ? | — | 859 | 978 | 119 |
| uVar5 | (unique, 0x100001d9, 4) | ? | — | 859 | 979 | 120 |
| uVar5 | (unique, 0x100001dd, 4) | ? | — | 859 | 980 | 121 |
| uVar5 | (unique, 0x100001e1, 4) | ? | — | 859 | 981 | 122 |
| uVar5 | (unique, 0x100001e5, 4) | ? | — | 860 | 982 | 122 |
| uVar5 | (unique, 0x100001e9, 4) | ? | — | 860 | 983 | 123 |
| uVar5 | (unique, 0x100001ed, 4) | ? | — | 861 | 984 | 123 |
| uVar5 | (unique, 0x100001f1, 4) | ? | — | 861 | 985 | 124 |
| uVar5 | (unique, 0x100001f5, 4) | ? | — | 864 | 986 | 122 |
| uVar5 | (unique, 0x100001f9, 4) | ? | — | 864 | 987 | 123 |
| uVar5 | (register, 0x4050, 4) | ? | — | 843 | 995 | 152 |
| uVar5 | (register, 0x4050, 4) | ? | — | 842 | 993 | 151 |
| uVar5 | (register, 0x4050, 4) | ? | — | 864 | 1008 | 144 |
| uVar5 | (register, 0x4050, 4) | ? | — | 861 | 1006 | 145 |
| uVar5 | (register, 0x4050, 4) | ? | — | 860 | 1004 | 144 |
| uVar5 | (register, 0x4050, 4) | ? | — | 859 | 1002 | 143 |
| uVar5 | (register, 0x4050, 4) | ? | — | 858 | 1000 | 142 |
| uVar5 | (register, 0x4050, 4) | ? | — | 857 | 998 | 141 |
| row_info | (register, 0x4008, 8) | ? | — | 939 | 943 | 4 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 67 | 432 | 365 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 156 | 992 | 836 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 207 | 996 | 789 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 248 | 997 | 749 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 345 | 1005 | 660 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 101 | 892 | 791 |
| uVar6 | (unique, 0x4f200, 4) | ? | — | 11 | 989 | 978 |
| uVar6 | (unique, 0x81f00, 4) | ? | — | 271 | 999 | 728 |
| uVar6 | (unique, 0x81f00, 4) | ? | — | 294 | 1001 | 707 |
| uVar6 | (unique, 0x81f00, 4) | ? | — | 370 | 1007 | 637 |
| uVar6 | (unique, 0x81f00, 4) | ? | — | 396 | 1009 | 613 |
| uVar6 | (register, 0x4050, 4) | ? | — | 892 | 990 | 98 |
| uVar6 | (register, 0x4050, 4) | ? | — | 892 | 893 | 1 |
| uVar6 | (register, 0x4058, 4) | ? | — | 119 | 893 | 774 |
| pbVar3 | (register, 0x4040, 8) | ? | — | 55 | 451 | 396 |
| pbVar4 | (unique, 0x100001a0, 8) | ? | — | 451 | 962 | 511 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 104 | 683 | 579 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 191 | 681 | 490 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 329 | 679 | 350 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 83 | 683 | 600 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 329 | 679 | 350 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 191 | 681 | 490 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 120 | 683 | 563 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 440 | 962 | 522 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 461 | 962 | 501 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 1 | 670 | 669 |
| bVar2 | (unique, 0x100000ca, 1) | ? | — | 246 | 918 | 672 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| row_info | typedef png_row_infop png_row_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4058, 4) | 0x3a581c | INT_RIGHT@0x3a581c |
| uVar7 | (register, 0x4058, 4) | 0x3a585c | INT_RIGHT@0x3a585c |
| uVar7 | (register, 0x4058, 4) | 0x3a58b0 | MULTIEQUAL@0x3a585c, INT_RIGHT@0x3a58b0 |
| uVar7 | (register, 0x4058, 4) | 0x3a5898 | INT_RIGHT@0x3a5898, MULTIEQUAL@0x3a58b0 |
| uVar5 | (register, 0x4050, 4) | 0x3a5830 | CAST@0x3a5848, COPY@0x3a5848 |
| uVar5 | (register, 0x4050, 4) | 0x3a581c | CAST@0x3a5824, COPY@0x3a5824 |
| uVar5 | (register, 0x4050, 4) | 0x3a58b0 | CAST@0x3a58b8, COPY@0x3a58b8 |
| uVar5 | (register, 0x4050, 4) | 0x3a5898 | CAST@0x3a58a0, COPY@0x3a58a0 |
| uVar5 | (register, 0x4050, 4) | 0x3a5870 | CAST@0x3a5888, COPY@0x3a5888 |
| uVar5 | (register, 0x4050, 4) | 0x3a585c | CAST@0x3a5864, COPY@0x3a5864 |
| uVar5 | (register, 0x4050, 4) | 0x3a57d4 | CAST@0x3a57dc, COPY@0x3a57dc |
| uVar5 | (register, 0x4050, 4) | 0x3a57c0 | CAST@0x3a57c8, COPY@0x3a57c8 |
| uVar6 | (register, 0x4050, 4) | 0x3a57f4 | CAST@0x3a57fc, MULTIEQUAL@0x3a5808 |
| uVar6 | (register, 0x4050, 4) | 0x3a5808 | MULTIEQUAL@0x3a57f4 |
| pbVar4 | (unique, 0x100001a0, 8) | 0x3a574c | INT_LESS@0x3a574c, LOAD@0x3a5754, PTRADD@0x3a5760 |
| pbVar4 | (register, 0x4048, 8) | 0x3a57f4 | LOAD@0x3a57f4, PTRADD@0x3a5808 |
| pbVar4 | (register, 0x4048, 8) | 0x3a581c | PTRADD@0x3a5830 |
| pbVar4 | (register, 0x4048, 8) | 0x3a585c | PTRADD@0x3a5870 |

### SSA Def-Use Graph

Nodes: 73 | Edges: 245

## Decompiler AST

Nodes: 487 | Edges: 486

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a56cc | — |
| block_1 | BlockNode | B1 | 0x3a56d4 | — |
| block_2 | BlockNode | B2 | 0x3a56e8 | — |
| block_3 | BlockNode | B3 | 0x3a56f4 | — |
| block_4 | BlockNode | B4 | 0x3a57e8 | — |
| block_5 | BlockNode | B5 | 0x3a57f0 | — |
| block_6 | BlockNode | B6 | 0x3a57f4 | — |
| block_7 | BlockNode | B7 | 0x3a5800 | — |
| block_8 | BlockNode | B8 | 0x3a5808 | — |
| block_9 | BlockNode | B9 | 0x3a5770 | — |
| block_10 | BlockNode | B10 | 0x3a5778 | — |
| block_11 | BlockNode | B11 | 0x3a5790 | — |
| block_12 | BlockNode | B12 | 0x3a581c | — |
| block_13 | BlockNode | B13 | 0x3a5828 | — |
| block_14 | BlockNode | B14 | 0x3a5830 | — |
| block_15 | BlockNode | B15 | 0x3a583c | — |
| block_16 | BlockNode | B16 | 0x3a584c | — |
| block_17 | BlockNode | B17 | 0x3a5798 | — |
| block_18 | BlockNode | B18 | 0x3a57a0 | — |
| block_19 | BlockNode | B19 | 0x3a57b8 | — |
| block_20 | BlockNode | B20 | 0x3a57c0 | — |
| block_21 | BlockNode | B21 | 0x3a57cc | — |
| block_22 | BlockNode | B22 | 0x3a57d4 | — |
| block_23 | BlockNode | B23 | 0x3a57e0 | — |
| block_24 | BlockNode | B24 | 0x3a585c | — |
| block_25 | BlockNode | B25 | 0x3a5868 | — |
| block_26 | BlockNode | B26 | 0x3a5870 | — |
| block_27 | BlockNode | B27 | 0x3a587c | — |
| block_28 | BlockNode | B28 | 0x3a588c | — |
| block_29 | BlockNode | B29 | 0x3a5898 | — |
| block_30 | BlockNode | B30 | 0x3a58a4 | — |
| block_31 | BlockNode | B31 | 0x3a58b0 | — |
| block_32 | BlockNode | B32 | 0x3a58bc | — |
| block_33 | BlockNode | B33 | 0x3a5728 | — |
| block_34 | BlockNode | B34 | 0x3a5730 | — |
| block_35 | BlockNode | B35 | 0x3a573c | — |
| block_36 | BlockNode | B36 | 0x3a5744 | — |
| block_37 | BlockNode | B37 | 0x3a574c | — |
| block_38 | BlockNode | B38 | 0x3a5754 | — |
| block_39 | BlockNode | B39 | 0x3a575c | — |
| block_40 | BlockNode | B40 | 0x3a5760 | — |
| block_41 | BlockNode | B41 | 0x3a58c8 | — |
| stmt_0 | StmtNode | load | 0x3a56cc | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a56cc | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x290, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a56d0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3a56d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a58c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a56d0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | load | 0x3a56d4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a56d4 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x11, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a56dc | 7 |
| expr_15 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a56dc | 8 |
| expr_17 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a56dc | 9 |
| expr_19 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a56dc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a56e0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4f200, 4), (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a56e0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a56e4 | 13 |
| expr_27 | ExprNode | (unique, 0x2900, 1) (unique, 0x100001fd, 4), (unique, 0x10000201, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3a56e4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a58c8, 1), (unique, 0x100000ce, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a56e4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ce, 1) (register, 0x108, 1), (unique, 0x2900, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a56e4 | 16 |
| expr_33 | ExprNode | (unique, 0x100001fd, 4) (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a56e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000201, 4) (unique, 0x4f200, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a56e8 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a56f0 | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3a56f0 | 20 |
| expr_41 | ExprNode | None (ram, 0x3a58c8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3a56f8 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a56f8 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x13, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3a56fc | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a56fc | 24 |
| expr_49 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3a5704 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a5704 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3a5708 | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a5708 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a5710 | 29 |
| expr_59 | ExprNode | (unique, 0x51f00, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a5710 | 30 |
| expr_61 | ExprNode | (unique, 0x52100, 4) (unique, 0x51f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a5710 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a5714 | 32 |
| expr_65 | ExprNode | (unique, 0x24300, 4) (unique, 0x52100, 4), (const, 0x7, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a5720 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (unique, 0x10000110, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x3a5720 | 34 |
| expr_69 | ExprNode | (unique, 0x10000110, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3a5724 | 35 |
| expr_71 | ExprNode | None (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a572c | 36 |
| expr_73 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3a572c | 37 |
| expr_75 | ExprNode | None (ram, 0x3a58c8, 1), (unique, 0x2000, 1) | — | — |
| stmt_76 | StmtNode | load | 0x3a5730 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a5734 | 39 |
| expr_79 | ExprNode | (unique, 0x50200, 8) (unique, 0x24300, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a5734 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c8, 1) (unique, 0x4a100, 1), (unique, 0x50200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a5738 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000c8, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x3a5738 | 42 |
| expr_85 | ExprNode | None (ram, 0x3a5744, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | store | 0x3a5740 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a5740 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a5744 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (unique, 0x10000118, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x3a5744 | 46 |
| expr_93 | ExprNode | (unique, 0x10000118, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a574c | 47 |
| expr_95 | ExprNode | (unique, 0x100001a8, 1) (register, 0x4040, 8), (unique, 0x100001a0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3a574c | 48 |
| expr_97 | ExprNode | None (ram, 0x3a58c8, 1), (unique, 0x100001a8, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a574c | 49 |
| expr_99 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3a5754 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a5758 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x3a5758 | 52 |
| expr_105 | ExprNode | None (ram, 0x3a5760, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | store | 0x3a575c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a575c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a5760 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (unique, 0x100001a0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_112 | StmtNode | assignment | 0x3a5774 | 56 |
| expr_113 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3a5774 | 57 |
| expr_115 | ExprNode | None (ram, 0x3a58c8, 1), (unique, 0x2000, 1) | — | — |
| stmt_116 | StmtNode | load | 0x3a5778 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3a577c | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a577c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a5780 | 61 |
| expr_123 | ExprNode | (unique, 0x50200, 8) (unique, 0x24300, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a5780 | 62 |
| expr_125 | ExprNode | (unique, 0x50400, 4) (unique, 0x100000c9, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a5780 | 63 |
| expr_127 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x4a100, 1), (unique, 0x50200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a5784 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 4) (unique, 0x50400, 4), (const, 0xf, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a578c | 65 |
| expr_131 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (unique, 0x1000020d, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3a578c | 66 |
| expr_133 | ExprNode | None (ram, 0x3a581c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a578c | 67 |
| expr_135 | ExprNode | (unique, 0x100001ad, 4) (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a578c | 68 |
| expr_137 | ExprNode | (unique, 0x1000020d, 4) (unique, 0x24300, 4) | — | — |
| stmt_138 | StmtNode | store | 0x3a5790 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a5790 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3a5794 | 71 |
| expr_143 | ExprNode | None (ram, 0x3a5818, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a5794 | 72 |
| expr_145 | ExprNode | (unique, 0x100001b5, 4) (unique, 0x24300, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a579c | 73 |
| expr_147 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3a579c | 74 |
| expr_149 | ExprNode | None (ram, 0x3a58c8, 1), (unique, 0x2000, 1) | — | — |
| stmt_150 | StmtNode | load | 0x3a57a0 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3a57a4 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a57a4 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a57a8 | 78 |
| expr_157 | ExprNode | (unique, 0x50200, 8) (unique, 0x24300, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a57a8 | 79 |
| expr_159 | ExprNode | (unique, 0x50400, 4) (unique, 0x100000ca, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a57a8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x4a100, 1), (unique, 0x50200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a57ac | 81 |
| expr_163 | ExprNode | (unique, 0x24300, 4) (unique, 0x50400, 4), (const, 0x3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a57b4 | 82 |
| expr_165 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (unique, 0x10000221, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3a57b4 | 83 |
| expr_167 | ExprNode | None (ram, 0x3a57c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a57b4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001c5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a57b4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000221, 4) (unique, 0x24300, 4) | — | — |
| stmt_172 | StmtNode | store | 0x3a57bc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a57bc | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a57bc | 88 |
| expr_177 | ExprNode | (unique, 0x100001c9, 4) (unique, 0x24300, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a57c0 | 89 |
| expr_179 | ExprNode | (unique, 0x81900, 4) (unique, 0x100000cb, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a57c0 | 90 |
| expr_181 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a57c0 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 4) (unique, 0x100001c5, 4), (unique, 0x100001c9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a57c0 | 92 |
| expr_185 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x100000ca, 1), (const, 0x2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a57c8 | 93 |
| expr_187 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000225, 4), (unique, 0x10000229, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x3a57c8 | 94 |
| expr_189 | ExprNode | None (ram, 0x3a57d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a57c8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001cd, 4) (register, 0x4050, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a57c8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000225, 4) (register, 0x4050, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a57c8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000229, 4) (unique, 0x81f00, 4) | — | — |
| stmt_196 | StmtNode | store | 0x3a57d0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a57d0 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a57d0 | 100 |
| expr_201 | ExprNode | (unique, 0x100001d1, 4) (unique, 0x81f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a57d4 | 101 |
| expr_203 | ExprNode | (unique, 0x81900, 4) (unique, 0x100000cc, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a57d4 | 102 |
| expr_205 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a57d4 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 4) (unique, 0x100001cd, 4), (unique, 0x100001d1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a57d4 | 104 |
| expr_209 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x100000ca, 1), (const, 0x4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a57dc | 105 |
| expr_211 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000022d, 4), (unique, 0x10000231, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3a57dc | 106 |
| expr_213 | ExprNode | None (ram, 0x3a585c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a57dc | 107 |
| expr_215 | ExprNode | (unique, 0x100001d5, 4) (register, 0x4050, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a57dc | 108 |
| expr_217 | ExprNode | (unique, 0x1000022d, 4) (register, 0x4050, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a57dc | 109 |
| expr_219 | ExprNode | (unique, 0x10000231, 4) (unique, 0x81f00, 4) | — | — |
| stmt_220 | StmtNode | store | 0x3a57e0 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a57e0 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x3a57e4 | 112 |
| expr_225 | ExprNode | None (ram, 0x3a5858, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a57e4 | 113 |
| expr_227 | ExprNode | (unique, 0x100001dd, 4) (unique, 0x81f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a57ec | 114 |
| expr_229 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x3a57ec | 115 |
| expr_231 | ExprNode | None (ram, 0x3a58c8, 1), (unique, 0x2000, 1) | — | — |
| stmt_232 | StmtNode | load | 0x3a57f0 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a57f0 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3a57f4 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a57f4 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a57f4 | 120 |
| expr_241 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a57f8 | 121 |
| expr_243 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a57fc | 122 |
| expr_245 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000205, 4), (unique, 0x10000209, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x3a57fc | 123 |
| expr_247 | ExprNode | None (ram, 0x3a5808, 1), (unique, 0x2200, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a57fc | 124 |
| expr_249 | ExprNode | (unique, 0x10000205, 4) (register, 0x4050, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a57fc | 125 |
| expr_251 | ExprNode | (unique, 0x10000209, 4) (register, 0x4058, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a5800 | 126 |
| expr_253 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_254 | StmtNode | store | 0x3a5804 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a5804 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a5808 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_260 | StmtNode | assignment | 0x3a5808 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a5810 | 131 |
| expr_263 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x3a5810 | 132 |
| expr_265 | ExprNode | None (ram, 0x3a57f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a581c | 133 |
| expr_267 | ExprNode | (unique, 0x50c00, 4) (register, 0x4058, 4), (const, 0x4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a581c | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_270 | StmtNode | assignment | 0x3a581c | 135 |
| expr_271 | ExprNode | (register, 0x4050, 4) (unique, 0x100001ad, 4), (unique, 0x100001b1, 4), (uniq... | — | — |
| stmt_272 | StmtNode | assignment | 0x3a581c | 136 |
| expr_273 | ExprNode | (register, 0x4058, 4) (unique, 0x50400, 4), (register, 0x4058, 4), (unique, 0... | — | — |
| stmt_274 | StmtNode | assignment | 0x3a5824 | 137 |
| expr_275 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000211, 4), (unique, 0x10000215, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x3a5824 | 138 |
| expr_277 | ExprNode | None (ram, 0x3a5830, 1), (unique, 0x2b00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a5824 | 139 |
| expr_279 | ExprNode | (unique, 0x100001bd, 4) (register, 0x4050, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a5824 | 140 |
| expr_281 | ExprNode | (unique, 0x10000211, 4) (register, 0x4050, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a5824 | 141 |
| expr_283 | ExprNode | (unique, 0x10000215, 4) (unique, 0x50c00, 4) | — | — |
| stmt_284 | StmtNode | store | 0x3a582c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x50c00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a582c | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a582c | 144 |
| expr_289 | ExprNode | (unique, 0x100001c1, 4) (unique, 0x50c00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a5830 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_292 | StmtNode | assignment | 0x3a5830 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 4) (unique, 0x100001bd, 4), (unique, 0x100001c1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a5838 | 147 |
| expr_295 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x3a5838 | 148 |
| expr_297 | ExprNode | None (ram, 0x3a58c8, 1), (unique, 0x2000, 1) | — | — |
| stmt_298 | StmtNode | load | 0x3a583c | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a583c | 150 |
| expr_301 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a5840 | 151 |
| expr_303 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a5848 | 152 |
| expr_305 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000219, 4), (unique, 0x1000021d, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x3a5848 | 153 |
| expr_307 | ExprNode | None (ram, 0x3a581c, 1), (unique, 0x2200, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a5848 | 154 |
| expr_309 | ExprNode | (unique, 0x100001b1, 4) (register, 0x4050, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a5848 | 155 |
| expr_311 | ExprNode | (unique, 0x10000219, 4) (register, 0x4050, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a5848 | 156 |
| expr_313 | ExprNode | (unique, 0x1000021d, 4) (unique, 0x24300, 4) | — | — |
| stmt_314 | StmtNode | store | 0x3a584c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a584c | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3a5850 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a5850 | 160 |
| expr_321 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x3a5854 | 161 |
| expr_323 | ExprNode | None (ram, 0x3a5818, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a5854 | 162 |
| expr_325 | ExprNode | (unique, 0x100001b9, 4) (unique, 0x24300, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a585c | 163 |
| expr_327 | ExprNode | (unique, 0x50c00, 4) (register, 0x4058, 4), (const, 0x6, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a585c | 164 |
| expr_329 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_330 | StmtNode | assignment | 0x3a585c | 165 |
| expr_331 | ExprNode | (register, 0x4050, 4) (unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (uniq... | — | — |
| stmt_332 | StmtNode | assignment | 0x3a585c | 166 |
| expr_333 | ExprNode | (register, 0x4058, 4) (unique, 0x50400, 4), (register, 0x4058, 4), (unique, 0... | — | — |
| stmt_334 | StmtNode | assignment | 0x3a5864 | 167 |
| expr_335 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000235, 4), (unique, 0x10000239, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x3a5864 | 168 |
| expr_337 | ExprNode | None (ram, 0x3a5870, 1), (unique, 0x2b00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a5864 | 169 |
| expr_339 | ExprNode | (unique, 0x100001e5, 4) (register, 0x4050, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a5864 | 170 |
| expr_341 | ExprNode | (unique, 0x10000235, 4) (register, 0x4050, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a5864 | 171 |
| expr_343 | ExprNode | (unique, 0x10000239, 4) (unique, 0x50c00, 4) | — | — |
| stmt_344 | StmtNode | store | 0x3a586c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x50c00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a586c | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a586c | 174 |
| expr_349 | ExprNode | (unique, 0x100001e9, 4) (unique, 0x50c00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a5870 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_352 | StmtNode | assignment | 0x3a5870 | 176 |
| expr_353 | ExprNode | (register, 0x4050, 4) (unique, 0x100001e5, 4), (unique, 0x100001e9, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a5878 | 177 |
| expr_355 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x3a5878 | 178 |
| expr_357 | ExprNode | None (ram, 0x3a58c8, 1), (unique, 0x2000, 1) | — | — |
| stmt_358 | StmtNode | load | 0x3a587c | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a587c | 180 |
| expr_361 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a5880 | 181 |
| expr_363 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0x3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3a5888 | 182 |
| expr_365 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000023d, 4), (unique, 0x10000241, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x3a5888 | 183 |
| expr_367 | ExprNode | None (ram, 0x3a5898, 1), (unique, 0x2200, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3a5888 | 184 |
| expr_369 | ExprNode | (unique, 0x100001ed, 4) (register, 0x4050, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a5888 | 185 |
| expr_371 | ExprNode | (unique, 0x1000023d, 4) (register, 0x4050, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3a5888 | 186 |
| expr_373 | ExprNode | (unique, 0x10000241, 4) (unique, 0x24300, 4) | — | — |
| stmt_374 | StmtNode | store | 0x3a588c | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a588c | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_378 | StmtNode | load | 0x3a5890 | 189 |
| expr_379 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a5890 | 190 |
| expr_381 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a5894 | 191 |
| expr_383 | ExprNode | (unique, 0x100001f1, 4) (unique, 0x24300, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3a5898 | 192 |
| expr_385 | ExprNode | (unique, 0x81900, 4) (register, 0x4058, 4), (const, 0x2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a5898 | 193 |
| expr_387 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3a5898 | 194 |
| expr_389 | ExprNode | (register, 0x4050, 4) (unique, 0x100001ed, 4), (unique, 0x100001f1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a5898 | 195 |
| expr_391 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3a58a0 | 196 |
| expr_393 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000245, 4), (unique, 0x10000249, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x3a58a0 | 197 |
| expr_395 | ExprNode | None (ram, 0x3a58b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a58a0 | 198 |
| expr_397 | ExprNode | (unique, 0x100001f5, 4) (register, 0x4050, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a58a0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000245, 4) (register, 0x4050, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3a58a0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000249, 4) (unique, 0x81f00, 4) | — | — |
| stmt_402 | StmtNode | store | 0x3a58a4 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3a58a4 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_406 | StmtNode | load | 0x3a58a8 | 203 |
| expr_407 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3a58a8 | 204 |
| expr_409 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x3a58ac | 205 |
| expr_411 | ExprNode | (unique, 0x100001f9, 4) (unique, 0x81f00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a58b0 | 206 |
| expr_413 | ExprNode | (unique, 0x81900, 4) (register, 0x4058, 4), (const, 0x4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a58b0 | 207 |
| expr_415 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a58b0 | 208 |
| expr_417 | ExprNode | (register, 0x4050, 4) (unique, 0x100001f5, 4), (unique, 0x100001f9, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a58b0 | 209 |
| expr_419 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3a58b8 | 210 |
| expr_421 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000024d, 4), (unique, 0x10000251, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x3a58b8 | 211 |
| expr_423 | ExprNode | None (ram, 0x3a585c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a58b8 | 212 |
| expr_425 | ExprNode | (unique, 0x100001d9, 4) (register, 0x4050, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a58b8 | 213 |
| expr_427 | ExprNode | (unique, 0x1000024d, 4) (register, 0x4050, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a58b8 | 214 |
| expr_429 | ExprNode | (unique, 0x10000251, 4) (unique, 0x81f00, 4) | — | — |
| stmt_430 | StmtNode | store | 0x3a58bc | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3a58bc | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_434 | StmtNode | load | 0x3a58c0 | 217 |
| expr_435 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3a58c0 | 218 |
| expr_437 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_438 | StmtNode | branch | 0x3a58c4 | 219 |
| expr_439 | ExprNode | None (ram, 0x3a5858, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x3a58c4 | 220 |
| expr_441 | ExprNode | (unique, 0x100001e1, 4) (unique, 0x81f00, 4) | — | — |
| stmt_442 | StmtNode | return | 0x3a58c8 | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a56cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x3a56cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 2 | 0x3a56d0 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3a56d0 | if ((unique, 0x31500, 1)) goto (ram, 0x3a58c8, 1) |  | (ram, 0x3a58c8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x3a56d0 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 5 | 0x3a56d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x3a56d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x11, 8) | inferred |
| 7 | 0x3a56dc | (unique, 0x4ee00, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x3a56dc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 9 | 0x3a56dc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 10 | 0x3a56dc | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x3a56e0 | (register, 0x108, 1) = int_notequal((unique, 0x4f200, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x4f200, 4), (register, 0x4040, 4) | inferred |
| 12 | 0x3a56e0 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 13 | 0x3a56e4 | (unique, 0x2900, 1) = int_slessequal((unique, 0x100001fd, 4), (unique, 0x10000201, 4)) | (unique, 0x2900, 1) | (unique, 0x100001fd, 4), (unique, 0x10000201, 4) | inferred |
| 14 | 0x3a56e4 | if ((unique, 0x100000ce, 1)) goto (ram, 0x3a58c8, 1) |  | (ram, 0x3a58c8, 1), (unique, 0x100000ce, 1) | inferred |
| 15 | 0x3a56e4 | (unique, 0x100000ce, 1) = bool_and((register, 0x108, 1), (unique, 0x2900, 1)) | (unique, 0x100000ce, 1) | (register, 0x108, 1), (unique, 0x2900, 1) | inferred |
| 16 | 0x3a56e4 | (unique, 0x100001fd, 4) = cast((register, 0x4040, 4)) | (unique, 0x100001fd, 4) | (register, 0x4040, 4) | inferred |
| 17 | 0x3a56e4 | (unique, 0x10000201, 4) = cast((unique, 0x4f200, 4)) | (unique, 0x10000201, 4) | (unique, 0x4f200, 4) | inferred |
| 18 | 0x3a56e8 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 19 | 0x3a56f0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 20 | 0x3a56f0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a58c8, 1) |  | (ram, 0x3a58c8, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x3a56f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x3a56f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x13, 8) | inferred |
| 23 | 0x3a56fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 24 | 0x3a56fc | (unique, 0x100000f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3a5704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x3a5704 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 27 | 0x3a5708 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3a5708 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 29 | 0x3a5710 | (unique, 0x51f00, 4) = int_mult((register, 0x4050, 4), (unique, 0x48f00, 4)) | (unique, 0x51f00, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 30 | 0x3a5710 | (unique, 0x52100, 4) = int_2comp((unique, 0x51f00, 4)) | (unique, 0x52100, 4) | (unique, 0x51f00, 4) | inferred |
| 31 | 0x3a5710 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x3a5714 | (unique, 0x24300, 4) = int_and((unique, 0x52100, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x52100, 4), (const, 0x7, 4) | inferred |
| 33 | 0x3a5720 | (register, 0x4048, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000110, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (unique, 0x10000110, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3a5720 | (unique, 0x10000110, 8) = (register, 0x4060, 8) - (const, 0x1, 8) | (unique, 0x10000110, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 35 | 0x3a5724 | goto *((register, 0x4048, 4)) |  | (register, 0x4048, 4) | inferred |
| 36 | 0x3a572c | (unique, 0x2000, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2000, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 37 | 0x3a572c | if ((unique, 0x2000, 1)) goto (ram, 0x3a58c8, 1) |  | (ram, 0x3a58c8, 1), (unique, 0x2000, 1) | inferred |
| 38 | 0x3a5730 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 39 | 0x3a5734 | (unique, 0x50200, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x50200, 8) | (unique, 0x24300, 4) | inferred |
| 40 | 0x3a5734 | (unique, 0x100000c8, 1) = int_right((unique, 0x4a100, 1), (unique, 0x50200, 8)) | (unique, 0x100000c8, 1) | (unique, 0x4a100, 1), (unique, 0x50200, 8) | inferred |
| 41 | 0x3a5738 | (unique, 0x31500, 1) = int_notequal((unique, 0x100000c8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100000c8, 1), (const, 0x0, 1) | inferred |
| 42 | 0x3a5738 | if ((unique, 0x31500, 1)) goto (ram, 0x3a5744, 1) |  | (ram, 0x3a5744, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x3a5740 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 44 | 0x3a5740 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 45 | 0x3a5744 | (register, 0x4048, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000118, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (unique, 0x10000118, 8), (const, 0x1, 8) | inferred |
| 46 | 0x3a5744 | (unique, 0x10000118, 8) = (register, 0x4060, 8) - (const, 0x2, 8) | (unique, 0x10000118, 8) | (register, 0x4060, 8), (const, 0x2, 8) | exact |
| 47 | 0x3a574c | (unique, 0x100001a8, 1) = int_less((register, 0x4040, 8), (unique, 0x100001a0, 8)) | (unique, 0x100001a8, 1) | (register, 0x4040, 8), (unique, 0x100001a0, 8) | inferred |
| 48 | 0x3a574c | if ((unique, 0x100001a8, 1)) goto (ram, 0x3a58c8, 1) |  | (ram, 0x3a58c8, 1), (unique, 0x100001a8, 1) | inferred |
| 49 | 0x3a574c | (unique, 0x100001a0, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x100001a0, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 50 | 0x3a5754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001a0, 8) | exact |
| 51 | 0x3a5758 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 52 | 0x3a5758 | if ((unique, 0x31500, 1)) goto (ram, 0x3a5760, 1) |  | (ram, 0x3a5760, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x3a575c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 54 | 0x3a575c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 55 | 0x3a5760 | (register, 0x4048, 8) = ptradd((unique, 0x100001a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x100001a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 56 | 0x3a5774 | (unique, 0x2000, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2000, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 57 | 0x3a5774 | if ((unique, 0x2000, 1)) goto (ram, 0x3a58c8, 1) |  | (ram, 0x3a58c8, 1), (unique, 0x2000, 1) | inferred |
| 58 | 0x3a5778 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 59 | 0x3a577c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x3a577c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 61 | 0x3a5780 | (unique, 0x50200, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x50200, 8) | (unique, 0x24300, 4) | inferred |
| 62 | 0x3a5780 | (unique, 0x50400, 4) = int_zext((unique, 0x100000c9, 1)) | (unique, 0x50400, 4) | (unique, 0x100000c9, 1) | inferred |
| 63 | 0x3a5780 | (unique, 0x100000c9, 1) = int_right((unique, 0x4a100, 1), (unique, 0x50200, 8)) | (unique, 0x100000c9, 1) | (unique, 0x4a100, 1), (unique, 0x50200, 8) | inferred |
| 64 | 0x3a5784 | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0xf, 4) | inferred |
| 65 | 0x3a578c | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x1000020d, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (unique, 0x1000020d, 4) | inferred |
| 66 | 0x3a578c | if ((unique, 0x2b00, 1)) goto (ram, 0x3a581c, 1) |  | (ram, 0x3a581c, 1), (unique, 0x2b00, 1) | inferred |
| 67 | 0x3a578c | (unique, 0x100001ad, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001ad, 4) | (unique, 0x48f00, 4) | inferred |
| 68 | 0x3a578c | (unique, 0x1000020d, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000020d, 4) | (unique, 0x24300, 4) | inferred |
| 69 | 0x3a5790 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 70 | 0x3a5790 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 71 | 0x3a5794 | branch((ram, 0x3a5818, 1)) |  | (ram, 0x3a5818, 1) | inferred |
| 72 | 0x3a5794 | (unique, 0x100001b5, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100001b5, 4) | (unique, 0x24300, 4) | inferred |
| 73 | 0x3a579c | (unique, 0x2000, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2000, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 74 | 0x3a579c | if ((unique, 0x2000, 1)) goto (ram, 0x3a58c8, 1) |  | (ram, 0x3a58c8, 1), (unique, 0x2000, 1) | inferred |
| 75 | 0x3a57a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 76 | 0x3a57a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x3a57a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 78 | 0x3a57a8 | (unique, 0x50200, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x50200, 8) | (unique, 0x24300, 4) | inferred |
| 79 | 0x3a57a8 | (unique, 0x50400, 4) = int_zext((unique, 0x100000ca, 1)) | (unique, 0x50400, 4) | (unique, 0x100000ca, 1) | inferred |
| 80 | 0x3a57a8 | (unique, 0x100000ca, 1) = int_right((unique, 0x4a100, 1), (unique, 0x50200, 8)) | (unique, 0x100000ca, 1) | (unique, 0x4a100, 1), (unique, 0x50200, 8) | inferred |
| 81 | 0x3a57ac | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0x3, 4) | inferred |
| 82 | 0x3a57b4 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x10000221, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (unique, 0x10000221, 4) | inferred |
| 83 | 0x3a57b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x3a57c0, 1) |  | (ram, 0x3a57c0, 1), (unique, 0x2b00, 1) | inferred |
| 84 | 0x3a57b4 | (unique, 0x100001c5, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001c5, 4) | (unique, 0x48f00, 4) | inferred |
| 85 | 0x3a57b4 | (unique, 0x10000221, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000221, 4) | (unique, 0x24300, 4) | inferred |
| 86 | 0x3a57bc | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 87 | 0x3a57bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 88 | 0x3a57bc | (unique, 0x100001c9, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100001c9, 4) | (unique, 0x24300, 4) | inferred |
| 89 | 0x3a57c0 | (unique, 0x81900, 4) = int_zext((unique, 0x100000cb, 1)) | (unique, 0x81900, 4) | (unique, 0x100000cb, 1) | inferred |
| 90 | 0x3a57c0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 91 | 0x3a57c0 | (register, 0x4050, 4) = phi((unique, 0x100001c5, 4), (unique, 0x100001c9, 4)) | (register, 0x4050, 4) | (unique, 0x100001c5, 4), (unique, 0x100001c9, 4) | inferred |
| 92 | 0x3a57c0 | (unique, 0x100000cb, 1) = int_right((unique, 0x100000ca, 1), (const, 0x2, 4)) | (unique, 0x100000cb, 1) | (unique, 0x100000ca, 1), (const, 0x2, 4) | inferred |
| 93 | 0x3a57c8 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000225, 4), (unique, 0x10000229, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000225, 4), (unique, 0x10000229, 4) | inferred |
| 94 | 0x3a57c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x3a57d4, 1) |  | (ram, 0x3a57d4, 1), (unique, 0x2b00, 1) | inferred |
| 95 | 0x3a57c8 | (unique, 0x100001cd, 4) = copy((register, 0x4050, 4)) | (unique, 0x100001cd, 4) | (register, 0x4050, 4) | inferred |
| 96 | 0x3a57c8 | (unique, 0x10000225, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000225, 4) | (register, 0x4050, 4) | inferred |
| 97 | 0x3a57c8 | (unique, 0x10000229, 4) = cast((unique, 0x81f00, 4)) | (unique, 0x10000229, 4) | (unique, 0x81f00, 4) | inferred |
| 98 | 0x3a57d0 | *((unique, 0xc000, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | exact |
| 99 | 0x3a57d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 100 | 0x3a57d0 | (unique, 0x100001d1, 4) = copy((unique, 0x81f00, 4)) | (unique, 0x100001d1, 4) | (unique, 0x81f00, 4) | inferred |
| 101 | 0x3a57d4 | (unique, 0x81900, 4) = int_zext((unique, 0x100000cc, 1)) | (unique, 0x81900, 4) | (unique, 0x100000cc, 1) | inferred |
| 102 | 0x3a57d4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 103 | 0x3a57d4 | (register, 0x4050, 4) = phi((unique, 0x100001cd, 4), (unique, 0x100001d1, 4)) | (register, 0x4050, 4) | (unique, 0x100001cd, 4), (unique, 0x100001d1, 4) | inferred |
| 104 | 0x3a57d4 | (unique, 0x100000cc, 1) = int_right((unique, 0x100000ca, 1), (const, 0x4, 4)) | (unique, 0x100000cc, 1) | (unique, 0x100000ca, 1), (const, 0x4, 4) | inferred |
| 105 | 0x3a57dc | (unique, 0x2b00, 1) = int_sless((unique, 0x1000022d, 4), (unique, 0x10000231, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000022d, 4), (unique, 0x10000231, 4) | inferred |
| 106 | 0x3a57dc | if ((unique, 0x2b00, 1)) goto (ram, 0x3a585c, 1) |  | (ram, 0x3a585c, 1), (unique, 0x2b00, 1) | inferred |
| 107 | 0x3a57dc | (unique, 0x100001d5, 4) = copy((register, 0x4050, 4)) | (unique, 0x100001d5, 4) | (register, 0x4050, 4) | inferred |
| 108 | 0x3a57dc | (unique, 0x1000022d, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000022d, 4) | (register, 0x4050, 4) | inferred |
| 109 | 0x3a57dc | (unique, 0x10000231, 4) = cast((unique, 0x81f00, 4)) | (unique, 0x10000231, 4) | (unique, 0x81f00, 4) | inferred |
| 110 | 0x3a57e0 | *((unique, 0xc000, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | exact |
| 111 | 0x3a57e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 112 | 0x3a57e4 | branch((ram, 0x3a5858, 1)) |  | (ram, 0x3a5858, 1) | inferred |
| 113 | 0x3a57e4 | (unique, 0x100001dd, 4) = copy((unique, 0x81f00, 4)) | (unique, 0x100001dd, 4) | (unique, 0x81f00, 4) | inferred |
| 114 | 0x3a57ec | (unique, 0x2000, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2000, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 115 | 0x3a57ec | if ((unique, 0x2000, 1)) goto (ram, 0x3a58c8, 1) |  | (ram, 0x3a58c8, 1), (unique, 0x2000, 1) | inferred |
| 116 | 0x3a57f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x3a57f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 118 | 0x3a57f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 119 | 0x3a57f4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 120 | 0x3a57f4 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 121 | 0x3a57f8 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 122 | 0x3a57fc | (unique, 0x2200, 1) = int_sless((unique, 0x10000205, 4), (unique, 0x10000209, 4)) | (unique, 0x2200, 1) | (unique, 0x10000205, 4), (unique, 0x10000209, 4) | inferred |
| 123 | 0x3a57fc | if ((unique, 0x2200, 1)) goto (ram, 0x3a5808, 1) |  | (ram, 0x3a5808, 1), (unique, 0x2200, 1) | inferred |
| 124 | 0x3a57fc | (unique, 0x10000205, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000205, 4) | (register, 0x4050, 4) | inferred |
| 125 | 0x3a57fc | (unique, 0x10000209, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000209, 4) | (register, 0x4058, 4) | inferred |
| 126 | 0x3a5800 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 127 | 0x3a5804 | *((unique, 0xc000, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4) | exact |
| 128 | 0x3a5804 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 129 | 0x3a5808 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 130 | 0x3a5808 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4058, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 131 | 0x3a5810 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 132 | 0x3a5810 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a57f4, 1) |  | (ram, 0x3a57f4, 1), (unique, 0x1d00, 1) | inferred |
| 133 | 0x3a581c | (unique, 0x50c00, 4) = int_right((register, 0x4058, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (register, 0x4058, 4), (const, 0x4, 4) | inferred |
| 134 | 0x3a581c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 135 | 0x3a581c | (register, 0x4050, 4) = phi((unique, 0x100001ad, 4), (unique, 0x100001b1, 4), (unique, 0x100001b5, 4), (unique, 0x100001b9, 4)) | (register, 0x4050, 4) | (unique, 0x100001ad, 4), (unique, 0x100001b1, 4), (unique, 0x100001... | inferred |
| 136 | 0x3a581c | (register, 0x4058, 4) = phi((unique, 0x50400, 4), (register, 0x4058, 4), (unique, 0x50400, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x50400, 4), (register, 0x4058, 4), (unique, 0x50400, 4), ... | inferred |
| 137 | 0x3a5824 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000211, 4), (unique, 0x10000215, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000211, 4), (unique, 0x10000215, 4) | inferred |
| 138 | 0x3a5824 | if ((unique, 0x2b00, 1)) goto (ram, 0x3a5830, 1) |  | (ram, 0x3a5830, 1), (unique, 0x2b00, 1) | inferred |
| 139 | 0x3a5824 | (unique, 0x100001bd, 4) = copy((register, 0x4050, 4)) | (unique, 0x100001bd, 4) | (register, 0x4050, 4) | inferred |
| 140 | 0x3a5824 | (unique, 0x10000211, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000211, 4) | (register, 0x4050, 4) | inferred |
| 141 | 0x3a5824 | (unique, 0x10000215, 4) = cast((unique, 0x50c00, 4)) | (unique, 0x10000215, 4) | (unique, 0x50c00, 4) | inferred |
| 142 | 0x3a582c | *((unique, 0xc000, 8)) = (unique, 0x50c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x50c00, 4) | exact |
| 143 | 0x3a582c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 144 | 0x3a582c | (unique, 0x100001c1, 4) = copy((unique, 0x50c00, 4)) | (unique, 0x100001c1, 4) | (unique, 0x50c00, 4) | inferred |
| 145 | 0x3a5830 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3a5830 | (register, 0x4050, 4) = phi((unique, 0x100001bd, 4), (unique, 0x100001c1, 4)) | (register, 0x4050, 4) | (unique, 0x100001bd, 4), (unique, 0x100001c1, 4) | inferred |
| 147 | 0x3a5838 | (unique, 0x2000, 1) = int_lessequal((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 148 | 0x3a5838 | if ((unique, 0x2000, 1)) goto (ram, 0x3a58c8, 1) |  | (ram, 0x3a58c8, 1), (unique, 0x2000, 1) | inferred |
| 149 | 0x3a583c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 150 | 0x3a583c | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 151 | 0x3a5840 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xf, 4) | inferred |
| 152 | 0x3a5848 | (unique, 0x2200, 1) = int_sless((unique, 0x10000219, 4), (unique, 0x1000021d, 4)) | (unique, 0x2200, 1) | (unique, 0x10000219, 4), (unique, 0x1000021d, 4) | inferred |
| 153 | 0x3a5848 | if ((unique, 0x2200, 1)) goto (ram, 0x3a581c, 1) |  | (ram, 0x3a581c, 1), (unique, 0x2200, 1) | inferred |
| 154 | 0x3a5848 | (unique, 0x100001b1, 4) = copy((register, 0x4050, 4)) | (unique, 0x100001b1, 4) | (register, 0x4050, 4) | inferred |
| 155 | 0x3a5848 | (unique, 0x10000219, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000219, 4) | (register, 0x4050, 4) | inferred |
| 156 | 0x3a5848 | (unique, 0x1000021d, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000021d, 4) | (unique, 0x24300, 4) | inferred |
| 157 | 0x3a584c | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 158 | 0x3a584c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 159 | 0x3a5850 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 160 | 0x3a5850 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 161 | 0x3a5854 | branch((ram, 0x3a5818, 1)) |  | (ram, 0x3a5818, 1) | inferred |
| 162 | 0x3a5854 | (unique, 0x100001b9, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100001b9, 4) | (unique, 0x24300, 4) | inferred |
| 163 | 0x3a585c | (unique, 0x50c00, 4) = int_right((register, 0x4058, 4), (const, 0x6, 4)) | (unique, 0x50c00, 4) | (register, 0x4058, 4), (const, 0x6, 4) | inferred |
| 164 | 0x3a585c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 165 | 0x3a585c | (register, 0x4050, 4) = phi((unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (unique, 0x100001dd, 4), (unique, 0x100001e1, 4)) | (register, 0x4050, 4) | (unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (unique, 0x100001... | inferred |
| 166 | 0x3a585c | (register, 0x4058, 4) = phi((unique, 0x50400, 4), (register, 0x4058, 4), (unique, 0x50400, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x50400, 4), (register, 0x4058, 4), (unique, 0x50400, 4), ... | inferred |
| 167 | 0x3a5864 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000235, 4), (unique, 0x10000239, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000235, 4), (unique, 0x10000239, 4) | inferred |
| 168 | 0x3a5864 | if ((unique, 0x2b00, 1)) goto (ram, 0x3a5870, 1) |  | (ram, 0x3a5870, 1), (unique, 0x2b00, 1) | inferred |
| 169 | 0x3a5864 | (unique, 0x100001e5, 4) = copy((register, 0x4050, 4)) | (unique, 0x100001e5, 4) | (register, 0x4050, 4) | inferred |
| 170 | 0x3a5864 | (unique, 0x10000235, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000235, 4) | (register, 0x4050, 4) | inferred |
| 171 | 0x3a5864 | (unique, 0x10000239, 4) = cast((unique, 0x50c00, 4)) | (unique, 0x10000239, 4) | (unique, 0x50c00, 4) | inferred |
| 172 | 0x3a586c | *((unique, 0xc000, 8)) = (unique, 0x50c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x50c00, 4) | exact |
| 173 | 0x3a586c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 174 | 0x3a586c | (unique, 0x100001e9, 4) = copy((unique, 0x50c00, 4)) | (unique, 0x100001e9, 4) | (unique, 0x50c00, 4) | inferred |
| 175 | 0x3a5870 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 176 | 0x3a5870 | (register, 0x4050, 4) = phi((unique, 0x100001e5, 4), (unique, 0x100001e9, 4)) | (register, 0x4050, 4) | (unique, 0x100001e5, 4), (unique, 0x100001e9, 4) | inferred |
| 177 | 0x3a5878 | (unique, 0x2000, 1) = int_lessequal((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 178 | 0x3a5878 | if ((unique, 0x2000, 1)) goto (ram, 0x3a58c8, 1) |  | (ram, 0x3a58c8, 1), (unique, 0x2000, 1) | inferred |
| 179 | 0x3a587c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 180 | 0x3a587c | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 181 | 0x3a5880 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0x3, 4) | inferred |
| 182 | 0x3a5888 | (unique, 0x2200, 1) = int_sless((unique, 0x1000023d, 4), (unique, 0x10000241, 4)) | (unique, 0x2200, 1) | (unique, 0x1000023d, 4), (unique, 0x10000241, 4) | inferred |
| 183 | 0x3a5888 | if ((unique, 0x2200, 1)) goto (ram, 0x3a5898, 1) |  | (ram, 0x3a5898, 1), (unique, 0x2200, 1) | inferred |
| 184 | 0x3a5888 | (unique, 0x100001ed, 4) = copy((register, 0x4050, 4)) | (unique, 0x100001ed, 4) | (register, 0x4050, 4) | inferred |
| 185 | 0x3a5888 | (unique, 0x1000023d, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000023d, 4) | (register, 0x4050, 4) | inferred |
| 186 | 0x3a5888 | (unique, 0x10000241, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000241, 4) | (unique, 0x24300, 4) | inferred |
| 187 | 0x3a588c | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 188 | 0x3a588c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 189 | 0x3a5890 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 190 | 0x3a5890 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 191 | 0x3a5894 | (unique, 0x100001f1, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100001f1, 4) | (unique, 0x24300, 4) | inferred |
| 192 | 0x3a5898 | (unique, 0x81900, 4) = int_right((register, 0x4058, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (register, 0x4058, 4), (const, 0x2, 4) | inferred |
| 193 | 0x3a5898 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 194 | 0x3a5898 | (register, 0x4050, 4) = phi((unique, 0x100001ed, 4), (unique, 0x100001f1, 4)) | (register, 0x4050, 4) | (unique, 0x100001ed, 4), (unique, 0x100001f1, 4) | inferred |
| 195 | 0x3a5898 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 196 | 0x3a58a0 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000245, 4), (unique, 0x10000249, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000245, 4), (unique, 0x10000249, 4) | inferred |
| 197 | 0x3a58a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x3a58b0, 1) |  | (ram, 0x3a58b0, 1), (unique, 0x2b00, 1) | inferred |
| 198 | 0x3a58a0 | (unique, 0x100001f5, 4) = copy((register, 0x4050, 4)) | (unique, 0x100001f5, 4) | (register, 0x4050, 4) | inferred |
| 199 | 0x3a58a0 | (unique, 0x10000245, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000245, 4) | (register, 0x4050, 4) | inferred |
| 200 | 0x3a58a0 | (unique, 0x10000249, 4) = cast((unique, 0x81f00, 4)) | (unique, 0x10000249, 4) | (unique, 0x81f00, 4) | inferred |
| 201 | 0x3a58a4 | *((unique, 0xc000, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | exact |
| 202 | 0x3a58a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 203 | 0x3a58a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 204 | 0x3a58a8 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 205 | 0x3a58ac | (unique, 0x100001f9, 4) = copy((unique, 0x81f00, 4)) | (unique, 0x100001f9, 4) | (unique, 0x81f00, 4) | inferred |
| 206 | 0x3a58b0 | (unique, 0x81900, 4) = int_right((register, 0x4058, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (register, 0x4058, 4), (const, 0x4, 4) | inferred |
| 207 | 0x3a58b0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 208 | 0x3a58b0 | (register, 0x4050, 4) = phi((unique, 0x100001f5, 4), (unique, 0x100001f9, 4)) | (register, 0x4050, 4) | (unique, 0x100001f5, 4), (unique, 0x100001f9, 4) | inferred |
| 209 | 0x3a58b0 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 210 | 0x3a58b8 | (unique, 0x2b00, 1) = int_sless((unique, 0x1000024d, 4), (unique, 0x10000251, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000024d, 4), (unique, 0x10000251, 4) | inferred |
| 211 | 0x3a58b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x3a585c, 1) |  | (ram, 0x3a585c, 1), (unique, 0x2b00, 1) | inferred |
| 212 | 0x3a58b8 | (unique, 0x100001d9, 4) = copy((register, 0x4050, 4)) | (unique, 0x100001d9, 4) | (register, 0x4050, 4) | inferred |
| 213 | 0x3a58b8 | (unique, 0x1000024d, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000024d, 4) | (register, 0x4050, 4) | inferred |
| 214 | 0x3a58b8 | (unique, 0x10000251, 4) = cast((unique, 0x81f00, 4)) | (unique, 0x10000251, 4) | (unique, 0x81f00, 4) | inferred |
| 215 | 0x3a58bc | *((unique, 0xc000, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | exact |
| 216 | 0x3a58bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 217 | 0x3a58c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 218 | 0x3a58c0 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 219 | 0x3a58c4 | branch((ram, 0x3a5858, 1)) |  | (ram, 0x3a5858, 1) | inferred |
| 220 | 0x3a58c4 | (unique, 0x100001e1, 4) = copy((unique, 0x81f00, 4)) | (unique, 0x100001e1, 4) | (unique, 0x81f00, 4) | inferred |
| 221 | 0x3a58c8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x3a56cc\n0x3a56d0"]
    BB1["Block 1\n0x3a56d4\n0x3a56e4"]
    BB2["Block 2\n0x3a56e8\n0x3a56f0"]
    BB3["Block 3\n0x3a56f4\n0x3a5724"]
    BB4["Block 4\n0x3a57e8\n0x3a57ec"]
    BB5["Block 5\n0x3a57f0\n0x3a57f0"]
    BB6["Block 6\n0x3a57f4\n0x3a57fc"]
    BB7["Block 7\n0x3a5800\n0x3a5804"]
    BB8["Block 8\n0x3a5808\n0x3a5810"]
    BB9["Block 9\n0x3a5770\n0x3a5774"]
    BB10["Block 10\n0x3a5778\n0x3a578c"]
    BB11["Block 11\n0x3a5790\n0x3a5794"]
    BB12["Block 12\n0x3a581c\n0x3a5824"]
    BB13["Block 13\n0x3a5828\n0x3a582c"]
    BB14["Block 14\n0x3a5830\n0x3a5838"]
    BB15["Block 15\n0x3a583c\n0x3a5848"]
    BB16["Block 16\n0x3a584c\n0x3a5854"]
    BB17["Block 17\n0x3a5798\n0x3a579c"]
    BB18["Block 18\n0x3a57a0\n0x3a57b4"]
    BB19["Block 19\n0x3a57b8\n0x3a57bc"]
    BB20["Block 20\n0x3a57c0\n0x3a57c8"]
    BB21["Block 21\n0x3a57cc\n0x3a57d0"]
    BB22["Block 22\n0x3a57d4\n0x3a57dc"]
    BB23["Block 23\n0x3a57e0\n0x3a57e4"]
    BB24["Block 24\n0x3a585c\n0x3a5864"]
    BB25["Block 25\n0x3a5868\n0x3a586c"]
    BB26["Block 26\n0x3a5870\n0x3a5878"]
    BB27["Block 27\n0x3a587c\n0x3a5888"]
    BB28["Block 28\n0x3a588c\n0x3a5894"]
    BB29["Block 29\n0x3a5898\n0x3a58a0"]
    BB30["Block 30\n0x3a58a4\n0x3a58ac"]
    BB31["Block 31\n0x3a58b0\n0x3a58b8"]
    BB32["Block 32\n0x3a58bc\n0x3a58c4"]
    BB33["Block 33\n0x3a5728\n0x3a572c"]
    BB34["Block 34\n0x3a5730\n0x3a5738"]
    BB35["Block 35\n0x3a573c\n0x3a5740"]
    BB36["Block 36\n0x3a5744\n0x3a574c"]
    BB37["Block 37\n0x3a574c\n0x3a574c"]
    BB38["Block 38\n0x3a5754\n0x3a5758"]
    BB39["Block 39\n0x3a575c\n0x3a575c"]
    BB40["Block 40\n0x3a5760\n0x3a5768"]
    BB41["Block 41\n0x3a58c8\n0x3a58c8"]
    BB0 -->|"branch false"| BB41
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB41
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB41
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB33
    BB3 -->|"switch case"| BB17
    BB3 -->|"switch case"| BB41
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB41
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB41
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB41
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB41
    BB15 -->|"branch false"| BB12
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB12
    BB17 -->|"branch false"| BB41
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB41
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB24
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB24
    BB33 -->|"branch false"| BB41
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a56cc | 0x3a56d0 | 0 | 2 |
| 1 | 0x3a56d4 | 0x3a56e4 | 1 | 2 |
| 2 | 0x3a56e8 | 0x3a56f0 | 1 | 2 |
| 3 | 0x3a56f4 | 0x3a5724 | 1 | 5 |
| 4 | 0x3a57e8 | 0x3a57ec | 1 | 2 |
| 5 | 0x3a57f0 | 0x3a57f0 | 1 | 1 |
| 6 | 0x3a57f4 | 0x3a57fc | 2 | 2 |
| 7 | 0x3a5800 | 0x3a5804 | 1 | 1 |
| 8 | 0x3a5808 | 0x3a5810 | 2 | 2 |
| 9 | 0x3a5770 | 0x3a5774 | 1 | 2 |
| 10 | 0x3a5778 | 0x3a578c | 1 | 2 |
| 11 | 0x3a5790 | 0x3a5794 | 1 | 1 |
| 12 | 0x3a581c | 0x3a5824 | 4 | 2 |
| 13 | 0x3a5828 | 0x3a582c | 1 | 1 |
| 14 | 0x3a5830 | 0x3a5838 | 2 | 2 |
| 15 | 0x3a583c | 0x3a5848 | 1 | 2 |
| 16 | 0x3a584c | 0x3a5854 | 1 | 1 |
| 17 | 0x3a5798 | 0x3a579c | 1 | 2 |
| 18 | 0x3a57a0 | 0x3a57b4 | 1 | 2 |
| 19 | 0x3a57b8 | 0x3a57bc | 1 | 1 |
| 20 | 0x3a57c0 | 0x3a57c8 | 2 | 2 |
| 21 | 0x3a57cc | 0x3a57d0 | 1 | 1 |
| 22 | 0x3a57d4 | 0x3a57dc | 2 | 2 |
| 23 | 0x3a57e0 | 0x3a57e4 | 1 | 1 |
| 24 | 0x3a585c | 0x3a5864 | 4 | 2 |
| 25 | 0x3a5868 | 0x3a586c | 1 | 1 |
| 26 | 0x3a5870 | 0x3a5878 | 2 | 2 |
| 27 | 0x3a587c | 0x3a5888 | 1 | 2 |
| 28 | 0x3a588c | 0x3a5894 | 1 | 1 |
| 29 | 0x3a5898 | 0x3a58a0 | 2 | 2 |
| 30 | 0x3a58a4 | 0x3a58ac | 1 | 1 |
| 31 | 0x3a58b0 | 0x3a58b8 | 2 | 2 |
| 32 | 0x3a58bc | 0x3a58c4 | 1 | 1 |
| 33 | 0x3a5728 | 0x3a572c | 1 | 2 |
| 34 | 0x3a5730 | 0x3a5738 | 1 | 2 |
| 35 | 0x3a573c | 0x3a5740 | 1 | 1 |
| 36 | 0x3a5744 | 0x3a574c | 2 | 1 |
| 37 | 0x3a574c | 0x3a574c | 2 | 2 |
| 38 | 0x3a5754 | 0x3a5758 | 1 | 2 |
| 39 | 0x3a575c | 0x3a575c | 1 | 1 |
| 40 | 0x3a5760 | 0x3a5768 | 2 | 1 |
| 41 | 0x3a58c8 | 0x3a58c8 | 12 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x3a56cc\n0x3a56d3"]
    BB1["Block 1\n0x3a56d4\n0x3a56e7"]
    BB2["Block 2\n0x3a56e8\n0x3a56f3"]
    BB3["Block 3\n0x3a56f4\n0x3a5723"]
    BB4["Block 4\n0x3a5724\n0x3a5727"]
    BB5["Block 5\n0x3a5728\n0x3a572f"]
    BB6["Block 6\n0x3a5730\n0x3a573b"]
    BB7["Block 7\n0x3a573c\n0x3a5743"]
    BB8["Block 8\n0x3a5744\n0x3a574f"]
    BB9["Block 9\n0x3a5750\n0x3a5753"]
    BB10["Block 10\n0x3a5754\n0x3a575b"]
    BB11["Block 11\n0x3a575c\n0x3a575f"]
    BB12["Block 12\n0x3a5760\n0x3a576b"]
    BB13["Block 13\n0x3a576c\n0x3a576f"]
    BB14["Block 14\n0x3a5770\n0x3a5777"]
    BB15["Block 15\n0x3a5778\n0x3a578f"]
    BB16["Block 16\n0x3a5790\n0x3a5797"]
    BB17["Block 17\n0x3a5798\n0x3a579f"]
    BB18["Block 18\n0x3a57a0\n0x3a57b7"]
    BB19["Block 19\n0x3a57b8\n0x3a57bf"]
    BB20["Block 20\n0x3a57c0\n0x3a57cb"]
    BB21["Block 21\n0x3a57cc\n0x3a57d3"]
    BB22["Block 22\n0x3a57d4\n0x3a57df"]
    BB23["Block 23\n0x3a57e0\n0x3a57e7"]
    BB24["Block 24\n0x3a57e8\n0x3a57ef"]
    BB25["Block 25\n0x3a57f0\n0x3a57f3"]
    BB26["Block 26\n0x3a57f4\n0x3a57ff"]
    BB27["Block 27\n0x3a5800\n0x3a5807"]
    BB28["Block 28\n0x3a5808\n0x3a5813"]
    BB29["Block 29\n0x3a5814\n0x3a5817"]
    BB30["Block 30\n0x3a5818\n0x3a581b"]
    BB31["Block 31\n0x3a581c\n0x3a5827"]
    BB32["Block 32\n0x3a5828\n0x3a582f"]
    BB33["Block 33\n0x3a5830\n0x3a583b"]
    BB34["Block 34\n0x3a583c\n0x3a584b"]
    BB35["Block 35\n0x3a584c\n0x3a5857"]
    BB36["Block 36\n0x3a5858\n0x3a585b"]
    BB37["Block 37\n0x3a585c\n0x3a5867"]
    BB38["Block 38\n0x3a5868\n0x3a586f"]
    BB39["Block 39\n0x3a5870\n0x3a587b"]
    BB40["Block 40\n0x3a587c\n0x3a588b"]
    BB41["Block 41\n0x3a588c\n0x3a5897"]
    BB42["Block 42\n0x3a5898\n0x3a58a3"]
    BB43["Block 43\n0x3a58a4\n0x3a58af"]
    BB44["Block 44\n0x3a58b0\n0x3a58bb"]
    BB45["Block 45\n0x3a58bc\n0x3a58c7"]
    BB46["Block 46\n0x3a58c8\n0x3a58cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB46
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB46
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB46
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB17
    BB4 -->|"COMPUTED JUMP"| BB46
    BB4 -->|"COMPUTED JUMP"| BB14
    BB4 -->|"COMPUTED JUMP"| BB24
    BB5 -->|"CONDITIONAL JUMP"| BB46
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB46
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB46
    BB14 -->|"CONDITIONAL JUMP"| BB46
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB30
    BB17 -->|"CONDITIONAL JUMP"| BB46
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB37
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB36
    BB24 -->|"CONDITIONAL JUMP"| BB46
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB26
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB46
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB46
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB31
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB30
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB46
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB37
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a56cc | 0x3a56d3 | 2 |
| 1 | 0x3a56d4 | 0x3a56e7 | 5 |
| 2 | 0x3a56e8 | 0x3a56f3 | 3 |
| 3 | 0x3a56f4 | 0x3a5723 | 12 |
| 4 | 0x3a5724 | 0x3a5727 | 1 |
| 5 | 0x3a5728 | 0x3a572f | 2 |
| 6 | 0x3a5730 | 0x3a573b | 3 |
| 7 | 0x3a573c | 0x3a5743 | 2 |
| 8 | 0x3a5744 | 0x3a574f | 3 |
| 9 | 0x3a5750 | 0x3a5753 | 1 |
| 10 | 0x3a5754 | 0x3a575b | 2 |
| 11 | 0x3a575c | 0x3a575f | 1 |
| 12 | 0x3a5760 | 0x3a576b | 3 |
| 13 | 0x3a576c | 0x3a576f | 1 |
| 14 | 0x3a5770 | 0x3a5777 | 2 |
| 15 | 0x3a5778 | 0x3a578f | 6 |
| 16 | 0x3a5790 | 0x3a5797 | 2 |
| 17 | 0x3a5798 | 0x3a579f | 2 |
| 18 | 0x3a57a0 | 0x3a57b7 | 6 |
| 19 | 0x3a57b8 | 0x3a57bf | 2 |
| 20 | 0x3a57c0 | 0x3a57cb | 3 |
| 21 | 0x3a57cc | 0x3a57d3 | 2 |
| 22 | 0x3a57d4 | 0x3a57df | 3 |
| 23 | 0x3a57e0 | 0x3a57e7 | 2 |
| 24 | 0x3a57e8 | 0x3a57ef | 2 |
| 25 | 0x3a57f0 | 0x3a57f3 | 1 |
| 26 | 0x3a57f4 | 0x3a57ff | 3 |
| 27 | 0x3a5800 | 0x3a5807 | 2 |
| 28 | 0x3a5808 | 0x3a5813 | 3 |
| 29 | 0x3a5814 | 0x3a5817 | 1 |
| 30 | 0x3a5818 | 0x3a581b | 1 |
| 31 | 0x3a581c | 0x3a5827 | 3 |
| 32 | 0x3a5828 | 0x3a582f | 2 |
| 33 | 0x3a5830 | 0x3a583b | 3 |
| 34 | 0x3a583c | 0x3a584b | 4 |
| 35 | 0x3a584c | 0x3a5857 | 3 |
| 36 | 0x3a5858 | 0x3a585b | 1 |
| 37 | 0x3a585c | 0x3a5867 | 3 |
| 38 | 0x3a5868 | 0x3a586f | 2 |
| 39 | 0x3a5870 | 0x3a587b | 3 |
| 40 | 0x3a587c | 0x3a588b | 4 |
| 41 | 0x3a588c | 0x3a5897 | 3 |
| 42 | 0x3a5898 | 0x3a58a3 | 3 |
| 43 | 0x3a58a4 | 0x3a58af | 3 |
| 44 | 0x3a58b0 | 0x3a58bb | 3 |
| 45 | 0x3a58bc | 0x3a58c7 | 3 |
| 46 | 0x3a58c8 | 0x3a58cb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 3 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 3 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 0 | 41 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 5 | 0..4 | 33, 17, 41, 9, 4 | out_edges=5 |
| jump_table_candidate | 3 | 0x3a5724 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | row_info | typedef png_row_infop png_row_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_do_check_palette_indexes["png_do_check_palette_indexes"]
    png_do_check_palette_indexes_caller["png_do_check_palette_indexes"]
    png_do_check_palette_indexes_caller --> png_do_check_palette_indexes
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_do_check_palette_indexes` | `—` | `0x32f8a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d00` | — | — | DATA | No | Yes |
| `0x32f8ac` | png_do_check_palette_indexes | — | COMPUTED_CALL | Yes | Yes |
| `0x86a650` | — | — | INDIRECTION | No | Yes |
| `0x896280` | — | — | DATA | No | Yes |
