# Function: `png_image_size`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a9954` |
| **Signature** | `png_alloc_size_t png_image_size(png_structrp png_ptr)` |
| **Return Type** | `typedef png_alloc_size_t png_size_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x3a9954` .. `0x3a9a63` |

## Function Metadata

**Comment:**

pngwutil.c:205
DWARF DIE: 18dfa8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a9954
 * Signature: png_alloc_size_t png_image_size(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngwutil.c:205
   DWARF DIE: 18dfa8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_alloc_size_t png_image_size(png_structrp png_ptr)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  png_alloc_size_t pVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  
                    /* Unresolved local var: png_uint_32 h@[???] */
  uVar3 = png_ptr->height;
  pVar5 = 0xffffffff;
  if ((uVar3 >> 0xf == 0) && (png_ptr->rowbytes >> 0xf == 0)) {
    if (png_ptr->interlaced != '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: int pass@[???]
                       Unresolved local var: png_alloc_size_t cb_base@[???]
                       Unresolved local var: png_uint_32 w@[???]
                       Unresolved local var: uint pd@[???] */
      bVar4 = png_ptr->pixel_depth;
      pVar5 = 0;
      iVar8 = 0;
      do {
        iVar9 = 9 - iVar8;
        uVar1 = iVar8 - 1;
        do {
          uVar6 = uVar1;
          uVar1 = uVar6 + 1;
          if (6 < (int)uVar1) {
            return pVar5;
          }
          uVar2 = iVar9 + -2 >> 1;
          if ((int)uVar1 < 2) {
            uVar2 = 3;
          }
          uVar2 = ((png_ptr->width - 1) + (1 << (ulong)(uVar2 & 0x1f))) -
                  ((uVar1 & 1) << (ulong)(3U - ((int)(uVar6 + 2) >> 1) & 0x1f) & 7) >>
                  (ulong)(uVar2 & 0x1f);
          iVar9 = iVar9 + -1;
        } while (uVar2 == 0);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: png_uint_32 pw@[???] */
        iVar8 = uVar6 + 2;
        if (bVar4 < 8) {
          uVar7 = (ulong)uVar2 * (ulong)bVar4 + 7 >> 3;
        }
        else {
          uVar7 = (ulong)(bVar4 >> 3) * (ulong)uVar2;
        }
        uVar6 = iVar9 >> 1;
        if ((int)uVar1 < 3) {
          uVar6 = 3;
        }
        pVar5 = pVar5 + (uVar7 + 1) *
                        (ulong)(((uVar3 - 1) + (1 << (ulong)(uVar6 & 0x1f))) -
                                ((uVar1 & 1 ^ 1) << (ulong)(3U - ((int)uVar1 >> 1) & 0x1f) & 7) >>
                               (ulong)(uVar6 & 0x1f));
      } while( true );
    }
    pVar5 = (png_ptr->rowbytes + 1) * (ulong)uVar3;
  }
  return pVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a9958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3a9958` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3a9958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3a995c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 4 | `0x3a9960` | **INT_RIGHT** | `(unique, 0x10000000, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 5 | `0x3a9964` | **CBRANCH** | `` | `(ram, 0x3a9a60, 1), (unique, 0x10000075, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a9964` | **INT_EQUAL** | `(unique, 0x10000075, 1)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x3a9968` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3a9968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3a996c` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 10 | `0x3a9970` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x3a9970` | **CBRANCH** | `` | `(ram, 0x3a9a60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a9974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x3a9974` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3a9978` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x3a9978` | **CBRANCH** | `` | `(ram, 0x3a9a58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3a997c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x3a997c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a9980` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x3a9980` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x3a9980` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a2, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a9984` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x3a9988` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x3a998c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 24 | `0x3a999c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x3a99a0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x1000003c, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x3a99a0` | **INT_RIGHT** | `(unique, 0x1000003c, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 27 | `0x3a99a8` | **BRANCH** | `` | `(ram, 0x3a9a00, 1)` | Unconditional jump to target address |
| 28 | `0x3a99b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 29 | `0x3a99b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer addition |
| 30 | `0x3a99b8` | **CBRANCH** | `` | `(ram, 0x3a99c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3a99bc` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4070, 8), (register, 0x4080, 8)` | Integer multiplication |
| 32 | `0x3a99c0` | **BRANCH** | `` | `(ram, 0x3a99cc, 1)` | Unconditional jump to target address |
| 33 | `0x3a99c4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4080, 8), (register, 0x4040, 8)` | Integer multiplication |
| 34 | `0x3a99c4` | **INT_ADD** | `(register, 0x4010, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 35 | `0x3a99c8` | **INT_RIGHT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 36 | `0x3a99cc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 37 | `0x3a99cc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3a99d4` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 39 | `0x3a99d8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000bc, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 40 | `0x3a99d8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x3, 4), (unique, 0x8100, 4)` | Integer subtraction |
| 41 | `0x3a99d8` | **CAST** | `(unique, 0x100000bc, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 42 | `0x3a99dc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000c0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 43 | `0x3a99dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3a99dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 45 | `0x3a99dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x26500, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3a99dc` | **CAST** | `(unique, 0x100000c0, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 47 | `0x3a99e0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 48 | `0x3a99e0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x3a99e0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x3f800, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 50 | `0x3a99e4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 51 | `0x3a99e4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x3a99e4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 53 | `0x3a99e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Bitwise AND |
| 54 | `0x3a99ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (unique, 0x4f200, 4)` | Integer addition |
| 55 | `0x3a99f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 56 | `0x3a99f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x3a99f8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 58 | `0x3a99f8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x3a99f8` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x79a00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 60 | `0x3a99f8` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x50400, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3a99fc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x23700, 8), (register, 0x4088, 8)` | Integer multiplication |
| 62 | `0x3a99fc` | **INT_ADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x51700, 8)` | Integer addition |
| 63 | `0x3a9a00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4080, 4), (const, 0x1, 4)` | Integer subtraction |
| 64 | `0x3a9a00` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3a9a00` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3a9a04` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9, 4), (register, 0x4080, 4)` | Integer subtraction |
| 67 | `0x3a9a04` | **COPY** | `(unique, 0x100000a4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 68 | `0x3a9a08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x3a9a08` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3a9a08` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3a9a08` | **COPY** | `(register, 0x4010, 4)` | `(unique, 0x100000ac, 4)` | Direct copy/assignment of a value |
| 72 | `0x3a9a10` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x6, 4), (unique, 0x100000b0, 4)` | Signed integer less-than (<) |
| 73 | `0x3a9a10` | **CBRANCH** | `` | `(ram, 0x3a9a60, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3a9a10` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 75 | `0x3a9a14` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4088, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 76 | `0x3a9a1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer addition |
| 77 | `0x3a9a20` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 78 | `0x3a9a24` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 79 | `0x3a9a28` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000b4, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 80 | `0x3a9a28` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x3, 4), (unique, 0x8100, 4)` | Integer subtraction |
| 81 | `0x3a9a28` | **CAST** | `(unique, 0x100000b4, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 82 | `0x3a9a2c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000b8, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 83 | `0x3a9a2c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3a9a2c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 85 | `0x3a9a2c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x26500, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3a9a2c` | **CAST** | `(unique, 0x100000b8, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 87 | `0x3a9a30` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 88 | `0x3a9a30` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x3a9a30` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x24300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 90 | `0x3a9a34` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 91 | `0x3a9a34` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x3a9a34` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 93 | `0x3a9a38` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Bitwise AND |
| 94 | `0x3a9a3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (unique, 0x4f200, 4)` | Integer addition |
| 95 | `0x3a9a40` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 96 | `0x3a9a44` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 97 | `0x3a9a44` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x3a9a44` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x79a00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 99 | `0x3a9a44` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x50400, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x3a9a48` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4088, 4), (const, 0xffffffff, 4)` | Integer addition |
| 101 | `0x3a9a50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x3a9a50` | **CBRANCH** | `` | `(ram, 0x3a9a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3a9a50` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 104 | `0x3a9a58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 105 | `0x3a9a5c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer multiplication |
| 106 | `0x3a9a60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 107 | `0x3a9a60` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3a9a60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 109 | `0x3a9a60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_XOR | Bitwise exclusive OR |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 2 | 446 | 444 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 28 | 465 | 437 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 53 | 528 | 475 |
| uVar1 | (unique, 0x100000a4, 4) | ? | — | 480 | 521 | 41 |
| uVar1 | (unique, 0x100000a8, 4) | ? | — | 480 | 522 | 42 |
| uVar1 | (unique, 0x100000ac, 4) | ? | — | 480 | 523 | 43 |
| uVar2 | (unique, 0x26500, 4) | ? | — | 90 | 287 | 197 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 108 | 287 | 179 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 102 | 287 | 185 |
| uVar2 | (unique, 0x50400, 4) | ? | — | 125 | 130 | 5 |
| uVar7 | (register, 0x4010, 8) | ? | — | 201 | 368 | 167 |
| uVar7 | (register, 0x4010, 8) | ? | — | 153 | 368 | 215 |
| uVar7 | (register, 0x4010, 8) | ? | — | 213 | 368 | 155 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 147 | 458 | 311 |
| iVar8 | (register, 0x4080, 4) | ? | — | 46 | 458 | 412 |
| iVar8 | (register, 0x4080, 4) | ? | — | 457 | 458 | 1 |
| pVar5 | (register, 0x4000, 8) | ? | — | 215 | 347 | 132 |
| pVar5 | (register, 0x4000, 8) | ? | — | 4 | 347 | 343 |
| pVar5 | (register, 0x4000, 8) | ? | — | 223 | 347 | 124 |
| pVar5 | (register, 0x4000, 8) | ? | — | 210 | 514 | 304 |
| pVar5 | (register, 0x4000, 8) | ? | — | 30 | 346 | 316 |
| pVar5 | (register, 0x4000, 8) | ? | — | 210 | 346 | 136 |
| uVar6 | (unique, 0x26500, 4) | ? | — | 155 | 285 | 130 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 183 | 285 | 102 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 177 | 285 | 108 |
| uVar6 | (register, 0x4010, 4) | ? | — | 53 | 523 | 470 |
| png_ptr | (register, 0x4000, 8) | ? | — | 516 | 520 | 4 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 127 | 484 | 357 |
| iVar9 | (unique, 0x79a00, 4) | ? | — | 48 | 484 | 436 |
| iVar9 | (register, 0x4088, 4) | ? | — | 71 | 484 | 413 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar5 | typedef png_alloc_size_t png_size_t | (register, 0x4000, 8) |
| pVar5 | typedef png_alloc_size_t png_size_t | (register, 0x4000, 8) |
| pVar5 | typedef png_alloc_size_t png_size_t | (register, 0x4000, 8) |
| pVar5 | typedef png_alloc_size_t png_size_t | (register, 0x4000, 8) |
| pVar5 | typedef png_alloc_size_t png_size_t | (register, 0x4000, 8) |
| pVar5 | typedef png_alloc_size_t png_size_t | (register, 0x4000, 8) |
| png_ptr | typedef png_structrp png_struct * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x100000ac, 4) | 0x3a9a08 | COPY@0x3a9a08 |
| uVar2 | (unique, 0x3b200, 4) | 0x3a9a2c | INT_AND@0x3a9a34, INT_AND@0x3a9a44 |
| uVar7 | (register, 0x4010, 8) | 0x3a99cc | INT_ADD@0x3a99f4 |
| iVar8 | (register, 0x4080, 4) | 0x3a9a00 | INT_SUB@0x3a9a00, INT_SUB@0x3a9a04 |
| pVar5 | (register, 0x4000, 8) | 0x3a9a60 | RETURN@0x3a9a60 |
| pVar5 | (register, 0x4000, 8) | 0x3a9a00 | COPY@0x3a9a60, INT_ADD@0x3a99fc |
| uVar6 | (unique, 0x3b200, 4) | 0x3a99dc | INT_AND@0x3a99e4, INT_AND@0x3a99f8 |
| iVar9 | (register, 0x4088, 4) | 0x3a9a08 | INT_ADD@0x3a9a14, INT_ADD@0x3a9a48 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 82

## Decompiler AST

Nodes: 239 | Edges: 238

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a9954 | — |
| block_1 | BlockNode | B1 | 0x3a9968 | — |
| block_2 | BlockNode | B2 | 0x3a9974 | — |
| block_3 | BlockNode | B3 | 0x3a997c | — |
| block_4 | BlockNode | B4 | 0x3a9a00 | — |
| block_5 | BlockNode | B5 | 0x3a9a08 | — |
| block_6 | BlockNode | B6 | 0x3a9a60 | — |
| block_7 | BlockNode | B7 | 0x3a9a14 | — |
| block_8 | BlockNode | B8 | 0x3a9a2c | — |
| block_9 | BlockNode | B9 | 0x3a9a2c | — |
| block_10 | BlockNode | B10 | 0x3a99ac | — |
| block_11 | BlockNode | B11 | 0x3a99c4 | — |
| block_12 | BlockNode | B12 | 0x3a99bc | — |
| block_13 | BlockNode | B13 | 0x3a99cc | — |
| block_14 | BlockNode | B14 | 0x3a99dc | — |
| block_15 | BlockNode | B15 | 0x3a99dc | — |
| block_16 | BlockNode | B16 | 0x3a9a58 | — |
| block_17 | BlockNode | B17 | 0x3a9a60 | — |
| stmt_0 | StmtNode | load | 0x3a9958 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a9958 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a9958 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a995c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a9960 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 4) (unique, 0x48f00, 4), (const, 0xf, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3a9964 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a9a60, 1), (unique, 0x10000075, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a9964 | 6 |
| expr_13 | ExprNode | (unique, 0x10000075, 1) (unique, 0x10000000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x3a9968 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a9968 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a996c | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (const, 0xf, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a9970 | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3a9970 | 11 |
| expr_23 | ExprNode | None (ram, 0x3a9a60, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3a9974 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a9974 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a9978 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x3a9978 | 15 |
| expr_31 | ExprNode | None (ram, 0x3a9a58, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3a997c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a997c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3a9980 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a9980 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a9980 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a9984 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a9988 | 22 |
| expr_45 | ExprNode | (register, 0x4080, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a998c | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a999c | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a99a0 | 25 |
| expr_51 | ExprNode | (register, 0x4070, 8) (unique, 0x1000003c, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a99a0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x4a100, 1), (const, 0x3, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3a99a8 | 27 |
| expr_55 | ExprNode | None (ram, 0x3a9a00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a99b0 | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a99b4 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3a99b8 | 30 |
| expr_61 | ExprNode | None (ram, 0x3a99c4, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a99bc | 31 |
| expr_63 | ExprNode | (register, 0x4010, 8) (register, 0x4070, 8), (register, 0x4080, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3a99c0 | 32 |
| expr_65 | ExprNode | None (ram, 0x3a99cc, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a99c4 | 33 |
| expr_67 | ExprNode | (unique, 0x51700, 8) (register, 0x4080, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a99c4 | 34 |
| expr_69 | ExprNode | (register, 0x4010, 8) (unique, 0x51700, 8), (const, 0x7, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a99c8 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a99cc | 36 |
| expr_73 | ExprNode | (unique, 0x26500, 4) (unique, 0x78c00, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a99cc | 37 |
| expr_75 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a99d4 | 38 |
| expr_77 | ExprNode | (unique, 0x3f800, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a99d8 | 39 |
| expr_79 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000bc, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a99d8 | 40 |
| expr_81 | ExprNode | (unique, 0x79a00, 4) (const, 0x3, 4), (unique, 0x8100, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a99d8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000bc, 4) (unique, 0x22f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a99dc | 42 |
| expr_85 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000c0, 4), (const, 0x3, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3a99dc | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a99dc | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (const, 0x3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a99dc | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 4) (unique, 0x26500, 4), (unique, 0x3b200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a99dc | 46 |
| expr_93 | ExprNode | (unique, 0x100000c0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a99e0 | 47 |
| expr_95 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a99e0 | 48 |
| expr_97 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a99e0 | 49 |
| expr_99 | ExprNode | (unique, 0x4f200, 4) (unique, 0x3f800, 4), (unique, 0x4f000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a99e4 | 50 |
| expr_101 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x3b200, 4), (const, 0x1f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a99e4 | 51 |
| expr_103 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a99e4 | 52 |
| expr_105 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a99e8 | 53 |
| expr_107 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a99ec | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (unique, 0x78c00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a99f0 | 55 |
| expr_111 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (unique, 0x24300, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a99f4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a99f8 | 57 |
| expr_115 | ExprNode | (unique, 0x50000, 4) (unique, 0x3b200, 4), (const, 0x1f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a99f8 | 58 |
| expr_117 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a99f8 | 59 |
| expr_119 | ExprNode | (unique, 0x50400, 4) (unique, 0x79a00, 4), (unique, 0x50200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a99f8 | 60 |
| expr_121 | ExprNode | (register, 0x4088, 8) (unique, 0x50400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a99fc | 61 |
| expr_123 | ExprNode | (unique, 0x51700, 8) (unique, 0x23700, 8), (register, 0x4088, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a99fc | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x51700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a9a00 | 63 |
| expr_127 | ExprNode | (unique, 0x78c00, 4) (register, 0x4080, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a9a00 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a9a00 | 65 |
| expr_131 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a9a04 | 66 |
| expr_133 | ExprNode | (unique, 0x79a00, 4) (const, 0x9, 4), (register, 0x4080, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a9a04 | 67 |
| expr_135 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a9a08 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a9a08 | 69 |
| expr_139 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x100000a4, 4), (unique, 0x100000a8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a9a08 | 70 |
| expr_141 | ExprNode | (register, 0x4088, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a9a08 | 71 |
| expr_143 | ExprNode | (register, 0x4010, 4) (unique, 0x100000ac, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a9a10 | 72 |
| expr_145 | ExprNode | (unique, 0x2800, 1) (const, 0x6, 4), (unique, 0x100000b0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x3a9a10 | 73 |
| expr_147 | ExprNode | None (ram, 0x3a9a60, 1), (unique, 0x2800, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a9a10 | 74 |
| expr_149 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a9a14 | 75 |
| expr_151 | ExprNode | (unique, 0x78c00, 4) (register, 0x4088, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a9a1c | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a9a20 | 77 |
| expr_155 | ExprNode | (unique, 0x26500, 4) (unique, 0x78c00, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a9a24 | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a9a28 | 79 |
| expr_159 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000b4, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a9a28 | 80 |
| expr_161 | ExprNode | (unique, 0x79a00, 4) (const, 0x3, 4), (unique, 0x8100, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a9a28 | 81 |
| expr_163 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a9a2c | 82 |
| expr_165 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000b8, 4), (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3a9a2c | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a9a2c | 84 |
| expr_169 | ExprNode | (unique, 0x3b200, 4) (const, 0x3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a9a2c | 85 |
| expr_171 | ExprNode | (unique, 0x3b200, 4) (unique, 0x26500, 4), (unique, 0x3b200, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a9a2c | 86 |
| expr_173 | ExprNode | (unique, 0x100000b8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a9a30 | 87 |
| expr_175 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a9a30 | 88 |
| expr_177 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a9a30 | 89 |
| expr_179 | ExprNode | (unique, 0x4f200, 4) (unique, 0x24300, 4), (unique, 0x4f000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a9a34 | 90 |
| expr_181 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x3b200, 4), (const, 0x1f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a9a34 | 91 |
| expr_183 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a9a34 | 92 |
| expr_185 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a9a38 | 93 |
| expr_187 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a9a3c | 94 |
| expr_189 | ExprNode | (unique, 0x23d00, 4) (unique, 0x78c00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a9a40 | 95 |
| expr_191 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (unique, 0x24300, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a9a44 | 96 |
| expr_193 | ExprNode | (unique, 0x50000, 4) (unique, 0x3b200, 4), (const, 0x1f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a9a44 | 97 |
| expr_195 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a9a44 | 98 |
| expr_197 | ExprNode | (unique, 0x50400, 4) (unique, 0x79a00, 4), (unique, 0x50200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a9a44 | 99 |
| expr_199 | ExprNode | (register, 0x4080, 8) (unique, 0x50400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a9a48 | 100 |
| expr_201 | ExprNode | (unique, 0x78c00, 4) (register, 0x4088, 4), (const, 0xffffffff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a9a50 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x3a9a50 | 102 |
| expr_205 | ExprNode | None (ram, 0x3a9a08, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a9a50 | 103 |
| expr_207 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a9a58 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a9a5c | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_212 | StmtNode | return | 0x3a9a60 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a9a60 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x3a9a60 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | return | 0x3a9a60 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a9958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3a9958 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x3a9958 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 3 | 0x3a995c | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 4 | 0x3a9960 | (unique, 0x10000000, 4) = int_right((unique, 0x48f00, 4), (const, 0xf, 8)) | (unique, 0x10000000, 4) | (unique, 0x48f00, 4), (const, 0xf, 8) | inferred |
| 5 | 0x3a9964 | if ((unique, 0x10000075, 1)) goto (ram, 0x3a9a60, 1) |  | (ram, 0x3a9a60, 1), (unique, 0x10000075, 1) | inferred |
| 6 | 0x3a9964 | (unique, 0x10000075, 1) = int_equal((unique, 0x10000000, 4), (const, 0x0, 4)) | (unique, 0x10000075, 1) | (unique, 0x10000000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3a9968 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3a9968 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 9 | 0x3a996c | (register, 0x4058, 8) = int_right((register, 0x4050, 8), (const, 0xf, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (const, 0xf, 8) | inferred |
| 10 | 0x3a9970 | (unique, 0x31400, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3a9970 | if ((unique, 0x31400, 1)) goto (ram, 0x3a9a60, 1) |  | (ram, 0x3a9a60, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x3a9974 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x3a9974 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 14 | 0x3a9978 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x3a9978 | if ((unique, 0x31500, 1)) goto (ram, 0x3a9a58, 1) |  | (ram, 0x3a9a58, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3a997c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x3a997c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 18 | 0x3a9980 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x3a9980 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x3a9980 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a2, 8) | inferred |
| 21 | 0x3a9984 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x3a9988 | (register, 0x4080, 4) = copy((const, 0x0, 4)) | (register, 0x4080, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x3a998c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 24 | 0x3a999c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 25 | 0x3a99a0 | (register, 0x4070, 8) = int_zext((unique, 0x1000003c, 1)) | (register, 0x4070, 8) | (unique, 0x1000003c, 1) | inferred |
| 26 | 0x3a99a0 | (unique, 0x1000003c, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x1000003c, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 27 | 0x3a99a8 | branch((ram, 0x3a9a00, 1)) |  | (ram, 0x3a9a00, 1) | inferred |
| 28 | 0x3a99b0 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 29 | 0x3a99b4 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | exact |
| 30 | 0x3a99b8 | if ((register, 0x105, 1)) goto (ram, 0x3a99c4, 1) |  | (ram, 0x3a99c4, 1), (register, 0x105, 1) | inferred |
| 31 | 0x3a99bc | (register, 0x4010, 8) = int_mult((register, 0x4070, 8), (register, 0x4080, 8)) | (register, 0x4010, 8) | (register, 0x4070, 8), (register, 0x4080, 8) | inferred |
| 32 | 0x3a99c0 | branch((ram, 0x3a99cc, 1)) |  | (ram, 0x3a99cc, 1) | inferred |
| 33 | 0x3a99c4 | (unique, 0x51700, 8) = int_mult((register, 0x4080, 8), (register, 0x4040, 8)) | (unique, 0x51700, 8) | (register, 0x4080, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x3a99c4 | (register, 0x4010, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4010, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 35 | 0x3a99c8 | (register, 0x4010, 8) = int_right((register, 0x4010, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x3, 8) | inferred |
| 36 | 0x3a99cc | (unique, 0x26500, 4) = int_sright((unique, 0x78c00, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x78c00, 4), (const, 0x1, 4) | inferred |
| 37 | 0x3a99cc | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 38 | 0x3a99d4 | (unique, 0x3f800, 4) = int_xor((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 39 | 0x3a99d8 | (unique, 0x8100, 4) = int_sright((unique, 0x100000bc, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x100000bc, 4), (const, 0x1, 4) | inferred |
| 40 | 0x3a99d8 | (unique, 0x79a00, 4) = (const, 0x3, 4) - (unique, 0x8100, 4) | (unique, 0x79a00, 4) | (const, 0x3, 4), (unique, 0x8100, 4) | exact |
| 41 | 0x3a99d8 | (unique, 0x100000bc, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100000bc, 4) | (unique, 0x22f00, 4) | inferred |
| 42 | 0x3a99dc | (unique, 0x4100, 1) = int_sless((unique, 0x100000c0, 4), (const, 0x3, 4)) | (unique, 0x4100, 1) | (unique, 0x100000c0, 4), (const, 0x3, 4) | inferred |
| 43 | 0x3a99dc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 44 | 0x3a99dc | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 45 | 0x3a99dc | (unique, 0x3b200, 4) = phi((unique, 0x26500, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x26500, 4), (unique, 0x3b200, 4) | inferred |
| 46 | 0x3a99dc | (unique, 0x100000c0, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100000c0, 4) | (unique, 0x22f00, 4) | inferred |
| 47 | 0x3a99e0 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 48 | 0x3a99e0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 49 | 0x3a99e0 | (unique, 0x4f200, 4) = int_left((unique, 0x3f800, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x3f800, 4), (unique, 0x4f000, 8) | inferred |
| 50 | 0x3a99e4 | (unique, 0x4ee00, 4) = int_and((unique, 0x3b200, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | inferred |
| 51 | 0x3a99e4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 52 | 0x3a99e4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 53 | 0x3a99e8 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x7, 4) | inferred |
| 54 | 0x3a99ec | (unique, 0x23d00, 4) = (unique, 0x78c00, 4) + (unique, 0x4f200, 4) | (unique, 0x23d00, 4) | (unique, 0x78c00, 4), (unique, 0x4f200, 4) | exact |
| 55 | 0x3a99f0 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x24300, 4) | exact |
| 56 | 0x3a99f4 | (unique, 0x23700, 8) = (register, 0x4010, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x1, 8) | exact |
| 57 | 0x3a99f8 | (unique, 0x50000, 4) = int_and((unique, 0x3b200, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | inferred |
| 58 | 0x3a99f8 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 59 | 0x3a99f8 | (unique, 0x50400, 4) = int_right((unique, 0x79a00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x79a00, 4), (unique, 0x50200, 8) | inferred |
| 60 | 0x3a99f8 | (register, 0x4088, 8) = int_zext((unique, 0x50400, 4)) | (register, 0x4088, 8) | (unique, 0x50400, 4) | inferred |
| 61 | 0x3a99fc | (unique, 0x51700, 8) = int_mult((unique, 0x23700, 8), (register, 0x4088, 8)) | (unique, 0x51700, 8) | (unique, 0x23700, 8), (register, 0x4088, 8) | inferred |
| 62 | 0x3a99fc | (register, 0x4000, 8) = (register, 0x4000, 8) + (unique, 0x51700, 8) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x51700, 8) | exact |
| 63 | 0x3a9a00 | (unique, 0x78c00, 4) = (register, 0x4080, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4080, 4), (const, 0x1, 4) | exact |
| 64 | 0x3a9a00 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x3a9a00 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (unique, 0x22f00, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (unique, 0x22f00, 4) | inferred |
| 66 | 0x3a9a04 | (unique, 0x79a00, 4) = (const, 0x9, 4) - (register, 0x4080, 4) | (unique, 0x79a00, 4) | (const, 0x9, 4), (register, 0x4080, 4) | exact |
| 67 | 0x3a9a04 | (unique, 0x100000a4, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100000a4, 4) | (unique, 0x78c00, 4) | inferred |
| 68 | 0x3a9a08 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 69 | 0x3a9a08 | (unique, 0x100000ac, 4) = phi((unique, 0x100000a4, 4), (unique, 0x100000a8, 4)) | (unique, 0x100000ac, 4) | (unique, 0x100000a4, 4), (unique, 0x100000a8, 4) | inferred |
| 70 | 0x3a9a08 | (register, 0x4088, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4088, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 71 | 0x3a9a08 | (register, 0x4010, 4) = copy((unique, 0x100000ac, 4)) | (register, 0x4010, 4) | (unique, 0x100000ac, 4) | inferred |
| 72 | 0x3a9a10 | (unique, 0x2800, 1) = int_sless((const, 0x6, 4), (unique, 0x100000b0, 4)) | (unique, 0x2800, 1) | (const, 0x6, 4), (unique, 0x100000b0, 4) | inferred |
| 73 | 0x3a9a10 | if ((unique, 0x2800, 1)) goto (ram, 0x3a9a60, 1) |  | (ram, 0x3a9a60, 1), (unique, 0x2800, 1) | inferred |
| 74 | 0x3a9a10 | (unique, 0x100000b0, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100000b0, 4) | (unique, 0x22f00, 4) | inferred |
| 75 | 0x3a9a14 | (unique, 0x78c00, 4) = (register, 0x4088, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (register, 0x4088, 4), (const, 0xfffffffe, 4) | exact |
| 76 | 0x3a9a1c | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | exact |
| 77 | 0x3a9a20 | (unique, 0x26500, 4) = int_sright((unique, 0x78c00, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x78c00, 4), (const, 0x1, 4) | inferred |
| 78 | 0x3a9a24 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 79 | 0x3a9a28 | (unique, 0x8100, 4) = int_sright((unique, 0x100000b4, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x100000b4, 4), (const, 0x1, 4) | inferred |
| 80 | 0x3a9a28 | (unique, 0x79a00, 4) = (const, 0x3, 4) - (unique, 0x8100, 4) | (unique, 0x79a00, 4) | (const, 0x3, 4), (unique, 0x8100, 4) | exact |
| 81 | 0x3a9a28 | (unique, 0x100000b4, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100000b4, 4) | (unique, 0x22f00, 4) | inferred |
| 82 | 0x3a9a2c | (unique, 0x4100, 1) = int_sless((unique, 0x100000b8, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (unique, 0x100000b8, 4), (const, 0x2, 4) | inferred |
| 83 | 0x3a9a2c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 84 | 0x3a9a2c | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 85 | 0x3a9a2c | (unique, 0x3b200, 4) = phi((unique, 0x26500, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x26500, 4), (unique, 0x3b200, 4) | inferred |
| 86 | 0x3a9a2c | (unique, 0x100000b8, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100000b8, 4) | (unique, 0x22f00, 4) | inferred |
| 87 | 0x3a9a30 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 88 | 0x3a9a30 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 89 | 0x3a9a30 | (unique, 0x4f200, 4) = int_left((unique, 0x24300, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x24300, 4), (unique, 0x4f000, 8) | inferred |
| 90 | 0x3a9a34 | (unique, 0x4ee00, 4) = int_and((unique, 0x3b200, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | inferred |
| 91 | 0x3a9a34 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 92 | 0x3a9a34 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 93 | 0x3a9a38 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x7, 4) | inferred |
| 94 | 0x3a9a3c | (unique, 0x23d00, 4) = (unique, 0x78c00, 4) + (unique, 0x4f200, 4) | (unique, 0x23d00, 4) | (unique, 0x78c00, 4), (unique, 0x4f200, 4) | exact |
| 95 | 0x3a9a40 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x24300, 4) | exact |
| 96 | 0x3a9a44 | (unique, 0x50000, 4) = int_and((unique, 0x3b200, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | inferred |
| 97 | 0x3a9a44 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 98 | 0x3a9a44 | (unique, 0x50400, 4) = int_right((unique, 0x79a00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x79a00, 4), (unique, 0x50200, 8) | inferred |
| 99 | 0x3a9a44 | (register, 0x4080, 8) = int_zext((unique, 0x50400, 4)) | (register, 0x4080, 8) | (unique, 0x50400, 4) | inferred |
| 100 | 0x3a9a48 | (unique, 0x78c00, 4) = (register, 0x4088, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4088, 4), (const, 0xffffffff, 4) | exact |
| 101 | 0x3a9a50 | (unique, 0x31500, 1) = int_equal((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 102 | 0x3a9a50 | if ((unique, 0x31500, 1)) goto (ram, 0x3a9a08, 1) |  | (ram, 0x3a9a08, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x3a9a50 | (unique, 0x100000a8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a8, 4) | (unique, 0x22f00, 4) | inferred |
| 104 | 0x3a9a58 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 105 | 0x3a9a5c | (register, 0x4000, 8) = int_mult((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 106 | 0x3a9a60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x3a9a60 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x3a9a60 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x3a9a60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3a9954\n0x3a9964"]
    BB1["Block 1\n0x3a9968\n0x3a9970"]
    BB2["Block 2\n0x3a9974\n0x3a9978"]
    BB3["Block 3\n0x3a997c\n0x3a99a8"]
    BB4["Block 4\n0x3a9a00\n0x3a9a04"]
    BB5["Block 5\n0x3a9a08\n0x3a9a10"]
    BB6["Block 6\n0x3a9a60\n0x3a9a60"]
    BB7["Block 7\n0x3a9a14\n0x3a9a2c"]
    BB8["Block 8\n0x3a9a2c\n0x3a9a2c"]
    BB9["Block 9\n0x3a9a2c\n0x3a9a50"]
    BB10["Block 10\n0x3a99ac\n0x3a9a54"]
    BB11["Block 11\n0x3a99c4\n0x3a99c8"]
    BB12["Block 12\n0x3a99bc\n0x3a99c0"]
    BB13["Block 13\n0x3a99cc\n0x3a99dc"]
    BB14["Block 14\n0x3a99dc\n0x3a99dc"]
    BB15["Block 15\n0x3a99dc\n0x3a99fc"]
    BB16["Block 16\n0x3a9a58\n0x3a9a5c"]
    BB17["Block 17\n0x3a9a60\n0x3a9a60"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB4
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a9954 | 0x3a9964 | 0 | 2 |
| 1 | 0x3a9968 | 0x3a9970 | 1 | 2 |
| 2 | 0x3a9974 | 0x3a9978 | 1 | 2 |
| 3 | 0x3a997c | 0x3a99a8 | 1 | 1 |
| 4 | 0x3a9a00 | 0x3a9a04 | 2 | 1 |
| 5 | 0x3a9a08 | 0x3a9a10 | 2 | 2 |
| 6 | 0x3a9a60 | 0x3a9a60 | 1 | 0 |
| 7 | 0x3a9a14 | 0x3a9a2c | 1 | 2 |
| 8 | 0x3a9a2c | 0x3a9a2c | 1 | 1 |
| 9 | 0x3a9a2c | 0x3a9a50 | 2 | 2 |
| 10 | 0x3a99ac | 0x3a9a54 | 1 | 2 |
| 11 | 0x3a99c4 | 0x3a99c8 | 1 | 1 |
| 12 | 0x3a99bc | 0x3a99c0 | 1 | 1 |
| 13 | 0x3a99cc | 0x3a99dc | 2 | 2 |
| 14 | 0x3a99dc | 0x3a99dc | 1 | 1 |
| 15 | 0x3a99dc | 0x3a99fc | 2 | 1 |
| 16 | 0x3a9a58 | 0x3a9a5c | 1 | 1 |
| 17 | 0x3a9a60 | 0x3a9a60 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3a9954\n0x3a9967"]
    BB1["Block 1\n0x3a9968\n0x3a9973"]
    BB2["Block 2\n0x3a9974\n0x3a997b"]
    BB3["Block 3\n0x3a997c\n0x3a99ab"]
    BB4["Block 4\n0x3a99ac\n0x3a99bb"]
    BB5["Block 5\n0x3a99bc\n0x3a99c3"]
    BB6["Block 6\n0x3a99c4\n0x3a99cb"]
    BB7["Block 7\n0x3a99cc\n0x3a99ff"]
    BB8["Block 8\n0x3a9a00\n0x3a9a07"]
    BB9["Block 9\n0x3a9a08\n0x3a9a13"]
    BB10["Block 10\n0x3a9a14\n0x3a9a53"]
    BB11["Block 11\n0x3a9a54\n0x3a9a57"]
    BB12["Block 12\n0x3a9a58\n0x3a9a5f"]
    BB13["Block 13\n0x3a9a60\n0x3a9a63"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a9954 | 0x3a9967 | 5 |
| 1 | 0x3a9968 | 0x3a9973 | 3 |
| 2 | 0x3a9974 | 0x3a997b | 2 |
| 3 | 0x3a997c | 0x3a99ab | 12 |
| 4 | 0x3a99ac | 0x3a99bb | 4 |
| 5 | 0x3a99bc | 0x3a99c3 | 2 |
| 6 | 0x3a99c4 | 0x3a99cb | 2 |
| 7 | 0x3a99cc | 0x3a99ff | 13 |
| 8 | 0x3a9a00 | 0x3a9a07 | 2 |
| 9 | 0x3a9a08 | 0x3a9a13 | 3 |
| 10 | 0x3a9a14 | 0x3a9a53 | 16 |
| 11 | 0x3a9a54 | 0x3a9a57 | 1 |
| 12 | 0x3a9a58 | 0x3a9a5f | 2 |
| 13 | 0x3a9a60 | 0x3a9a63 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 5 | 7 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 2 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_image_size["png_image_size"]
    png_compress_IDAT_caller["png_compress_IDAT"]
    png_compress_IDAT_caller --> png_image_size
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_compress_IDAT` | `—` | `0x3a91ac` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a848` | — | — | INDIRECTION | No | Yes |
| `0x896a70` | — | — | DATA | No | Yes |
| `0x3a9248` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a94c0` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a92bc` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
