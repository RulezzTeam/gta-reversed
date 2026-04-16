# Function: `dxtSwizzler_SwizzlePVR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x343f1c` |
| **Signature** | `void dxtSwizzler_SwizzlePVR(GLuint width, GLuint height, GLvoid * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x343f1c` .. `0x3440cb` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:490
DWARF DIE: 2e299
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x343f1c
 * Signature: void dxtSwizzler_SwizzlePVR(GLuint width, GLuint height, GLvoid * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: dxtSwizzler_DXTCtoPVRC @ 0x3304a0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: colorblock * | colorblock
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: GLvoid * | GLvoid
 * TYPE: int | int
 */

/* DXTTextureSwizzler.cpp:490
   DWARF DIE: 2e299
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void dxtSwizzler_SwizzlePVR(GLuint width,GLuint height,GLvoid *data)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  colorblock *__dest;
  colorblock *block;
  uint uVar5;
  long lVar6;
  
                    /* Unresolved local var: int blockWidth@[???]
                       Unresolved local var: int blockHeight@[???]
                       Unresolved local var: int s@[???]
                       Unresolved local var: colorblock * scratch@[???]
                       Unresolved local var: colorblock * blocks@[???]
                       Unresolved local var: pvrblock * dest@[???] */
  uVar1 = width >> 2;
  uVar2 = height >> 2;
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
  if (uVar1 == 0) {
    uVar1 = 1;
  }
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  uVar2 = uVar2 * uVar1;
  __dest = malloc((ulong)(uVar2 * 8));
  memcpy(__dest,data,(ulong)(uVar2 * 8));
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???] */
  if (uVar2 != 0) {
    lVar6 = 0;
                    /* Begin: lexical_block_2_0
                       Unresolved local var: int blockY@[???]
                       Unresolved local var: int mortonCoord@[???]
                       Unresolved local var: int blockX@[???] */
    block = __dest;
    do {
      iVar3 = 0;
      uVar5 = (uint)lVar6;
      if (uVar1 != 0) {
        iVar3 = (int)uVar5 / (int)uVar1;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        uVar4 = uVar5 / uVar1;
      }
      uVar5 = uVar5 - iVar3 * uVar1;
      dxtSwizzler_DXTCtoPVRC
                (block,(pvrblock *)
                       ((long)data +
                       (long)(int)(uVar4 & 1 | (uVar5 & 1) << 1 | (uVar5 >> 1 & 1) << 3 |
                                   (uVar5 >> 2 & 1) << 5 | (uVar5 >> 3 & 1) << 7 |
                                   (uVar5 >> 4 & 1) << 9 | uVar5 * 0x40 & 0x800 |
                                   uVar5 * 0x80 & 0x2000 | uVar5 * 0x100 & 0x8000 |
                                   uVar5 * 0x200 & 0x20000 | uVar5 * 0x400 & 0x80000 |
                                   uVar5 * 0x800 & 0x200000 | uVar5 * 0x1000 & 0x800000 |
                                   (uVar4 & 2) << 1 | (uVar4 & 4) << 2 | (uVar4 & 8) << 3 |
                                   (uVar4 & 0x10) << 4 | (uVar4 & 0x20) << 5 | (uVar4 & 0x40) << 6 |
                                   (uVar4 & 0x80) << 7 | (uVar4 & 0x100) << 8 | (uVar4 & 0x200) << 9
                                   | (uVar4 & 0x400) << 10 | (uVar4 & 0x800) << 0xb) * 8));
      lVar6 = lVar6 + 1;
      block = block + 1;
    } while (lVar6 < (long)(ulong)uVar2);
  }
  free(__dest);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x343f38` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1 | `0x343f3c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x343f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x343f44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x343f44` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 5 | `0x343f44` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x343f48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x343f4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x343f4c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 9 | `0x343f4c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x343f50` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 11 | `0x343f54` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Integer multiplication |
| 12 | `0x343f54` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x343f60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a8, 8)` | Direct function call |
| 14 | `0x343f70` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 15 | `0x343f74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x343f74` | **CBRANCH** | `` | `(ram, 0x3440ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x343f78` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x343f7c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x343f80` | **COPY** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x343f84` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x343f84` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x343f84` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 23 | `0x343f84` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000010d, 4)` | Signed integer division |
| 24 | `0x343f84` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x343f84` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000101, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x343f84` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x343f84` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x343f84` | **CAST** | `(unique, 0x10000109, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 29 | `0x343f84` | **CAST** | `(unique, 0x1000010d, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 30 | `0x343f88` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x343f88` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x343f88` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x343f88` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x40b8, 4), (unique, 0x3c500, 4)` | Unsigned integer division |
| 34 | `0x343f88` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x343f8c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 36 | `0x343f8c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x40b8, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 37 | `0x343f90` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x82b00, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x343f94` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x343f98` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x10000038, 4)` | Bitwise OR |
| 40 | `0x343f98` | **INT_LEFT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000078, 4), (const, 0x1, 4)` | Left bit shift |
| 41 | `0x343f98` | **INT_AND** | `(unique, 0x10000078, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Bitwise AND |
| 42 | `0x343f9c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55700, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x343fa0` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28400, 4), (unique, 0x10000044, 4)` | Bitwise OR |
| 44 | `0x343fa0` | **INT_LEFT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000080, 4), (const, 0x3, 4)` | Left bit shift |
| 45 | `0x343fa0` | **INT_AND** | `(unique, 0x10000080, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Bitwise AND |
| 46 | `0x343fa4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55700, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x343fa8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28400, 4), (unique, 0x10000050, 4)` | Bitwise OR |
| 48 | `0x343fa8` | **INT_LEFT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000088, 4), (const, 0x5, 4)` | Left bit shift |
| 49 | `0x343fa8` | **INT_AND** | `(unique, 0x10000088, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Bitwise AND |
| 50 | `0x343fac` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55700, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x343fb0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55700, 4), (const, 0x40, 4)` | Integer multiplication |
| 52 | `0x343fb4` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28400, 4), (unique, 0x1000005c, 4)` | Bitwise OR |
| 53 | `0x343fb4` | **INT_LEFT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000090, 4), (const, 0x7, 4)` | Left bit shift |
| 54 | `0x343fb4` | **INT_AND** | `(unique, 0x10000090, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x343fb8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55700, 4), (const, 0x80, 4)` | Integer multiplication |
| 56 | `0x343fbc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55700, 4), (const, 0x100, 4)` | Integer multiplication |
| 57 | `0x343fc0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55700, 4), (const, 0x200, 4)` | Integer multiplication |
| 58 | `0x343fc4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55700, 4), (const, 0x400, 4)` | Integer multiplication |
| 59 | `0x343fc8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55700, 4), (const, 0x800, 4)` | Integer multiplication |
| 60 | `0x343fcc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55700, 4), (const, 0x1000, 4)` | Integer multiplication |
| 61 | `0x343fd0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x800, 4)` | Bitwise AND |
| 62 | `0x343fd4` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28400, 4), (unique, 0x10000068, 4)` | Bitwise OR |
| 63 | `0x343fd4` | **INT_LEFT** | `(unique, 0x10000068, 4)` | `(unique, 0x10000098, 4), (const, 0x9, 4)` | Left bit shift |
| 64 | `0x343fd4` | **INT_AND** | `(unique, 0x10000098, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Bitwise AND |
| 65 | `0x343fd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x2000, 4)` | Bitwise AND |
| 66 | `0x343fdc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28400, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 67 | `0x343fe0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x8000, 4)` | Bitwise AND |
| 68 | `0x343fe4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 69 | `0x343fe8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x20000, 4)` | Bitwise AND |
| 70 | `0x343fec` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 71 | `0x343ff0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x80000, 4)` | Bitwise AND |
| 72 | `0x343ff4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 73 | `0x343ff8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x200000, 4)` | Bitwise AND |
| 74 | `0x343ffc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 75 | `0x344004` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x800000, 4)` | Bitwise AND |
| 76 | `0x344008` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 77 | `0x344010` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100000a0, 4), (const, 0x1, 4)` | Left bit shift |
| 78 | `0x344010` | **INT_AND** | `(unique, 0x100000a0, 4)` | `(unique, 0x82b00, 4), (const, 0x2, 4)` | Bitwise AND |
| 79 | `0x344014` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 80 | `0x34401c` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100000a8, 4), (const, 0x2, 4)` | Left bit shift |
| 81 | `0x34401c` | **INT_AND** | `(unique, 0x100000a8, 4)` | `(unique, 0x82b00, 4), (const, 0x4, 4)` | Bitwise AND |
| 82 | `0x344020` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 83 | `0x344028` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100000b0, 4), (const, 0x3, 4)` | Left bit shift |
| 84 | `0x344028` | **INT_AND** | `(unique, 0x100000b0, 4)` | `(unique, 0x82b00, 4), (const, 0x8, 4)` | Bitwise AND |
| 85 | `0x34402c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 86 | `0x344034` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100000b8, 4), (const, 0x4, 4)` | Left bit shift |
| 87 | `0x344034` | **INT_AND** | `(unique, 0x100000b8, 4)` | `(unique, 0x82b00, 4), (const, 0x10, 4)` | Bitwise AND |
| 88 | `0x344038` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 89 | `0x344040` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100000c0, 4), (const, 0x5, 4)` | Left bit shift |
| 90 | `0x344040` | **INT_AND** | `(unique, 0x100000c0, 4)` | `(unique, 0x82b00, 4), (const, 0x20, 4)` | Bitwise AND |
| 91 | `0x344044` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 92 | `0x34404c` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100000c8, 4), (const, 0x6, 4)` | Left bit shift |
| 93 | `0x34404c` | **INT_AND** | `(unique, 0x100000c8, 4)` | `(unique, 0x82b00, 4), (const, 0x40, 4)` | Bitwise AND |
| 94 | `0x344050` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 95 | `0x344058` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100000d0, 4), (const, 0x7, 4)` | Left bit shift |
| 96 | `0x344058` | **INT_AND** | `(unique, 0x100000d0, 4)` | `(unique, 0x82b00, 4), (const, 0x80, 4)` | Bitwise AND |
| 97 | `0x34405c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 98 | `0x344064` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100000d8, 4), (const, 0x8, 4)` | Left bit shift |
| 99 | `0x344064` | **INT_AND** | `(unique, 0x100000d8, 4)` | `(unique, 0x82b00, 4), (const, 0x100, 4)` | Bitwise AND |
| 100 | `0x344068` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 101 | `0x344070` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100000e0, 4), (const, 0x9, 4)` | Left bit shift |
| 102 | `0x344070` | **INT_AND** | `(unique, 0x100000e0, 4)` | `(unique, 0x82b00, 4), (const, 0x200, 4)` | Bitwise AND |
| 103 | `0x344074` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 104 | `0x34407c` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100000e8, 4), (const, 0xa, 4)` | Left bit shift |
| 105 | `0x34407c` | **INT_AND** | `(unique, 0x100000e8, 4)` | `(unique, 0x82b00, 4), (const, 0x400, 4)` | Bitwise AND |
| 106 | `0x344080` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 107 | `0x344084` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100000f0, 4), (const, 0xb, 4)` | Left bit shift |
| 108 | `0x344084` | **INT_AND** | `(unique, 0x100000f0, 4)` | `(unique, 0x82b00, 4), (const, 0x800, 4)` | Bitwise AND |
| 109 | `0x344088` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 110 | `0x34408c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 111 | `0x344090` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000111, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x344090` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 113 | `0x344090` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (unique, 0xb900, 8)` | Integer addition |
| 114 | `0x344090` | **CAST** | `(unique, 0x10000111, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 115 | `0x344090` | **CAST** | `(unique, 0x10000115, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 116 | `0x344090` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 117 | `0x344098` | **CALL** | `` | `(ram, 0x3304a0, 8), (register, 0x40a8, 8), (unique, 0x22800, 8)` | Direct function call |
| 118 | `0x34409c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 119 | `0x3440a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3440a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000125, 8)` | Signed integer less-than (<) |
| 121 | `0x3440a8` | **CBRANCH** | `` | `(ram, 0x343f84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3440a8` | **CAST** | `(unique, 0x10000125, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 123 | `0x3440c8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 124 | `0x3440c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_DIV | Unsigned integer division |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x55700, 4) | ? | — | 108 | 857 | 749 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 105 | 967 | 862 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 329 | 738 | 409 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 329 | 772 | 443 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 94 | 738 | 644 |
| __dest | (register, 0x4000, 8) | ? | — | 86 | 966 | 880 |
| block | (unique, 0x23700, 8) | ? | — | 727 | 965 | 238 |
| block | (unique, 0x10000101, 8) | ? | — | 727 | 966 | 239 |
| block | (register, 0x40a8, 8) | ? | — | 325 | 965 | 640 |
| width | (register, 0x4000, 4) | ? | — | 43 | 43 | 0 |
| height | (register, 0x4008, 4) | ? | — | 45 | 45 | 0 |
| data | (register, 0x4010, 8) | ? | — | 91 | 970 | 879 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 107 | 463 | 356 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 97 | 463 | 366 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 100 | 463 | 363 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 110 | 887 | 777 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 102 | 468 | 366 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 105 | 468 | 363 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 79 | 968 | 889 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 61 | 452 | 391 |
| uVar1 | (unique, 0x50c00, 4) | ? | — | 43 | 452 | 409 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 79 | 451 | 372 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 77 | 451 | 374 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 45 | 451 | 406 |
| uVar2 | (unique, 0x55e00, 4) | ? | — | 79 | 95 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | typedef GLuint uint | 1 |
| height | typedef GLuint uint | 1 |
| data | GLvoid * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40b8, 8) | 0x343f84 | SUBPIECE@0x343f84, INT_ADD@0x34409c |
| block | (register, 0x40a8, 8) | 0x343f84 | CALL@0x344098, PTRADD@0x3440a4 |
| iVar3 | (unique, 0x6bf00, 4) | 0x343f84 | INT_MULT@0x343f8c |
| uVar4 | (unique, 0x82b00, 4) | 0x343f88 | INT_AND@0x343f90, INT_AND@0x344010, INT_AND@0x34401c, INT_AND@0x344028, INT_AND@0x34403... |
| uVar1 | (unique, 0x3c500, 4) | 0x343f44 | INT_MULT@0x343f50, INT_NOTEQUAL@0x343f84, CAST@0x343f84, INT_NOTEQUAL@0x343f88, INT_DIV... |
| uVar2 | (unique, 0x3c500, 4) | 0x343f4c | INT_MULT@0x343f50 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 86

## Decompiler AST

Nodes: 263 | Edges: 262

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x343f1c | — |
| block_1 | BlockNode | B1 | 0x343f44 | — |
| block_2 | BlockNode | B2 | 0x343f44 | — |
| block_3 | BlockNode | B3 | 0x343f4c | — |
| block_4 | BlockNode | B4 | 0x343f4c | — |
| block_5 | BlockNode | B5 | 0x343f78 | — |
| block_6 | BlockNode | B6 | 0x343f84 | — |
| block_7 | BlockNode | B7 | 0x343f84 | — |
| block_8 | BlockNode | B8 | 0x343f84 | — |
| block_9 | BlockNode | B9 | 0x343f88 | — |
| block_10 | BlockNode | B10 | 0x343f88 | — |
| block_11 | BlockNode | B11 | 0x3440ac | — |
| stmt_0 | StmtNode | assignment | 0x343f38 | 0 |
| expr_1 | ExprNode | (unique, 0x50c00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x343f3c | 1 |
| expr_3 | ExprNode | (unique, 0x50c00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x343f40 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x343f44 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x343f44 | 4 |
| expr_9 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x343f44 | 5 |
| expr_11 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x343f48 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x343f4c | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x343f4c | 8 |
| expr_17 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x343f4c | 9 |
| expr_19 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x343f50 | 10 |
| expr_21 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x343f54 | 11 |
| expr_23 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x343f54 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_26 | StmtNode | call | 0x343f60 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40a8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x343f70 | 14 |
| expr_29 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_30 | StmtNode | assignment | 0x343f74 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x343f74 | 16 |
| expr_33 | ExprNode | None (ram, 0x3440ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x343f78 | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x343f7c | 18 |
| expr_37 | ExprNode | (register, 0x40c0, 8) (unique, 0x55e00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x343f80 | 19 |
| expr_39 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x343f84 | 20 |
| expr_41 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x343f84 | 21 |
| expr_43 | ExprNode | (unique, 0x6c000, 1) (unique, 0x3c500, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x343f84 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x343f84 | 23 |
| expr_47 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x10000109, 4), (unique, 0x1000010d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x343f84 | 24 |
| expr_49 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x343f84 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000101, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x343f84 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x343f84 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x343f84 | 28 |
| expr_57 | ExprNode | (unique, 0x10000109, 4) (register, 0x40b8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x343f84 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x3c500, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x343f88 | 30 |
| expr_61 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x343f88 | 31 |
| expr_63 | ExprNode | (unique, 0x82c00, 1) (unique, 0x3c500, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x343f88 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x343f88 | 33 |
| expr_67 | ExprNode | (unique, 0x82b00, 4) (register, 0x40b8, 4), (unique, 0x3c500, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x343f88 | 34 |
| expr_69 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x343f8c | 35 |
| expr_71 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x343f8c | 36 |
| expr_73 | ExprNode | (unique, 0x55700, 4) (register, 0x40b8, 4), (unique, 0x55500, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x343f90 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (unique, 0x82b00, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x343f94 | 38 |
| expr_77 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55700, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x343f98 | 39 |
| expr_79 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x10000038, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x343f98 | 40 |
| expr_81 | ExprNode | (unique, 0x10000038, 4) (unique, 0x10000078, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x343f98 | 41 |
| expr_83 | ExprNode | (unique, 0x10000078, 4) (unique, 0x55700, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x343f9c | 42 |
| expr_85 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55700, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x343fa0 | 43 |
| expr_87 | ExprNode | (unique, 0x28400, 4) (unique, 0x28400, 4), (unique, 0x10000044, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x343fa0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000044, 4) (unique, 0x10000080, 4), (const, 0x3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x343fa0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000080, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x343fa4 | 46 |
| expr_93 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55700, 4), (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x343fa8 | 47 |
| expr_95 | ExprNode | (unique, 0x28400, 4) (unique, 0x28400, 4), (unique, 0x10000050, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x343fa8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000050, 4) (unique, 0x10000088, 4), (const, 0x5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x343fa8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000088, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x343fac | 50 |
| expr_101 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55700, 4), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x343fb0 | 51 |
| expr_103 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55700, 4), (const, 0x40, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x343fb4 | 52 |
| expr_105 | ExprNode | (unique, 0x28400, 4) (unique, 0x28400, 4), (unique, 0x1000005c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x343fb4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005c, 4) (unique, 0x10000090, 4), (const, 0x7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x343fb4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000090, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x343fb8 | 55 |
| expr_111 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55700, 4), (const, 0x80, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x343fbc | 56 |
| expr_113 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55700, 4), (const, 0x100, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x343fc0 | 57 |
| expr_115 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55700, 4), (const, 0x200, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x343fc4 | 58 |
| expr_117 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55700, 4), (const, 0x400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x343fc8 | 59 |
| expr_119 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55700, 4), (const, 0x800, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x343fcc | 60 |
| expr_121 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55700, 4), (const, 0x1000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x343fd0 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 4) (unique, 0x4fd00, 4), (const, 0x800, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x343fd4 | 62 |
| expr_125 | ExprNode | (unique, 0x28400, 4) (unique, 0x28400, 4), (unique, 0x10000068, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x343fd4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000068, 4) (unique, 0x10000098, 4), (const, 0x9, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x343fd4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000098, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x343fd8 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 4) (unique, 0x4fd00, 4), (const, 0x2000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x343fdc | 66 |
| expr_133 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28400, 4), (unique, 0x24300, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x343fe0 | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (unique, 0x4fd00, 4), (const, 0x8000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x343fe4 | 68 |
| expr_137 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x343fe8 | 69 |
| expr_139 | ExprNode | (unique, 0x24300, 4) (unique, 0x4fd00, 4), (const, 0x20000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x343fec | 70 |
| expr_141 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x343ff0 | 71 |
| expr_143 | ExprNode | (unique, 0x24300, 4) (unique, 0x4fd00, 4), (const, 0x80000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x343ff4 | 72 |
| expr_145 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x343ff8 | 73 |
| expr_147 | ExprNode | (unique, 0x24300, 4) (unique, 0x4fd00, 4), (const, 0x200000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x343ffc | 74 |
| expr_149 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x344004 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 4) (unique, 0x4fd00, 4), (const, 0x800000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x344008 | 76 |
| expr_153 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x344010 | 77 |
| expr_155 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000a0, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x344010 | 78 |
| expr_157 | ExprNode | (unique, 0x100000a0, 4) (unique, 0x82b00, 4), (const, 0x2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x344014 | 79 |
| expr_159 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34401c | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000a8, 4), (const, 0x2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34401c | 81 |
| expr_163 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x82b00, 4), (const, 0x4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x344020 | 82 |
| expr_165 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x344028 | 83 |
| expr_167 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000b0, 4), (const, 0x3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x344028 | 84 |
| expr_169 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x82b00, 4), (const, 0x8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34402c | 85 |
| expr_171 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x344034 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000b8, 4), (const, 0x4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x344034 | 87 |
| expr_175 | ExprNode | (unique, 0x100000b8, 4) (unique, 0x82b00, 4), (const, 0x10, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x344038 | 88 |
| expr_177 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x344040 | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000c0, 4), (const, 0x5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x344040 | 90 |
| expr_181 | ExprNode | (unique, 0x100000c0, 4) (unique, 0x82b00, 4), (const, 0x20, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x344044 | 91 |
| expr_183 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34404c | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000c8, 4), (const, 0x6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34404c | 93 |
| expr_187 | ExprNode | (unique, 0x100000c8, 4) (unique, 0x82b00, 4), (const, 0x40, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x344050 | 94 |
| expr_189 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x344058 | 95 |
| expr_191 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000d0, 4), (const, 0x7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x344058 | 96 |
| expr_193 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x82b00, 4), (const, 0x80, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34405c | 97 |
| expr_195 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x344064 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000d8, 4), (const, 0x8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x344064 | 99 |
| expr_199 | ExprNode | (unique, 0x100000d8, 4) (unique, 0x82b00, 4), (const, 0x100, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x344068 | 100 |
| expr_201 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x344070 | 101 |
| expr_203 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000e0, 4), (const, 0x9, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x344070 | 102 |
| expr_205 | ExprNode | (unique, 0x100000e0, 4) (unique, 0x82b00, 4), (const, 0x200, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x344074 | 103 |
| expr_207 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x34407c | 104 |
| expr_209 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000e8, 4), (const, 0xa, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34407c | 105 |
| expr_211 | ExprNode | (unique, 0x100000e8, 4) (unique, 0x82b00, 4), (const, 0x400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x344080 | 106 |
| expr_213 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x344084 | 107 |
| expr_215 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000f0, 4), (const, 0xb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x344084 | 108 |
| expr_217 | ExprNode | (unique, 0x100000f0, 4) (unique, 0x82b00, 4), (const, 0x800, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x344088 | 109 |
| expr_219 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x34408c | 110 |
| expr_221 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x344090 | 111 |
| expr_223 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000111, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x344090 | 112 |
| expr_225 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x344090 | 113 |
| expr_227 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (unique, 0xb900, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x344090 | 114 |
| expr_229 | ExprNode | (unique, 0x10000111, 4) (unique, 0x5a100, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x344090 | 115 |
| expr_231 | ExprNode | (unique, 0x10000115, 8) (register, 0x4010, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x344090 | 116 |
| expr_233 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_234 | StmtNode | call | 0x344098 | 117 |
| expr_235 | ExprNode | None (ram, 0x3304a0, 8), (register, 0x40a8, 8), (unique, 0x22800, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x34409c | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3440a4 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3440a8 | 120 |
| expr_241 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000125, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x3440a8 | 121 |
| expr_243 | ExprNode | None (ram, 0x343f84, 1), (unique, 0x2400, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3440a8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000125, 8) (register, 0x40c0, 8) | — | — |
| stmt_246 | StmtNode | call | 0x3440c8 | 123 |
| expr_247 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | return | 0x3440c8 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x343f38 | (unique, 0x50c00, 4) = int_right((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 1 | 0x343f3c | (unique, 0x50c00, 4) = int_right((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 2 | 0x343f40 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x343f44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x343f44 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 5 | 0x343f44 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 6 | 0x343f48 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x343f4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x343f4c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 9 | 0x343f4c | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 10 | 0x343f50 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 11 | 0x343f54 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 12 | 0x343f54 | (register, 0x40a8, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4fd00, 4) | inferred |
| 13 | 0x343f60 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a8, 8) | inferred |
| 14 | 0x343f70 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x40a8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 15 | 0x343f74 | (unique, 0x31500, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x343f74 | if ((unique, 0x31500, 1)) goto (ram, 0x3440ac, 1) |  | (ram, 0x3440ac, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x343f78 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x343f7c | (register, 0x40c0, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x40c0, 8) | (unique, 0x55e00, 4) | inferred |
| 19 | 0x343f80 | (unique, 0x10000101, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x343f84 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x343f84 | (unique, 0x6c000, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 22 | 0x343f84 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 23 | 0x343f84 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x10000109, 4), (unique, 0x1000010d, 4)) | (unique, 0x6bf00, 4) | (unique, 0x10000109, 4), (unique, 0x1000010d, 4) | inferred |
| 24 | 0x343f84 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 25 | 0x343f84 | (register, 0x40a8, 8) = phi((unique, 0x10000101, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x10000101, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x343f84 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x343f84 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 28 | 0x343f84 | (unique, 0x10000109, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10000109, 4) | (register, 0x40b8, 4) | inferred |
| 29 | 0x343f84 | (unique, 0x1000010d, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x1000010d, 4) | (unique, 0x3c500, 4) | inferred |
| 30 | 0x343f88 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x343f88 | (unique, 0x82c00, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 32 | 0x343f88 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 33 | 0x343f88 | (unique, 0x82b00, 4) = int_div((register, 0x40b8, 4), (unique, 0x3c500, 4)) | (unique, 0x82b00, 4) | (register, 0x40b8, 4), (unique, 0x3c500, 4) | inferred |
| 34 | 0x343f88 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 35 | 0x343f8c | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x3c500, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x3c500, 4) | inferred |
| 36 | 0x343f8c | (unique, 0x55700, 4) = (register, 0x40b8, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x40b8, 4), (unique, 0x55500, 4) | exact |
| 37 | 0x343f90 | (unique, 0x24300, 4) = int_and((unique, 0x82b00, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x82b00, 4), (const, 0x1, 4) | inferred |
| 38 | 0x343f94 | (unique, 0x50c00, 4) = int_right((unique, 0x55700, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x55700, 4), (const, 0x1, 4) | inferred |
| 39 | 0x343f98 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x10000038, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x10000038, 4) | inferred |
| 40 | 0x343f98 | (unique, 0x10000038, 4) = int_left((unique, 0x10000078, 4), (const, 0x1, 4)) | (unique, 0x10000038, 4) | (unique, 0x10000078, 4), (const, 0x1, 4) | inferred |
| 41 | 0x343f98 | (unique, 0x10000078, 4) = int_and((unique, 0x55700, 4), (const, 0x1, 4)) | (unique, 0x10000078, 4) | (unique, 0x55700, 4), (const, 0x1, 4) | inferred |
| 42 | 0x343f9c | (unique, 0x50c00, 4) = int_right((unique, 0x55700, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x55700, 4), (const, 0x2, 4) | inferred |
| 43 | 0x343fa0 | (unique, 0x28400, 4) = int_or((unique, 0x28400, 4), (unique, 0x10000044, 4)) | (unique, 0x28400, 4) | (unique, 0x28400, 4), (unique, 0x10000044, 4) | inferred |
| 44 | 0x343fa0 | (unique, 0x10000044, 4) = int_left((unique, 0x10000080, 4), (const, 0x3, 4)) | (unique, 0x10000044, 4) | (unique, 0x10000080, 4), (const, 0x3, 4) | inferred |
| 45 | 0x343fa0 | (unique, 0x10000080, 4) = int_and((unique, 0x50c00, 4), (const, 0x1, 4)) | (unique, 0x10000080, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | inferred |
| 46 | 0x343fa4 | (unique, 0x50c00, 4) = int_right((unique, 0x55700, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x55700, 4), (const, 0x3, 4) | inferred |
| 47 | 0x343fa8 | (unique, 0x28400, 4) = int_or((unique, 0x28400, 4), (unique, 0x10000050, 4)) | (unique, 0x28400, 4) | (unique, 0x28400, 4), (unique, 0x10000050, 4) | inferred |
| 48 | 0x343fa8 | (unique, 0x10000050, 4) = int_left((unique, 0x10000088, 4), (const, 0x5, 4)) | (unique, 0x10000050, 4) | (unique, 0x10000088, 4), (const, 0x5, 4) | inferred |
| 49 | 0x343fa8 | (unique, 0x10000088, 4) = int_and((unique, 0x50c00, 4), (const, 0x1, 4)) | (unique, 0x10000088, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | inferred |
| 50 | 0x343fac | (unique, 0x50c00, 4) = int_right((unique, 0x55700, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x55700, 4), (const, 0x4, 4) | inferred |
| 51 | 0x343fb0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55700, 4), (const, 0x40, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55700, 4), (const, 0x40, 4) | inferred |
| 52 | 0x343fb4 | (unique, 0x28400, 4) = int_or((unique, 0x28400, 4), (unique, 0x1000005c, 4)) | (unique, 0x28400, 4) | (unique, 0x28400, 4), (unique, 0x1000005c, 4) | inferred |
| 53 | 0x343fb4 | (unique, 0x1000005c, 4) = int_left((unique, 0x10000090, 4), (const, 0x7, 4)) | (unique, 0x1000005c, 4) | (unique, 0x10000090, 4), (const, 0x7, 4) | inferred |
| 54 | 0x343fb4 | (unique, 0x10000090, 4) = int_and((unique, 0x50c00, 4), (const, 0x1, 4)) | (unique, 0x10000090, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | inferred |
| 55 | 0x343fb8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55700, 4), (const, 0x80, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55700, 4), (const, 0x80, 4) | inferred |
| 56 | 0x343fbc | (unique, 0x4fd00, 4) = int_mult((unique, 0x55700, 4), (const, 0x100, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55700, 4), (const, 0x100, 4) | inferred |
| 57 | 0x343fc0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55700, 4), (const, 0x200, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55700, 4), (const, 0x200, 4) | inferred |
| 58 | 0x343fc4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55700, 4), (const, 0x400, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55700, 4), (const, 0x400, 4) | inferred |
| 59 | 0x343fc8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55700, 4), (const, 0x800, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55700, 4), (const, 0x800, 4) | inferred |
| 60 | 0x343fcc | (unique, 0x4fd00, 4) = int_mult((unique, 0x55700, 4), (const, 0x1000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55700, 4), (const, 0x1000, 4) | inferred |
| 61 | 0x343fd0 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x800, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x800, 4) | inferred |
| 62 | 0x343fd4 | (unique, 0x28400, 4) = int_or((unique, 0x28400, 4), (unique, 0x10000068, 4)) | (unique, 0x28400, 4) | (unique, 0x28400, 4), (unique, 0x10000068, 4) | inferred |
| 63 | 0x343fd4 | (unique, 0x10000068, 4) = int_left((unique, 0x10000098, 4), (const, 0x9, 4)) | (unique, 0x10000068, 4) | (unique, 0x10000098, 4), (const, 0x9, 4) | inferred |
| 64 | 0x343fd4 | (unique, 0x10000098, 4) = int_and((unique, 0x50c00, 4), (const, 0x1, 4)) | (unique, 0x10000098, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | inferred |
| 65 | 0x343fd8 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x2000, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x2000, 4) | inferred |
| 66 | 0x343fdc | (unique, 0x5a100, 4) = int_or((unique, 0x28400, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x28400, 4), (unique, 0x24300, 4) | inferred |
| 67 | 0x343fe0 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x8000, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x8000, 4) | inferred |
| 68 | 0x343fe4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 69 | 0x343fe8 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x20000, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x20000, 4) | inferred |
| 70 | 0x343fec | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 71 | 0x343ff0 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x80000, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x80000, 4) | inferred |
| 72 | 0x343ff4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 73 | 0x343ff8 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x200000, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x200000, 4) | inferred |
| 74 | 0x343ffc | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 75 | 0x344004 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x800000, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x800000, 4) | inferred |
| 76 | 0x344008 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 77 | 0x344010 | (unique, 0x24300, 4) = int_left((unique, 0x100000a0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x100000a0, 4), (const, 0x1, 4) | inferred |
| 78 | 0x344010 | (unique, 0x100000a0, 4) = int_and((unique, 0x82b00, 4), (const, 0x2, 4)) | (unique, 0x100000a0, 4) | (unique, 0x82b00, 4), (const, 0x2, 4) | inferred |
| 79 | 0x344014 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 80 | 0x34401c | (unique, 0x24300, 4) = int_left((unique, 0x100000a8, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x100000a8, 4), (const, 0x2, 4) | inferred |
| 81 | 0x34401c | (unique, 0x100000a8, 4) = int_and((unique, 0x82b00, 4), (const, 0x4, 4)) | (unique, 0x100000a8, 4) | (unique, 0x82b00, 4), (const, 0x4, 4) | inferred |
| 82 | 0x344020 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 83 | 0x344028 | (unique, 0x24300, 4) = int_left((unique, 0x100000b0, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x100000b0, 4), (const, 0x3, 4) | inferred |
| 84 | 0x344028 | (unique, 0x100000b0, 4) = int_and((unique, 0x82b00, 4), (const, 0x8, 4)) | (unique, 0x100000b0, 4) | (unique, 0x82b00, 4), (const, 0x8, 4) | inferred |
| 85 | 0x34402c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 86 | 0x344034 | (unique, 0x24300, 4) = int_left((unique, 0x100000b8, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (unique, 0x100000b8, 4), (const, 0x4, 4) | inferred |
| 87 | 0x344034 | (unique, 0x100000b8, 4) = int_and((unique, 0x82b00, 4), (const, 0x10, 4)) | (unique, 0x100000b8, 4) | (unique, 0x82b00, 4), (const, 0x10, 4) | inferred |
| 88 | 0x344038 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 89 | 0x344040 | (unique, 0x24300, 4) = int_left((unique, 0x100000c0, 4), (const, 0x5, 4)) | (unique, 0x24300, 4) | (unique, 0x100000c0, 4), (const, 0x5, 4) | inferred |
| 90 | 0x344040 | (unique, 0x100000c0, 4) = int_and((unique, 0x82b00, 4), (const, 0x20, 4)) | (unique, 0x100000c0, 4) | (unique, 0x82b00, 4), (const, 0x20, 4) | inferred |
| 91 | 0x344044 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 92 | 0x34404c | (unique, 0x24300, 4) = int_left((unique, 0x100000c8, 4), (const, 0x6, 4)) | (unique, 0x24300, 4) | (unique, 0x100000c8, 4), (const, 0x6, 4) | inferred |
| 93 | 0x34404c | (unique, 0x100000c8, 4) = int_and((unique, 0x82b00, 4), (const, 0x40, 4)) | (unique, 0x100000c8, 4) | (unique, 0x82b00, 4), (const, 0x40, 4) | inferred |
| 94 | 0x344050 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 95 | 0x344058 | (unique, 0x24300, 4) = int_left((unique, 0x100000d0, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x100000d0, 4), (const, 0x7, 4) | inferred |
| 96 | 0x344058 | (unique, 0x100000d0, 4) = int_and((unique, 0x82b00, 4), (const, 0x80, 4)) | (unique, 0x100000d0, 4) | (unique, 0x82b00, 4), (const, 0x80, 4) | inferred |
| 97 | 0x34405c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 98 | 0x344064 | (unique, 0x24300, 4) = int_left((unique, 0x100000d8, 4), (const, 0x8, 4)) | (unique, 0x24300, 4) | (unique, 0x100000d8, 4), (const, 0x8, 4) | inferred |
| 99 | 0x344064 | (unique, 0x100000d8, 4) = int_and((unique, 0x82b00, 4), (const, 0x100, 4)) | (unique, 0x100000d8, 4) | (unique, 0x82b00, 4), (const, 0x100, 4) | inferred |
| 100 | 0x344068 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 101 | 0x344070 | (unique, 0x24300, 4) = int_left((unique, 0x100000e0, 4), (const, 0x9, 4)) | (unique, 0x24300, 4) | (unique, 0x100000e0, 4), (const, 0x9, 4) | inferred |
| 102 | 0x344070 | (unique, 0x100000e0, 4) = int_and((unique, 0x82b00, 4), (const, 0x200, 4)) | (unique, 0x100000e0, 4) | (unique, 0x82b00, 4), (const, 0x200, 4) | inferred |
| 103 | 0x344074 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 104 | 0x34407c | (unique, 0x24300, 4) = int_left((unique, 0x100000e8, 4), (const, 0xa, 4)) | (unique, 0x24300, 4) | (unique, 0x100000e8, 4), (const, 0xa, 4) | inferred |
| 105 | 0x34407c | (unique, 0x100000e8, 4) = int_and((unique, 0x82b00, 4), (const, 0x400, 4)) | (unique, 0x100000e8, 4) | (unique, 0x82b00, 4), (const, 0x400, 4) | inferred |
| 106 | 0x344080 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 107 | 0x344084 | (unique, 0x24300, 4) = int_left((unique, 0x100000f0, 4), (const, 0xb, 4)) | (unique, 0x24300, 4) | (unique, 0x100000f0, 4), (const, 0xb, 4) | inferred |
| 108 | 0x344084 | (unique, 0x100000f0, 4) = int_and((unique, 0x82b00, 4), (const, 0x800, 4)) | (unique, 0x100000f0, 4) | (unique, 0x82b00, 4), (const, 0x800, 4) | inferred |
| 109 | 0x344088 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 110 | 0x34408c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 111 | 0x344090 | (unique, 0xb700, 8) = int_sext((unique, 0x10000111, 4)) | (unique, 0xb700, 8) | (unique, 0x10000111, 4) | inferred |
| 112 | 0x344090 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 113 | 0x344090 | (unique, 0x1000011d, 8) = (unique, 0x10000115, 8) + (unique, 0xb900, 8) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (unique, 0xb900, 8) | exact |
| 114 | 0x344090 | (unique, 0x10000111, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x10000111, 4) | (unique, 0x5a100, 4) | inferred |
| 115 | 0x344090 | (unique, 0x10000115, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000115, 8) | (register, 0x4010, 8) | inferred |
| 116 | 0x344090 | (unique, 0x22800, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x22800, 8) | (unique, 0x1000011d, 8) | inferred |
| 117 | 0x344098 | (ram, 0x3304a0, 8)((register, 0x40a8, 8), (unique, 0x22800, 8)) |  | (ram, 0x3304a0, 8), (register, 0x40a8, 8), (unique, 0x22800, 8) | inferred |
| 118 | 0x34409c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 119 | 0x3440a4 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 120 | 0x3440a8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000125, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000125, 8) | inferred |
| 121 | 0x3440a8 | if ((unique, 0x2400, 1)) goto (ram, 0x343f84, 1) |  | (ram, 0x343f84, 1), (unique, 0x2400, 1) | inferred |
| 122 | 0x3440a8 | (unique, 0x10000125, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000125, 8) | (register, 0x40c0, 8) | inferred |
| 123 | 0x3440c8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x3440c8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x343f1c\n0x343f44"]
    BB1["Block 1\n0x343f44\n0x343f44"]
    BB2["Block 2\n0x343f44\n0x343f4c"]
    BB3["Block 3\n0x343f4c\n0x343f4c"]
    BB4["Block 4\n0x343f4c\n0x343f74"]
    BB5["Block 5\n0x343f78\n0x343f80"]
    BB6["Block 6\n0x343f84\n0x343f84"]
    BB7["Block 7\n0x343f84\n0x343f84"]
    BB8["Block 8\n0x343f84\n0x343f88"]
    BB9["Block 9\n0x343f88\n0x343f88"]
    BB10["Block 10\n0x343f88\n0x3440a8"]
    BB11["Block 11\n0x3440ac\n0x3440c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x343f1c | 0x343f44 | 0 | 2 |
| 1 | 0x343f44 | 0x343f44 | 1 | 1 |
| 2 | 0x343f44 | 0x343f4c | 2 | 2 |
| 3 | 0x343f4c | 0x343f4c | 1 | 1 |
| 4 | 0x343f4c | 0x343f74 | 2 | 2 |
| 5 | 0x343f78 | 0x343f80 | 1 | 1 |
| 6 | 0x343f84 | 0x343f84 | 2 | 2 |
| 7 | 0x343f84 | 0x343f84 | 1 | 1 |
| 8 | 0x343f84 | 0x343f88 | 2 | 2 |
| 9 | 0x343f88 | 0x343f88 | 1 | 1 |
| 10 | 0x343f88 | 0x3440a8 | 2 | 2 |
| 11 | 0x3440ac | 0x3440c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x343f1c\n0x343f77"]
    BB1["Block 1\n0x343f78\n0x343f83"]
    BB2["Block 2\n0x343f84\n0x3440ab"]
    BB3["Block 3\n0x3440ac\n0x3440cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x343f1c | 0x343f77 | 23 |
| 1 | 0x343f78 | 0x343f83 | 3 |
| 2 | 0x343f84 | 0x3440ab | 74 |
| 3 | 0x3440ac | 0x3440cb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | typedef GLuint uint |
| parameter | height | typedef GLuint uint |
| parameter | data | GLvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x3304a0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    dxtSwizzler_SwizzlePVR["dxtSwizzler_SwizzlePVR"]
    wrapped_glCompressedTexImage2D_caller["wrapped_glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D_caller --> dxtSwizzler_SwizzlePVR
    malloc_callee["malloc"]
    dxtSwizzler_SwizzlePVR -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    dxtSwizzler_SwizzlePVR -->|"call"| memcpy_callee
    dxtSwizzler_DXTCtoPVRC_callee["dxtSwizzler_DXTCtoPVRC"]
    dxtSwizzler_SwizzlePVR -->|"call"| dxtSwizzler_DXTCtoPVRC_callee
    free_callee["free"]
    dxtSwizzler_SwizzlePVR -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `wrapped_glCompressedTexImage2D` | `—` | `0x3451d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x343f60` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x343f70` | No | Yes | memcpy |
| `dxtSwizzler_DXTCtoPVRC` | `—` | `0x3304a0` | `0x344098` | No | Yes | dxtSwizzler_DXTCtoPVRC |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3440c8` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867100` | — | — | INDIRECTION | No | Yes |
| `0x888d40` | — | — | DATA | No | Yes |
| `0x3453a0` | wrapped_glCompressedTexImage2D | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | dxtSwizzler_SwizzlePVR | — | WRITE | Yes | Yes |
