# Function: `deflateSetDictionary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ae66c` |
| **Signature** | `int deflateSetDictionary(z_streamp strm, Bytef * dictionary, uInt dictLength)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x3ae66c` .. `0x3ae793` |

## Function Metadata

**Comment:**

deflate.c:291
DWARF DIE: 1957b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ae66c
 * Signature: int deflateSetDictionary(z_streamp strm, Bytef * dictionary, uInt dictLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: adler32 @ 0x330870 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: Bytef * | Bytef
 * TYPE: byte | byte
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: internal_state.conflict * | internal_state.conflict
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 * TYPE: typedef uInt uint | typedef uInt uint
 */

/* deflate.c:291
   DWARF DIE: 1957b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int deflateSetDictionary(z_streamp strm,Bytef *dictionary,uInt dictLength)

{
  uint uVar1;
  Bytef *__src;
  byte bVar2;
  uLong uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  internal_state_conflict *piVar9;
  
                    /* Unresolved local var: uInt length@[???]
                       Unresolved local var: IPos hash_head@[???]
                       Unresolved local var: deflate_state * s@[???]
                       Unresolved local var: uInt n@[???] */
  if (strm != (z_streamp)0x0) {
    if (dictionary == (Bytef *)0x0) {
      return -2;
    }
    piVar9 = strm->state;
    if (piVar9 == (internal_state_conflict *)0x0) {
      return -2;
    }
    if (piVar9->status == 0x2a) {
      uVar3 = adler32(strm->adler,dictionary,dictLength);
      strm->adler = uVar3;
      if (2 < dictLength) {
        uVar4 = piVar9->w_size - 0x106;
        uVar1 = uVar4;
        if (dictLength <= uVar4) {
          uVar1 = dictLength;
        }
        __src = dictionary + (dictLength - uVar4);
        if (dictLength <= uVar4) {
          __src = dictionary;
        }
        memcpy(piVar9->window,__src,(ulong)uVar1);
        pbVar5 = piVar9->window;
        piVar9->strstart = uVar1;
        piVar9->block_start = (ulong)uVar1;
        uVar6 = piVar9->hash_mask;
        uVar7 = piVar9->hash_shift;
        bVar2 = *pbVar5;
        piVar9->ins_h = (uint)bVar2;
        uVar8 = ((uint)bVar2 << (ulong)(uVar7 & 0x1f) ^ (uint)pbVar5[1]) & uVar6;
        uVar4 = 2;
        piVar9->ins_h = uVar8;
        while( true ) {
          uVar6 = (uVar8 << (ulong)(uVar7 & 0x1f) ^ (uint)pbVar5[uVar4]) & uVar6;
          piVar9->ins_h = uVar6;
          piVar9->prev[piVar9->w_mask & uVar4 - 2] = piVar9->head[uVar6];
          piVar9->head[piVar9->ins_h] = (Posf)(uVar4 - 2);
          if (uVar1 - 3 < uVar4 - 1) break;
          uVar8 = piVar9->ins_h;
          uVar6 = piVar9->hash_mask;
          uVar7 = piVar9->hash_shift;
          pbVar5 = piVar9->window;
          uVar4 = uVar4 + 1;
        }
      }
      return 0;
    }
  }
  return -2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ae688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3ae688` | **CBRANCH** | `` | `(ram, 0x3ae780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ae690` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3ae690` | **CBRANCH** | `` | `(ram, 0x3ae784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3ae694` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3ae694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ae698` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3ae698` | **CBRANCH** | `` | `(ram, 0x3ae784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3ae69c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x3ae69c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3ae6a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2a, 4)` | Integer equality comparison (==) |
| 11 | `0x3ae6a4` | **CBRANCH** | `` | `(ram, 0x3ae780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3ae6a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3ae6a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3ae6b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 15 | `0x3ae6b8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 16 | `0x3ae6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x3ae6bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3ae6c0` | **CBRANCH** | `` | `(ram, 0x3ae778, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3ae6c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x3ae6c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ae6c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x3ae6c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3ae6cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x106, 4)` | Integer subtraction |
| 24 | `0x3ae6d0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x78c00, 4)` | Integer subtraction |
| 25 | `0x3ae6d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x3ae6d4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 27 | `0x3ae6d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3ae6dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3ae6dc` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x3ae6dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3ae6dc` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 32 | `0x3ae6dc` | **COPY** | `(unique, 0x10000108, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 33 | `0x3ae6e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3ae6e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000010c, 8), (unique, 0x10000114, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3ae6e0` | **COPY** | `(unique, 0x1000010c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 36 | `0x3ae6e0` | **COPY** | `(unique, 0x10000114, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 37 | `0x3ae6e8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (reg...` | Direct function call |
| 38 | `0x3ae6ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x3ae6ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3ae6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 41 | `0x3ae6f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3ae6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8)` | Store value to memory address |
| 43 | `0x3ae6f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3ae6f8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 45 | `0x3ae6f8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 46 | `0x3ae6f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3ae6f8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40b0, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3ae6fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 49 | `0x3ae700` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Integer subtraction |
| 50 | `0x3ae704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 51 | `0x3ae704` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x3ae704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3ae708` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3ae708` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x3ae70c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 56 | `0x3ae70c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x3ae70c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4048, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 58 | `0x3ae710` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x4f200, 4), (register, 0x4068, 4)` | Bitwise exclusive OR |
| 59 | `0x3ae710` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x3ae714` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3fe00, 4), (unique, 0x47c00, 4)` | Bitwise AND |
| 61 | `0x3ae718` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 62 | `0x3ae71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 63 | `0x3ae71c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3ae720` | **BRANCH** | `` | `(ram, 0x3ae734, 1)` | Unconditional jump to target address |
| 65 | `0x3ae724` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x3ae724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3ae728` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 68 | `0x3ae728` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 69 | `0x3ae728` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3ae728` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40b0, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3ae72c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x3ae72c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3ae730` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x3ae734` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x3ae734` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3ae734` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 77 | `0x3ae734` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3ae734` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3ae734` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3ae734` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x24900, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3ae734` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3ae738` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4060, 4), (const, 0x1f, 4)` | Bitwise AND |
| 83 | `0x3ae738` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3ae738` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4068, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 85 | `0x3ae73c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 86 | `0x3ae73c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 87 | `0x3ae73c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3ae73c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3ae740` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x4f200, 4), (register, 0x4050, 4)` | Bitwise exclusive OR |
| 90 | `0x3ae740` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x3ae744` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3fe00, 4), (register, 0x4058, 4)` | Bitwise AND |
| 92 | `0x3ae748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x3ae748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3ae74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 95 | `0x3ae74c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3ae750` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x3ae750` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 98 | `0x3ae750` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3ae754` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer subtraction |
| 100 | `0x3ae758` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Bitwise AND |
| 101 | `0x3ae75c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x3ae75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 103 | `0x3ae75c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3ae760` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x3ae760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3ae764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x3ae764` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x3ae764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3ae768` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 110 | `0x3ae770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 111 | `0x3ae770` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x3ae770` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3ae774` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 114 | `0x3ae774` | **CBRANCH** | `` | `(ram, 0x3ae724, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 115 | `0x3ae790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 116 | `0x3ae790` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 117 | `0x3ae790` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x3ae790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 119 | `0x3ae790` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 120 | `0x3ae790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 121 | `0x3ae790` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 122 | `0x3ae790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 103 | 332 | 229 |
| uVar1 | (unique, 0x10000104, 4) | ? | — | 332 | 668 | 336 |
| uVar1 | (unique, 0x10000108, 4) | ? | — | 332 | 669 | 337 |
| __src | (unique, 0x3b500, 8) | ? | — | 111 | 335 | 224 |
| __src | (unique, 0x1000010c, 8) | ? | — | 335 | 670 | 335 |
| __src | (unique, 0x10000114, 8) | ? | — | 335 | 671 | 336 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 127 | 482 | 355 |
| uVar3 | (register, 0x4000, 8) | ? | — | 59 | 71 | 12 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 254 | 588 | 334 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 79 | 668 | 589 |
| uVar4 | (register, 0x4048, 4) | ? | — | 148 | 588 | 440 |
| uVar4 | (register, 0x4048, 4) | ? | — | 588 | 589 | 1 |
| pbVar5 | (register, 0x4050, 8) | ? | — | 151 | 504 | 353 |
| pbVar5 | (register, 0x4050, 8) | ? | — | 113 | 504 | 391 |
| pbVar5 | (register, 0x4050, 8) | ? | — | 250 | 504 | 254 |
| uVar6 | (unique, 0x24900, 4) | ? | — | 166 | 173 | 7 |
| uVar6 | (unique, 0x47c00, 4) | ? | — | 119 | 572 | 453 |
| uVar6 | (unique, 0x47c00, 4) | ? | — | 242 | 572 | 330 |
| uVar6 | (register, 0x4058, 4) | ? | — | 166 | 572 | 406 |
| uVar7 | (unique, 0x48000, 4) | ? | — | 122 | 577 | 455 |
| uVar7 | (unique, 0x48000, 4) | ? | — | 245 | 577 | 332 |
| uVar7 | (register, 0x4060, 4) | ? | — | 154 | 577 | 423 |
| uVar8 | (unique, 0x24900, 4) | ? | — | 142 | 585 | 443 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 239 | 585 | 346 |
| uVar8 | (register, 0x4068, 4) | ? | — | 156 | 585 | 429 |
| piVar9 | (register, 0x40b0, 8) | ? | — | 36 | 666 | 630 |
| strm | (register, 0x4000, 8) | ? | — | 28 | 645 | 617 |
| dictionary | (register, 0x4008, 8) | ? | — | 33 | 671 | 638 |
| dictLength | (register, 0x4010, 4) | ? | — | 59 | 669 | 610 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| strm | typedef z_streamp z_stream.conflict * | 1 |
| dictionary | Bytef * | 1 |
| dictLength | typedef uInt uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x3ae6dc | INT_ZEXT@0x3ae6dc, STORE@0x3ae6f0, INT_SUB@0x3ae700 |
| __src | (unique, 0x3b500, 8) | 0x3ae6e0 | CALL@0x3ae6e8 |
| uVar4 | (register, 0x4048, 4) | 0x3ae734 | INT_ZEXT@0x3ae734, INT_SUB@0x3ae754, INT_SUB@0x3ae768, INT_ADD@0x3ae730 |
| pbVar5 | (register, 0x4050, 8) | 0x3ae734 | PTRADD@0x3ae734 |
| uVar6 | (register, 0x4058, 4) | 0x3ae734 | INT_AND@0x3ae744 |
| uVar7 | (register, 0x4060, 4) | 0x3ae734 | INT_AND@0x3ae738 |
| uVar8 | (register, 0x4068, 4) | 0x3ae734 | INT_LEFT@0x3ae738 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 98

## Decompiler AST

Nodes: 263 | Edges: 262

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ae66c | — |
| block_1 | BlockNode | B1 | 0x3ae68c | — |
| block_2 | BlockNode | B2 | 0x3ae784 | — |
| block_3 | BlockNode | B3 | 0x3ae694 | — |
| block_4 | BlockNode | B4 | 0x3ae784 | — |
| block_5 | BlockNode | B5 | 0x3ae69c | — |
| block_6 | BlockNode | B6 | 0x3ae6a8 | — |
| block_7 | BlockNode | B7 | 0x3ae6c4 | — |
| block_8 | BlockNode | B8 | 0x3ae6dc | — |
| block_9 | BlockNode | B9 | 0x3ae6dc | — |
| block_10 | BlockNode | B10 | 0x3ae6e0 | — |
| block_11 | BlockNode | B11 | 0x3ae6e0 | — |
| block_12 | BlockNode | B12 | 0x3ae734 | — |
| block_13 | BlockNode | B13 | 0x3ae724 | — |
| block_14 | BlockNode | B14 | 0x3ae778 | — |
| block_15 | BlockNode | B15 | 0x3ae780 | — |
| stmt_0 | StmtNode | assignment | 0x3ae688 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ae688 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ae780, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ae690 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3ae690 | 3 |
| expr_7 | ExprNode | None (ram, 0x3ae784, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3ae694 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ae694 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ae698 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3ae698 | 7 |
| expr_15 | ExprNode | None (ram, 0x3ae784, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3ae69c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ae69c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ae6a0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3ae6a4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3ae780, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3ae6a8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ae6a8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3ae6b4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x330870, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x3ae6b8 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | store | 0x3ae6bc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ae6bc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3ae6c0 | 18 |
| expr_37 | ExprNode | None (ram, 0x3ae778, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3ae6c4 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ae6c4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3ae6c8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ae6c8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x48, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ae6cc | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x106, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ae6d0 | 24 |
| expr_49 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (unique, 0x78c00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ae6d0 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x79a00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ae6d4 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (register, 0x4010, 4), (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ae6d8 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_56 | StmtNode | branch | 0x3ae6dc | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ae6dc | 29 |
| expr_59 | ExprNode | (register, 0x4098, 8) (unique, 0x3b200, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ae6dc | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000104, 4), (unique, 0x10000108, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ae6dc | 31 |
| expr_63 | ExprNode | (unique, 0x10000104, 4) (unique, 0x78c00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ae6dc | 32 |
| expr_65 | ExprNode | (unique, 0x10000108, 4) (register, 0x4010, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3ae6e0 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ae6e0 | 34 |
| expr_69 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000010c, 8), (unique, 0x10000114, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ae6e0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x24100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ae6e0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000114, 8) (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | call | 0x3ae6e8 | 37 |
| expr_75 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (regist... | — | — |
| stmt_76 | StmtNode | load | 0x3ae6ec | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ae6ec | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x48, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3ae6f0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ae6f0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x94, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3ae6f4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ae6f4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x80, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3ae6f8 | 44 |
| expr_89 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3ae6f8 | 45 |
| expr_91 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ae6f8 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0x74, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ae6f8 | 47 |
| expr_95 | ExprNode | (unique, 0x47f00, 8) (register, 0x40b0, 8), (const, 0x78, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3ae6fc | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ae700 | 49 |
| expr_99 | ExprNode | (unique, 0x78c00, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_100 | StmtNode | store | 0x3ae704 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ae704 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ae704 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x68, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ae708 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3ae708 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ae70c | 55 |
| expr_111 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48000, 4), (const, 0x1f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ae70c | 56 |
| expr_113 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ae70c | 57 |
| expr_115 | ExprNode | (unique, 0x4f200, 4) (register, 0x4048, 4), (unique, 0x4f000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ae710 | 58 |
| expr_117 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x4f200, 4), (register, 0x4068, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ae710 | 59 |
| expr_119 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ae714 | 60 |
| expr_121 | ExprNode | (unique, 0x24900, 4) (unique, 0x3fe00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ae718 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | store | 0x3ae71c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ae71c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x68, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x3ae720 | 64 |
| expr_129 | ExprNode | None (ram, 0x3ae734, 1) | — | — |
| stmt_130 | StmtNode | load | 0x3ae724 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ae724 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x68, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3ae728 | 67 |
| expr_135 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3ae728 | 68 |
| expr_137 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ae728 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0x74, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ae728 | 70 |
| expr_141 | ExprNode | (unique, 0x47f00, 8) (register, 0x40b0, 8), (const, 0x78, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3ae72c | 71 |
| expr_143 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ae72c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x48, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ae730 | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ae734 | 74 |
| expr_149 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ae734 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3ae734 | 76 |
| expr_153 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ae734 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ae734 | 78 |
| expr_157 | ExprNode | (register, 0x4058, 4) (unique, 0x47c00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ae734 | 79 |
| expr_159 | ExprNode | (register, 0x4060, 4) (unique, 0x48000, 4), (unique, 0x48000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ae734 | 80 |
| expr_161 | ExprNode | (register, 0x4068, 4) (unique, 0x24900, 4), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ae734 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ae738 | 82 |
| expr_165 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4060, 4), (const, 0x1f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ae738 | 83 |
| expr_167 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ae738 | 84 |
| expr_169 | ExprNode | (unique, 0x4f200, 4) (register, 0x4068, 4), (unique, 0x4f000, 8) | — | — |
| stmt_170 | StmtNode | load | 0x3ae73c | 85 |
| expr_171 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3ae73c | 86 |
| expr_173 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ae73c | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0x58, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ae73c | 88 |
| expr_177 | ExprNode | (unique, 0x48500, 8) (register, 0x40b0, 8), (const, 0x60, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ae740 | 89 |
| expr_179 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x4f200, 4), (register, 0x4050, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ae740 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ae744 | 91 |
| expr_183 | ExprNode | (unique, 0x24900, 4) (unique, 0x3fe00, 4), (register, 0x4058, 4) | — | — |
| stmt_184 | StmtNode | load | 0x3ae748 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ae748 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x40, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3ae74c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ae74c | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x68, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ae750 | 96 |
| expr_193 | ExprNode | (unique, 0xab00, 8) (unique, 0x24900, 4) | — | — |
| stmt_194 | StmtNode | load | 0x3ae750 | 97 |
| expr_195 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ae750 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ae754 | 99 |
| expr_199 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ae758 | 100 |
| expr_201 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ae75c | 101 |
| expr_203 | ExprNode | (unique, 0xab00, 8) (unique, 0x24900, 4) | — | — |
| stmt_204 | StmtNode | store | 0x3ae75c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ae75c | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3ae760 | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ae760 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x60, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3ae764 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ae764 | 107 |
| expr_215 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ae764 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x68, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ae768 | 109 |
| expr_219 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | store | 0x3ae770 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ae770 | 111 |
| expr_223 | ExprNode | (unique, 0x74c00, 2) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ae770 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x2... | — | — |
| stmt_226 | StmtNode | assignment | 0x3ae774 | 113 |
| expr_227 | ExprNode | (unique, 0x2000, 1) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x3ae774 | 114 |
| expr_229 | ExprNode | None (ram, 0x3ae724, 1), (unique, 0x2000, 1) | — | — |
| stmt_230 | StmtNode | return | 0x3ae790 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ae790 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ae790 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | return | 0x3ae790 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ae790 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_240 | StmtNode | return | 0x3ae790 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ae790 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_244 | StmtNode | return | 0x3ae790 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ae688 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ae688 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae780, 1) |  | (ram, 0x3ae780, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ae690 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ae690 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae784, 1) |  | (ram, 0x3ae784, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3ae694 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3ae694 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 6 | 0x3ae698 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3ae698 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae784, 1) |  | (ram, 0x3ae784, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3ae69c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x3ae69c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3ae6a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2a, 4) | inferred |
| 11 | 0x3ae6a4 | if ((register, 0x108, 1)) goto (ram, 0x3ae780, 1) |  | (ram, 0x3ae780, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3ae6a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3ae6a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 14 | 0x3ae6b4 | (register, 0x4000, 8) = (ram, 0x330870, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x330870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 15 | 0x3ae6b8 | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x4010, 4) | inferred |
| 16 | 0x3ae6bc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 17 | 0x3ae6bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 18 | 0x3ae6c0 | if ((register, 0x105, 1)) goto (ram, 0x3ae778, 1) |  | (ram, 0x3ae778, 1), (register, 0x105, 1) | inferred |
| 19 | 0x3ae6c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x3ae6c4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 21 | 0x3ae6c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x3ae6c8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x48, 8) | inferred |
| 23 | 0x3ae6cc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x106, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x106, 4) | exact |
| 24 | 0x3ae6d0 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (unique, 0x78c00, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x78c00, 4) | exact |
| 25 | 0x3ae6d0 | (register, 0x4048, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4048, 8) | (unique, 0x79a00, 4) | inferred |
| 26 | 0x3ae6d4 | (register, 0x105, 1) = int_lessequal((register, 0x4010, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (unique, 0x78c00, 4) | inferred |
| 27 | 0x3ae6d8 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 28 | 0x3ae6dc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 29 | 0x3ae6dc | (register, 0x4098, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4098, 8) | (unique, 0x3b200, 4) | inferred |
| 30 | 0x3ae6dc | (unique, 0x3b200, 4) = phi((unique, 0x10000104, 4), (unique, 0x10000108, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000104, 4), (unique, 0x10000108, 4) | inferred |
| 31 | 0x3ae6dc | (unique, 0x10000104, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000104, 4) | (unique, 0x78c00, 4) | inferred |
| 32 | 0x3ae6dc | (unique, 0x10000108, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000108, 4) | (register, 0x4010, 4) | inferred |
| 33 | 0x3ae6e0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 34 | 0x3ae6e0 | (unique, 0x3b500, 8) = phi((unique, 0x1000010c, 8), (unique, 0x10000114, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000010c, 8), (unique, 0x10000114, 8) | inferred |
| 35 | 0x3ae6e0 | (unique, 0x1000010c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000010c, 8) | (unique, 0x24100, 8) | inferred |
| 36 | 0x3ae6e0 | (unique, 0x10000114, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000114, 8) | (register, 0x4008, 8) | inferred |
| 37 | 0x3ae6e8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x3b500, 8), (register, 0x4098, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (r... | inferred |
| 38 | 0x3ae6ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x3ae6ec | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x48, 8) | inferred |
| 40 | 0x3ae6f0 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 41 | 0x3ae6f0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x94, 8) | inferred |
| 42 | 0x3ae6f4 | *((unique, 0xc200, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8) | exact |
| 43 | 0x3ae6f4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x80, 8) | inferred |
| 44 | 0x3ae6f8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 45 | 0x3ae6f8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 46 | 0x3ae6f8 | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x74, 8) | inferred |
| 47 | 0x3ae6f8 | (unique, 0x47f00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x78, 8)) | (unique, 0x47f00, 8) | (register, 0x40b0, 8), (const, 0x78, 8) | inferred |
| 48 | 0x3ae6fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 49 | 0x3ae700 | (unique, 0x78c00, 4) = (unique, 0x3b200, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | exact |
| 50 | 0x3ae704 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 51 | 0x3ae704 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x3ae704 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x68, 8) | inferred |
| 53 | 0x3ae708 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3ae708 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x3ae70c | (unique, 0x4ee00, 4) = int_and((unique, 0x48000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48000, 4), (const, 0x1f, 4) | inferred |
| 56 | 0x3ae70c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 57 | 0x3ae70c | (unique, 0x4f200, 4) = int_left((register, 0x4048, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4048, 4), (unique, 0x4f000, 8) | inferred |
| 58 | 0x3ae710 | (unique, 0x3fe00, 4) = int_xor((unique, 0x4f200, 4), (register, 0x4068, 4)) | (unique, 0x3fe00, 4) | (unique, 0x4f200, 4), (register, 0x4068, 4) | inferred |
| 59 | 0x3ae710 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x3ae714 | (unique, 0x24900, 4) = int_and((unique, 0x3fe00, 4), (unique, 0x47c00, 4)) | (unique, 0x24900, 4) | (unique, 0x3fe00, 4), (unique, 0x47c00, 4) | inferred |
| 61 | 0x3ae718 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 62 | 0x3ae71c | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 63 | 0x3ae71c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x68, 8) | inferred |
| 64 | 0x3ae720 | branch((ram, 0x3ae734, 1)) |  | (ram, 0x3ae734, 1) | inferred |
| 65 | 0x3ae724 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x3ae724 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x68, 8) | inferred |
| 67 | 0x3ae728 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 68 | 0x3ae728 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 69 | 0x3ae728 | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x74, 8) | inferred |
| 70 | 0x3ae728 | (unique, 0x47f00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x78, 8)) | (unique, 0x47f00, 8) | (register, 0x40b0, 8), (const, 0x78, 8) | inferred |
| 71 | 0x3ae72c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x3ae72c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x48, 8) | inferred |
| 73 | 0x3ae730 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 74 | 0x3ae734 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 75 | 0x3ae734 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 76 | 0x3ae734 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 77 | 0x3ae734 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 78 | 0x3ae734 | (register, 0x4058, 4) = phi((unique, 0x47c00, 4), (unique, 0x47c00, 4)) | (register, 0x4058, 4) | (unique, 0x47c00, 4), (unique, 0x47c00, 4) | inferred |
| 79 | 0x3ae734 | (register, 0x4060, 4) = phi((unique, 0x48000, 4), (unique, 0x48000, 4)) | (register, 0x4060, 4) | (unique, 0x48000, 4), (unique, 0x48000, 4) | inferred |
| 80 | 0x3ae734 | (register, 0x4068, 4) = phi((unique, 0x24900, 4), (unique, 0x48f00, 4)) | (register, 0x4068, 4) | (unique, 0x24900, 4), (unique, 0x48f00, 4) | inferred |
| 81 | 0x3ae734 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 82 | 0x3ae738 | (unique, 0x4ee00, 4) = int_and((register, 0x4060, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4060, 4), (const, 0x1f, 4) | inferred |
| 83 | 0x3ae738 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 84 | 0x3ae738 | (unique, 0x4f200, 4) = int_left((register, 0x4068, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4068, 4), (unique, 0x4f000, 8) | inferred |
| 85 | 0x3ae73c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 86 | 0x3ae73c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 87 | 0x3ae73c | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x58, 8) | inferred |
| 88 | 0x3ae73c | (unique, 0x48500, 8) = ptrsub((register, 0x40b0, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x40b0, 8), (const, 0x60, 8) | inferred |
| 89 | 0x3ae740 | (unique, 0x3fe00, 4) = int_xor((unique, 0x4f200, 4), (register, 0x4050, 4)) | (unique, 0x3fe00, 4) | (unique, 0x4f200, 4), (register, 0x4050, 4) | inferred |
| 90 | 0x3ae740 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 91 | 0x3ae744 | (unique, 0x24900, 4) = int_and((unique, 0x3fe00, 4), (register, 0x4058, 4)) | (unique, 0x24900, 4) | (unique, 0x3fe00, 4), (register, 0x4058, 4) | inferred |
| 92 | 0x3ae748 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x3ae748 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | inferred |
| 94 | 0x3ae74c | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 95 | 0x3ae74c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x68, 8) | inferred |
| 96 | 0x3ae750 | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 97 | 0x3ae750 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 98 | 0x3ae750 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 99 | 0x3ae754 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x2, 4) | exact |
| 100 | 0x3ae758 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 101 | 0x3ae75c | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 102 | 0x3ae75c | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 103 | 0x3ae75c | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 104 | 0x3ae760 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x3ae760 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x60, 8) | inferred |
| 106 | 0x3ae764 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x3ae764 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 108 | 0x3ae764 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x68, 8) | inferred |
| 109 | 0x3ae768 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 110 | 0x3ae770 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 111 | 0x3ae770 | (unique, 0x74c00, 2) = subpiece((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x3ae770 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 113 | 0x3ae774 | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 114 | 0x3ae774 | if ((unique, 0x2000, 1)) goto (ram, 0x3ae724, 1) |  | (ram, 0x3ae724, 1), (unique, 0x2000, 1) | inferred |
| 115 | 0x3ae790 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 116 | 0x3ae790 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 117 | 0x3ae790 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x3ae790 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 119 | 0x3ae790 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 120 | 0x3ae790 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 121 | 0x3ae790 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 122 | 0x3ae790 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae66c\n0x3ae688"]
    BB1["Block 1\n0x3ae68c\n0x3ae690"]
    BB2["Block 2\n0x3ae784\n0x3ae790"]
    BB3["Block 3\n0x3ae694\n0x3ae698"]
    BB4["Block 4\n0x3ae784\n0x3ae790"]
    BB5["Block 5\n0x3ae69c\n0x3ae6a4"]
    BB6["Block 6\n0x3ae6a8\n0x3ae6c0"]
    BB7["Block 7\n0x3ae6c4\n0x3ae6dc"]
    BB8["Block 8\n0x3ae6dc\n0x3ae6dc"]
    BB9["Block 9\n0x3ae6dc\n0x3ae6e0"]
    BB10["Block 10\n0x3ae6e0\n0x3ae6e0"]
    BB11["Block 11\n0x3ae6e0\n0x3ae720"]
    BB12["Block 12\n0x3ae734\n0x3ae774"]
    BB13["Block 13\n0x3ae724\n0x3ae730"]
    BB14["Block 14\n0x3ae778\n0x3ae790"]
    BB15["Block 15\n0x3ae780\n0x3ae790"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ae66c | 0x3ae688 | 0 | 2 |
| 1 | 0x3ae68c | 0x3ae690 | 1 | 2 |
| 2 | 0x3ae784 | 0x3ae790 | 1 | 0 |
| 3 | 0x3ae694 | 0x3ae698 | 1 | 2 |
| 4 | 0x3ae784 | 0x3ae790 | 1 | 0 |
| 5 | 0x3ae69c | 0x3ae6a4 | 1 | 2 |
| 6 | 0x3ae6a8 | 0x3ae6c0 | 1 | 2 |
| 7 | 0x3ae6c4 | 0x3ae6dc | 1 | 2 |
| 8 | 0x3ae6dc | 0x3ae6dc | 1 | 1 |
| 9 | 0x3ae6dc | 0x3ae6e0 | 2 | 2 |
| 10 | 0x3ae6e0 | 0x3ae6e0 | 1 | 1 |
| 11 | 0x3ae6e0 | 0x3ae720 | 2 | 1 |
| 12 | 0x3ae734 | 0x3ae774 | 2 | 2 |
| 13 | 0x3ae724 | 0x3ae730 | 1 | 1 |
| 14 | 0x3ae778 | 0x3ae790 | 2 | 0 |
| 15 | 0x3ae780 | 0x3ae790 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae66c\n0x3ae68b"]
    BB1["Block 1\n0x3ae68c\n0x3ae693"]
    BB2["Block 2\n0x3ae694\n0x3ae69b"]
    BB3["Block 3\n0x3ae69c\n0x3ae6a7"]
    BB4["Block 4\n0x3ae6a8\n0x3ae6c3"]
    BB5["Block 5\n0x3ae6c4\n0x3ae723"]
    BB6["Block 6\n0x3ae724\n0x3ae733"]
    BB7["Block 7\n0x3ae734\n0x3ae777"]
    BB8["Block 8\n0x3ae778\n0x3ae77f"]
    BB9["Block 9\n0x3ae780\n0x3ae783"]
    BB10["Block 10\n0x3ae784\n0x3ae793"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ae66c | 0x3ae68b | 8 |
| 1 | 0x3ae68c | 0x3ae693 | 2 |
| 2 | 0x3ae694 | 0x3ae69b | 2 |
| 3 | 0x3ae69c | 0x3ae6a7 | 3 |
| 4 | 0x3ae6a8 | 0x3ae6c3 | 7 |
| 5 | 0x3ae6c4 | 0x3ae723 | 24 |
| 6 | 0x3ae724 | 0x3ae733 | 4 |
| 7 | 0x3ae734 | 0x3ae777 | 17 |
| 8 | 0x3ae778 | 0x3ae77f | 2 |
| 9 | 0x3ae780 | 0x3ae783 | 1 |
| 10 | 0x3ae784 | 0x3ae793 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 1 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 11 | 12 |
| 12 | 13 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | strm | typedef z_streamp z_stream.conflict * |
| parameter | dictionary | Bytef * |
| parameter | dictLength | typedef uInt uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330870, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    deflateSetDictionary["deflateSetDictionary"]
    adler32_callee["adler32"]
    deflateSetDictionary -->|"call"| adler32_callee
    memcpy_callee["memcpy"]
    deflateSetDictionary -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `adler32` | `—` | `0x330870` | `0x3ae6b4` | No | Yes | adler32 |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3ae6e8` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a990` | — | — | INDIRECTION | No | Yes |
| `0x897030` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | deflateSetDictionary | — | WRITE | Yes | Yes |
