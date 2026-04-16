# Function: `dxtSwizzler_DecodeDXTColorBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x345790` |
| **Signature** | `void dxtSwizzler_DecodeDXTColorBlock(u1 * dxtBlock, u2 * pixels, u4 pitch, bool doColorCompare, GLenum targetFormat)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x345790` .. `0x3459a7` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:203
DWARF DIE: 2e77b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x345790
 * Signature: void dxtSwizzler_DecodeDXTColorBlock(u1 * dxtBlock, u2 * pixels, u4 pitch, bool doColorCompare, GLenum targetFormat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OrBlockToPixels<unsigned_short> @ 0x326e90 | (global)
 * CALLEE: AssignBlockToPixels<unsigned_short> @ 0x31e7c0 | (global)
 * TYPE: ushort | ushort
 * TYPE: u1 * | u1
 * TYPE: u2 * | u2
 * TYPE: typedef u4 uint | typedef u4 uint
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: byte | byte
 */

/* DXTTextureSwizzler.cpp:203
   DWARF DIE: 2e77b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void dxtSwizzler_DecodeDXTColorBlock
               (u1 *dxtBlock,u2 *pixels,u4 pitch,bool doColorCompare,GLenum targetFormat)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort local_18;
  ushort local_16;
  ushort local_14;
  ushort local_12;
  
                    /* Unresolved local var: u2[4] colorTable@[DW_OP_breg31(sp): +8] */
  bVar1 = *dxtBlock;
  bVar2 = dxtBlock[1];
  local_18 = *(ushort *)dxtBlock;
  bVar3 = (byte)*(ushort *)(dxtBlock + 2);
  bVar4 = dxtBlock[3];
  local_16 = *(ushort *)(dxtBlock + 2);
  uVar7 = (uint)(bVar2 >> 3);
  uVar5 = (uint)bVar1;
  uVar6 = (uint)bVar3;
  if ((local_18 < local_16) && (doColorCompare)) {
    uVar9 = 0;
    uVar8 = (uVar7 + (bVar4 >> 3) >> 1) << 0xb |
            (uVar5 & 0x1f) + (uVar6 & 0x1f) >> 1 |
            ((local_18 >> 5 & 0x3f) + (local_16 >> 5 & 0x3f) >> 1) << 5;
    local_14 = (ushort)uVar8;
  }
  else {
    uVar8 = ((uint)((ulong)((uint)(bVar4 >> 3) + uVar7 * 2) * 0xaaaaaaab >> 0x20) & 0x3ffffe) << 10
            | ((uVar5 & 0x1f) * 2 + (uVar6 & 0x1f)) / 3 |
            ((uint)((ulong)((local_16 >> 5 & 0x3f) + (local_18 >> 4 & 0x7e)) * 0xaaaaaaab >> 0x20) &
            0xffffffe) << 4;
    local_14 = (ushort)uVar8;
    uVar9 = ((uint)((ulong)((local_16 >> 4 & 0x7e) + (local_18 >> 5 & 0x3f)) * 0xaaaaaaab >> 0x20) &
            0xffffffe) << 4 | ((uVar6 & 0x1f) * 2 + (uVar5 & 0x1f)) / 3 |
            ((uint)((ulong)(uVar7 + (uint)(bVar4 >> 3) * 2) * 0xaaaaaaab >> 0x20) & 0x3ffffe) << 10;
  }
  local_12 = (ushort)uVar9;
  if (targetFormat == 0x8034) {
    if ((uVar9 & 0xffff) == 0) {
      local_12 = (ushort)uVar8 & 0xffc0 | (ushort)((uVar8 & 0x1f) << 1);
      local_18 = bVar1 & 0xffc0 | (ushort)bVar2 << 8 | (ushort)((uVar5 & 0x1f) << 1) | 1;
      local_16 = bVar3 & 0xffc0 | (ushort)bVar4 << 8 | (ushort)((uVar6 & 0x1f) << 1) | 1;
      local_14 = local_12 | 1;
    }
  }
  else if (targetFormat == 0x8033) {
    local_18 = (bVar2 & 0xf0 | local_18 >> 7 & 0xf) << 8 | (bVar1 >> 1 & 0xf) << 4;
    local_16 = (bVar4 & 0xf0 | local_16 >> 7 & 0xf) << 8 | (bVar3 >> 1 & 0xf) << 4;
    local_14 = (ushort)uVar8 & 0xf000 | (ushort)(((uVar8 & 0xffff) >> 7 & 0xf) << 8) |
               (ushort)(((uVar8 & 0xffff) >> 1 & 0xf) << 4);
    local_12 = local_12 & 0xf000 | (ushort)(((uVar9 & 0xffff) >> 7 & 0xf) << 8) |
               (ushort)(((uVar9 & 0xffff) >> 1 & 0xf) << 4);
    OrBlockToPixels<unsigned_short>(dxtBlock,pixels,pitch,&local_18);
    return;
  }
  AssignBlockToPixels<unsigned_short>(dxtBlock,pixels,pitch,&local_18);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34579c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x3457a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x3457a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x3457a0` | **LOAD** | `(unique, 0x1000029a, 2)` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8)` | Load value from memory address |
| 4 | `0x3457a0` | **CAST** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x3457a8` | **INT_LEFT** | `(unique, 0x10000266, 2)` | `(unique, 0x100002b8, 2), (const, 0x8, 4)` | Left bit shift |
| 6 | `0x3457b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3457b0` | **LOAD** | `(unique, 0x100002da, 2)` | `(const, 0x1b1, 4), (unique, 0x10000304, 8)` | Load value from memory address |
| 8 | `0x3457b0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002da, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3457b0` | **CAST** | `(unique, 0x10000304, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 10 | `0x3457b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3457b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x3457b4` | **LOAD** | `(unique, 0x1000029e, 2)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 13 | `0x3457b4` | **CAST** | `(unique, 0x1000030c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14 | `0x3457b8` | **INT_RIGHT** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x3457c0` | **INT_LEFT** | `(unique, 0x1000027e, 2)` | `(unique, 0x100002ba, 2), (const, 0x8, 4)` | Left bit shift |
| 16 | `0x3457cc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x1000029a, 2), (unique, 0x1000029e, 2)` | Unsigned integer less-than (<) |
| 17 | `0x3457cc` | **CBRANCH** | `` | `(ram, 0x345810, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3457cc` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x1000001e, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x3457cc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x3457cc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x3457d0` | **CBRANCH** | `` | `(ram, 0x345810, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3457d4` | **INT_ZEXT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000002f, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x3457d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x7f00, 4)` | Integer addition |
| 24 | `0x3457d4` | **INT_RIGHT** | `(unique, 0x1000002f, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x3457d8` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100002a0, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x3457d8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3f, 4)` | Bitwise AND |
| 27 | `0x3457d8` | **INT_RIGHT** | `(unique, 0x100002a0, 2)` | `(unique, 0x1000029a, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x3457dc` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100002a2, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x3457dc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3f, 4)` | Bitwise AND |
| 30 | `0x3457dc` | **INT_RIGHT** | `(unique, 0x100002a2, 2)` | `(unique, 0x1000029e, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x3457e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 32 | `0x3457e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 33 | `0x3457e8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x3457ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x81f00, 4), (unique, 0x81f00, 4)` | Integer addition |
| 35 | `0x3457f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Integer addition |
| 36 | `0x3457f4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x3457f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x3457fc` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x50c00, 4), (const, 0xb, 4)` | Left bit shift |
| 39 | `0x345800` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x345804` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x50c00, 4), (const, 0x5, 4)` | Left bit shift |
| 41 | `0x345804` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x50c00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 42 | `0x345804` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28200, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 43 | `0x345808` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x28800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x34580c` | **BRANCH** | `` | `(ram, 0x3458c0, 1)` | Unconditional jump to target address |
| 45 | `0x345810` | **INT_ZEXT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002a4, 2)` | Zero-extend integer to a larger bit-width |
| 46 | `0x345810` | **INT_RIGHT** | `(unique, 0x100002a4, 2)` | `(unique, 0x1000029a, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x345814` | **INT_RIGHT** | `(unique, 0x10000040, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x345818` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100002a6, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x345818` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3f, 4)` | Bitwise AND |
| 50 | `0x345818` | **INT_RIGHT** | `(unique, 0x100002a6, 2)` | `(unique, 0x1000029e, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x34581c` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000160, 4), (const, 0x2, 4)` | Integer multiplication |
| 52 | `0x34581c` | **INT_AND** | `(unique, 0x10000160, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 53 | `0x345820` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 54 | `0x345824` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x7e, 4)` | Bitwise AND |
| 55 | `0x345828` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 56 | `0x34582c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7f400, 4), (unique, 0x24300, 4)` | Integer addition |
| 57 | `0x345830` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4070, 4), (const, 0x2, 4)` | Integer multiplication |
| 58 | `0x345830` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4078, 4), (unique, 0x7d00, 4)` | Integer addition |
| 59 | `0x345830` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x10000040, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x345834` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4078, 4), (const, 0x2, 4)` | Integer multiplication |
| 61 | `0x345834` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x7d00, 4)` | Integer addition |
| 62 | `0x345838` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000168, 4), (const, 0x2, 4)` | Integer multiplication |
| 63 | `0x345838` | **INT_AND** | `(unique, 0x10000168, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 64 | `0x34583c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x81f00, 4), (unique, 0x24300, 4)` | Integer addition |
| 65 | `0x345840` | **INT_ZEXT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002a8, 2)` | Zero-extend integer to a larger bit-width |
| 66 | `0x345840` | **INT_RIGHT** | `(unique, 0x100002a8, 2)` | `(unique, 0x1000029e, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x345844` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7f400, 4), (unique, 0x24300, 4)` | Integer addition |
| 68 | `0x345848` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100002aa, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x345848` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3f, 4)` | Bitwise AND |
| 70 | `0x345848` | **INT_RIGHT** | `(unique, 0x100002aa, 2)` | `(unique, 0x1000029a, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x34584c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x7e, 4)` | Bitwise AND |
| 72 | `0x345850` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x81f00, 4)` | Integer addition |
| 73 | `0x34585c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x34585c` | **INT_MULT** | `(register, 0x4018, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 75 | `0x345860` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x345860` | **INT_MULT** | `(register, 0x4070, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 77 | `0x345868` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x345868` | **INT_MULT** | `(register, 0x4080, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 79 | `0x345870` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x345870` | **INT_MULT** | `(register, 0x4088, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 81 | `0x345878` | **SUBPIECE** | `(register, 0x4018, 4)` | `(unique, 0x100002dc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x345878` | **INT_RIGHT** | `(unique, 0x100002dc, 8)` | `(register, 0x4018, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x345880` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x100002e4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x345880` | **INT_RIGHT** | `(unique, 0x100002e4, 8)` | `(register, 0x4070, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x345890` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000170, 4), (const, 0xa, 4)` | Left bit shift |
| 86 | `0x345890` | **INT_AND** | `(unique, 0x10000170, 4)` | `(register, 0x4018, 4), (const, 0x3ffffe, 4)` | Bitwise AND |
| 87 | `0x345894` | **SUBPIECE** | `(register, 0x4080, 4)` | `(unique, 0x100002ec, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x345894` | **INT_RIGHT** | `(unique, 0x100002ec, 8)` | `(register, 0x4080, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x345898` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000178, 4), (const, 0xa, 4)` | Left bit shift |
| 90 | `0x345898` | **INT_AND** | `(unique, 0x10000178, 4)` | `(register, 0x4070, 4), (const, 0x3ffffe, 4)` | Bitwise AND |
| 91 | `0x34589c` | **SUBPIECE** | `(register, 0x4088, 4)` | `(unique, 0x100002f4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x34589c` | **INT_RIGHT** | `(unique, 0x100002f4, 8)` | `(register, 0x4088, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x3458a4` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000180, 4), (const, 0x4, 4)` | Left bit shift |
| 94 | `0x3458a4` | **INT_AND** | `(unique, 0x10000180, 4)` | `(register, 0x4080, 4), (const, 0xffffffe, 4)` | Bitwise AND |
| 95 | `0x3458a8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4090, 4)` | Bitwise OR |
| 96 | `0x3458a8` | **INT_DIV** | `(register, 0x4090, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 97 | `0x3458ac` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000188, 4), (const, 0x4, 4)` | Left bit shift |
| 98 | `0x3458ac` | **INT_AND** | `(unique, 0x10000188, 4)` | `(register, 0x4088, 4), (const, 0xffffffe, 4)` | Bitwise AND |
| 99 | `0x3458b0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 100 | `0x3458b4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4078, 4)` | Bitwise OR |
| 101 | `0x3458b4` | **INT_DIV** | `(register, 0x4078, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 102 | `0x3458b8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x3458bc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 104 | `0x3458c0` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3458c0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x28800, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x74a00, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3458c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x8034, 4)` | Integer equality comparison (==) |
| 108 | `0x3458c8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x3458cc` | **CBRANCH** | `` | `(ram, 0x345958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3458cc` | **SUBPIECE** | `(unique, 0x10000204, 2)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x3458d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x8033, 4)` | Integer equality comparison (==) |
| 112 | `0x3458d8` | **CBRANCH** | `` | `(ram, 0x345994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3458dc` | **INT_ZEXT** | `(register, 0x4060, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x3458e4` | **INT_RIGHT** | `(unique, 0x100002ac, 2)` | `(unique, 0x1000029a, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x3458e8` | **INT_RIGHT** | `(unique, 0x100002ae, 2)` | `(unique, 0x1000029e, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x3458ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0xffff, 4)` | Bitwise AND |
| 117 | `0x3458f0` | **INT_AND** | `(unique, 0x10000190, 2)` | `(register, 0x4060, 2), (const, 0xf0, 2)` | Bitwise AND |
| 118 | `0x3458f4` | **INT_ZEXT** | `(unique, 0x10000069, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x3458f4` | **INT_AND** | `(unique, 0x10000126, 2)` | `(unique, 0x10000069, 2), (const, 0xf0, 2)` | Bitwise AND |
| 120 | `0x3458fc` | **INT_LEFT** | `(unique, 0x100001d8, 2)` | `(unique, 0x100002c6, 2), (const, 0x8, 2)` | Left bit shift |
| 121 | `0x3458fc` | **INT_AND** | `(unique, 0x10000198, 2)` | `(unique, 0x100002ac, 2), (const, 0xf, 2)` | Bitwise AND |
| 122 | `0x3458fc` | **INT_OR** | `(unique, 0x100002c6, 2)` | `(unique, 0x10000190, 2), (unique, 0x10000198, 2)` | Bitwise OR |
| 123 | `0x345900` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0xffff, 4)` | Bitwise AND |
| 124 | `0x345904` | **INT_LEFT** | `(unique, 0x100001e8, 2)` | `(unique, 0x100002c8, 2), (const, 0x8, 2)` | Left bit shift |
| 125 | `0x345904` | **INT_AND** | `(unique, 0x100001a0, 2)` | `(unique, 0x100002ae, 2), (const, 0xf, 2)` | Bitwise AND |
| 126 | `0x345904` | **INT_OR** | `(unique, 0x100002c8, 2)` | `(unique, 0x10000126, 2), (unique, 0x100001a0, 2)` | Bitwise OR |
| 127 | `0x345908` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x345910` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100001a8, 4), (const, 0x8, 4)` | Left bit shift |
| 129 | `0x345910` | **INT_AND** | `(unique, 0x100001fc, 2)` | `(unique, 0x10000204, 2), (const, 0xf000, 2)` | Bitwise AND |
| 130 | `0x345910` | **INT_OR** | `(unique, 0x100001f8, 2)` | `(unique, 0x100001fc, 2), (unique, 0x100001fe, 2)` | Bitwise OR |
| 131 | `0x345910` | **INT_AND** | `(unique, 0x100001a8, 4)` | `(unique, 0x50c00, 4), (const, 0xf, 4)` | Bitwise AND |
| 132 | `0x345914` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x345918` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100001b0, 4), (const, 0x8, 4)` | Left bit shift |
| 134 | `0x345918` | **INT_AND** | `(unique, 0x10000210, 2)` | `(unique, 0x74a00, 2), (const, 0xf000, 2)` | Bitwise AND |
| 135 | `0x345918` | **INT_OR** | `(unique, 0x1000020c, 2)` | `(unique, 0x10000210, 2), (unique, 0x10000212, 2)` | Bitwise OR |
| 136 | `0x345918` | **INT_AND** | `(unique, 0x100001b0, 4)` | `(unique, 0x50c00, 4), (const, 0xf, 4)` | Bitwise AND |
| 137 | `0x34591c` | **INT_RIGHT** | `(unique, 0x1000012a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x345920` | **INT_RIGHT** | `(unique, 0x1000012b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x345924` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x345928` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x34592c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100001d8, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 142 | `0x34592c` | **INT_ZEXT** | `(unique, 0x100000b9, 2)` | `(unique, 0x1000012a, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x34592c` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x100001b8, 2), (const, 0x4, 2)` | Left bit shift |
| 144 | `0x34592c` | **INT_AND** | `(unique, 0x100001b8, 2)` | `(unique, 0x100000b9, 2), (const, 0xf, 2)` | Bitwise AND |
| 145 | `0x345930` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100001e8, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 146 | `0x345930` | **INT_ZEXT** | `(unique, 0x100000cd, 2)` | `(unique, 0x1000012b, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x345930` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x100001c0, 2), (const, 0x4, 2)` | Left bit shift |
| 148 | `0x345930` | **INT_AND** | `(unique, 0x100001c0, 2)` | `(unique, 0x100000cd, 2), (const, 0xf, 2)` | Bitwise AND |
| 149 | `0x345934` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100001c8, 4), (const, 0x4, 4)` | Left bit shift |
| 150 | `0x345934` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100001f8, 2), (unique, 0x100001f6, 2)` | Bitwise OR |
| 151 | `0x345934` | **INT_AND** | `(unique, 0x100001c8, 4)` | `(unique, 0x50c00, 4), (const, 0xf, 4)` | Bitwise AND |
| 152 | `0x345938` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100001d0, 4), (const, 0x4, 4)` | Left bit shift |
| 153 | `0x345938` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000020c, 2), (unique, 0x1000020a, 2)` | Bitwise OR |
| 154 | `0x345938` | **INT_AND** | `(unique, 0x100001d0, 4)` | `(unique, 0x50c00, 4), (const, 0xf, 4)` | Bitwise AND |
| 155 | `0x34593c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x345948` | **SUBPIECE** | `(unique, 0x100001f6, 2)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x345948` | **SUBPIECE** | `(unique, 0x100001fe, 2)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x34594c` | **SUBPIECE** | `(unique, 0x1000020a, 2)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x34594c` | **SUBPIECE** | `(unique, 0x10000212, 2)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x345950` | **CALL** | `` | `(ram, 0x326e90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 161 | `0x345950` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(unique, 0x74a00, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x345950` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(unique, 0x74a00, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x345950` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x74a00, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x345950` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x74a00, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x345958` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0xffff, 4)` | Bitwise AND |
| 166 | `0x34595c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x34595c` | **CBRANCH** | `` | `(ram, 0x345994, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 168 | `0x345960` | **INT_OR** | `(unique, 0x10000262, 2)` | `(unique, 0x10000264, 2), (unique, 0x10000266, 2)` | Bitwise OR |
| 169 | `0x345960` | **INT_AND** | `(unique, 0x10000264, 2)` | `(unique, 0x10000268, 2), (const, 0xffc0, 2)` | Bitwise AND |
| 170 | `0x345964` | **INT_OR** | `(unique, 0x1000027a, 2)` | `(unique, 0x1000027c, 2), (unique, 0x1000027e, 2)` | Bitwise OR |
| 171 | `0x345964` | **INT_AND** | `(unique, 0x1000027c, 2)` | `(unique, 0x10000280, 2), (const, 0xffc0, 2)` | Bitwise AND |
| 172 | `0x345968` | **INT_AND** | `(unique, 0x100002be, 2)` | `(unique, 0x10000204, 2), (const, 0xffc0, 2)` | Bitwise AND |
| 173 | `0x34596c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x10000240, 4), (const, 0x1, 4)` | Left bit shift |
| 174 | `0x34596c` | **INT_OR** | `(unique, 0x10000254, 2)` | `(unique, 0x10000262, 2), (unique, 0x1000025a, 2)` | Bitwise OR |
| 175 | `0x34596c` | **INT_AND** | `(unique, 0x10000240, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 176 | `0x345970` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x10000248, 4), (const, 0x1, 4)` | Left bit shift |
| 177 | `0x345970` | **INT_OR** | `(unique, 0x1000026c, 2)` | `(unique, 0x1000027a, 2), (unique, 0x10000272, 2)` | Bitwise OR |
| 178 | `0x345970` | **INT_AND** | `(unique, 0x10000248, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 179 | `0x345974` | **INT_OR** | `(unique, 0x10000284, 2)` | `(unique, 0x100002be, 2), (unique, 0x100002c0, 2)` | Bitwise OR |
| 180 | `0x345974` | **INT_LEFT** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000250, 4), (const, 0x1, 4)` | Left bit shift |
| 181 | `0x345974` | **INT_AND** | `(unique, 0x10000250, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 182 | `0x345978` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000254, 2), (const, 0x1, 2)` | Bitwise OR |
| 183 | `0x34597c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000026c, 2), (const, 0x1, 2)` | Bitwise OR |
| 184 | `0x345980` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000284, 2), (const, 0x1, 2)` | Bitwise OR |
| 185 | `0x345984` | **SUBPIECE** | `(unique, 0x1000025a, 2)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x345984` | **INT_ZEXT** | `(unique, 0x10000268, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x345984` | **INT_ZEXT** | `(unique, 0x100002b8, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 188 | `0x345988` | **SUBPIECE** | `(unique, 0x10000272, 2)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x345988` | **INT_ZEXT** | `(unique, 0x10000280, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 190 | `0x345988` | **INT_ZEXT** | `(unique, 0x100002ba, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0x34598c` | **SUBPIECE** | `(unique, 0x100002c0, 2)` | `(unique, 0x1000010d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x345994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(unique, 0x1000029a, 2), (unique, 0x1000029a, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x345994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(unique, 0x1000029e, 2), (unique, 0x1000029e, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x345994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffec, 2), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x345994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x74a00, 2), (unique, 0x74a00, 2), (unique, 0x10000284, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x345994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x345998` | **CALL** | `` | `(ram, 0x31e7c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 198 | `0x345998` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x345998` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x345998` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x345998` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3459a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 203 | `0x3459a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_12 | (unique, 0x74a00, 2) | ? | — | 367 | 1349 | 982 |
| local_12 | (unique, 0x74a00, 2) | ? | — | 289 | 1350 | 1061 |
| local_12 | (unique, 0x10000284, 2) | ? | — | 474 | 1350 | 876 |
| local_12 | (stack, 0xffffffffffffffee, 2) | ? | — | 1349 | 1349 | 0 |
| local_12 | (stack, 0xffffffffffffffee, 2) | ? | — | 1348 | 1350 | 2 |
| local_12 | (stack, 0xffffffffffffffee, 2) | ? | — | 1348 | 1348 | 0 |
| local_14 | (unique, 0x74a00, 2) | ? | — | 350 | 1344 | 994 |
| local_14 | (unique, 0x74a00, 2) | ? | — | 480 | 1345 | 865 |
| local_14 | (unique, 0x74a00, 2) | ? | — | 729 | 1347 | 618 |
| local_14 | (unique, 0x74a00, 2) | ? | — | 739 | 1347 | 608 |
| local_14 | (stack, 0xffffffffffffffec, 2) | ? | — | 1345 | 1347 | 2 |
| local_14 | (stack, 0xffffffffffffffec, 2) | ? | — | 1344 | 1344 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 2) | ? | — | 1343 | 1345 | 2 |
| local_14 | (stack, 0xffffffffffffffec, 2) | ? | — | 1343 | 1343 | 0 |
| local_16 | (unique, 0x74a00, 2) | ? | — | 333 | 1340 | 1007 |
| local_16 | (unique, 0x74a00, 2) | ? | — | 478 | 1341 | 863 |
| local_16 | (unique, 0x1000029e, 2) | ? | — | 80 | 1341 | 1261 |
| local_16 | (stack, 0xffffffffffffffea, 2) | ? | — | 1340 | 1340 | 0 |
| local_16 | (stack, 0xffffffffffffffea, 2) | ? | — | 1339 | 1341 | 2 |
| local_16 | (stack, 0xffffffffffffffea, 2) | ? | — | 1339 | 1339 | 0 |
| local_18 | (unique, 0x74a00, 2) | ? | — | 316 | 1336 | 1020 |
| local_18 | (unique, 0x74a00, 2) | ? | — | 476 | 1337 | 861 |
| local_18 | (unique, 0x1000029a, 2) | ? | — | 80 | 1337 | 1257 |
| local_18 | (stack, 0xffffffffffffffe8, 2) | ? | — | 1336 | 1336 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 2) | ? | — | 1335 | 1337 | 2 |
| local_18 | (stack, 0xffffffffffffffe8, 2) | ? | — | 1335 | 1335 | 0 |
| dxtBlock | (register, 0x4000, 8) | ? | — | 15 | 1395 | 1380 |
| pixels | (register, 0x4008, 8) | ? | — | 389 | 414 | 25 |
| pitch | (register, 0x4010, 4) | ? | — | 389 | 414 | 25 |
| uVar7 | (register, 0x4070, 4) | ? | — | 91 | 1055 | 964 |
| doColorCompare | (register, 0x4018, 1) | ? | — | 86 | 86 | 0 |
| uVar6 | (register, 0x4048, 4) | ? | — | 113 | 1284 | 1171 |
| targetFormat | (register, 0x4020, 4) | ? | — | 180 | 194 | 14 |
| uVar9 | (unique, 0x5a100, 4) | ? | — | 637 | 1074 | 437 |
| uVar9 | (register, 0x4078, 4) | ? | — | 234 | 1074 | 840 |
| uVar9 | (register, 0x4078, 4) | ? | — | 1073 | 1074 | 1 |
| uVar8 | (unique, 0x28800, 4) | ? | — | 169 | 1078 | 909 |
| uVar8 | (unique, 0x5a100, 4) | ? | — | 630 | 1078 | 448 |
| uVar8 | (register, 0x4070, 4) | ? | — | 209 | 1386 | 1177 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 15 | 1297 | 1282 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1064 | 1390 | 326 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 18 | 1333 | 1315 |
| uVar5 | (register, 0x4040, 4) | ? | — | 111 | 1282 | 1171 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 45 | 1334 | 1289 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dxtBlock | u1 * | 1 |
| pixels | u2 * | 1 |
| pitch | typedef u4 uint | 1 |
| doColorCompare | bool | 1 |
| targetFormat | typedef GLenum uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_12 | (stack, 0xffffffffffffffee, 2) | 0x345994 | INDIRECT@0x345998 |
| local_14 | (stack, 0xffffffffffffffec, 2) | 0x3458c0 | MULTIEQUAL@0x345994, MULTIEQUAL@0x345994 |
| local_14 | (stack, 0xffffffffffffffec, 2) | 0x345994 | INDIRECT@0x345998 |
| local_16 | (stack, 0xffffffffffffffea, 2) | 0x345994 | INDIRECT@0x345998 |
| local_18 | (stack, 0xffffffffffffffe8, 2) | 0x345994 | INDIRECT@0x345998 |
| uVar9 | (register, 0x4078, 4) | 0x3458c0 | SUBPIECE@0x3458c8, INT_AND@0x345958, INT_AND@0x345900 |
| uVar8 | (register, 0x4070, 4) | 0x3458c0 | SUBPIECE@0x3458cc, INT_AND@0x345974, INT_AND@0x3458ec |

### SSA Def-Use Graph

Nodes: 44 | Edges: 123

## Decompiler AST

Nodes: 419 | Edges: 418

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x345790 | — |
| block_1 | BlockNode | B1 | 0x3457d0 | — |
| block_2 | BlockNode | B2 | 0x345810 | — |
| block_3 | BlockNode | B3 | 0x3457d4 | — |
| block_4 | BlockNode | B4 | 0x3458c0 | — |
| block_5 | BlockNode | B5 | 0x345958 | — |
| block_6 | BlockNode | B6 | 0x345960 | — |
| block_7 | BlockNode | B7 | 0x3458d0 | — |
| block_8 | BlockNode | B8 | 0x3458dc | — |
| block_9 | BlockNode | B9 | 0x345994 | — |
| stmt_0 | StmtNode | load | 0x34579c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3457a0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3457a0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3457a0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000029a, 2) (const, 0x1b1, 4), (unique, 0x100002fc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3457a0 | 4 |
| expr_9 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3457a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000266, 2) (unique, 0x100002b8, 2), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3457b0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3457b0 | 7 |
| expr_15 | ExprNode | (unique, 0x100002da, 2) (const, 0x1b1, 4), (unique, 0x10000304, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3457b0 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002da, 2), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3457b0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000304, 8) (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3457b4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3457b4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3457b4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000029e, 2) (const, 0x1b1, 4), (unique, 0x1000030c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3457b4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000030c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3457b8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3457c0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000027e, 2) (unique, 0x100002ba, 2), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3457cc | 16 |
| expr_33 | ExprNode | (unique, 0x2000, 1) (unique, 0x1000029a, 2), (unique, 0x1000029e, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x3457cc | 17 |
| expr_35 | ExprNode | None (ram, 0x345810, 1), (unique, 0x2000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3457cc | 18 |
| expr_37 | ExprNode | (register, 0x4070, 4) (unique, 0x1000001e, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3457cc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3457cc | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x3457d0 | 21 |
| expr_43 | ExprNode | None (ram, 0x345810, 1), (register, 0x4018, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3457d4 | 22 |
| expr_45 | ExprNode | (unique, 0x7f00, 4) (unique, 0x1000002f, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3457d4 | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (unique, 0x7f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3457d4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3457d8 | 25 |
| expr_51 | ExprNode | (unique, 0x81900, 4) (unique, 0x100002a0, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x3457d8 | 26 |
| expr_53 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3457d8 | 27 |
| expr_55 | ExprNode | (unique, 0x100002a0, 2) (unique, 0x1000029a, 2), (const, 0x5, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3457dc | 28 |
| expr_57 | ExprNode | (unique, 0x81900, 4) (unique, 0x100002a2, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x3457dc | 29 |
| expr_59 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3457dc | 30 |
| expr_61 | ExprNode | (unique, 0x100002a2, 2) (unique, 0x1000029e, 2), (const, 0x5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3457e0 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3457e4 | 32 |
| expr_65 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3457e8 | 33 |
| expr_67 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3457ec | 34 |
| expr_69 | ExprNode | (unique, 0x23d00, 4) (unique, 0x81f00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3457f0 | 35 |
| expr_71 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3457f4 | 36 |
| expr_73 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3457f8 | 37 |
| expr_75 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3457fc | 38 |
| expr_77 | ExprNode | (unique, 0x28200, 4) (unique, 0x50c00, 4), (const, 0xb, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x345800 | 39 |
| expr_79 | ExprNode | (register, 0x4078, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x345804 | 40 |
| expr_81 | ExprNode | (unique, 0x28200, 4) (unique, 0x50c00, 4), (const, 0x5, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x345804 | 41 |
| expr_83 | ExprNode | (unique, 0x28700, 4) (unique, 0x50c00, 4), (unique, 0x28200, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x345804 | 42 |
| expr_85 | ExprNode | (unique, 0x28800, 4) (unique, 0x28200, 4), (unique, 0x28700, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x345808 | 43 |
| expr_87 | ExprNode | (unique, 0x74a00, 2) (unique, 0x28800, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x34580c | 44 |
| expr_89 | ExprNode | None (ram, 0x3458c0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x345810 | 45 |
| expr_91 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100002a4, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x345810 | 46 |
| expr_93 | ExprNode | (unique, 0x100002a4, 2) (unique, 0x1000029a, 2), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x345814 | 47 |
| expr_95 | ExprNode | (unique, 0x10000040, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x345818 | 48 |
| expr_97 | ExprNode | (unique, 0x81900, 4) (unique, 0x100002a6, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x345818 | 49 |
| expr_99 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x345818 | 50 |
| expr_101 | ExprNode | (unique, 0x100002a6, 2) (unique, 0x1000029e, 2), (const, 0x5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34581c | 51 |
| expr_103 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000160, 4), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34581c | 52 |
| expr_105 | ExprNode | (unique, 0x10000160, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x345820 | 53 |
| expr_107 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x345824 | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x7e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x345828 | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34582c | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 4) (unique, 0x7f400, 4), (unique, 0x24300, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x345830 | 57 |
| expr_115 | ExprNode | (unique, 0x7d00, 4) (register, 0x4070, 4), (const, 0x2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x345830 | 58 |
| expr_117 | ExprNode | (unique, 0x23d00, 4) (register, 0x4078, 4), (unique, 0x7d00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x345830 | 59 |
| expr_119 | ExprNode | (register, 0x4078, 4) (unique, 0x10000040, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x345834 | 60 |
| expr_121 | ExprNode | (unique, 0x7d00, 4) (register, 0x4078, 4), (const, 0x2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x345834 | 61 |
| expr_123 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (unique, 0x7d00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x345838 | 62 |
| expr_125 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000168, 4), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x345838 | 63 |
| expr_127 | ExprNode | (unique, 0x10000168, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34583c | 64 |
| expr_129 | ExprNode | (unique, 0x23d00, 4) (unique, 0x81f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x345840 | 65 |
| expr_131 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100002a8, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x345840 | 66 |
| expr_133 | ExprNode | (unique, 0x100002a8, 2) (unique, 0x1000029e, 2), (const, 0x4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x345844 | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (unique, 0x7f400, 4), (unique, 0x24300, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x345848 | 68 |
| expr_137 | ExprNode | (unique, 0x81900, 4) (unique, 0x100002aa, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x345848 | 69 |
| expr_139 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x345848 | 70 |
| expr_141 | ExprNode | (unique, 0x100002aa, 2) (unique, 0x1000029a, 2), (const, 0x5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34584c | 71 |
| expr_143 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x7e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x345850 | 72 |
| expr_145 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (unique, 0x81f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34585c | 73 |
| expr_147 | ExprNode | (unique, 0x85000, 8) (unique, 0x23d00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34585c | 74 |
| expr_149 | ExprNode | (register, 0x4018, 8) (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x345860 | 75 |
| expr_151 | ExprNode | (unique, 0x85000, 8) (unique, 0x23d00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x345860 | 76 |
| expr_153 | ExprNode | (register, 0x4070, 8) (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x345868 | 77 |
| expr_155 | ExprNode | (unique, 0x85000, 8) (unique, 0x23d00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x345868 | 78 |
| expr_157 | ExprNode | (register, 0x4080, 8) (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x345870 | 79 |
| expr_159 | ExprNode | (unique, 0x85000, 8) (unique, 0x23d00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x345870 | 80 |
| expr_161 | ExprNode | (register, 0x4088, 8) (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x345878 | 81 |
| expr_163 | ExprNode | (register, 0x4018, 4) (unique, 0x100002dc, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x345878 | 82 |
| expr_165 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4018, 8), (const, 0x20, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x345880 | 83 |
| expr_167 | ExprNode | (register, 0x4070, 4) (unique, 0x100002e4, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x345880 | 84 |
| expr_169 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4070, 8), (const, 0x20, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x345890 | 85 |
| expr_171 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000170, 4), (const, 0xa, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x345890 | 86 |
| expr_173 | ExprNode | (unique, 0x10000170, 4) (register, 0x4018, 4), (const, 0x3ffffe, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x345894 | 87 |
| expr_175 | ExprNode | (register, 0x4080, 4) (unique, 0x100002ec, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x345894 | 88 |
| expr_177 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4080, 8), (const, 0x20, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x345898 | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000178, 4), (const, 0xa, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x345898 | 90 |
| expr_181 | ExprNode | (unique, 0x10000178, 4) (register, 0x4070, 4), (const, 0x3ffffe, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34589c | 91 |
| expr_183 | ExprNode | (register, 0x4088, 4) (unique, 0x100002f4, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34589c | 92 |
| expr_185 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4088, 8), (const, 0x20, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3458a4 | 93 |
| expr_187 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000180, 4), (const, 0x4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3458a4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000180, 4) (register, 0x4080, 4), (const, 0xffffffe, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3458a8 | 95 |
| expr_191 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (register, 0x4090, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3458a8 | 96 |
| expr_193 | ExprNode | (register, 0x4090, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3458ac | 97 |
| expr_195 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000188, 4), (const, 0x4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3458ac | 98 |
| expr_197 | ExprNode | (unique, 0x10000188, 4) (register, 0x4088, 4), (const, 0xffffffe, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3458b0 | 99 |
| expr_199 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3458b4 | 100 |
| expr_201 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (register, 0x4078, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3458b4 | 101 |
| expr_203 | ExprNode | (register, 0x4078, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3458b8 | 102 |
| expr_205 | ExprNode | (unique, 0x74a00, 2) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3458bc | 103 |
| expr_207 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x24300, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3458c0 | 104 |
| expr_209 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (unique, 0x5a100, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3458c0 | 105 |
| expr_211 | ExprNode | (register, 0x4070, 4) (unique, 0x28800, 4), (unique, 0x5a100, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3458c0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffec, 2) (unique, 0x74a00, 2), (unique, 0x74a00, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x3458c4 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x8034, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3458c8 | 108 |
| expr_217 | ExprNode | (unique, 0x74a00, 2) (register, 0x4078, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x3458cc | 109 |
| expr_219 | ExprNode | None (ram, 0x345958, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3458cc | 110 |
| expr_221 | ExprNode | (unique, 0x10000204, 2) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3458d4 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x8033, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3458d8 | 112 |
| expr_225 | ExprNode | None (ram, 0x345994, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3458dc | 113 |
| expr_227 | ExprNode | (register, 0x4060, 2) (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3458e4 | 114 |
| expr_229 | ExprNode | (unique, 0x100002ac, 2) (unique, 0x1000029a, 2), (const, 0x7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3458e8 | 115 |
| expr_231 | ExprNode | (unique, 0x100002ae, 2) (unique, 0x1000029e, 2), (const, 0x7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3458ec | 116 |
| expr_233 | ExprNode | (unique, 0x24300, 4) (register, 0x4070, 4), (const, 0xffff, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3458f0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000190, 2) (register, 0x4060, 2), (const, 0xf0, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x3458f4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000069, 2) (unique, 0x4a100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3458f4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000126, 2) (unique, 0x10000069, 2), (const, 0xf0, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x3458fc | 120 |
| expr_241 | ExprNode | (unique, 0x100001d8, 2) (unique, 0x100002c6, 2), (const, 0x8, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x3458fc | 121 |
| expr_243 | ExprNode | (unique, 0x10000198, 2) (unique, 0x100002ac, 2), (const, 0xf, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x3458fc | 122 |
| expr_245 | ExprNode | (unique, 0x100002c6, 2) (unique, 0x10000190, 2), (unique, 0x10000198, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x345900 | 123 |
| expr_247 | ExprNode | (unique, 0x24300, 4) (register, 0x4078, 4), (const, 0xffff, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x345904 | 124 |
| expr_249 | ExprNode | (unique, 0x100001e8, 2) (unique, 0x100002c8, 2), (const, 0x8, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x345904 | 125 |
| expr_251 | ExprNode | (unique, 0x100001a0, 2) (unique, 0x100002ae, 2), (const, 0xf, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x345904 | 126 |
| expr_253 | ExprNode | (unique, 0x100002c8, 2) (unique, 0x10000126, 2), (unique, 0x100001a0, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x345908 | 127 |
| expr_255 | ExprNode | (unique, 0x50c00, 4) (unique, 0x24300, 4), (const, 0x7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x345910 | 128 |
| expr_257 | ExprNode | (unique, 0x28200, 4) (unique, 0x100001a8, 4), (const, 0x8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x345910 | 129 |
| expr_259 | ExprNode | (unique, 0x100001fc, 2) (unique, 0x10000204, 2), (const, 0xf000, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x345910 | 130 |
| expr_261 | ExprNode | (unique, 0x100001f8, 2) (unique, 0x100001fc, 2), (unique, 0x100001fe, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x345910 | 131 |
| expr_263 | ExprNode | (unique, 0x100001a8, 4) (unique, 0x50c00, 4), (const, 0xf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x345914 | 132 |
| expr_265 | ExprNode | (unique, 0x50c00, 4) (unique, 0x24300, 4), (const, 0x7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x345918 | 133 |
| expr_267 | ExprNode | (unique, 0x28200, 4) (unique, 0x100001b0, 4), (const, 0x8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x345918 | 134 |
| expr_269 | ExprNode | (unique, 0x10000210, 2) (unique, 0x74a00, 2), (const, 0xf000, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x345918 | 135 |
| expr_271 | ExprNode | (unique, 0x1000020c, 2) (unique, 0x10000210, 2), (unique, 0x10000212, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x345918 | 136 |
| expr_273 | ExprNode | (unique, 0x100001b0, 4) (unique, 0x50c00, 4), (const, 0xf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x34591c | 137 |
| expr_275 | ExprNode | (unique, 0x1000012a, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x345920 | 138 |
| expr_277 | ExprNode | (unique, 0x1000012b, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x345924 | 139 |
| expr_279 | ExprNode | (unique, 0x50c00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x345928 | 140 |
| expr_281 | ExprNode | (unique, 0x50c00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x34592c | 141 |
| expr_283 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100001d8, 2), (unique, 0x28200, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x34592c | 142 |
| expr_285 | ExprNode | (unique, 0x100000b9, 2) (unique, 0x1000012a, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x34592c | 143 |
| expr_287 | ExprNode | (unique, 0x28200, 2) (unique, 0x100001b8, 2), (const, 0x4, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x34592c | 144 |
| expr_289 | ExprNode | (unique, 0x100001b8, 2) (unique, 0x100000b9, 2), (const, 0xf, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x345930 | 145 |
| expr_291 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100001e8, 2), (unique, 0x28200, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x345930 | 146 |
| expr_293 | ExprNode | (unique, 0x100000cd, 2) (unique, 0x1000012b, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x345930 | 147 |
| expr_295 | ExprNode | (unique, 0x28200, 2) (unique, 0x100001c0, 2), (const, 0x4, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x345930 | 148 |
| expr_297 | ExprNode | (unique, 0x100001c0, 2) (unique, 0x100000cd, 2), (const, 0xf, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x345934 | 149 |
| expr_299 | ExprNode | (unique, 0x28200, 4) (unique, 0x100001c8, 4), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x345934 | 150 |
| expr_301 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100001f8, 2), (unique, 0x100001f6, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x345934 | 151 |
| expr_303 | ExprNode | (unique, 0x100001c8, 4) (unique, 0x50c00, 4), (const, 0xf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x345938 | 152 |
| expr_305 | ExprNode | (unique, 0x28200, 4) (unique, 0x100001d0, 4), (const, 0x4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x345938 | 153 |
| expr_307 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000020c, 2), (unique, 0x1000020a, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x345938 | 154 |
| expr_309 | ExprNode | (unique, 0x100001d0, 4) (unique, 0x50c00, 4), (const, 0xf, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x34593c | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x345948 | 156 |
| expr_313 | ExprNode | (unique, 0x100001f6, 2) (unique, 0x28200, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x345948 | 157 |
| expr_315 | ExprNode | (unique, 0x100001fe, 2) (unique, 0x28200, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x34594c | 158 |
| expr_317 | ExprNode | (unique, 0x1000020a, 2) (unique, 0x28200, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x34594c | 159 |
| expr_319 | ExprNode | (unique, 0x10000212, 2) (unique, 0x28200, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | call | 0x345950 | 160 |
| expr_321 | ExprNode | None (ram, 0x326e90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_322 | StmtNode | assignment | 0x345950 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffe8, 2) (unique, 0x74a00, 2), (const, 0x185, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x345950 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffea, 2) (unique, 0x74a00, 2), (const, 0x185, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x345950 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffec, 2) (unique, 0x74a00, 2), (const, 0x185, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x345950 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffee, 2) (unique, 0x74a00, 2), (const, 0x185, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x345958 | 165 |
| expr_331 | ExprNode | (unique, 0x24300, 4) (register, 0x4078, 4), (const, 0xffff, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x34595c | 166 |
| expr_333 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x34595c | 167 |
| expr_335 | ExprNode | None (ram, 0x345994, 1), (unique, 0x31300, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x345960 | 168 |
| expr_337 | ExprNode | (unique, 0x10000262, 2) (unique, 0x10000264, 2), (unique, 0x10000266, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x345960 | 169 |
| expr_339 | ExprNode | (unique, 0x10000264, 2) (unique, 0x10000268, 2), (const, 0xffc0, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x345964 | 170 |
| expr_341 | ExprNode | (unique, 0x1000027a, 2) (unique, 0x1000027c, 2), (unique, 0x1000027e, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x345964 | 171 |
| expr_343 | ExprNode | (unique, 0x1000027c, 2) (unique, 0x10000280, 2), (const, 0xffc0, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x345968 | 172 |
| expr_345 | ExprNode | (unique, 0x100002be, 2) (unique, 0x10000204, 2), (const, 0xffc0, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x34596c | 173 |
| expr_347 | ExprNode | (unique, 0x28200, 4) (unique, 0x10000240, 4), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x34596c | 174 |
| expr_349 | ExprNode | (unique, 0x10000254, 2) (unique, 0x10000262, 2), (unique, 0x1000025a, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x34596c | 175 |
| expr_351 | ExprNode | (unique, 0x10000240, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x345970 | 176 |
| expr_353 | ExprNode | (unique, 0x28200, 4) (unique, 0x10000248, 4), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x345970 | 177 |
| expr_355 | ExprNode | (unique, 0x1000026c, 2) (unique, 0x1000027a, 2), (unique, 0x10000272, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x345970 | 178 |
| expr_357 | ExprNode | (unique, 0x10000248, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x345974 | 179 |
| expr_359 | ExprNode | (unique, 0x10000284, 2) (unique, 0x100002be, 2), (unique, 0x100002c0, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x345974 | 180 |
| expr_361 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x10000250, 4), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x345974 | 181 |
| expr_363 | ExprNode | (unique, 0x10000250, 4) (register, 0x4070, 4), (const, 0x1f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x345978 | 182 |
| expr_365 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000254, 2), (const, 0x1, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x34597c | 183 |
| expr_367 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000026c, 2), (const, 0x1, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x345980 | 184 |
| expr_369 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000284, 2), (const, 0x1, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x345984 | 185 |
| expr_371 | ExprNode | (unique, 0x1000025a, 2) (unique, 0x28200, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x345984 | 186 |
| expr_373 | ExprNode | (unique, 0x10000268, 2) (unique, 0x4a100, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x345984 | 187 |
| expr_375 | ExprNode | (unique, 0x100002b8, 2) (unique, 0x4a100, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x345988 | 188 |
| expr_377 | ExprNode | (unique, 0x10000272, 2) (unique, 0x28200, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x345988 | 189 |
| expr_379 | ExprNode | (unique, 0x10000280, 2) (unique, 0x4a100, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x345988 | 190 |
| expr_381 | ExprNode | (unique, 0x100002ba, 2) (unique, 0x4a100, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x34598c | 191 |
| expr_383 | ExprNode | (unique, 0x100002c0, 2) (unique, 0x1000010d, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x345994 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffe8, 2) (unique, 0x1000029a, 2), (unique, 0x1000029a, ... | — | — |
| stmt_386 | StmtNode | assignment | 0x345994 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffea, 2) (unique, 0x1000029e, 2), (unique, 0x1000029e, ... | — | — |
| stmt_388 | StmtNode | assignment | 0x345994 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffec, 2) (stack, 0xffffffffffffffec, 2), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x345994 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffee, 2) (unique, 0x74a00, 2), (unique, 0x74a00, 2), (u... | — | — |
| stmt_392 | StmtNode | assignment | 0x345994 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_394 | StmtNode | call | 0x345998 | 197 |
| expr_395 | ExprNode | None (ram, 0x31e7c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_396 | StmtNode | assignment | 0x345998 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffe8, 2) (stack, 0xffffffffffffffe8, 2), (const, 0x19e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x345998 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffea, 2) (stack, 0xffffffffffffffea, 2), (const, 0x19e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x345998 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffec, 2) (stack, 0xffffffffffffffec, 2), (const, 0x19e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x345998 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffee, 2) (stack, 0xffffffffffffffee, 2), (const, 0x19e, 4) | — | — |
| stmt_404 | StmtNode | return | 0x3459a4 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | return | 0x3459a4 | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34579c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x3457a0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 2 | 0x3457a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x3457a0 | (unique, 0x1000029a, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000029a, 2) | (const, 0x1b1, 4), (unique, 0x100002fc, 8) | exact |
| 4 | 0x3457a0 | (unique, 0x100002fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3457a8 | (unique, 0x10000266, 2) = int_left((unique, 0x100002b8, 2), (const, 0x8, 4)) | (unique, 0x10000266, 2) | (unique, 0x100002b8, 2), (const, 0x8, 4) | inferred |
| 6 | 0x3457b0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 7 | 0x3457b0 | (unique, 0x100002da, 2) = *((const, 0x1b1, 4)) | (unique, 0x100002da, 2) | (const, 0x1b1, 4), (unique, 0x10000304, 8) | exact |
| 8 | 0x3457b0 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002da, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002da, 2), (const, 0x0, 4) | inferred |
| 9 | 0x3457b0 | (unique, 0x10000304, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000304, 8) | (unique, 0xbc00, 8) | inferred |
| 10 | 0x3457b4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 11 | 0x3457b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x3457b4 | (unique, 0x1000029e, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000029e, 2) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 13 | 0x3457b4 | (unique, 0x1000030c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000030c, 8) | (unique, 0xbc00, 8) | inferred |
| 14 | 0x3457b8 | (unique, 0x1000001e, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000001e, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 15 | 0x3457c0 | (unique, 0x1000027e, 2) = int_left((unique, 0x100002ba, 2), (const, 0x8, 4)) | (unique, 0x1000027e, 2) | (unique, 0x100002ba, 2), (const, 0x8, 4) | inferred |
| 16 | 0x3457cc | (unique, 0x2000, 1) = int_less((unique, 0x1000029a, 2), (unique, 0x1000029e, 2)) | (unique, 0x2000, 1) | (unique, 0x1000029a, 2), (unique, 0x1000029e, 2) | inferred |
| 17 | 0x3457cc | if ((unique, 0x2000, 1)) goto (ram, 0x345810, 1) |  | (ram, 0x345810, 1), (unique, 0x2000, 1) | inferred |
| 18 | 0x3457cc | (register, 0x4070, 4) = int_zext((unique, 0x1000001e, 1)) | (register, 0x4070, 4) | (unique, 0x1000001e, 1) | inferred |
| 19 | 0x3457cc | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x3457cc | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x3457d0 | if ((register, 0x4018, 1)) goto (ram, 0x345810, 1) |  | (ram, 0x345810, 1), (register, 0x4018, 1) | inferred |
| 22 | 0x3457d4 | (unique, 0x7f00, 4) = int_zext((unique, 0x1000002f, 1)) | (unique, 0x7f00, 4) | (unique, 0x1000002f, 1) | inferred |
| 23 | 0x3457d4 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (unique, 0x7f00, 4) | exact |
| 24 | 0x3457d4 | (unique, 0x1000002f, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000002f, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 25 | 0x3457d8 | (unique, 0x81900, 4) = int_zext((unique, 0x100002a0, 2)) | (unique, 0x81900, 4) | (unique, 0x100002a0, 2) | inferred |
| 26 | 0x3457d8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3f, 4) | inferred |
| 27 | 0x3457d8 | (unique, 0x100002a0, 2) = int_right((unique, 0x1000029a, 2), (const, 0x5, 4)) | (unique, 0x100002a0, 2) | (unique, 0x1000029a, 2), (const, 0x5, 4) | inferred |
| 28 | 0x3457dc | (unique, 0x81900, 4) = int_zext((unique, 0x100002a2, 2)) | (unique, 0x81900, 4) | (unique, 0x100002a2, 2) | inferred |
| 29 | 0x3457dc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3f, 4) | inferred |
| 30 | 0x3457dc | (unique, 0x100002a2, 2) = int_right((unique, 0x1000029e, 2), (const, 0x5, 4)) | (unique, 0x100002a2, 2) | (unique, 0x1000029e, 2), (const, 0x5, 4) | inferred |
| 31 | 0x3457e0 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 32 | 0x3457e4 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 33 | 0x3457e8 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 34 | 0x3457ec | (unique, 0x23d00, 4) = (unique, 0x81f00, 4) + (unique, 0x81f00, 4) | (unique, 0x23d00, 4) | (unique, 0x81f00, 4), (unique, 0x81f00, 4) | exact |
| 35 | 0x3457f0 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | exact |
| 36 | 0x3457f4 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 37 | 0x3457f8 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 38 | 0x3457fc | (unique, 0x28200, 4) = int_left((unique, 0x50c00, 4), (const, 0xb, 4)) | (unique, 0x28200, 4) | (unique, 0x50c00, 4), (const, 0xb, 4) | inferred |
| 39 | 0x345800 | (register, 0x4078, 4) = copy((const, 0x0, 4)) | (register, 0x4078, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x345804 | (unique, 0x28200, 4) = int_left((unique, 0x50c00, 4), (const, 0x5, 4)) | (unique, 0x28200, 4) | (unique, 0x50c00, 4), (const, 0x5, 4) | inferred |
| 41 | 0x345804 | (unique, 0x28700, 4) = int_or((unique, 0x50c00, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x50c00, 4), (unique, 0x28200, 4) | inferred |
| 42 | 0x345804 | (unique, 0x28800, 4) = int_or((unique, 0x28200, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28200, 4), (unique, 0x28700, 4) | inferred |
| 43 | 0x345808 | (unique, 0x74a00, 2) = subpiece((unique, 0x28800, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x28800, 4), (const, 0x0, 4) | inferred |
| 44 | 0x34580c | branch((ram, 0x3458c0, 1)) |  | (ram, 0x3458c0, 1) | inferred |
| 45 | 0x345810 | (unique, 0x50c00, 4) = int_zext((unique, 0x100002a4, 2)) | (unique, 0x50c00, 4) | (unique, 0x100002a4, 2) | inferred |
| 46 | 0x345810 | (unique, 0x100002a4, 2) = int_right((unique, 0x1000029a, 2), (const, 0x4, 4)) | (unique, 0x100002a4, 2) | (unique, 0x1000029a, 2), (const, 0x4, 4) | inferred |
| 47 | 0x345814 | (unique, 0x10000040, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000040, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 48 | 0x345818 | (unique, 0x81900, 4) = int_zext((unique, 0x100002a6, 2)) | (unique, 0x81900, 4) | (unique, 0x100002a6, 2) | inferred |
| 49 | 0x345818 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3f, 4) | inferred |
| 50 | 0x345818 | (unique, 0x100002a6, 2) = int_right((unique, 0x1000029e, 2), (const, 0x5, 4)) | (unique, 0x100002a6, 2) | (unique, 0x1000029e, 2), (const, 0x5, 4) | inferred |
| 51 | 0x34581c | (unique, 0x7f400, 4) = int_mult((unique, 0x10000160, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000160, 4), (const, 0x2, 4) | inferred |
| 52 | 0x34581c | (unique, 0x10000160, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x10000160, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 53 | 0x345820 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 54 | 0x345824 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x7e, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x7e, 4) | inferred |
| 55 | 0x345828 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 56 | 0x34582c | (unique, 0x23d00, 4) = (unique, 0x7f400, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x7f400, 4), (unique, 0x24300, 4) | exact |
| 57 | 0x345830 | (unique, 0x7d00, 4) = int_mult((register, 0x4070, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (register, 0x4070, 4), (const, 0x2, 4) | inferred |
| 58 | 0x345830 | (unique, 0x23d00, 4) = (register, 0x4078, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4078, 4), (unique, 0x7d00, 4) | exact |
| 59 | 0x345830 | (register, 0x4078, 4) = int_zext((unique, 0x10000040, 1)) | (register, 0x4078, 4) | (unique, 0x10000040, 1) | inferred |
| 60 | 0x345834 | (unique, 0x7d00, 4) = int_mult((register, 0x4078, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (register, 0x4078, 4), (const, 0x2, 4) | inferred |
| 61 | 0x345834 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (unique, 0x7d00, 4) | exact |
| 62 | 0x345838 | (unique, 0x7f400, 4) = int_mult((unique, 0x10000168, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000168, 4), (const, 0x2, 4) | inferred |
| 63 | 0x345838 | (unique, 0x10000168, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x10000168, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 64 | 0x34583c | (unique, 0x23d00, 4) = (unique, 0x81f00, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x81f00, 4), (unique, 0x24300, 4) | exact |
| 65 | 0x345840 | (unique, 0x50c00, 4) = int_zext((unique, 0x100002a8, 2)) | (unique, 0x50c00, 4) | (unique, 0x100002a8, 2) | inferred |
| 66 | 0x345840 | (unique, 0x100002a8, 2) = int_right((unique, 0x1000029e, 2), (const, 0x4, 4)) | (unique, 0x100002a8, 2) | (unique, 0x1000029e, 2), (const, 0x4, 4) | inferred |
| 67 | 0x345844 | (unique, 0x23d00, 4) = (unique, 0x7f400, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x7f400, 4), (unique, 0x24300, 4) | exact |
| 68 | 0x345848 | (unique, 0x81900, 4) = int_zext((unique, 0x100002aa, 2)) | (unique, 0x81900, 4) | (unique, 0x100002aa, 2) | inferred |
| 69 | 0x345848 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3f, 4) | inferred |
| 70 | 0x345848 | (unique, 0x100002aa, 2) = int_right((unique, 0x1000029a, 2), (const, 0x5, 4)) | (unique, 0x100002aa, 2) | (unique, 0x1000029a, 2), (const, 0x5, 4) | inferred |
| 71 | 0x34584c | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x7e, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x7e, 4) | inferred |
| 72 | 0x345850 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (unique, 0x81f00, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (unique, 0x81f00, 4) | exact |
| 73 | 0x34585c | (unique, 0x85000, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x85000, 8) | (unique, 0x23d00, 4) | inferred |
| 74 | 0x34585c | (register, 0x4018, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4018, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 75 | 0x345860 | (unique, 0x85000, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x85000, 8) | (unique, 0x23d00, 4) | inferred |
| 76 | 0x345860 | (register, 0x4070, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4070, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 77 | 0x345868 | (unique, 0x85000, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x85000, 8) | (unique, 0x23d00, 4) | inferred |
| 78 | 0x345868 | (register, 0x4080, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4080, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 79 | 0x345870 | (unique, 0x85000, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x85000, 8) | (unique, 0x23d00, 4) | inferred |
| 80 | 0x345870 | (register, 0x4088, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4088, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 81 | 0x345878 | (register, 0x4018, 4) = subpiece((unique, 0x100002dc, 8), (const, 0x0, 4)) | (register, 0x4018, 4) | (unique, 0x100002dc, 8), (const, 0x0, 4) | inferred |
| 82 | 0x345878 | (unique, 0x100002dc, 8) = int_right((register, 0x4018, 8), (const, 0x20, 4)) | (unique, 0x100002dc, 8) | (register, 0x4018, 8), (const, 0x20, 4) | inferred |
| 83 | 0x345880 | (register, 0x4070, 4) = subpiece((unique, 0x100002e4, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (unique, 0x100002e4, 8), (const, 0x0, 4) | inferred |
| 84 | 0x345880 | (unique, 0x100002e4, 8) = int_right((register, 0x4070, 8), (const, 0x20, 4)) | (unique, 0x100002e4, 8) | (register, 0x4070, 8), (const, 0x20, 4) | inferred |
| 85 | 0x345890 | (unique, 0x24300, 4) = int_left((unique, 0x10000170, 4), (const, 0xa, 4)) | (unique, 0x24300, 4) | (unique, 0x10000170, 4), (const, 0xa, 4) | inferred |
| 86 | 0x345890 | (unique, 0x10000170, 4) = int_and((register, 0x4018, 4), (const, 0x3ffffe, 4)) | (unique, 0x10000170, 4) | (register, 0x4018, 4), (const, 0x3ffffe, 4) | inferred |
| 87 | 0x345894 | (register, 0x4080, 4) = subpiece((unique, 0x100002ec, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (unique, 0x100002ec, 8), (const, 0x0, 4) | inferred |
| 88 | 0x345894 | (unique, 0x100002ec, 8) = int_right((register, 0x4080, 8), (const, 0x20, 4)) | (unique, 0x100002ec, 8) | (register, 0x4080, 8), (const, 0x20, 4) | inferred |
| 89 | 0x345898 | (unique, 0x24300, 4) = int_left((unique, 0x10000178, 4), (const, 0xa, 4)) | (unique, 0x24300, 4) | (unique, 0x10000178, 4), (const, 0xa, 4) | inferred |
| 90 | 0x345898 | (unique, 0x10000178, 4) = int_and((register, 0x4070, 4), (const, 0x3ffffe, 4)) | (unique, 0x10000178, 4) | (register, 0x4070, 4), (const, 0x3ffffe, 4) | inferred |
| 91 | 0x34589c | (register, 0x4088, 4) = subpiece((unique, 0x100002f4, 8), (const, 0x0, 4)) | (register, 0x4088, 4) | (unique, 0x100002f4, 8), (const, 0x0, 4) | inferred |
| 92 | 0x34589c | (unique, 0x100002f4, 8) = int_right((register, 0x4088, 8), (const, 0x20, 4)) | (unique, 0x100002f4, 8) | (register, 0x4088, 8), (const, 0x20, 4) | inferred |
| 93 | 0x3458a4 | (unique, 0x24300, 4) = int_left((unique, 0x10000180, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (unique, 0x10000180, 4), (const, 0x4, 4) | inferred |
| 94 | 0x3458a4 | (unique, 0x10000180, 4) = int_and((register, 0x4080, 4), (const, 0xffffffe, 4)) | (unique, 0x10000180, 4) | (register, 0x4080, 4), (const, 0xffffffe, 4) | inferred |
| 95 | 0x3458a8 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (register, 0x4090, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (register, 0x4090, 4) | inferred |
| 96 | 0x3458a8 | (register, 0x4090, 4) = int_div((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x4090, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 97 | 0x3458ac | (unique, 0x24300, 4) = int_left((unique, 0x10000188, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (unique, 0x10000188, 4), (const, 0x4, 4) | inferred |
| 98 | 0x3458ac | (unique, 0x10000188, 4) = int_and((register, 0x4088, 4), (const, 0xffffffe, 4)) | (unique, 0x10000188, 4) | (register, 0x4088, 4), (const, 0xffffffe, 4) | inferred |
| 99 | 0x3458b0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 100 | 0x3458b4 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (register, 0x4078, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (register, 0x4078, 4) | inferred |
| 101 | 0x3458b4 | (register, 0x4078, 4) = int_div((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x4078, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 102 | 0x3458b8 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 103 | 0x3458bc | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 104 | 0x3458c0 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x5a100, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x5a100, 4) | inferred |
| 105 | 0x3458c0 | (register, 0x4070, 4) = phi((unique, 0x28800, 4), (unique, 0x5a100, 4)) | (register, 0x4070, 4) | (unique, 0x28800, 4), (unique, 0x5a100, 4) | inferred |
| 106 | 0x3458c0 | (stack, 0xffffffffffffffec, 2) = phi((unique, 0x74a00, 2), (unique, 0x74a00, 2)) | (stack, 0xffffffffffffffec, 2) | (unique, 0x74a00, 2), (unique, 0x74a00, 2) | inferred |
| 107 | 0x3458c4 | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0x8034, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x8034, 4) | inferred |
| 108 | 0x3458c8 | (unique, 0x74a00, 2) = subpiece((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 109 | 0x3458cc | if ((register, 0x108, 1)) goto (ram, 0x345958, 1) |  | (ram, 0x345958, 1), (register, 0x108, 1) | inferred |
| 110 | 0x3458cc | (unique, 0x10000204, 2) = subpiece((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x10000204, 2) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 111 | 0x3458d4 | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0x8033, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x8033, 4) | inferred |
| 112 | 0x3458d8 | if ((register, 0x108, 1)) goto (ram, 0x345994, 1) |  | (ram, 0x345994, 1), (register, 0x108, 1) | inferred |
| 113 | 0x3458dc | (register, 0x4060, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 2) | (unique, 0x4a100, 1) | inferred |
| 114 | 0x3458e4 | (unique, 0x100002ac, 2) = int_right((unique, 0x1000029a, 2), (const, 0x7, 4)) | (unique, 0x100002ac, 2) | (unique, 0x1000029a, 2), (const, 0x7, 4) | inferred |
| 115 | 0x3458e8 | (unique, 0x100002ae, 2) = int_right((unique, 0x1000029e, 2), (const, 0x7, 4)) | (unique, 0x100002ae, 2) | (unique, 0x1000029e, 2), (const, 0x7, 4) | inferred |
| 116 | 0x3458ec | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0xffff, 4) | inferred |
| 117 | 0x3458f0 | (unique, 0x10000190, 2) = int_and((register, 0x4060, 2), (const, 0xf0, 2)) | (unique, 0x10000190, 2) | (register, 0x4060, 2), (const, 0xf0, 2) | inferred |
| 118 | 0x3458f4 | (unique, 0x10000069, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000069, 2) | (unique, 0x4a100, 1) | inferred |
| 119 | 0x3458f4 | (unique, 0x10000126, 2) = int_and((unique, 0x10000069, 2), (const, 0xf0, 2)) | (unique, 0x10000126, 2) | (unique, 0x10000069, 2), (const, 0xf0, 2) | inferred |
| 120 | 0x3458fc | (unique, 0x100001d8, 2) = int_left((unique, 0x100002c6, 2), (const, 0x8, 2)) | (unique, 0x100001d8, 2) | (unique, 0x100002c6, 2), (const, 0x8, 2) | inferred |
| 121 | 0x3458fc | (unique, 0x10000198, 2) = int_and((unique, 0x100002ac, 2), (const, 0xf, 2)) | (unique, 0x10000198, 2) | (unique, 0x100002ac, 2), (const, 0xf, 2) | inferred |
| 122 | 0x3458fc | (unique, 0x100002c6, 2) = int_or((unique, 0x10000190, 2), (unique, 0x10000198, 2)) | (unique, 0x100002c6, 2) | (unique, 0x10000190, 2), (unique, 0x10000198, 2) | inferred |
| 123 | 0x345900 | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0xffff, 4) | inferred |
| 124 | 0x345904 | (unique, 0x100001e8, 2) = int_left((unique, 0x100002c8, 2), (const, 0x8, 2)) | (unique, 0x100001e8, 2) | (unique, 0x100002c8, 2), (const, 0x8, 2) | inferred |
| 125 | 0x345904 | (unique, 0x100001a0, 2) = int_and((unique, 0x100002ae, 2), (const, 0xf, 2)) | (unique, 0x100001a0, 2) | (unique, 0x100002ae, 2), (const, 0xf, 2) | inferred |
| 126 | 0x345904 | (unique, 0x100002c8, 2) = int_or((unique, 0x10000126, 2), (unique, 0x100001a0, 2)) | (unique, 0x100002c8, 2) | (unique, 0x10000126, 2), (unique, 0x100001a0, 2) | inferred |
| 127 | 0x345908 | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x7, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x7, 4) | inferred |
| 128 | 0x345910 | (unique, 0x28200, 4) = int_left((unique, 0x100001a8, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (unique, 0x100001a8, 4), (const, 0x8, 4) | inferred |
| 129 | 0x345910 | (unique, 0x100001fc, 2) = int_and((unique, 0x10000204, 2), (const, 0xf000, 2)) | (unique, 0x100001fc, 2) | (unique, 0x10000204, 2), (const, 0xf000, 2) | inferred |
| 130 | 0x345910 | (unique, 0x100001f8, 2) = int_or((unique, 0x100001fc, 2), (unique, 0x100001fe, 2)) | (unique, 0x100001f8, 2) | (unique, 0x100001fc, 2), (unique, 0x100001fe, 2) | inferred |
| 131 | 0x345910 | (unique, 0x100001a8, 4) = int_and((unique, 0x50c00, 4), (const, 0xf, 4)) | (unique, 0x100001a8, 4) | (unique, 0x50c00, 4), (const, 0xf, 4) | inferred |
| 132 | 0x345914 | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x7, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x7, 4) | inferred |
| 133 | 0x345918 | (unique, 0x28200, 4) = int_left((unique, 0x100001b0, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (unique, 0x100001b0, 4), (const, 0x8, 4) | inferred |
| 134 | 0x345918 | (unique, 0x10000210, 2) = int_and((unique, 0x74a00, 2), (const, 0xf000, 2)) | (unique, 0x10000210, 2) | (unique, 0x74a00, 2), (const, 0xf000, 2) | inferred |
| 135 | 0x345918 | (unique, 0x1000020c, 2) = int_or((unique, 0x10000210, 2), (unique, 0x10000212, 2)) | (unique, 0x1000020c, 2) | (unique, 0x10000210, 2), (unique, 0x10000212, 2) | inferred |
| 136 | 0x345918 | (unique, 0x100001b0, 4) = int_and((unique, 0x50c00, 4), (const, 0xf, 4)) | (unique, 0x100001b0, 4) | (unique, 0x50c00, 4), (const, 0xf, 4) | inferred |
| 137 | 0x34591c | (unique, 0x1000012a, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000012a, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 138 | 0x345920 | (unique, 0x1000012b, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000012b, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 139 | 0x345924 | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 140 | 0x345928 | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 141 | 0x34592c | (unique, 0x74a00, 2) = int_or((unique, 0x100001d8, 2), (unique, 0x28200, 2)) | (unique, 0x74a00, 2) | (unique, 0x100001d8, 2), (unique, 0x28200, 2) | inferred |
| 142 | 0x34592c | (unique, 0x100000b9, 2) = int_zext((unique, 0x1000012a, 1)) | (unique, 0x100000b9, 2) | (unique, 0x1000012a, 1) | inferred |
| 143 | 0x34592c | (unique, 0x28200, 2) = int_left((unique, 0x100001b8, 2), (const, 0x4, 2)) | (unique, 0x28200, 2) | (unique, 0x100001b8, 2), (const, 0x4, 2) | inferred |
| 144 | 0x34592c | (unique, 0x100001b8, 2) = int_and((unique, 0x100000b9, 2), (const, 0xf, 2)) | (unique, 0x100001b8, 2) | (unique, 0x100000b9, 2), (const, 0xf, 2) | inferred |
| 145 | 0x345930 | (unique, 0x74a00, 2) = int_or((unique, 0x100001e8, 2), (unique, 0x28200, 2)) | (unique, 0x74a00, 2) | (unique, 0x100001e8, 2), (unique, 0x28200, 2) | inferred |
| 146 | 0x345930 | (unique, 0x100000cd, 2) = int_zext((unique, 0x1000012b, 1)) | (unique, 0x100000cd, 2) | (unique, 0x1000012b, 1) | inferred |
| 147 | 0x345930 | (unique, 0x28200, 2) = int_left((unique, 0x100001c0, 2), (const, 0x4, 2)) | (unique, 0x28200, 2) | (unique, 0x100001c0, 2), (const, 0x4, 2) | inferred |
| 148 | 0x345930 | (unique, 0x100001c0, 2) = int_and((unique, 0x100000cd, 2), (const, 0xf, 2)) | (unique, 0x100001c0, 2) | (unique, 0x100000cd, 2), (const, 0xf, 2) | inferred |
| 149 | 0x345934 | (unique, 0x28200, 4) = int_left((unique, 0x100001c8, 4), (const, 0x4, 4)) | (unique, 0x28200, 4) | (unique, 0x100001c8, 4), (const, 0x4, 4) | inferred |
| 150 | 0x345934 | (unique, 0x74a00, 2) = int_or((unique, 0x100001f8, 2), (unique, 0x100001f6, 2)) | (unique, 0x74a00, 2) | (unique, 0x100001f8, 2), (unique, 0x100001f6, 2) | inferred |
| 151 | 0x345934 | (unique, 0x100001c8, 4) = int_and((unique, 0x50c00, 4), (const, 0xf, 4)) | (unique, 0x100001c8, 4) | (unique, 0x50c00, 4), (const, 0xf, 4) | inferred |
| 152 | 0x345938 | (unique, 0x28200, 4) = int_left((unique, 0x100001d0, 4), (const, 0x4, 4)) | (unique, 0x28200, 4) | (unique, 0x100001d0, 4), (const, 0x4, 4) | inferred |
| 153 | 0x345938 | (unique, 0x74a00, 2) = int_or((unique, 0x1000020c, 2), (unique, 0x1000020a, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000020c, 2), (unique, 0x1000020a, 2) | inferred |
| 154 | 0x345938 | (unique, 0x100001d0, 4) = int_and((unique, 0x50c00, 4), (const, 0xf, 4)) | (unique, 0x100001d0, 4) | (unique, 0x50c00, 4), (const, 0xf, 4) | inferred |
| 155 | 0x34593c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 156 | 0x345948 | (unique, 0x100001f6, 2) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x100001f6, 2) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 157 | 0x345948 | (unique, 0x100001fe, 2) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x100001fe, 2) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 158 | 0x34594c | (unique, 0x1000020a, 2) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x1000020a, 2) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 159 | 0x34594c | (unique, 0x10000212, 2) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x10000212, 2) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 160 | 0x345950 | (ram, 0x326e90, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x23700, 8)) |  | (ram, 0x326e90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 161 | 0x345950 | (stack, 0xffffffffffffffe8, 2) = indirect((unique, 0x74a00, 2), (const, 0x185, 4)) | (stack, 0xffffffffffffffe8, 2) | (unique, 0x74a00, 2), (const, 0x185, 4) | inferred |
| 162 | 0x345950 | (stack, 0xffffffffffffffea, 2) = indirect((unique, 0x74a00, 2), (const, 0x185, 4)) | (stack, 0xffffffffffffffea, 2) | (unique, 0x74a00, 2), (const, 0x185, 4) | inferred |
| 163 | 0x345950 | (stack, 0xffffffffffffffec, 2) = indirect((unique, 0x74a00, 2), (const, 0x185, 4)) | (stack, 0xffffffffffffffec, 2) | (unique, 0x74a00, 2), (const, 0x185, 4) | inferred |
| 164 | 0x345950 | (stack, 0xffffffffffffffee, 2) = indirect((unique, 0x74a00, 2), (const, 0x185, 4)) | (stack, 0xffffffffffffffee, 2) | (unique, 0x74a00, 2), (const, 0x185, 4) | inferred |
| 165 | 0x345958 | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0xffff, 4) | inferred |
| 166 | 0x34595c | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 167 | 0x34595c | if ((unique, 0x31300, 1)) goto (ram, 0x345994, 1) |  | (ram, 0x345994, 1), (unique, 0x31300, 1) | inferred |
| 168 | 0x345960 | (unique, 0x10000262, 2) = int_or((unique, 0x10000264, 2), (unique, 0x10000266, 2)) | (unique, 0x10000262, 2) | (unique, 0x10000264, 2), (unique, 0x10000266, 2) | inferred |
| 169 | 0x345960 | (unique, 0x10000264, 2) = int_and((unique, 0x10000268, 2), (const, 0xffc0, 2)) | (unique, 0x10000264, 2) | (unique, 0x10000268, 2), (const, 0xffc0, 2) | inferred |
| 170 | 0x345964 | (unique, 0x1000027a, 2) = int_or((unique, 0x1000027c, 2), (unique, 0x1000027e, 2)) | (unique, 0x1000027a, 2) | (unique, 0x1000027c, 2), (unique, 0x1000027e, 2) | inferred |
| 171 | 0x345964 | (unique, 0x1000027c, 2) = int_and((unique, 0x10000280, 2), (const, 0xffc0, 2)) | (unique, 0x1000027c, 2) | (unique, 0x10000280, 2), (const, 0xffc0, 2) | inferred |
| 172 | 0x345968 | (unique, 0x100002be, 2) = int_and((unique, 0x10000204, 2), (const, 0xffc0, 2)) | (unique, 0x100002be, 2) | (unique, 0x10000204, 2), (const, 0xffc0, 2) | inferred |
| 173 | 0x34596c | (unique, 0x28200, 4) = int_left((unique, 0x10000240, 4), (const, 0x1, 4)) | (unique, 0x28200, 4) | (unique, 0x10000240, 4), (const, 0x1, 4) | inferred |
| 174 | 0x34596c | (unique, 0x10000254, 2) = int_or((unique, 0x10000262, 2), (unique, 0x1000025a, 2)) | (unique, 0x10000254, 2) | (unique, 0x10000262, 2), (unique, 0x1000025a, 2) | inferred |
| 175 | 0x34596c | (unique, 0x10000240, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x10000240, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 176 | 0x345970 | (unique, 0x28200, 4) = int_left((unique, 0x10000248, 4), (const, 0x1, 4)) | (unique, 0x28200, 4) | (unique, 0x10000248, 4), (const, 0x1, 4) | inferred |
| 177 | 0x345970 | (unique, 0x1000026c, 2) = int_or((unique, 0x1000027a, 2), (unique, 0x10000272, 2)) | (unique, 0x1000026c, 2) | (unique, 0x1000027a, 2), (unique, 0x10000272, 2) | inferred |
| 178 | 0x345970 | (unique, 0x10000248, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x10000248, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 179 | 0x345974 | (unique, 0x10000284, 2) = int_or((unique, 0x100002be, 2), (unique, 0x100002c0, 2)) | (unique, 0x10000284, 2) | (unique, 0x100002be, 2), (unique, 0x100002c0, 2) | inferred |
| 180 | 0x345974 | (unique, 0x1000010d, 4) = int_left((unique, 0x10000250, 4), (const, 0x1, 4)) | (unique, 0x1000010d, 4) | (unique, 0x10000250, 4), (const, 0x1, 4) | inferred |
| 181 | 0x345974 | (unique, 0x10000250, 4) = int_and((register, 0x4070, 4), (const, 0x1f, 4)) | (unique, 0x10000250, 4) | (register, 0x4070, 4), (const, 0x1f, 4) | inferred |
| 182 | 0x345978 | (unique, 0x74a00, 2) = int_or((unique, 0x10000254, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000254, 2), (const, 0x1, 2) | inferred |
| 183 | 0x34597c | (unique, 0x74a00, 2) = int_or((unique, 0x1000026c, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000026c, 2), (const, 0x1, 2) | inferred |
| 184 | 0x345980 | (unique, 0x74a00, 2) = int_or((unique, 0x10000284, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000284, 2), (const, 0x1, 2) | inferred |
| 185 | 0x345984 | (unique, 0x1000025a, 2) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x1000025a, 2) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 186 | 0x345984 | (unique, 0x10000268, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000268, 2) | (unique, 0x4a100, 1) | inferred |
| 187 | 0x345984 | (unique, 0x100002b8, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100002b8, 2) | (unique, 0x4a100, 1) | inferred |
| 188 | 0x345988 | (unique, 0x10000272, 2) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x10000272, 2) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 189 | 0x345988 | (unique, 0x10000280, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000280, 2) | (unique, 0x4a100, 1) | inferred |
| 190 | 0x345988 | (unique, 0x100002ba, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100002ba, 2) | (unique, 0x4a100, 1) | inferred |
| 191 | 0x34598c | (unique, 0x100002c0, 2) = subpiece((unique, 0x1000010d, 4), (const, 0x0, 4)) | (unique, 0x100002c0, 2) | (unique, 0x1000010d, 4), (const, 0x0, 4) | inferred |
| 192 | 0x345994 | (stack, 0xffffffffffffffe8, 2) = phi((unique, 0x1000029a, 2), (unique, 0x1000029a, 2), (unique, 0x74a00, 2)) | (stack, 0xffffffffffffffe8, 2) | (unique, 0x1000029a, 2), (unique, 0x1000029a, 2), (unique, 0x74a00, 2) | inferred |
| 193 | 0x345994 | (stack, 0xffffffffffffffea, 2) = phi((unique, 0x1000029e, 2), (unique, 0x1000029e, 2), (unique, 0x74a00, 2)) | (stack, 0xffffffffffffffea, 2) | (unique, 0x1000029e, 2), (unique, 0x1000029e, 2), (unique, 0x74a00, 2) | inferred |
| 194 | 0x345994 | (stack, 0xffffffffffffffec, 2) = phi((stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffec, 2), (unique, 0x74a00, 2)) | (stack, 0xffffffffffffffec, 2) | (stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffec, 2), (un... | inferred |
| 195 | 0x345994 | (stack, 0xffffffffffffffee, 2) = phi((unique, 0x74a00, 2), (unique, 0x74a00, 2), (unique, 0x10000284, 2)) | (stack, 0xffffffffffffffee, 2) | (unique, 0x74a00, 2), (unique, 0x74a00, 2), (unique, 0x10000284, 2) | inferred |
| 196 | 0x345994 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 197 | 0x345998 | (ram, 0x31e7c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x23700, 8)) |  | (ram, 0x31e7c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 198 | 0x345998 | (stack, 0xffffffffffffffe8, 2) = indirect((stack, 0xffffffffffffffe8, 2), (const, 0x19e, 4)) | (stack, 0xffffffffffffffe8, 2) | (stack, 0xffffffffffffffe8, 2), (const, 0x19e, 4) | inferred |
| 199 | 0x345998 | (stack, 0xffffffffffffffea, 2) = indirect((stack, 0xffffffffffffffea, 2), (const, 0x19e, 4)) | (stack, 0xffffffffffffffea, 2) | (stack, 0xffffffffffffffea, 2), (const, 0x19e, 4) | inferred |
| 200 | 0x345998 | (stack, 0xffffffffffffffec, 2) = indirect((stack, 0xffffffffffffffec, 2), (const, 0x19e, 4)) | (stack, 0xffffffffffffffec, 2) | (stack, 0xffffffffffffffec, 2), (const, 0x19e, 4) | inferred |
| 201 | 0x345998 | (stack, 0xffffffffffffffee, 2) = indirect((stack, 0xffffffffffffffee, 2), (const, 0x19e, 4)) | (stack, 0xffffffffffffffee, 2) | (stack, 0xffffffffffffffee, 2), (const, 0x19e, 4) | inferred |
| 202 | 0x3459a4 | return  |  | (const, 0x0, 8) | inferred |
| 203 | 0x3459a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined2 | local | 0 | 0 | 0 |
| -22 | local_16 | undefined2 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined2 | local | 0 | 0 | 0 |
| -18 | local_12 | undefined2 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x345790\n0x3457cc"]
    BB1["Block 1\n0x3457d0\n0x3457d0"]
    BB2["Block 2\n0x345810\n0x3458bc"]
    BB3["Block 3\n0x3457d4\n0x34580c"]
    BB4["Block 4\n0x3458c0\n0x3458cc"]
    BB5["Block 5\n0x345958\n0x34595c"]
    BB6["Block 6\n0x345960\n0x345990"]
    BB7["Block 7\n0x3458d0\n0x3458d8"]
    BB8["Block 8\n0x3458dc\n0x3459a4"]
    BB9["Block 9\n0x345994\n0x3459a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x345790 | 0x3457cc | 0 | 2 |
| 1 | 0x3457d0 | 0x3457d0 | 1 | 2 |
| 2 | 0x345810 | 0x3458bc | 2 | 1 |
| 3 | 0x3457d4 | 0x34580c | 1 | 1 |
| 4 | 0x3458c0 | 0x3458cc | 2 | 2 |
| 5 | 0x345958 | 0x34595c | 1 | 2 |
| 6 | 0x345960 | 0x345990 | 1 | 1 |
| 7 | 0x3458d0 | 0x3458d8 | 1 | 2 |
| 8 | 0x3458dc | 0x3459a4 | 1 | 0 |
| 9 | 0x345994 | 0x3459a4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x345790\n0x3457cf"]
    BB1["Block 1\n0x3457d0\n0x3457d3"]
    BB2["Block 2\n0x3457d4\n0x34580f"]
    BB3["Block 3\n0x345810\n0x3458bf"]
    BB4["Block 4\n0x3458c0\n0x3458cf"]
    BB5["Block 5\n0x3458d0\n0x3458db"]
    BB6["Block 6\n0x3458dc\n0x345957"]
    BB7["Block 7\n0x345958\n0x34595f"]
    BB8["Block 8\n0x345960\n0x345993"]
    BB9["Block 9\n0x345994\n0x34599b"]
    BB10["Block 10\n0x34599c\n0x3459a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x345790 | 0x3457cf | 16 |
| 1 | 0x3457d0 | 0x3457d3 | 1 |
| 2 | 0x3457d4 | 0x34580f | 15 |
| 3 | 0x345810 | 0x3458bf | 44 |
| 4 | 0x3458c0 | 0x3458cf | 4 |
| 5 | 0x3458d0 | 0x3458db | 3 |
| 6 | 0x3458dc | 0x345957 | 31 |
| 7 | 0x345958 | 0x34595f | 2 |
| 8 | 0x345960 | 0x345993 | 13 |
| 9 | 0x345994 | 0x34599b | 2 |
| 10 | 0x34599c | 0x3459a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 4 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dxtBlock | u1 * |
| parameter | pixels | u2 * |
| parameter | pitch | typedef u4 uint |
| parameter | doColorCompare | bool |
| parameter | targetFormat | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326e90, 8) |
| call_arg | callee: (ram, 0x31e7c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    dxtSwizzler_DecodeDXTColorBlock["dxtSwizzler_DecodeDXTColorBlock"]
    dxtSwizzler_DecodeDXTColorBlock_caller["dxtSwizzler_DecodeDXTColorBlock"]
    dxtSwizzler_DecodeDXTColorBlock_caller --> dxtSwizzler_DecodeDXTColorBlock
    OrBlockToPixels_unsigned_short__callee["OrBlockToPixels<unsigned_short>"]
    dxtSwizzler_DecodeDXTColorBlock -->|"call"| OrBlockToPixels_unsigned_short__callee
    AssignBlockToPixels_unsigned_short__callee["AssignBlockToPixels<unsigned_short>"]
    dxtSwizzler_DecodeDXTColorBlock -->|"call"| AssignBlockToPixels_unsigned_short__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `dxtSwizzler_DecodeDXTColorBlock` | `—` | `0x324840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OrBlockToPixels<unsigned_short>` | `—` | `0x326e90` | `0x345950` | No | Yes | OrBlockToPixels<unsigned_short> |
| `AssignBlockToPixels<unsigned_short>` | `—` | `0x31e7c0` | `0x345998` | No | Yes | AssignBlockToPixels<unsigned_short> |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9434d0` | — | — | DATA | No | Yes |
| `0x32484c` | dxtSwizzler_DecodeDXTColorBlock | — | COMPUTED_CALL | Yes | Yes |
| `0x867140` | — | — | INDIRECTION | No | Yes |
| `0x888db8` | — | — | DATA | No | Yes |
