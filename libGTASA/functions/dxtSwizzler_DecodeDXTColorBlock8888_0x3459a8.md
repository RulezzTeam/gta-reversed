# Function: `dxtSwizzler_DecodeDXTColorBlock8888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3459a8` |
| **Signature** | `void dxtSwizzler_DecodeDXTColorBlock8888(u1 * dxtBlock, u4 * pixels, u4 pitch, bool doColorCompare, bool hasAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x3459a8` .. `0x345bbb` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:264
DWARF DIE: 2eb1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3459a8
 * Signature: void dxtSwizzler_DecodeDXTColorBlock8888(u1 * dxtBlock, u4 * pixels, u4 pitch, bool doColorCompare, bool hasAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AssignBlockToPixels<unsigned_int> @ 0x328b10 | (global)
 * CALLEE: OrBlockToPixels<unsigned_int> @ 0x322870 | (global)
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: u1 * | u1
 * TYPE: u4 * | u4
 * TYPE: typedef u4 uint | typedef u4 uint
 * TYPE: bool | bool
 */

/* DXTTextureSwizzler.cpp:264
   DWARF DIE: 2eb1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void dxtSwizzler_DecodeDXTColorBlock8888
               (u1 *dxtBlock,u4 *pixels,u4 pitch,bool doColorCompare,bool hasAlpha)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
                    /* Unresolved local var: u4[4] colorTable@[DW_OP_breg31(sp): 0] */
  bVar3 = *dxtBlock;
  uVar4 = (uint)dxtBlock[1] << 8;
                    /* Begin: inline u4 From16To32(u2 srcColor) */
  uVar1 = bVar3 >> 2 & 7 | (bVar3 & 0x1f) << 3;
  uVar6 = (uVar4 & 0xf800 | (uint)dxtBlock[1] << 3) >> 8;
  uVar2 = (uVar4 & 0x700) >> 3 | bVar3 >> 3 & 0xfffffffc | uVar4 >> 9 & 3;
  local_20 = uVar1 << 0x10 | uVar6 | uVar2 << 8;
  bVar3 = (byte)*(ushort *)(dxtBlock + 2);
  uVar5 = (uint)dxtBlock[3] << 8;
                    /* Begin: inline u4 From16To32(u2 srcColor) */
  uVar7 = (uVar5 & 0xf800 | (uint)dxtBlock[3] << 3) >> 8;
  uVar4 = bVar3 >> 2 & 7 | (bVar3 & 0x1f) << 3;
  uVar5 = (uVar5 & 0x700) >> 3 | bVar3 >> 3 & 0xfffffffc | uVar5 >> 9 & 3;
  local_1c = uVar4 << 0x10 | uVar7 | uVar5 << 8;
  if ((doColorCompare) && (*(ushort *)dxtBlock < *(ushort *)(dxtBlock + 2))) {
    local_18 = uVar6 + uVar7 >> 1 | (uVar2 + uVar5 >> 1) << 8 | (uVar1 + uVar4 >> 1) << 0x10;
  }
  else {
    local_18 = ((uint)((ulong)(((uVar2 << 8) >> 7) + uVar5) * 0xaaaaaaab >> 0x20) & 0x1fffffe) << 7
               | (uVar6 * 2 + uVar7) / 3 |
               ((uint)((ulong)(((uVar1 << 0x10) >> 0xf) + uVar4) * 0xaaaaaaab >> 0x20) & 0x1fffe) <<
               0xf;
    local_14 = ((uint)((ulong)(((uVar5 << 8) >> 7) + uVar2) * 0xaaaaaaab >> 0x20) & 0x1fffffe) << 7
               | (uVar7 * 2 + uVar6) / 3 |
               ((uint)((ulong)(((uVar4 << 0x10) >> 0xf) + uVar1) * 0xaaaaaaab >> 0x20) & 0x1fffe) <<
               0xf;
    if (!doColorCompare) {
      OrBlockToPixels<unsigned_int>(dxtBlock,pixels,pitch,&local_20);
      return;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: u4 alphaConst@[???] */
    if (local_14 != 0) {
      local_14 = local_14 | 0xff000000;
      goto LAB_00345b74;
    }
  }
  local_14 = local_18;
  if (!hasAlpha) {
    local_14 = local_18 | 0xff000000;
  }
LAB_00345b74:
  local_20 = local_20 | 0xff000000;
  local_1c = local_1c | 0xff000000;
  local_18 = local_18 | 0xff000000;
  AssignBlockToPixels<unsigned_int>(dxtBlock,pixels,pitch,&local_20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3459a8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3459a8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3459b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x3459b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x3459b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 5 | `0x3459b8` | **LOAD** | `(unique, 0x1000011d, 2)` | `(const, 0x1b1, 4), (unique, 0x10000313, 8)` | Load value from memory address |
| 6 | `0x3459b8` | **CAST** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x3459bc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Left bit shift |
| 8 | `0x3459bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x3459c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0xf800, 4)` | Bitwise AND |
| 10 | `0x3459c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0x1f, 4)` | Bitwise AND |
| 11 | `0x3459c4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x3459c8` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000001a, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x3459c8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 14 | `0x3459c8` | **INT_RIGHT** | `(unique, 0x1000001a, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x3459cc` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Left bit shift |
| 16 | `0x3459cc` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 17 | `0x3459d0` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Left bit shift |
| 18 | `0x3459d0` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x81f00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 19 | `0x3459d4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x28800, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x3459d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x700, 4)` | Bitwise AND |
| 21 | `0x3459e0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x3459e4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x28400, 4), (const, 0x10, 4)` | Left bit shift |
| 23 | `0x3459e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3459e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x3459ec` | **INT_ZEXT** | `(unique, 0x2a200, 4)` | `(unique, 0x1000009f, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x3459ec` | **INT_RIGHT** | `(unique, 0x1000009f, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x3459f0` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x4fd00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x3459f0` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x3, 4)` | Bitwise AND |
| 29 | `0x3459f0` | **INT_OR** | `(unique, 0x2a600, 4)` | `(unique, 0x50c00, 4), (unique, 0x1000028f, 4)` | Bitwise OR |
| 30 | `0x3459f0` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 31 | `0x3459f0` | **INT_AND** | `(unique, 0x1000028f, 4)` | `(unique, 0x2a200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 32 | `0x3459f4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x2a700, 4), (const, 0x8, 4)` | Left bit shift |
| 33 | `0x3459f4` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x50c00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 34 | `0x3459f4` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28200, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 35 | `0x3459f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3459f8` | **LOAD** | `(unique, 0x100002e5, 2)` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8)` | Load value from memory address |
| 37 | `0x3459f8` | **LOAD** | `(unique, 0x10000121, 2)` | `(const, 0x1b1, 4), (unique, 0x10000323, 8)` | Load value from memory address |
| 38 | `0x3459f8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002e5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x3459f8` | **CAST** | `(unique, 0x1000031b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 40 | `0x3459f8` | **CAST** | `(unique, 0x10000323, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 41 | `0x3459fc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Left bit shift |
| 42 | `0x3459fc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x345a00` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0xf800, 4)` | Bitwise AND |
| 44 | `0x345a04` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x3, 4)` | Left bit shift |
| 45 | `0x345a04` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 46 | `0x345a08` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x700, 4)` | Bitwise AND |
| 47 | `0x345a0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 48 | `0x345a0c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x345a10` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000004d, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x345a10` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 51 | `0x345a10` | **INT_RIGHT** | `(unique, 0x1000004d, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x345a14` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x345a18` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x28800, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x345a1c` | **INT_ZEXT** | `(unique, 0x2a200, 4)` | `(unique, 0x100000a8, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x345a1c` | **INT_RIGHT** | `(unique, 0x100000a8, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x345a20` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Left bit shift |
| 57 | `0x345a20` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x81f00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 58 | `0x345a28` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x4fd00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x345a28` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x3, 4)` | Bitwise AND |
| 60 | `0x345a28` | **INT_OR** | `(unique, 0x2a600, 4)` | `(unique, 0x50c00, 4), (unique, 0x10000297, 4)` | Bitwise OR |
| 61 | `0x345a28` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 62 | `0x345a28` | **INT_AND** | `(unique, 0x10000297, 4)` | `(unique, 0x2a200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 63 | `0x345a2c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x28400, 4), (const, 0x10, 4)` | Left bit shift |
| 64 | `0x345a30` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x2a700, 4), (const, 0x8, 4)` | Left bit shift |
| 65 | `0x345a30` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x50c00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 66 | `0x345a30` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28200, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 67 | `0x345a38` | **CBRANCH** | `` | `(ram, 0x345a90, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 68 | `0x345a44` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000011d, 2), (unique, 0x10000121, 2)` | Unsigned integer less-than (<) |
| 69 | `0x345a48` | **CBRANCH** | `` | `(ram, 0x345a90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x345a54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x50c00, 4), (unique, 0x50c00, 4)` | Integer addition |
| 71 | `0x345a60` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x2a700, 4), (unique, 0x2a700, 4)` | Integer addition |
| 72 | `0x345a68` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x345a6c` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x28400, 4), (unique, 0x28400, 4)` | Integer addition |
| 74 | `0x345a70` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22400, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x345a7c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22400, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x345a80` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x50c00, 4), (const, 0x8, 4)` | Left bit shift |
| 77 | `0x345a80` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x50c00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 78 | `0x345a84` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x50c00, 4), (const, 0x10, 4)` | Left bit shift |
| 79 | `0x345a84` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28400, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 80 | `0x345a8c` | **BRANCH** | `` | `(ram, 0x345b68, 1)` | Unconditional jump to target address |
| 81 | `0x345a90` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 82 | `0x345aa0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7f400, 4), (unique, 0x50c00, 4)` | Integer addition |
| 83 | `0x345aa4` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 84 | `0x345aa8` | **INT_RIGHT** | `(unique, 0x24300, 4)` | `(unique, 0x28200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x345aac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7f400, 4), (unique, 0x50c00, 4)` | Integer addition |
| 86 | `0x345ab4` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x2a700, 4)` | Integer addition |
| 87 | `0x345abc` | **INT_RIGHT** | `(unique, 0x24300, 4)` | `(unique, 0x28200, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x345ac4` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x28400, 4)` | Integer addition |
| 89 | `0x345ad0` | **INT_RIGHT** | `(unique, 0x24300, 4)` | `(unique, 0x28200, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x345ad4` | **INT_RIGHT** | `(unique, 0x24300, 4)` | `(unique, 0x28200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x345ad8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x28400, 4)` | Integer addition |
| 92 | `0x345ae0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x2a700, 4)` | Integer addition |
| 93 | `0x345ae8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22400, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x345ae8` | **INT_MULT** | `(register, 0x4060, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 95 | `0x345aec` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22400, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x345aec` | **INT_MULT** | `(register, 0x4068, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 97 | `0x345af0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22400, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x345af0` | **INT_MULT** | `(register, 0x4070, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 99 | `0x345afc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22400, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x345afc` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 101 | `0x345b10` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x100002e7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x345b10` | **INT_RIGHT** | `(unique, 0x100002e7, 8)` | `(register, 0x4060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x345b14` | **SUBPIECE** | `(register, 0x4068, 4)` | `(unique, 0x100002ef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x345b14` | **INT_RIGHT** | `(unique, 0x100002ef, 8)` | `(register, 0x4070, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x345b20` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x100002f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x345b20` | **INT_RIGHT** | `(unique, 0x100002f7, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x345b24` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x100002ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x345b24` | **INT_RIGHT** | `(unique, 0x100002ff, 8)` | `(register, 0x4040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x345b28` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x1000017f, 4), (const, 0x7, 4)` | Left bit shift |
| 110 | `0x345b28` | **INT_AND** | `(unique, 0x1000017f, 4)` | `(register, 0x4050, 4), (const, 0x1fffffe, 4)` | Bitwise AND |
| 111 | `0x345b2c` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000187, 4), (const, 0x7, 4)` | Left bit shift |
| 112 | `0x345b2c` | **INT_AND** | `(unique, 0x10000187, 4)` | `(register, 0x4068, 4), (const, 0x1fffffe, 4)` | Bitwise AND |
| 113 | `0x345b30` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x1000018f, 4), (const, 0xf, 4)` | Left bit shift |
| 114 | `0x345b30` | **INT_AND** | `(unique, 0x1000018f, 4)` | `(register, 0x4060, 4), (const, 0x1fffe, 4)` | Bitwise AND |
| 115 | `0x345b34` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000197, 4), (const, 0xf, 4)` | Left bit shift |
| 116 | `0x345b34` | **INT_AND** | `(unique, 0x10000197, 4)` | `(register, 0x4040, 4), (const, 0x1fffe, 4)` | Bitwise AND |
| 117 | `0x345b38` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Bitwise OR |
| 118 | `0x345b38` | **INT_DIV** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 119 | `0x345b3c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4048, 4)` | Bitwise OR |
| 120 | `0x345b3c` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 121 | `0x345b40` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 122 | `0x345b44` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 123 | `0x345b4c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 124 | `0x345b4c` | **CBRANCH** | `` | `(ram, 0x345ba8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x345b5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x345b5c` | **CBRANCH** | `` | `(ram, 0x345b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x345b60` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 128 | `0x345b64` | **BRANCH** | `` | `(ram, 0x345b74, 1)` | Unconditional jump to target address |
| 129 | `0x345b64` | **COPY** | `(unique, 0x10000307, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 130 | `0x345b68` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4050, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 131 | `0x345b68` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x28400, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x345b70` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100002bb, 1)` | Conditional branch based on boolean condition |
| 133 | `0x345b70` | **BOOL_NEGATE** | `(unique, 0x100002bb, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 134 | `0x345b70` | **COPY** | `(unique, 0x1000030b, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 135 | `0x345b70` | **COPY** | `(unique, 0x1000030f, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 136 | `0x345b74` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000307, 4), (unique, 0x1000030b, 4), (unique, 0x1000030f...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x345b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x5a100, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x345b80` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x28800, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 139 | `0x345b8c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x28800, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 140 | `0x345b98` | **INT_OR** | `(unique, 0x59b00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 141 | `0x345ba0` | **CALL** | `` | `(ram, 0x328b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 142 | `0x345ba0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x59b00, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x345ba0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x59b00, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x345ba0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x59b00, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x345ba0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4050, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x345bac` | **CALL** | `` | `(ram, 0x322870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 147 | `0x345bac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x28800, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x345bac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x28800, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x345bac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x5a100, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x345bac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x5a100, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x345bb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 152 | `0x345bb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x50c00, 4) | ? | — | 166 | 455 | 289 |
| uVar5 | (unique, 0x2a700, 4) | ? | — | 200 | 476 | 276 |
| uVar5 | (unique, 0x4fd00, 4) | ? | — | 131 | 196 | 65 |
| uVar6 | (unique, 0x50c00, 4) | ? | — | 68 | 463 | 395 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 18 | 1215 | 1197 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1049 | 1392 | 343 |
| uVar4 | (unique, 0x28400, 4) | ? | — | 187 | 493 | 306 |
| uVar4 | (unique, 0x4fd00, 4) | ? | — | 20 | 105 | 85 |
| uVar1 | (unique, 0x28400, 4) | ? | — | 62 | 512 | 450 |
| uVar2 | (unique, 0x2a700, 4) | ? | — | 109 | 524 | 415 |
| local_1c | (unique, 0x28800, 4) | ? | — | 234 | 1358 | 1124 |
| local_1c | (unique, 0x59b00, 4) | ? | — | 400 | 1359 | 959 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 1359 | 1359 | 0 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 1358 | 1358 | 0 |
| local_18 | (unique, 0x28400, 4) | ? | — | 359 | 1165 | 806 |
| local_18 | (unique, 0x59b00, 4) | ? | — | 407 | 1362 | 955 |
| local_18 | (unique, 0x5a100, 4) | ? | — | 575 | 1365 | 790 |
| local_18 | (register, 0x4050, 4) | ? | — | 373 | 1398 | 1025 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 407 | 1365 | 958 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 1362 | 1362 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 1361 | 1361 | 0 |
| local_20 | (unique, 0x28800, 4) | ? | — | 126 | 1355 | 1229 |
| local_20 | (unique, 0x59b00, 4) | ? | — | 393 | 1356 | 963 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 1356 | 1356 | 0 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 1355 | 1355 | 0 |
| dxtBlock | (register, 0x4000, 8) | ? | — | 14 | 1400 | 1386 |
| pixels | (register, 0x4008, 8) | ? | — | 412 | 612 | 200 |
| local_14 | (unique, 0x5a100, 4) | ? | — | 577 | 1366 | 789 |
| local_14 | (unique, 0x10000307, 4) | ? | — | 1205 | 1397 | 192 |
| local_14 | (unique, 0x1000030b, 4) | ? | — | 1205 | 1398 | 193 |
| local_14 | (unique, 0x1000030f, 4) | ? | — | 1205 | 1399 | 194 |
| local_14 | (register, 0x4050, 4) | ? | — | 1205 | 1367 | 162 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 1367 | 1367 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 1366 | 1366 | 0 |
| pitch | (register, 0x4010, 4) | ? | — | 412 | 612 | 200 |
| doColorCompare | (register, 0x4018, 1) | ? | — | 246 | 587 | 341 |
| hasAlpha | (register, 0x4020, 1) | ? | — | 1381 | 1381 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dxtBlock | u1 * | 1 |
| pixels | u4 * | 1 |
| pitch | typedef u4 uint | 1 |
| doColorCompare | bool | 1 |
| hasAlpha | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_18 | (register, 0x4050, 4) | 0x345b68 | INT_OR@0x345b68, COPY@0x345b70, MULTIEQUAL@0x345b74, MULTIEQUAL@0x345b74 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | 0x345b74 | INT_OR@0x345b98 |
| local_14 | (register, 0x4050, 4) | 0x345b74 | INDIRECT@0x345ba0 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 101

## Decompiler AST

Nodes: 317 | Edges: 316

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3459a8 | — |
| block_1 | BlockNode | B1 | 0x345a3c | — |
| block_2 | BlockNode | B2 | 0x345a90 | — |
| block_3 | BlockNode | B3 | 0x345ba8 | — |
| block_4 | BlockNode | B4 | 0x345b50 | — |
| block_5 | BlockNode | B5 | 0x345b60 | — |
| block_6 | BlockNode | B6 | 0x345a4c | — |
| block_7 | BlockNode | B7 | 0x345b68 | — |
| block_8 | BlockNode | B8 | 0x345b70 | — |
| block_9 | BlockNode | B9 | 0x345b74 | — |
| stmt_0 | StmtNode | assignment | 0x3459a8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3459a8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3459b4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3459b4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3459b8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3459b8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000011d, 2) (const, 0x1b1, 4), (unique, 0x10000313, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3459b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3459bc | 7 |
| expr_15 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3459bc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3459c0 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (unique, 0x4fd00, 4), (const, 0xf800, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3459c4 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3459c4 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3459c8 | 12 |
| expr_25 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000001a, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3459c8 | 13 |
| expr_27 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3459c8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3459cc | 15 |
| expr_31 | ExprNode | (unique, 0x28200, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3459cc | 16 |
| expr_33 | ExprNode | (unique, 0x28800, 4) (unique, 0x24300, 4), (unique, 0x28200, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3459d0 | 17 |
| expr_35 | ExprNode | (unique, 0x28200, 4) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3459d0 | 18 |
| expr_37 | ExprNode | (unique, 0x28400, 4) (unique, 0x81f00, 4), (unique, 0x28200, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3459d4 | 19 |
| expr_39 | ExprNode | (unique, 0x50c00, 4) (unique, 0x28800, 4), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3459d8 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 4) (unique, 0x4fd00, 4), (const, 0x700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3459e0 | 21 |
| expr_43 | ExprNode | (unique, 0x50c00, 4) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3459e4 | 22 |
| expr_45 | ExprNode | (unique, 0x28200, 4) (unique, 0x28400, 4), (const, 0x10, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3459e8 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3459e8 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3459ec | 25 |
| expr_51 | ExprNode | (unique, 0x2a200, 4) (unique, 0x1000009f, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3459ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000009f, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3459f0 | 27 |
| expr_55 | ExprNode | (unique, 0x2a200, 4) (unique, 0x4fd00, 4), (const, 0x9, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3459f0 | 28 |
| expr_57 | ExprNode | (unique, 0x2a400, 4) (unique, 0x2a200, 4), (const, 0x3, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3459f0 | 29 |
| expr_59 | ExprNode | (unique, 0x2a600, 4) (unique, 0x50c00, 4), (unique, 0x1000028f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3459f0 | 30 |
| expr_61 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a600, 4), (unique, 0x2a400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3459f0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000028f, 4) (unique, 0x2a200, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3459f4 | 32 |
| expr_65 | ExprNode | (unique, 0x28200, 4) (unique, 0x2a700, 4), (const, 0x8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3459f4 | 33 |
| expr_67 | ExprNode | (unique, 0x28700, 4) (unique, 0x50c00, 4), (unique, 0x28200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3459f4 | 34 |
| expr_69 | ExprNode | (unique, 0x28800, 4) (unique, 0x28200, 4), (unique, 0x28700, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3459f8 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3459f8 | 36 |
| expr_73 | ExprNode | (unique, 0x100002e5, 2) (const, 0x1b1, 4), (unique, 0x1000031b, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3459f8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000121, 2) (const, 0x1b1, 4), (unique, 0x10000323, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3459f8 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002e5, 2), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3459f8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000031b, 8) (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3459f8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000323, 8) (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3459fc | 41 |
| expr_83 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3459fc | 42 |
| expr_85 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x345a00 | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 4) (unique, 0x4fd00, 4), (const, 0xf800, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x345a04 | 44 |
| expr_89 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x345a04 | 45 |
| expr_91 | ExprNode | (unique, 0x28800, 4) (unique, 0x24300, 4), (unique, 0x28200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x345a08 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (unique, 0x4fd00, 4), (const, 0x700, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x345a0c | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 4) (register, 0x4070, 4), (const, 0x1f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x345a0c | 48 |
| expr_97 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x345a10 | 49 |
| expr_99 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000004d, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x345a10 | 50 |
| expr_101 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x345a10 | 51 |
| expr_103 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x345a14 | 52 |
| expr_105 | ExprNode | (unique, 0x50c00, 4) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x345a18 | 53 |
| expr_107 | ExprNode | (unique, 0x50c00, 4) (unique, 0x28800, 4), (const, 0x8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x345a1c | 54 |
| expr_109 | ExprNode | (unique, 0x2a200, 4) (unique, 0x100000a8, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x345a1c | 55 |
| expr_111 | ExprNode | (unique, 0x100000a8, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x345a20 | 56 |
| expr_113 | ExprNode | (unique, 0x28200, 4) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x345a20 | 57 |
| expr_115 | ExprNode | (unique, 0x28400, 4) (unique, 0x81f00, 4), (unique, 0x28200, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x345a28 | 58 |
| expr_117 | ExprNode | (unique, 0x2a200, 4) (unique, 0x4fd00, 4), (const, 0x9, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x345a28 | 59 |
| expr_119 | ExprNode | (unique, 0x2a400, 4) (unique, 0x2a200, 4), (const, 0x3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x345a28 | 60 |
| expr_121 | ExprNode | (unique, 0x2a600, 4) (unique, 0x50c00, 4), (unique, 0x10000297, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x345a28 | 61 |
| expr_123 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a600, 4), (unique, 0x2a400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x345a28 | 62 |
| expr_125 | ExprNode | (unique, 0x10000297, 4) (unique, 0x2a200, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x345a2c | 63 |
| expr_127 | ExprNode | (unique, 0x28200, 4) (unique, 0x28400, 4), (const, 0x10, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x345a30 | 64 |
| expr_129 | ExprNode | (unique, 0x28200, 4) (unique, 0x2a700, 4), (const, 0x8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x345a30 | 65 |
| expr_131 | ExprNode | (unique, 0x28700, 4) (unique, 0x50c00, 4), (unique, 0x28200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x345a30 | 66 |
| expr_133 | ExprNode | (unique, 0x28800, 4) (unique, 0x28200, 4), (unique, 0x28700, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x345a38 | 67 |
| expr_135 | ExprNode | None (ram, 0x345a90, 1), (register, 0x4018, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x345a44 | 68 |
| expr_137 | ExprNode | (register, 0x105, 1) (unique, 0x1000011d, 2), (unique, 0x10000121, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x345a48 | 69 |
| expr_139 | ExprNode | None (ram, 0x345a90, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x345a54 | 70 |
| expr_141 | ExprNode | (unique, 0x23d00, 4) (unique, 0x50c00, 4), (unique, 0x50c00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x345a60 | 71 |
| expr_143 | ExprNode | (unique, 0x22400, 4) (unique, 0x2a700, 4), (unique, 0x2a700, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x345a68 | 72 |
| expr_145 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x345a6c | 73 |
| expr_147 | ExprNode | (unique, 0x22400, 4) (unique, 0x28400, 4), (unique, 0x28400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x345a70 | 74 |
| expr_149 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22400, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x345a7c | 75 |
| expr_151 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22400, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x345a80 | 76 |
| expr_153 | ExprNode | (unique, 0x28200, 4) (unique, 0x50c00, 4), (const, 0x8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x345a80 | 77 |
| expr_155 | ExprNode | (unique, 0x28400, 4) (unique, 0x50c00, 4), (unique, 0x28200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x345a84 | 78 |
| expr_157 | ExprNode | (unique, 0x28200, 4) (unique, 0x50c00, 4), (const, 0x10, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x345a84 | 79 |
| expr_159 | ExprNode | (unique, 0x28400, 4) (unique, 0x28400, 4), (unique, 0x28200, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x345a8c | 80 |
| expr_161 | ExprNode | None (ram, 0x345b68, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x345a90 | 81 |
| expr_163 | ExprNode | (unique, 0x7f400, 4) (unique, 0x50c00, 4), (const, 0x2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x345aa0 | 82 |
| expr_165 | ExprNode | (unique, 0x23d00, 4) (unique, 0x7f400, 4), (unique, 0x50c00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x345aa4 | 83 |
| expr_167 | ExprNode | (unique, 0x7f400, 4) (unique, 0x50c00, 4), (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x345aa8 | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 4) (unique, 0x28200, 4), (const, 0x7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x345aac | 85 |
| expr_171 | ExprNode | (unique, 0x23d00, 4) (unique, 0x7f400, 4), (unique, 0x50c00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x345ab4 | 86 |
| expr_173 | ExprNode | (unique, 0x22400, 4) (unique, 0x24300, 4), (unique, 0x2a700, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x345abc | 87 |
| expr_175 | ExprNode | (unique, 0x24300, 4) (unique, 0x28200, 4), (const, 0xf, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x345ac4 | 88 |
| expr_177 | ExprNode | (unique, 0x22400, 4) (unique, 0x24300, 4), (unique, 0x28400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x345ad0 | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 4) (unique, 0x28200, 4), (const, 0xf, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x345ad4 | 90 |
| expr_181 | ExprNode | (unique, 0x24300, 4) (unique, 0x28200, 4), (const, 0x7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x345ad8 | 91 |
| expr_183 | ExprNode | (unique, 0x22400, 4) (unique, 0x24300, 4), (unique, 0x28400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x345ae0 | 92 |
| expr_185 | ExprNode | (unique, 0x22400, 4) (unique, 0x24300, 4), (unique, 0x2a700, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x345ae8 | 93 |
| expr_187 | ExprNode | (unique, 0x85000, 8) (unique, 0x22400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x345ae8 | 94 |
| expr_189 | ExprNode | (register, 0x4060, 8) (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x345aec | 95 |
| expr_191 | ExprNode | (unique, 0x85000, 8) (unique, 0x22400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x345aec | 96 |
| expr_193 | ExprNode | (register, 0x4068, 8) (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x345af0 | 97 |
| expr_195 | ExprNode | (unique, 0x85000, 8) (unique, 0x22400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x345af0 | 98 |
| expr_197 | ExprNode | (register, 0x4070, 8) (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x345afc | 99 |
| expr_199 | ExprNode | (unique, 0x85000, 8) (unique, 0x22400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x345afc | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x345b10 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 4) (unique, 0x100002e7, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x345b10 | 102 |
| expr_205 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4060, 8), (const, 0x20, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x345b14 | 103 |
| expr_207 | ExprNode | (register, 0x4068, 4) (unique, 0x100002ef, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x345b14 | 104 |
| expr_209 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4070, 8), (const, 0x20, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x345b20 | 105 |
| expr_211 | ExprNode | (register, 0x4060, 4) (unique, 0x100002f7, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x345b20 | 106 |
| expr_213 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4068, 8), (const, 0x20, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x345b24 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 4) (unique, 0x100002ff, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x345b24 | 108 |
| expr_217 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4040, 8), (const, 0x20, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x345b28 | 109 |
| expr_219 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000017f, 4), (const, 0x7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x345b28 | 110 |
| expr_221 | ExprNode | (unique, 0x1000017f, 4) (register, 0x4050, 4), (const, 0x1fffffe, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x345b2c | 111 |
| expr_223 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000187, 4), (const, 0x7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x345b2c | 112 |
| expr_225 | ExprNode | (unique, 0x10000187, 4) (register, 0x4068, 4), (const, 0x1fffffe, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x345b30 | 113 |
| expr_227 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000018f, 4), (const, 0xf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x345b30 | 114 |
| expr_229 | ExprNode | (unique, 0x1000018f, 4) (register, 0x4060, 4), (const, 0x1fffe, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x345b34 | 115 |
| expr_231 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000197, 4), (const, 0xf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x345b34 | 116 |
| expr_233 | ExprNode | (unique, 0x10000197, 4) (register, 0x4040, 4), (const, 0x1fffe, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x345b38 | 117 |
| expr_235 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (register, 0x4058, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x345b38 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x345b3c | 119 |
| expr_239 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (register, 0x4048, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x345b3c | 120 |
| expr_241 | ExprNode | (register, 0x4048, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x345b40 | 121 |
| expr_243 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x345b44 | 122 |
| expr_245 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x345b4c | 123 |
| expr_247 | ExprNode | (unique, 0x30c00, 1) (register, 0x4018, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x345b4c | 124 |
| expr_249 | ExprNode | None (ram, 0x345ba8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x345b5c | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x345b5c | 126 |
| expr_253 | ExprNode | None (ram, 0x345b68, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x345b60 | 127 |
| expr_255 | ExprNode | (unique, 0x59b00, 4) (unique, 0x5a100, 4), (const, 0xff000000, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x345b64 | 128 |
| expr_257 | ExprNode | None (ram, 0x345b74, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x345b64 | 129 |
| expr_259 | ExprNode | (unique, 0x10000307, 4) (unique, 0x59b00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x345b68 | 130 |
| expr_261 | ExprNode | (unique, 0x59b00, 4) (register, 0x4050, 4), (const, 0xff000000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x345b68 | 131 |
| expr_263 | ExprNode | (register, 0x4050, 4) (unique, 0x28400, 4), (unique, 0x5a100, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x345b70 | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (unique, 0x100002bb, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x345b70 | 133 |
| expr_267 | ExprNode | (unique, 0x100002bb, 1) (register, 0x4020, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x345b70 | 134 |
| expr_269 | ExprNode | (unique, 0x1000030b, 4) (register, 0x4050, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x345b70 | 135 |
| expr_271 | ExprNode | (unique, 0x1000030f, 4) (unique, 0x59b00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x345b74 | 136 |
| expr_273 | ExprNode | (register, 0x4050, 4) (unique, 0x10000307, 4), (unique, 0x1000030b, 4), (uniq... | — | — |
| stmt_274 | StmtNode | assignment | 0x345b74 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x5a100, 4), (register, 0x4050, 4), (... | — | — |
| stmt_276 | StmtNode | assignment | 0x345b80 | 138 |
| expr_277 | ExprNode | (unique, 0x59b00, 4) (unique, 0x28800, 4), (const, 0xff000000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x345b8c | 139 |
| expr_279 | ExprNode | (unique, 0x59b00, 4) (unique, 0x28800, 4), (const, 0xff000000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x345b98 | 140 |
| expr_281 | ExprNode | (unique, 0x59b00, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xff000000, 4) | — | — |
| stmt_282 | StmtNode | call | 0x345ba0 | 141 |
| expr_283 | ExprNode | None (ram, 0x328b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_284 | StmtNode | assignment | 0x345ba0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x59b00, 4), (const, 0x19c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x345ba0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffe4, 4) (unique, 0x59b00, 4), (const, 0x19c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x345ba0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x59b00, 4), (const, 0x19c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x345ba0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4050, 4), (const, 0x19c, 4) | — | — |
| stmt_292 | StmtNode | call | 0x345bac | 146 |
| expr_293 | ExprNode | None (ram, 0x322870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_294 | StmtNode | assignment | 0x345bac | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x28800, 4), (const, 0x264, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x345bac | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffe4, 4) (unique, 0x28800, 4), (const, 0x264, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x345bac | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x5a100, 4), (const, 0x264, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x345bac | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x5a100, 4), (const, 0x264, 4) | — | — |
| stmt_302 | StmtNode | return | 0x345bb8 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | return | 0x345bb8 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3459a8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x3459a8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 2 | 0x3459b4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 3 | 0x3459b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x3459b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 5 | 0x3459b8 | (unique, 0x1000011d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000011d, 2) | (const, 0x1b1, 4), (unique, 0x10000313, 8) | exact |
| 6 | 0x3459b8 | (unique, 0x10000313, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x3459bc | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 8 | 0x3459bc | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x3459c0 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0xf800, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0xf800, 4) | inferred |
| 10 | 0x3459c4 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0x1f, 4) | inferred |
| 11 | 0x3459c4 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x3459c8 | (unique, 0x81900, 4) = int_zext((unique, 0x1000001a, 1)) | (unique, 0x81900, 4) | (unique, 0x1000001a, 1) | inferred |
| 13 | 0x3459c8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 14 | 0x3459c8 | (unique, 0x1000001a, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001a, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 15 | 0x3459cc | (unique, 0x28200, 4) = int_left((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x28200, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 16 | 0x3459cc | (unique, 0x28800, 4) = int_or((unique, 0x24300, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x24300, 4), (unique, 0x28200, 4) | inferred |
| 17 | 0x3459d0 | (unique, 0x28200, 4) = int_left((unique, 0x24300, 4), (const, 0x3, 4)) | (unique, 0x28200, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 18 | 0x3459d0 | (unique, 0x28400, 4) = int_or((unique, 0x81f00, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x81f00, 4), (unique, 0x28200, 4) | inferred |
| 19 | 0x3459d4 | (unique, 0x50c00, 4) = int_right((unique, 0x28800, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x28800, 4), (const, 0x8, 4) | inferred |
| 20 | 0x3459d8 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x700, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x700, 4) | inferred |
| 21 | 0x3459e0 | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 22 | 0x3459e4 | (unique, 0x28200, 4) = int_left((unique, 0x28400, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (unique, 0x28400, 4), (const, 0x10, 4) | inferred |
| 23 | 0x3459e8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 24 | 0x3459e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x3459ec | (unique, 0x2a200, 4) = int_zext((unique, 0x1000009f, 1)) | (unique, 0x2a200, 4) | (unique, 0x1000009f, 1) | inferred |
| 26 | 0x3459ec | (unique, 0x1000009f, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000009f, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 27 | 0x3459f0 | (unique, 0x2a200, 4) = int_right((unique, 0x4fd00, 4), (const, 0x9, 4)) | (unique, 0x2a200, 4) | (unique, 0x4fd00, 4), (const, 0x9, 4) | inferred |
| 28 | 0x3459f0 | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0x3, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0x3, 4) | inferred |
| 29 | 0x3459f0 | (unique, 0x2a600, 4) = int_or((unique, 0x50c00, 4), (unique, 0x1000028f, 4)) | (unique, 0x2a600, 4) | (unique, 0x50c00, 4), (unique, 0x1000028f, 4) | inferred |
| 30 | 0x3459f0 | (unique, 0x2a700, 4) = int_or((unique, 0x2a600, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a600, 4), (unique, 0x2a400, 4) | inferred |
| 31 | 0x3459f0 | (unique, 0x1000028f, 4) = int_and((unique, 0x2a200, 4), (const, 0xfffffffc, 4)) | (unique, 0x1000028f, 4) | (unique, 0x2a200, 4), (const, 0xfffffffc, 4) | inferred |
| 32 | 0x3459f4 | (unique, 0x28200, 4) = int_left((unique, 0x2a700, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (unique, 0x2a700, 4), (const, 0x8, 4) | inferred |
| 33 | 0x3459f4 | (unique, 0x28700, 4) = int_or((unique, 0x50c00, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x50c00, 4), (unique, 0x28200, 4) | inferred |
| 34 | 0x3459f4 | (unique, 0x28800, 4) = int_or((unique, 0x28200, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28200, 4), (unique, 0x28700, 4) | inferred |
| 35 | 0x3459f8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3459f8 | (unique, 0x100002e5, 2) = *((const, 0x1b1, 4)) | (unique, 0x100002e5, 2) | (const, 0x1b1, 4), (unique, 0x1000031b, 8) | exact |
| 37 | 0x3459f8 | (unique, 0x10000121, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000121, 2) | (const, 0x1b1, 4), (unique, 0x10000323, 8) | exact |
| 38 | 0x3459f8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002e5, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002e5, 2), (const, 0x0, 4) | inferred |
| 39 | 0x3459f8 | (unique, 0x1000031b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000031b, 8) | (unique, 0xbc00, 8) | inferred |
| 40 | 0x3459f8 | (unique, 0x10000323, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000323, 8) | (unique, 0xbc00, 8) | inferred |
| 41 | 0x3459fc | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 42 | 0x3459fc | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x345a00 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0xf800, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0xf800, 4) | inferred |
| 44 | 0x345a04 | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x3, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x3, 4) | inferred |
| 45 | 0x345a04 | (unique, 0x28800, 4) = int_or((unique, 0x24300, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x24300, 4), (unique, 0x28200, 4) | inferred |
| 46 | 0x345a08 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x700, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x700, 4) | inferred |
| 47 | 0x345a0c | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0x1f, 4) | inferred |
| 48 | 0x345a0c | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x345a10 | (unique, 0x81900, 4) = int_zext((unique, 0x1000004d, 1)) | (unique, 0x81900, 4) | (unique, 0x1000004d, 1) | inferred |
| 50 | 0x345a10 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 51 | 0x345a10 | (unique, 0x1000004d, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000004d, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 52 | 0x345a14 | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 53 | 0x345a18 | (unique, 0x50c00, 4) = int_right((unique, 0x28800, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x28800, 4), (const, 0x8, 4) | inferred |
| 54 | 0x345a1c | (unique, 0x2a200, 4) = int_zext((unique, 0x100000a8, 1)) | (unique, 0x2a200, 4) | (unique, 0x100000a8, 1) | inferred |
| 55 | 0x345a1c | (unique, 0x100000a8, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000a8, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 56 | 0x345a20 | (unique, 0x28200, 4) = int_left((unique, 0x24300, 4), (const, 0x3, 4)) | (unique, 0x28200, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 57 | 0x345a20 | (unique, 0x28400, 4) = int_or((unique, 0x81f00, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x81f00, 4), (unique, 0x28200, 4) | inferred |
| 58 | 0x345a28 | (unique, 0x2a200, 4) = int_right((unique, 0x4fd00, 4), (const, 0x9, 4)) | (unique, 0x2a200, 4) | (unique, 0x4fd00, 4), (const, 0x9, 4) | inferred |
| 59 | 0x345a28 | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0x3, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0x3, 4) | inferred |
| 60 | 0x345a28 | (unique, 0x2a600, 4) = int_or((unique, 0x50c00, 4), (unique, 0x10000297, 4)) | (unique, 0x2a600, 4) | (unique, 0x50c00, 4), (unique, 0x10000297, 4) | inferred |
| 61 | 0x345a28 | (unique, 0x2a700, 4) = int_or((unique, 0x2a600, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a600, 4), (unique, 0x2a400, 4) | inferred |
| 62 | 0x345a28 | (unique, 0x10000297, 4) = int_and((unique, 0x2a200, 4), (const, 0xfffffffc, 4)) | (unique, 0x10000297, 4) | (unique, 0x2a200, 4), (const, 0xfffffffc, 4) | inferred |
| 63 | 0x345a2c | (unique, 0x28200, 4) = int_left((unique, 0x28400, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (unique, 0x28400, 4), (const, 0x10, 4) | inferred |
| 64 | 0x345a30 | (unique, 0x28200, 4) = int_left((unique, 0x2a700, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (unique, 0x2a700, 4), (const, 0x8, 4) | inferred |
| 65 | 0x345a30 | (unique, 0x28700, 4) = int_or((unique, 0x50c00, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x50c00, 4), (unique, 0x28200, 4) | inferred |
| 66 | 0x345a30 | (unique, 0x28800, 4) = int_or((unique, 0x28200, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28200, 4), (unique, 0x28700, 4) | inferred |
| 67 | 0x345a38 | if ((register, 0x4018, 1)) goto (ram, 0x345a90, 1) |  | (ram, 0x345a90, 1), (register, 0x4018, 1) | inferred |
| 68 | 0x345a44 | (register, 0x105, 1) = int_less((unique, 0x1000011d, 2), (unique, 0x10000121, 2)) | (register, 0x105, 1) | (unique, 0x1000011d, 2), (unique, 0x10000121, 2) | inferred |
| 69 | 0x345a48 | if ((register, 0x105, 1)) goto (ram, 0x345a90, 1) |  | (ram, 0x345a90, 1), (register, 0x105, 1) | inferred |
| 70 | 0x345a54 | (unique, 0x23d00, 4) = (unique, 0x50c00, 4) + (unique, 0x50c00, 4) | (unique, 0x23d00, 4) | (unique, 0x50c00, 4), (unique, 0x50c00, 4) | exact |
| 71 | 0x345a60 | (unique, 0x22400, 4) = (unique, 0x2a700, 4) + (unique, 0x2a700, 4) | (unique, 0x22400, 4) | (unique, 0x2a700, 4), (unique, 0x2a700, 4) | exact |
| 72 | 0x345a68 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 73 | 0x345a6c | (unique, 0x22400, 4) = (unique, 0x28400, 4) + (unique, 0x28400, 4) | (unique, 0x22400, 4) | (unique, 0x28400, 4), (unique, 0x28400, 4) | exact |
| 74 | 0x345a70 | (unique, 0x50c00, 4) = int_right((unique, 0x22400, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x22400, 4), (const, 0x1, 4) | inferred |
| 75 | 0x345a7c | (unique, 0x50c00, 4) = int_right((unique, 0x22400, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x22400, 4), (const, 0x1, 4) | inferred |
| 76 | 0x345a80 | (unique, 0x28200, 4) = int_left((unique, 0x50c00, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (unique, 0x50c00, 4), (const, 0x8, 4) | inferred |
| 77 | 0x345a80 | (unique, 0x28400, 4) = int_or((unique, 0x50c00, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x50c00, 4), (unique, 0x28200, 4) | inferred |
| 78 | 0x345a84 | (unique, 0x28200, 4) = int_left((unique, 0x50c00, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (unique, 0x50c00, 4), (const, 0x10, 4) | inferred |
| 79 | 0x345a84 | (unique, 0x28400, 4) = int_or((unique, 0x28400, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x28400, 4), (unique, 0x28200, 4) | inferred |
| 80 | 0x345a8c | branch((ram, 0x345b68, 1)) |  | (ram, 0x345b68, 1) | inferred |
| 81 | 0x345a90 | (unique, 0x7f400, 4) = int_mult((unique, 0x50c00, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x50c00, 4), (const, 0x2, 4) | inferred |
| 82 | 0x345aa0 | (unique, 0x23d00, 4) = (unique, 0x7f400, 4) + (unique, 0x50c00, 4) | (unique, 0x23d00, 4) | (unique, 0x7f400, 4), (unique, 0x50c00, 4) | exact |
| 83 | 0x345aa4 | (unique, 0x7f400, 4) = int_mult((unique, 0x50c00, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x50c00, 4), (const, 0x2, 4) | inferred |
| 84 | 0x345aa8 | (unique, 0x24300, 4) = int_right((unique, 0x28200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x28200, 4), (const, 0x7, 4) | inferred |
| 85 | 0x345aac | (unique, 0x23d00, 4) = (unique, 0x7f400, 4) + (unique, 0x50c00, 4) | (unique, 0x23d00, 4) | (unique, 0x7f400, 4), (unique, 0x50c00, 4) | exact |
| 86 | 0x345ab4 | (unique, 0x22400, 4) = (unique, 0x24300, 4) + (unique, 0x2a700, 4) | (unique, 0x22400, 4) | (unique, 0x24300, 4), (unique, 0x2a700, 4) | exact |
| 87 | 0x345abc | (unique, 0x24300, 4) = int_right((unique, 0x28200, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x28200, 4), (const, 0xf, 4) | inferred |
| 88 | 0x345ac4 | (unique, 0x22400, 4) = (unique, 0x24300, 4) + (unique, 0x28400, 4) | (unique, 0x22400, 4) | (unique, 0x24300, 4), (unique, 0x28400, 4) | exact |
| 89 | 0x345ad0 | (unique, 0x24300, 4) = int_right((unique, 0x28200, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x28200, 4), (const, 0xf, 4) | inferred |
| 90 | 0x345ad4 | (unique, 0x24300, 4) = int_right((unique, 0x28200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x28200, 4), (const, 0x7, 4) | inferred |
| 91 | 0x345ad8 | (unique, 0x22400, 4) = (unique, 0x24300, 4) + (unique, 0x28400, 4) | (unique, 0x22400, 4) | (unique, 0x24300, 4), (unique, 0x28400, 4) | exact |
| 92 | 0x345ae0 | (unique, 0x22400, 4) = (unique, 0x24300, 4) + (unique, 0x2a700, 4) | (unique, 0x22400, 4) | (unique, 0x24300, 4), (unique, 0x2a700, 4) | exact |
| 93 | 0x345ae8 | (unique, 0x85000, 8) = int_zext((unique, 0x22400, 4)) | (unique, 0x85000, 8) | (unique, 0x22400, 4) | inferred |
| 94 | 0x345ae8 | (register, 0x4060, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4060, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 95 | 0x345aec | (unique, 0x85000, 8) = int_zext((unique, 0x22400, 4)) | (unique, 0x85000, 8) | (unique, 0x22400, 4) | inferred |
| 96 | 0x345aec | (register, 0x4068, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4068, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 97 | 0x345af0 | (unique, 0x85000, 8) = int_zext((unique, 0x22400, 4)) | (unique, 0x85000, 8) | (unique, 0x22400, 4) | inferred |
| 98 | 0x345af0 | (register, 0x4070, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4070, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 99 | 0x345afc | (unique, 0x85000, 8) = int_zext((unique, 0x22400, 4)) | (unique, 0x85000, 8) | (unique, 0x22400, 4) | inferred |
| 100 | 0x345afc | (register, 0x4040, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4040, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 101 | 0x345b10 | (register, 0x4050, 4) = subpiece((unique, 0x100002e7, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x100002e7, 8), (const, 0x0, 4) | inferred |
| 102 | 0x345b10 | (unique, 0x100002e7, 8) = int_right((register, 0x4060, 8), (const, 0x20, 4)) | (unique, 0x100002e7, 8) | (register, 0x4060, 8), (const, 0x20, 4) | inferred |
| 103 | 0x345b14 | (register, 0x4068, 4) = subpiece((unique, 0x100002ef, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (unique, 0x100002ef, 8), (const, 0x0, 4) | inferred |
| 104 | 0x345b14 | (unique, 0x100002ef, 8) = int_right((register, 0x4070, 8), (const, 0x20, 4)) | (unique, 0x100002ef, 8) | (register, 0x4070, 8), (const, 0x20, 4) | inferred |
| 105 | 0x345b20 | (register, 0x4060, 4) = subpiece((unique, 0x100002f7, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (unique, 0x100002f7, 8), (const, 0x0, 4) | inferred |
| 106 | 0x345b20 | (unique, 0x100002f7, 8) = int_right((register, 0x4068, 8), (const, 0x20, 4)) | (unique, 0x100002f7, 8) | (register, 0x4068, 8), (const, 0x20, 4) | inferred |
| 107 | 0x345b24 | (register, 0x4040, 4) = subpiece((unique, 0x100002ff, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x100002ff, 8), (const, 0x0, 4) | inferred |
| 108 | 0x345b24 | (unique, 0x100002ff, 8) = int_right((register, 0x4040, 8), (const, 0x20, 4)) | (unique, 0x100002ff, 8) | (register, 0x4040, 8), (const, 0x20, 4) | inferred |
| 109 | 0x345b28 | (unique, 0x24300, 4) = int_left((unique, 0x1000017f, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x1000017f, 4), (const, 0x7, 4) | inferred |
| 110 | 0x345b28 | (unique, 0x1000017f, 4) = int_and((register, 0x4050, 4), (const, 0x1fffffe, 4)) | (unique, 0x1000017f, 4) | (register, 0x4050, 4), (const, 0x1fffffe, 4) | inferred |
| 111 | 0x345b2c | (unique, 0x24300, 4) = int_left((unique, 0x10000187, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x10000187, 4), (const, 0x7, 4) | inferred |
| 112 | 0x345b2c | (unique, 0x10000187, 4) = int_and((register, 0x4068, 4), (const, 0x1fffffe, 4)) | (unique, 0x10000187, 4) | (register, 0x4068, 4), (const, 0x1fffffe, 4) | inferred |
| 113 | 0x345b30 | (unique, 0x24300, 4) = int_left((unique, 0x1000018f, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x1000018f, 4), (const, 0xf, 4) | inferred |
| 114 | 0x345b30 | (unique, 0x1000018f, 4) = int_and((register, 0x4060, 4), (const, 0x1fffe, 4)) | (unique, 0x1000018f, 4) | (register, 0x4060, 4), (const, 0x1fffe, 4) | inferred |
| 115 | 0x345b34 | (unique, 0x24300, 4) = int_left((unique, 0x10000197, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x10000197, 4), (const, 0xf, 4) | inferred |
| 116 | 0x345b34 | (unique, 0x10000197, 4) = int_and((register, 0x4040, 4), (const, 0x1fffe, 4)) | (unique, 0x10000197, 4) | (register, 0x4040, 4), (const, 0x1fffe, 4) | inferred |
| 117 | 0x345b38 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (register, 0x4058, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (register, 0x4058, 4) | inferred |
| 118 | 0x345b38 | (register, 0x4058, 4) = int_div((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 119 | 0x345b3c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (register, 0x4048, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (register, 0x4048, 4) | inferred |
| 120 | 0x345b3c | (register, 0x4048, 4) = int_div((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x4048, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 121 | 0x345b40 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 122 | 0x345b44 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 123 | 0x345b4c | (unique, 0x30c00, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x30c00, 1) | (register, 0x4018, 1) | inferred |
| 124 | 0x345b4c | if ((unique, 0x30c00, 1)) goto (ram, 0x345ba8, 1) |  | (ram, 0x345ba8, 1), (unique, 0x30c00, 1) | inferred |
| 125 | 0x345b5c | (unique, 0x31500, 1) = int_notequal((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 126 | 0x345b5c | if ((unique, 0x31500, 1)) goto (ram, 0x345b68, 1) |  | (ram, 0x345b68, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x345b60 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0xff000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0xff000000, 4) | inferred |
| 128 | 0x345b64 | branch((ram, 0x345b74, 1)) |  | (ram, 0x345b74, 1) | inferred |
| 129 | 0x345b64 | (unique, 0x10000307, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000307, 4) | (unique, 0x59b00, 4) | inferred |
| 130 | 0x345b68 | (unique, 0x59b00, 4) = int_or((register, 0x4050, 4), (const, 0xff000000, 4)) | (unique, 0x59b00, 4) | (register, 0x4050, 4), (const, 0xff000000, 4) | inferred |
| 131 | 0x345b68 | (register, 0x4050, 4) = phi((unique, 0x28400, 4), (unique, 0x5a100, 4)) | (register, 0x4050, 4) | (unique, 0x28400, 4), (unique, 0x5a100, 4) | inferred |
| 132 | 0x345b70 | if ((unique, 0x100002bb, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100002bb, 1) | inferred |
| 133 | 0x345b70 | (unique, 0x100002bb, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x100002bb, 1) | (register, 0x4020, 1) | inferred |
| 134 | 0x345b70 | (unique, 0x1000030b, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000030b, 4) | (register, 0x4050, 4) | inferred |
| 135 | 0x345b70 | (unique, 0x1000030f, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x1000030f, 4) | (unique, 0x59b00, 4) | inferred |
| 136 | 0x345b74 | (register, 0x4050, 4) = phi((unique, 0x10000307, 4), (unique, 0x1000030b, 4), (unique, 0x1000030f, 4)) | (register, 0x4050, 4) | (unique, 0x10000307, 4), (unique, 0x1000030b, 4), (unique, 0x100003... | inferred |
| 137 | 0x345b74 | (stack, 0xffffffffffffffe8, 4) = phi((unique, 0x5a100, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x5a100, 4), (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 138 | 0x345b80 | (unique, 0x59b00, 4) = int_or((unique, 0x28800, 4), (const, 0xff000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x28800, 4), (const, 0xff000000, 4) | inferred |
| 139 | 0x345b8c | (unique, 0x59b00, 4) = int_or((unique, 0x28800, 4), (const, 0xff000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x28800, 4), (const, 0xff000000, 4) | inferred |
| 140 | 0x345b98 | (unique, 0x59b00, 4) = int_or((stack, 0xffffffffffffffe8, 4), (const, 0xff000000, 4)) | (unique, 0x59b00, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xff000000, 4) | inferred |
| 141 | 0x345ba0 | (ram, 0x328b10, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x8, 8)) |  | (ram, 0x328b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 142 | 0x345ba0 | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x59b00, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x59b00, 4), (const, 0x19c, 4) | inferred |
| 143 | 0x345ba0 | (stack, 0xffffffffffffffe4, 4) = indirect((unique, 0x59b00, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffffe4, 4) | (unique, 0x59b00, 4), (const, 0x19c, 4) | inferred |
| 144 | 0x345ba0 | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x59b00, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x59b00, 4), (const, 0x19c, 4) | inferred |
| 145 | 0x345ba0 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4050, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4050, 4), (const, 0x19c, 4) | inferred |
| 146 | 0x345bac | (ram, 0x322870, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x8, 8)) |  | (ram, 0x322870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 147 | 0x345bac | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x28800, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x28800, 4), (const, 0x264, 4) | inferred |
| 148 | 0x345bac | (stack, 0xffffffffffffffe4, 4) = indirect((unique, 0x28800, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffffe4, 4) | (unique, 0x28800, 4), (const, 0x264, 4) | inferred |
| 149 | 0x345bac | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x5a100, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x5a100, 4), (const, 0x264, 4) | inferred |
| 150 | 0x345bac | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x5a100, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x5a100, 4), (const, 0x264, 4) | inferred |
| 151 | 0x345bb8 | return  |  | (const, 0x0, 8) | inferred |
| 152 | 0x345bb8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3459a8\n0x345a38"]
    BB1["Block 1\n0x345a3c\n0x345a48"]
    BB2["Block 2\n0x345a90\n0x345b4c"]
    BB3["Block 3\n0x345ba8\n0x345bb8"]
    BB4["Block 4\n0x345b50\n0x345b5c"]
    BB5["Block 5\n0x345b60\n0x345b64"]
    BB6["Block 6\n0x345a4c\n0x345a8c"]
    BB7["Block 7\n0x345b68\n0x345b70"]
    BB8["Block 8\n0x345b70\n0x345b70"]
    BB9["Block 9\n0x345b74\n0x345bb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3459a8 | 0x345a38 | 0 | 2 |
| 1 | 0x345a3c | 0x345a48 | 1 | 2 |
| 2 | 0x345a90 | 0x345b4c | 2 | 2 |
| 3 | 0x345ba8 | 0x345bb8 | 1 | 0 |
| 4 | 0x345b50 | 0x345b5c | 1 | 2 |
| 5 | 0x345b60 | 0x345b64 | 1 | 1 |
| 6 | 0x345a4c | 0x345a8c | 1 | 1 |
| 7 | 0x345b68 | 0x345b70 | 2 | 2 |
| 8 | 0x345b70 | 0x345b70 | 1 | 1 |
| 9 | 0x345b74 | 0x345bb8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3459a8\n0x345a3b"]
    BB1["Block 1\n0x345a3c\n0x345a4b"]
    BB2["Block 2\n0x345a4c\n0x345a8f"]
    BB3["Block 3\n0x345a90\n0x345b4f"]
    BB4["Block 4\n0x345b50\n0x345b5f"]
    BB5["Block 5\n0x345b60\n0x345b67"]
    BB6["Block 6\n0x345b68\n0x345b73"]
    BB7["Block 7\n0x345b74\n0x345ba7"]
    BB8["Block 8\n0x345ba8\n0x345baf"]
    BB9["Block 9\n0x345bb0\n0x345bbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3459a8 | 0x345a3b | 37 |
| 1 | 0x345a3c | 0x345a4b | 4 |
| 2 | 0x345a4c | 0x345a8f | 17 |
| 3 | 0x345a90 | 0x345b4f | 48 |
| 4 | 0x345b50 | 0x345b5f | 4 |
| 5 | 0x345b60 | 0x345b67 | 2 |
| 6 | 0x345b68 | 0x345b73 | 3 |
| 7 | 0x345b74 | 0x345ba7 | 13 |
| 8 | 0x345ba8 | 0x345baf | 2 |
| 9 | 0x345bb0 | 0x345bbb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dxtBlock | u1 * |
| parameter | pixels | u4 * |
| parameter | pitch | typedef u4 uint |
| parameter | doColorCompare | bool |
| parameter | hasAlpha | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328b10, 8) |
| call_arg | callee: (ram, 0x322870, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    dxtSwizzler_DecodeDXTColorBlock8888["dxtSwizzler_DecodeDXTColorBlock8888"]
    dxtSwizzler_DecodeDXTColorBlock8888_caller["dxtSwizzler_DecodeDXTColorBlock8888"]
    dxtSwizzler_DecodeDXTColorBlock8888_caller --> dxtSwizzler_DecodeDXTColorBlock8888
    AssignBlockToPixels_unsigned_int__callee["AssignBlockToPixels<unsigned_int>"]
    dxtSwizzler_DecodeDXTColorBlock8888 -->|"call"| AssignBlockToPixels_unsigned_int__callee
    OrBlockToPixels_unsigned_int__callee["OrBlockToPixels<unsigned_int>"]
    dxtSwizzler_DecodeDXTColorBlock8888 -->|"call"| OrBlockToPixels_unsigned_int__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `dxtSwizzler_DecodeDXTColorBlock8888` | `—` | `0x32a430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AssignBlockToPixels<unsigned_int>` | `—` | `0x328b10` | `0x345ba0` | No | Yes | AssignBlockToPixels<unsigned_int> |
| `OrBlockToPixels<unsigned_int>` | `—` | `0x322870` | `0x345bac` | No | Yes | OrBlockToPixels<unsigned_int> |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9462c8` | — | — | DATA | No | Yes |
| `0x32a43c` | dxtSwizzler_DecodeDXTColorBlock8888 | — | COMPUTED_CALL | Yes | Yes |
| `0x867148` | — | — | INDIRECTION | No | Yes |
| `0x888e08` | — | — | DATA | No | Yes |
