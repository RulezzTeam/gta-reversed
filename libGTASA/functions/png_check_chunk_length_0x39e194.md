# Function: `png_check_chunk_length`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39e194` |
| **Signature** | `void png_check_chunk_length(png_const_structrp png_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x39e194` .. `0x39e25b` |

## Function Metadata

**Comment:**

pngrutil.c:3136
DWARF DIE: 17f97f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39e194
 * Signature: void png_check_chunk_length(png_const_structrp png_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngrutil.c:3136
   DWARF DIE: 17f97f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_check_chunk_length(png_const_structrp png_ptr,png_uint_32 length)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  
                    /* Unresolved local var: png_alloc_size_t limit@[DW_OP_constu: 2147483647;
                       DW_OP_stack_value] */
  uVar4 = png_ptr->user_chunk_malloc_max;
  if (0x7ffffffd < uVar4 - 1) {
    uVar4 = 0x7fffffff;
  }
  uVar5 = uVar4;
  if (png_ptr->chunk_name == 0x49444154) {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_alloc_size_t idat_limit@[???]
                       Unresolved local var: size_t row_factor@[???] */
    iVar6 = 6;
    iVar7 = 1;
    if (8 < png_ptr->bit_depth) {
      iVar7 = 2;
    }
    if (png_ptr->interlaced == '\0') {
      iVar6 = 0;
    }
    uVar1 = iVar6 + png_ptr->width * (uint)png_ptr->channels * iVar7 + 1;
    uVar5 = (ulong)uVar1;
    uVar3 = 0;
    if (uVar5 != 0) {
      uVar3 = 0xffffffff / uVar5;
    }
    uVar2 = 0x7fffffff;
    if (png_ptr->height <= uVar3) {
      uVar2 = uVar5 * png_ptr->height;
    }
    if (0x7f35 < uVar1) {
      uVar5 = 0x7f36;
    }
    uVar3 = 0;
    if (uVar5 != 0) {
      uVar3 = uVar2 / uVar5;
    }
    uVar5 = uVar3 * 5 + uVar2 + 0xb;
    if (0x7ffffffe < uVar5) {
      uVar5 = 0x7fffffff;
    }
    if (uVar5 <= uVar4) {
      uVar5 = uVar4;
    }
  }
  if (uVar5 < length) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"chunk data is too large");
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39e194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x39e194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x460, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39e198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x39e198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x39e1a4` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 5 | `0x39e1b0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7ffffffd, 8), (register, 0x4068, 8)` | Unsigned integer less-than (<) |
| 6 | `0x39e1b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x39e1b4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x7fffffff, 8)` | Direct copy/assignment of a value |
| 8 | `0x39e1b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x39e1b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49444154, 4)` | Integer equality comparison (==) |
| 10 | `0x39e1bc` | **CBRANCH** | `` | `(ram, 0x39e23c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x39e1bc` | **COPY** | `(unique, 0x10000081, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 12 | `0x39e1c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x39e1c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x39e1c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x39e1c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a3, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x39e1c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x39e1c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x39e1d0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 19 | `0x39e1d0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x39e1d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x39e1d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x39e1dc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 23 | `0x39e1e0` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x8, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 24 | `0x39e1e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4f00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x39e1e0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 26 | `0x39e1e0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4060, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x39e1e0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 28 | `0x39e1e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x39e1e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x39e1e8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x39e1e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x39e1ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x39e1ec` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x39e1ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x39e1f0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x55e00, 4), (unique, 0x34700, 4)` | Integer multiplication |
| 36 | `0x39e1f0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 37 | `0x39e1f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x39e1f8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x39e1fc` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x39e1fc` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x39e1fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x39e1fc` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(const, 0xffffffff, 8), (register, 0x4048, 8)` | Unsigned integer division |
| 43 | `0x39e1fc` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x39e200` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x7fffffff, 8)` | Direct copy/assignment of a value |
| 45 | `0x39e204` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (unique, 0x82f00, 8)` | Unsigned integer less-than-or-equal (<=) |
| 46 | `0x39e20c` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer multiplication |
| 47 | `0x39e210` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 48 | `0x39e210` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000071, 8), (unique, 0x10000079, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x39e210` | **COPY** | `(unique, 0x10000071, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 50 | `0x39e210` | **COPY** | `(unique, 0x10000079, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 51 | `0x39e214` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f35, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 52 | `0x39e218` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x39e218` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x7f36, 8)` | Direct copy/assignment of a value |
| 54 | `0x39e218` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x39e21c` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x39e21c` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x39e21c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x39e21c` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | Unsigned integer division |
| 59 | `0x39e21c` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x39e220` | **INT_MULT** | `(unique, 0x1000001d, 8)` | `(unique, 0x82f00, 8), (const, 0x5, 8)` | Integer multiplication |
| 61 | `0x39e224` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000001d, 8), (unique, 0x3b500, 8)` | Integer addition |
| 62 | `0x39e228` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8)` | Integer addition |
| 63 | `0x39e22c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7ffffffe, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 64 | `0x39e230` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 65 | `0x39e230` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x7fffffff, 8)` | Direct copy/assignment of a value |
| 66 | `0x39e230` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x39e234` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | Unsigned integer less-than-or-equal (<=) |
| 68 | `0x39e238` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 69 | `0x39e238` | **COPY** | `(unique, 0x10000089, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 70 | `0x39e238` | **COPY** | `(unique, 0x10000091, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 71 | `0x39e23c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x39e23c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0xab00, 8)` | Unsigned integer less-than (<) |
| 73 | `0x39e23c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000081, 8), (unique, 0x10000089, 8), (unique, 0x10000091...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x39e240` | **CBRANCH** | `` | `(ram, 0x39e248, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 75 | `0x39e244` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x39e258` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000030, 8)` | Direct function call |
| 77 | `0x39e258` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 78 | `0x39e258` | **COPY** | `(unique, 0x10000030, 8)` | `(const, 0x817113, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x3b500, 8) | ? | — | 187 | 383 | 196 |
| uVar4 | (unique, 0x3b500, 8) | ? | — | 28 | 268 | 240 |
| uVar4 | (register, 0x4040, 8) | ? | — | 1 | 268 | 267 |
| uVar3 | (unique, 0x82f00, 8) | ? | — | 116 | 277 | 161 |
| uVar3 | (unique, 0x82f00, 8) | ? | — | 108 | 277 | 169 |
| uVar3 | (unique, 0x82f00, 8) | ? | — | 111 | 277 | 166 |
| uVar3 | (unique, 0x82f00, 8) | ? | — | 275 | 356 | 81 |
| uVar3 | (unique, 0x82f00, 8) | ? | — | 146 | 275 | 129 |
| uVar3 | (unique, 0x82f00, 8) | ? | — | 149 | 275 | 126 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 98 | 261 | 163 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 93 | 261 | 168 |
| iVar6 | (register, 0x4058, 4) | ? | — | 261 | 351 | 90 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 169 | 265 | 96 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 187 | 382 | 195 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 185 | 265 | 80 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 147 | 266 | 119 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 144 | 266 | 122 |
| uVar5 | (unique, 0x10000081, 8) | ? | — | 301 | 381 | 80 |
| uVar5 | (unique, 0x10000089, 8) | ? | — | 301 | 382 | 81 |
| uVar5 | (unique, 0x10000091, 8) | ? | — | 301 | 383 | 82 |
| uVar5 | (register, 0x4040, 8) | ? | — | 204 | 301 | 97 |
| uVar5 | (register, 0x4048, 8) | ? | — | 107 | 266 | 159 |
| uVar2 | (unique, 0x3b500, 8) | ? | — | 149 | 267 | 118 |
| uVar2 | (unique, 0x10000071, 8) | ? | — | 267 | 379 | 112 |
| uVar2 | (unique, 0x10000079, 8) | ? | — | 267 | 380 | 113 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 104 | 132 | 28 |
| iVar7 | (unique, 0x34700, 4) | ? | — | 95 | 254 | 159 |
| iVar7 | (unique, 0x34700, 4) | ? | — | 74 | 254 | 180 |
| iVar7 | (register, 0x4060, 4) | ? | — | 254 | 337 | 83 |
| png_ptr | (register, 0x4000, 8) | ? | — | 233 | 377 | 144 |
| length | (register, 0x4008, 4) | ? | — | 201 | 201 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x3b500, 8) | 0x39e1b4 | COPY@0x39e1bc, INT_LESSEQUAL@0x39e234, COPY@0x39e238 |
| uVar3 | (unique, 0x82f00, 8) | 0x39e1fc | INT_LESSEQUAL@0x39e204 |
| uVar3 | (unique, 0x82f00, 8) | 0x39e21c | INT_MULT@0x39e220 |
| iVar6 | (unique, 0x3b200, 4) | 0x39e1ec | INT_ADD@0x39e1f0 |
| uVar5 | (unique, 0x3b500, 8) | 0x39e230 | INT_LESSEQUAL@0x39e234, COPY@0x39e238 |
| uVar5 | (unique, 0x3b500, 8) | 0x39e218 | INT_NOTEQUAL@0x39e21c, INT_DIV@0x39e21c |
| uVar5 | (register, 0x4040, 8) | 0x39e23c | INT_LESS@0x39e23c |
| uVar2 | (unique, 0x3b500, 8) | 0x39e210 | INT_DIV@0x39e21c, INT_ADD@0x39e224 |
| iVar7 | (unique, 0x34700, 4) | 0x39e1e0 | INT_MULT@0x39e1f0 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 78

## Decompiler AST

Nodes: 181 | Edges: 180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39e194 | — |
| block_1 | BlockNode | B1 | 0x39e1b4 | — |
| block_2 | BlockNode | B2 | 0x39e1b4 | — |
| block_3 | BlockNode | B3 | 0x39e1c0 | — |
| block_4 | BlockNode | B4 | 0x39e1e0 | — |
| block_5 | BlockNode | B5 | 0x39e1e0 | — |
| block_6 | BlockNode | B6 | 0x39e1ec | — |
| block_7 | BlockNode | B7 | 0x39e1ec | — |
| block_8 | BlockNode | B8 | 0x39e1fc | — |
| block_9 | BlockNode | B9 | 0x39e1fc | — |
| block_10 | BlockNode | B10 | 0x39e210 | — |
| block_11 | BlockNode | B11 | 0x39e210 | — |
| block_12 | BlockNode | B12 | 0x39e218 | — |
| block_13 | BlockNode | B13 | 0x39e218 | — |
| block_14 | BlockNode | B14 | 0x39e21c | — |
| block_15 | BlockNode | B15 | 0x39e21c | — |
| block_16 | BlockNode | B16 | 0x39e230 | — |
| block_17 | BlockNode | B17 | 0x39e230 | — |
| block_18 | BlockNode | B18 | 0x39e238 | — |
| block_19 | BlockNode | B19 | 0x39e23c | — |
| block_20 | BlockNode | B20 | 0x39e244 | — |
| block_21 | BlockNode | B21 | 0x39e248 | — |
| stmt_0 | StmtNode | load | 0x39e194 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39e194 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x460, 8) | — | — |
| stmt_4 | StmtNode | load | 0x39e198 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39e198 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x39e1a4 | 4 |
| expr_9 | ExprNode | (register, 0x4068, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39e1b0 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (const, 0x7ffffffd, 8), (register, 0x4068, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x39e1b4 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x39e1b4 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (const, 0x7fffffff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x39e1b4 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x39e1b8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49444154, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x39e1bc | 10 |
| expr_21 | ExprNode | None (ram, 0x39e23c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x39e1bc | 11 |
| expr_23 | ExprNode | (unique, 0x10000081, 8) (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | load | 0x39e1c0 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x39e1c0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_28 | StmtNode | load | 0x39e1c4 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x39e1c4 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a3, 8) | — | — |
| stmt_32 | StmtNode | load | 0x39e1c8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x39e1c8 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x39e1d0 | 18 |
| expr_37 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x39e1d0 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | load | 0x39e1d4 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x39e1d4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x39e1dc | 22 |
| expr_45 | ExprNode | (register, 0x4058, 4) (const, 0x6, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x39e1e0 | 23 |
| expr_47 | ExprNode | (unique, 0x4f00, 1) (const, 0x8, 1), (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x39e1e0 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x4f00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x39e1e0 | 25 |
| expr_51 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x39e1e0 | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 4) (register, 0x4060, 4), (unique, 0x34700, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x39e1e0 | 27 |
| expr_55 | ExprNode | (register, 0x4060, 4) (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x39e1e4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | load | 0x39e1e8 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x39e1e8 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x39e1e8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x39e1ec | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x39e1ec | 33 |
| expr_67 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x39e1ec | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (unique, 0x3b200, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x39e1f0 | 35 |
| expr_71 | ExprNode | (unique, 0x51200, 4) (unique, 0x55e00, 4), (unique, 0x34700, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x39e1f0 | 36 |
| expr_73 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x39e1f8 | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (unique, 0x51400, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x39e1f8 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x39e1fc | 39 |
| expr_79 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x39e1fc | 40 |
| expr_81 | ExprNode | (unique, 0x83000, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x39e1fc | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x39e1fc | 42 |
| expr_85 | ExprNode | (unique, 0x82f00, 8) (const, 0xffffffff, 8), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x39e1fc | 43 |
| expr_87 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x39e200 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (const, 0x7fffffff, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x39e204 | 45 |
| expr_91 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (unique, 0x82f00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x39e20c | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x39e210 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x39e210 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000071, 8), (unique, 0x10000079, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x39e210 | 49 |
| expr_99 | ExprNode | (unique, 0x10000071, 8) (register, 0x4060, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x39e210 | 50 |
| expr_101 | ExprNode | (unique, 0x10000079, 8) (register, 0x4050, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x39e214 | 51 |
| expr_103 | ExprNode | (register, 0x105, 1) (const, 0x7f35, 4), (unique, 0x22f00, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x39e218 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x39e218 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (const, 0x7f36, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x39e218 | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (register, 0x4048, 8), (unique, 0x3b500, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x39e21c | 55 |
| expr_111 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x39e21c | 56 |
| expr_113 | ExprNode | (unique, 0x83000, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x39e21c | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x39e21c | 58 |
| expr_117 | ExprNode | (unique, 0x82f00, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x39e21c | 59 |
| expr_119 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x39e220 | 60 |
| expr_121 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x82f00, 8), (const, 0x5, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x39e224 | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000001d, 8), (unique, 0x3b500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x39e228 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0xb, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x39e22c | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (const, 0x7ffffffe, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x39e230 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x39e230 | 65 |
| expr_131 | ExprNode | (unique, 0x3b500, 8) (const, 0x7fffffff, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x39e230 | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x39e234 | 67 |
| expr_135 | ExprNode | (register, 0x105, 1) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x39e238 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x39e238 | 69 |
| expr_139 | ExprNode | (unique, 0x10000089, 8) (unique, 0x3b500, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x39e238 | 70 |
| expr_141 | ExprNode | (unique, 0x10000091, 8) (unique, 0x3b500, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x39e23c | 71 |
| expr_143 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x39e23c | 72 |
| expr_145 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (unique, 0xab00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x39e23c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x10000081, 8), (unique, 0x10000089, 8), (uniq... | — | — |
| stmt_148 | StmtNode | branch | 0x39e240 | 74 |
| expr_149 | ExprNode | None (ram, 0x39e248, 1), (register, 0x105, 1) | — | — |
| stmt_150 | StmtNode | return | 0x39e244 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | call | 0x39e258 | 76 |
| expr_153 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000030, 8) | — | — |
| stmt_154 | StmtNode | return | 0x39e258 | 77 |
| expr_155 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x39e258 | 78 |
| expr_157 | ExprNode | (unique, 0x10000030, 8) (const, 0x817113, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39e194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x39e194 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x460, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x460, 8) | inferred |
| 2 | 0x39e198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x39e198 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 4 | 0x39e1a4 | (register, 0x4068, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4068, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 5 | 0x39e1b0 | (register, 0x105, 1) = int_less((const, 0x7ffffffd, 8), (register, 0x4068, 8)) | (register, 0x105, 1) | (const, 0x7ffffffd, 8), (register, 0x4068, 8) | inferred |
| 6 | 0x39e1b4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 7 | 0x39e1b4 | (unique, 0x3b500, 8) = copy((const, 0x7fffffff, 8)) | (unique, 0x3b500, 8) | (const, 0x7fffffff, 8) | inferred |
| 8 | 0x39e1b4 | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 9 | 0x39e1b8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49444154, 4) | inferred |
| 10 | 0x39e1bc | if ((register, 0x108, 1)) goto (ram, 0x39e23c, 1) |  | (ram, 0x39e23c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x39e1bc | (unique, 0x10000081, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000081, 8) | (unique, 0x3b500, 8) | inferred |
| 12 | 0x39e1c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x39e1c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 14 | 0x39e1c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x39e1c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a3, 8) | inferred |
| 16 | 0x39e1c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x39e1c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 18 | 0x39e1d0 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 19 | 0x39e1d0 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x39e1d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x39e1d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 22 | 0x39e1dc | (register, 0x4058, 4) = copy((const, 0x6, 4)) | (register, 0x4058, 4) | (const, 0x6, 4) | inferred |
| 23 | 0x39e1e0 | (unique, 0x4f00, 1) = int_less((const, 0x8, 1), (unique, 0x4a100, 1)) | (unique, 0x4f00, 1) | (const, 0x8, 1), (unique, 0x4a100, 1) | inferred |
| 24 | 0x39e1e0 | if ((unique, 0x4f00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4f00, 1) | inferred |
| 25 | 0x39e1e0 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 26 | 0x39e1e0 | (unique, 0x34700, 4) = phi((register, 0x4060, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4060, 4), (unique, 0x34700, 4) | inferred |
| 27 | 0x39e1e0 | (register, 0x4060, 4) = copy((const, 0x1, 4)) | (register, 0x4060, 4) | (const, 0x1, 4) | inferred |
| 28 | 0x39e1e4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x39e1e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x39e1e8 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 31 | 0x39e1e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 32 | 0x39e1ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x39e1ec | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x39e1ec | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 35 | 0x39e1f0 | (unique, 0x51200, 4) = int_mult((unique, 0x55e00, 4), (unique, 0x34700, 4)) | (unique, 0x51200, 4) | (unique, 0x55e00, 4), (unique, 0x34700, 4) | inferred |
| 36 | 0x39e1f0 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 37 | 0x39e1f8 | (unique, 0x22f00, 4) = (unique, 0x51400, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x51400, 4), (const, 0x1, 4) | exact |
| 38 | 0x39e1f8 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 39 | 0x39e1fc | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x39e1fc | (unique, 0x83000, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 41 | 0x39e1fc | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 42 | 0x39e1fc | (unique, 0x82f00, 8) = int_div((const, 0xffffffff, 8), (register, 0x4048, 8)) | (unique, 0x82f00, 8) | (const, 0xffffffff, 8), (register, 0x4048, 8) | inferred |
| 43 | 0x39e1fc | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 44 | 0x39e200 | (register, 0x4060, 8) = copy((const, 0x7fffffff, 8)) | (register, 0x4060, 8) | (const, 0x7fffffff, 8) | inferred |
| 45 | 0x39e204 | (register, 0x105, 1) = int_lessequal((register, 0x4050, 8), (unique, 0x82f00, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (unique, 0x82f00, 8) | inferred |
| 46 | 0x39e20c | (register, 0x4050, 8) = int_mult((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 47 | 0x39e210 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 48 | 0x39e210 | (unique, 0x3b500, 8) = phi((unique, 0x10000071, 8), (unique, 0x10000079, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000071, 8), (unique, 0x10000079, 8) | inferred |
| 49 | 0x39e210 | (unique, 0x10000071, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000071, 8) | (register, 0x4060, 8) | inferred |
| 50 | 0x39e210 | (unique, 0x10000079, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000079, 8) | (register, 0x4050, 8) | inferred |
| 51 | 0x39e214 | (register, 0x105, 1) = int_less((const, 0x7f35, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (const, 0x7f35, 4), (unique, 0x22f00, 4) | inferred |
| 52 | 0x39e218 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 53 | 0x39e218 | (unique, 0x3b500, 8) = copy((const, 0x7f36, 8)) | (unique, 0x3b500, 8) | (const, 0x7f36, 8) | inferred |
| 54 | 0x39e218 | (unique, 0x3b500, 8) = phi((register, 0x4048, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8) | inferred |
| 55 | 0x39e21c | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x39e21c | (unique, 0x83000, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x39e21c | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 58 | 0x39e21c | (unique, 0x82f00, 8) = int_div((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x82f00, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 59 | 0x39e21c | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 60 | 0x39e220 | (unique, 0x1000001d, 8) = int_mult((unique, 0x82f00, 8), (const, 0x5, 8)) | (unique, 0x1000001d, 8) | (unique, 0x82f00, 8), (const, 0x5, 8) | inferred |
| 61 | 0x39e224 | (unique, 0x24100, 8) = (unique, 0x1000001d, 8) + (unique, 0x3b500, 8) | (unique, 0x24100, 8) | (unique, 0x1000001d, 8), (unique, 0x3b500, 8) | exact |
| 62 | 0x39e228 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0xb, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0xb, 8) | exact |
| 63 | 0x39e22c | (register, 0x105, 1) = int_less((const, 0x7ffffffe, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x7ffffffe, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x39e230 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 65 | 0x39e230 | (unique, 0x3b500, 8) = copy((const, 0x7fffffff, 8)) | (unique, 0x3b500, 8) | (const, 0x7fffffff, 8) | inferred |
| 66 | 0x39e230 | (unique, 0x3b500, 8) = phi((unique, 0x23700, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 67 | 0x39e234 | (register, 0x105, 1) = int_lessequal((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x105, 1) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 68 | 0x39e238 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 69 | 0x39e238 | (unique, 0x10000089, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000089, 8) | (unique, 0x3b500, 8) | inferred |
| 70 | 0x39e238 | (unique, 0x10000091, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000091, 8) | (unique, 0x3b500, 8) | inferred |
| 71 | 0x39e23c | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 72 | 0x39e23c | (register, 0x105, 1) = int_less((register, 0x4040, 8), (unique, 0xab00, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (unique, 0xab00, 8) | inferred |
| 73 | 0x39e23c | (register, 0x4040, 8) = phi((unique, 0x10000081, 8), (unique, 0x10000089, 8), (unique, 0x10000091, 8)) | (register, 0x4040, 8) | (unique, 0x10000081, 8), (unique, 0x10000089, 8), (unique, 0x100000... | inferred |
| 74 | 0x39e240 | if ((register, 0x105, 1)) goto (ram, 0x39e248, 1) |  | (ram, 0x39e248, 1), (register, 0x105, 1) | inferred |
| 75 | 0x39e244 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x39e258 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x10000030, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000030, 8) | inferred |
| 77 | 0x39e258 | return  |  | (const, 0x1, 4) | inferred |
| 78 | 0x39e258 | (unique, 0x10000030, 8) = copy((const, 0x817113, 8)) | (unique, 0x10000030, 8) | (const, 0x817113, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x39e194\n0x39e1b4"]
    BB1["Block 1\n0x39e1b4\n0x39e1b4"]
    BB2["Block 2\n0x39e1b4\n0x39e1bc"]
    BB3["Block 3\n0x39e1c0\n0x39e1e0"]
    BB4["Block 4\n0x39e1e0\n0x39e1e0"]
    BB5["Block 5\n0x39e1e0\n0x39e1ec"]
    BB6["Block 6\n0x39e1ec\n0x39e1ec"]
    BB7["Block 7\n0x39e1ec\n0x39e1fc"]
    BB8["Block 8\n0x39e1fc\n0x39e1fc"]
    BB9["Block 9\n0x39e1fc\n0x39e210"]
    BB10["Block 10\n0x39e210\n0x39e210"]
    BB11["Block 11\n0x39e210\n0x39e218"]
    BB12["Block 12\n0x39e218\n0x39e218"]
    BB13["Block 13\n0x39e218\n0x39e21c"]
    BB14["Block 14\n0x39e21c\n0x39e21c"]
    BB15["Block 15\n0x39e21c\n0x39e230"]
    BB16["Block 16\n0x39e230\n0x39e230"]
    BB17["Block 17\n0x39e230\n0x39e238"]
    BB18["Block 18\n0x39e238\n0x39e238"]
    BB19["Block 19\n0x39e23c\n0x39e240"]
    BB20["Block 20\n0x39e244\n0x39e244"]
    BB21["Block 21\n0x39e248\n0x39e258"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39e194 | 0x39e1b4 | 0 | 2 |
| 1 | 0x39e1b4 | 0x39e1b4 | 1 | 1 |
| 2 | 0x39e1b4 | 0x39e1bc | 2 | 2 |
| 3 | 0x39e1c0 | 0x39e1e0 | 1 | 2 |
| 4 | 0x39e1e0 | 0x39e1e0 | 1 | 1 |
| 5 | 0x39e1e0 | 0x39e1ec | 2 | 2 |
| 6 | 0x39e1ec | 0x39e1ec | 1 | 1 |
| 7 | 0x39e1ec | 0x39e1fc | 2 | 2 |
| 8 | 0x39e1fc | 0x39e1fc | 1 | 1 |
| 9 | 0x39e1fc | 0x39e210 | 2 | 2 |
| 10 | 0x39e210 | 0x39e210 | 1 | 1 |
| 11 | 0x39e210 | 0x39e218 | 2 | 2 |
| 12 | 0x39e218 | 0x39e218 | 1 | 1 |
| 13 | 0x39e218 | 0x39e21c | 2 | 2 |
| 14 | 0x39e21c | 0x39e21c | 1 | 1 |
| 15 | 0x39e21c | 0x39e230 | 2 | 2 |
| 16 | 0x39e230 | 0x39e230 | 1 | 1 |
| 17 | 0x39e230 | 0x39e238 | 2 | 2 |
| 18 | 0x39e238 | 0x39e238 | 1 | 1 |
| 19 | 0x39e23c | 0x39e240 | 3 | 2 |
| 20 | 0x39e244 | 0x39e244 | 1 | 0 |
| 21 | 0x39e248 | 0x39e258 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x39e194\n0x39e1bf"]
    BB1["Block 1\n0x39e1c0\n0x39e23b"]
    BB2["Block 2\n0x39e23c\n0x39e243"]
    BB3["Block 3\n0x39e244\n0x39e247"]
    BB4["Block 4\n0x39e248\n0x39e25b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39e194 | 0x39e1bf | 11 |
| 1 | 0x39e1c0 | 0x39e23b | 31 |
| 2 | 0x39e23c | 0x39e243 | 2 |
| 3 | 0x39e244 | 0x39e247 | 1 |
| 4 | 0x39e248 | 0x39e25b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 17 | 18 |
| 19 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | length | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_check_chunk_length["png_check_chunk_length"]
    png_check_chunk_length_caller["png_check_chunk_length"]
    png_check_chunk_length_caller --> png_check_chunk_length
    png_chunk_error_callee["png_chunk_error"]
    png_check_chunk_length -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_check_chunk_length` | `—` | `0x31f000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39e258` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9408b0` | — | — | DATA | No | Yes |
| `0x31f00c` | png_check_chunk_length | — | COMPUTED_CALL | Yes | Yes |
| `0x86a330` | — | — | INDIRECTION | No | Yes |
| `0x895558` | — | — | DATA | No | Yes |
