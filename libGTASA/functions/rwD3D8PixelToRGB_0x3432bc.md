# Function: `_rwD3D8PixelToRGB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3432bc` |
| **Signature** | `RwBool _rwD3D8PixelToRGB(void * rgbOut, void * pixel, RwInt32 format)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x3432bc` .. `0x343443` |

## Function Metadata

**Comment:**

d3d8tex.cpp:248
DWARF DIE: 29fa6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3432bc
 * Signature: RwBool _rwD3D8PixelToRGB(void * rgbOut, void * pixel, RwInt32 format)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: byte | byte
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

/* d3d8tex.cpp:248
   DWARF DIE: 29fa6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwD3D8PixelToRGB(void *rgbOut,void *pixel,RwInt32 format)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  RwError local_18;
  
                    /* Unresolved local var: RwRGBA * rgba@[DW_OP_reg0(x0)] */
  if (((uint)format >> 0xd & 1) == 0) {
    switch((uint)format >> 8 & 0xf) {
    case 0:
    case 5:
                    /* Begin: inline RwBool _rwD3D8PixelToRGB(void * rgbOut, void * pixel, RwInt32
                       format) */
      uVar1 = *(undefined4 *)pixel;
                    /* Begin: inline void rwD3D8ConvA8R8G8B8ToR8G8B8A8(RwRGBA * pixOut, RwUInt32
                       pixIn) */
      *(char *)((long)rgbOut + 2) = (char)uVar1;
      *(char *)((long)rgbOut + 3) = (char)((uint)uVar1 >> 0x18);
      *(char *)rgbOut = (char)((uint)uVar1 >> 0x10);
      *(char *)((long)rgbOut + 1) = (char)((uint)uVar1 >> 8);
      return 1;
    case 1:
      uVar2 = *(uint *)pixel;
                    /* Begin: inline void rwD3D8ConvA1R5G5B5ToR8G8B8A8(RwRGBA * pixOut, RwUInt32
                       pixIn) */
      iVar4 = uVar2 << 3;
      *(byte *)((long)rgbOut + 3) = -((byte)(uVar2 >> 0xf) & 1);
      bVar5 = (byte)(uVar2 >> 7) & 0xf8;
      bVar6 = (byte)(uVar2 >> 2) & 0xf8;
      break;
    case 2:
      uVar2 = *(uint *)pixel;
                    /* Begin: inline void rwD3D8ConvR5G6B5ToR8G8B8A8(RwRGBA * pixOut, RwUInt32
                       pixIn) */
      *(undefined1 *)((long)rgbOut + 3) = 0xff;
      iVar4 = uVar2 << 3;
      bVar5 = (byte)(uVar2 >> 8) & 0xf8;
      bVar6 = (byte)(uVar2 >> 3) & 0xfc;
      break;
    case 3:
      uVar2 = *(uint *)pixel;
                    /* Begin: inline void rwD3D8ConvA4R4G4B4ToR8G8B8A8(RwRGBA * pixOut, RwUInt32
                       pixIn) */
      bVar5 = (byte)(uVar2 >> 8) & 0xf0;
      *(char *)((long)rgbOut + 2) = (char)(uVar2 << 4);
      if (((uVar2 ^ 0xffffffff) & 0xf000) == 0) {
        bVar5 = 0xff;
      }
      *(byte *)((long)rgbOut + 1) = (byte)uVar2 & 0xf0;
      *(byte *)rgbOut = (byte)(uVar2 >> 4) & 0xf0;
      *(byte *)((long)rgbOut + 3) = bVar5;
      return 1;
    case 4:
      uVar3 = *(undefined1 *)pixel;
                    /* Begin: inline void rwD3D8ConvL8ToR8G8B8A8(RwRGBA * pixOut, RwUInt32 pixIn) */
      *(undefined1 *)((long)rgbOut + 3) = 0xff;
      *(undefined1 *)rgbOut = uVar3;
      *(undefined1 *)((long)rgbOut + 1) = uVar3;
      *(undefined1 *)((long)rgbOut + 2) = uVar3;
      return 1;
    case 6:
      iVar4 = *(int *)pixel;
                    /* Begin: inline void rwD3D8ConvX8R8G8B8ToR8G8B8A8(RwRGBA * pixOut, RwUInt32
                       pixIn) */
      *(undefined1 *)((long)rgbOut + 3) = 0xff;
      bVar5 = (byte)((uint)iVar4 >> 0x10);
      bVar6 = (byte)((uint)iVar4 >> 8);
      break;
    default:
                    /* Begin: lexical_block_6
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_18.pluginID = 0;
      local_18.errorCode = _rwerror(-0x7ffffff3);
      RwErrorSet(&local_18);
      return 0;
    case 10:
      uVar2 = *(uint *)pixel;
                    /* Begin: inline void rwD3D8ConvR5G5B5ToR8G8B8A8(RwRGBA * pixOut, RwUInt32
                       pixIn) */
      *(undefined1 *)((long)rgbOut + 3) = 0xff;
      iVar4 = uVar2 << 3;
      bVar5 = (byte)(uVar2 >> 7) & 0xf8;
      bVar6 = (byte)(uVar2 >> 2) & 0xf8;
    }
    *(char *)((long)rgbOut + 2) = (char)iVar4;
    *(byte *)rgbOut = bVar5;
    *(byte *)((long)rgbOut + 1) = bVar6;
    return 1;
  }
  *(undefined4 *)rgbOut = *(undefined4 *)pixel;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3432bc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000005f, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 1 | `0x3432bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2 | `0x3432bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x3432bc` | **CBRANCH** | `` | `(ram, 0x343308, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3432bc` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 5 | `0x3432c0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000073, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x3432c0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 7 | `0x3432c0` | **CAST** | `(unique, 0x10000073, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 8 | `0x3432dc` | **BRANCHIND** | `` | `(unique, 0x81f00, 4)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x3432e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 10 | `0x3432e0` | **CAST** | `(unique, 0x10000187, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x3432f0` | **INT_ADD** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x2, 8)` | Integer addition |
| 12 | `0x3432f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 13 | `0x3432f0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x3432f0` | **CAST** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x3432f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 16 | `0x3432f4` | **INT_ADD** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x3, 8)` | Integer addition |
| 17 | `0x3432f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 18 | `0x3432f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000043, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x3432f4` | **INT_RIGHT** | `(unique, 0x10000043, 4)` | `(unique, 0x100001af, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x3432f4` | **CAST** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x3432f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 22 | `0x3432f4` | **CAST** | `(unique, 0x100001af, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 23 | `0x3432f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 24 | `0x3432f8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000047, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x3432f8` | **INT_RIGHT** | `(unique, 0x10000047, 4)` | `(unique, 0x100001b3, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x3432f8` | **CAST** | `(unique, 0x100001b3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 27 | `0x3432f8` | **CAST** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x3432fc` | **INT_ADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x3432fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 30 | `0x3432fc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000004b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x3432fc` | **INT_RIGHT** | `(unique, 0x1000004b, 4)` | `(unique, 0x100001cf, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x3432fc` | **CAST** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x3432fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 34 | `0x3432fc` | **CAST** | `(unique, 0x100001cf, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 35 | `0x343304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x343304` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 37 | `0x343308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 38 | `0x343308` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x34330c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x34330c` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 41 | `0x343314` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 42 | `0x343314` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 43 | `0x343318` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000147, 8)` | Load value from memory address |
| 44 | `0x343318` | **CAST** | `(unique, 0x10000147, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 45 | `0x34331c` | **INT_RIGHT** | `(unique, 0x6a500, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x34331c` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x10000024, 1), (const, 0x1, 1)` | Bitwise AND |
| 47 | `0x34331c` | **INT_2COMP** | `(unique, 0x74700, 1)` | `(unique, 0x10000022, 1)` | Two's complement negation (unary minus) |
| 48 | `0x343320` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x343324` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x343328` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 51 | `0x34332c` | **INT_ADD** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x3, 8)` | Integer addition |
| 52 | `0x34332c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 53 | `0x34332c` | **SUBPIECE** | `(unique, 0x10000024, 1)` | `(unique, 0x6a500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x34332c` | **CAST** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x34332c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 56 | `0x343330` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000002c, 1), (const, 0xf8, 1)` | Bitwise AND |
| 57 | `0x343330` | **SUBPIECE** | `(unique, 0x1000002c, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x343334` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000002e, 1), (const, 0xf8, 1)` | Bitwise AND |
| 59 | `0x343334` | **SUBPIECE** | `(unique, 0x1000002e, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x343338` | **BRANCH** | `` | `(ram, 0x343430, 1)` | Unconditional jump to target address |
| 61 | `0x34333c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 62 | `0x34333c` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 63 | `0x343344` | **INT_ADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (const, 0x3, 8)` | Integer addition |
| 64 | `0x343344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 65 | `0x343344` | **CAST** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x343344` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 67 | `0x34334c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x343350` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 69 | `0x343354` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000030, 1), (const, 0xf8, 1)` | Bitwise AND |
| 70 | `0x343354` | **SUBPIECE** | `(unique, 0x10000030, 1)` | `(unique, 0x1000004f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x343354` | **INT_RIGHT** | `(unique, 0x1000004f, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x343358` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000032, 1), (const, 0xfc, 1)` | Bitwise AND |
| 73 | `0x343358` | **SUBPIECE** | `(unique, 0x10000032, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x34335c` | **BRANCH** | `` | `(ram, 0x343430, 1)` | Unconditional jump to target address |
| 75 | `0x343360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 76 | `0x343360` | **CAST** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 77 | `0x34336c` | **INT_XOR** | `(unique, 0x2c400, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 78 | `0x34336c` | **INT_AND** | `(unique, 0x2c600, 4)` | `(unique, 0x2c400, 4), (const, 0xf000, 4)` | Bitwise AND |
| 79 | `0x34336c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x343370` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x343374` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000026, 1), (const, 0xf0, 1)` | Bitwise AND |
| 82 | `0x343378` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Left bit shift |
| 83 | `0x34337c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000002a, 1), (const, 0xf0, 1)` | Bitwise AND |
| 84 | `0x34337c` | **SUBPIECE** | `(unique, 0x1000002a, 1)` | `(unique, 0x10000053, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x34337c` | **INT_RIGHT** | `(unique, 0x10000053, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x343380` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000028, 1), (const, 0xf0, 1)` | Bitwise AND |
| 87 | `0x343384` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x2, 8)` | Integer addition |
| 88 | `0x343384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 89 | `0x343384` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x343384` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 91 | `0x343384` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 92 | `0x343388` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x343388` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 94 | `0x343388` | **MULTIEQUAL** | `(unique, 0x3cc00, 1)` | `(unique, 0x24300, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x34338c` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x1, 8)` | Integer addition |
| 96 | `0x34338c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 97 | `0x34338c` | **SUBPIECE** | `(unique, 0x10000026, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x34338c` | **CAST** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x34338c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 100 | `0x343390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 101 | `0x343390` | **SUBPIECE** | `(unique, 0x10000028, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x343390` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x343394` | **INT_ADD** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0x3, 8)` | Integer addition |
| 104 | `0x343394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3cc00, 1)` | Store value to memory address |
| 105 | `0x343394` | **CAST** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x343394` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 107 | `0x34339c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 108 | `0x34339c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 109 | `0x3433a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 110 | `0x3433a0` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 111 | `0x3433a8` | **INT_ADD** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000b7, 8), (const, 0x3, 8)` | Integer addition |
| 112 | `0x3433a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 113 | `0x3433a8` | **CAST** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 114 | `0x3433a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 115 | `0x3433ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 116 | `0x3433ac` | **CAST** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 117 | `0x3433b0` | **INT_ADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x1, 8)` | Integer addition |
| 118 | `0x3433b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 119 | `0x3433b0` | **CAST** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 120 | `0x3433b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 121 | `0x3433b4` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x2, 8)` | Integer addition |
| 122 | `0x3433b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 123 | `0x3433b4` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 124 | `0x3433b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 125 | `0x3433bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 126 | `0x3433bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 127 | `0x3433c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 128 | `0x3433c0` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 129 | `0x3433c8` | **INT_ADD** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000097, 8), (const, 0x3, 8)` | Integer addition |
| 130 | `0x3433c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 131 | `0x3433c8` | **CAST** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 132 | `0x3433c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 133 | `0x3433cc` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x10000057, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x3433cc` | **INT_RIGHT** | `(unique, 0x10000057, 4)` | `(unique, 0x100000a7, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x3433cc` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 136 | `0x3433d0` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x1000005b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x3433d0` | **INT_RIGHT** | `(unique, 0x1000005b, 4)` | `(unique, 0x100000ab, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x3433d0` | **CAST** | `(unique, 0x100000ab, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 139 | `0x3433d4` | **BRANCH** | `` | `(ram, 0x343430, 1)` | Unconditional jump to target address |
| 140 | `0x3433ec` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x3433f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000000d, 4)` | Direct function call |
| 142 | `0x3433f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3433f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3433fc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 145 | `0x3433fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3433fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x34340c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 148 | `0x34340c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x343410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 150 | `0x343410` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 151 | `0x343418` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x3, 8)` | Integer addition |
| 152 | `0x343418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 153 | `0x343418` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 154 | `0x343418` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 155 | `0x34341c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x343420` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x343424` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 158 | `0x343428` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000034, 1), (const, 0xf8, 1)` | Bitwise AND |
| 159 | `0x343428` | **SUBPIECE** | `(unique, 0x10000034, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x34342c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000036, 1), (const, 0xf8, 1)` | Bitwise AND |
| 161 | `0x34342c` | **SUBPIECE** | `(unique, 0x10000036, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x343430` | **INT_ADD** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x2, 8)` | Integer addition |
| 163 | `0x343430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 164 | `0x343430` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x343430` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (unique, 0x48f00, 4), (unique, 0x4fd00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x343430` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x24300, 1), (unique, 0x50c00, 1), (unique, 0x24300, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x343430` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x24300, 1), (unique, 0x50c00, 1), (unique, 0x24300, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x343430` | **CAST** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 169 | `0x343430` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 170 | `0x343434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8), (register, 0x4048, 1)` | Store value to memory address |
| 171 | `0x343434` | **CAST** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 172 | `0x343438` | **INT_ADD** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x1, 8)` | Integer addition |
| 173 | `0x343438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1)` | Store value to memory address |
| 174 | `0x343438` | **CAST** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 175 | `0x343438` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 176 | `0x343440` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 177 | `0x343440` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| INT_XOR | Bitwise exclusive OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 154 | 606 | 452 |
| local_18 | (register, 0x4000, 4) | ? | — | 71 | 541 | 470 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 541 | 541 | 0 |
| bVar6 | (unique, 0x24300, 1) | ? | — | 125 | 523 | 398 |
| bVar6 | (unique, 0x24300, 1) | ? | — | 266 | 523 | 257 |
| bVar6 | (unique, 0x24300, 1) | ? | — | 287 | 523 | 236 |
| bVar6 | (unique, 0x50c00, 1) | ? | — | 520 | 523 | 3 |
| bVar6 | (register, 0x4050, 1) | ? | — | 135 | 523 | 388 |
| rgbOut | (register, 0x4000, 8) | ? | — | 559 | 604 | 45 |
| pixel | (register, 0x4008, 8) | ? | — | 558 | 596 | 38 |
| format | (register, 0x4010, 4) | ? | — | 557 | 560 | 3 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 109 | 121 | 12 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 199 | 554 | 355 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 250 | 553 | 303 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 270 | 280 | 10 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 178 | 194 | 16 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 140 | 568 | 428 |
| iVar4 | (unique, 0x4fd00, 4) | ? | — | 121 | 458 | 337 |
| iVar4 | (unique, 0x4fd00, 4) | ? | — | 262 | 458 | 196 |
| iVar4 | (unique, 0x4fd00, 4) | ? | — | 280 | 458 | 178 |
| iVar4 | (register, 0x4040, 4) | ? | — | 317 | 458 | 141 |
| bVar5 | (unique, 0x24300, 1) | ? | — | 123 | 518 | 395 |
| bVar5 | (unique, 0x24300, 1) | ? | — | 264 | 518 | 254 |
| bVar5 | (unique, 0x24300, 1) | ? | — | 285 | 518 | 233 |
| bVar5 | (unique, 0x24300, 1) | ? | — | 224 | 513 | 289 |
| bVar5 | (unique, 0x3cc00, 1) | ? | — | 245 | 513 | 268 |
| bVar5 | (unique, 0x3cc00, 1) | ? | — | 512 | 513 | 1 |
| bVar5 | (unique, 0x50c00, 1) | ? | — | 515 | 518 | 3 |
| bVar5 | (register, 0x4048, 1) | ? | — | 132 | 518 | 386 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rgbOut | void * | 1 |
| pixel | void * | 1 |
| format | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_18 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar6 | (register, 0x4050, 1) | 0x343430 | STORE@0x343438 |
| iVar4 | (register, 0x4040, 4) | 0x343430 | SUBPIECE@0x343430 |
| bVar5 | (unique, 0x3cc00, 1) | 0x343388 | STORE@0x343394 |
| bVar5 | (register, 0x4048, 1) | 0x343430 | STORE@0x343434 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 99

## Decompiler AST

Nodes: 371 | Edges: 370

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3432bc | — |
| block_1 | BlockNode | B1 | 0x343308 | — |
| block_2 | BlockNode | B2 | 0x3432c0 | — |
| block_3 | BlockNode | B3 | 0x343410 | — |
| block_4 | BlockNode | B4 | 0x3433d8 | — |
| block_5 | BlockNode | B5 | 0x3433c0 | — |
| block_6 | BlockNode | B6 | 0x3433a0 | — |
| block_7 | BlockNode | B7 | 0x343360 | — |
| block_8 | BlockNode | B8 | 0x343388 | — |
| block_9 | BlockNode | B9 | 0x343388 | — |
| block_10 | BlockNode | B10 | 0x34333c | — |
| block_11 | BlockNode | B11 | 0x343318 | — |
| block_12 | BlockNode | B12 | 0x343430 | — |
| block_13 | BlockNode | B13 | 0x3432e0 | — |
| stmt_0 | StmtNode | assignment | 0x3432bc | 0 |
| expr_1 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000005f, 4), (const, 0xd, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3432bc | 1 |
| expr_3 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3432bc | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3432bc | 3 |
| expr_7 | ExprNode | None (ram, 0x343308, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3432bc | 4 |
| expr_9 | ExprNode | (unique, 0x1000005f, 4) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3432c0 | 5 |
| expr_11 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000073, 4), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3432c0 | 6 |
| expr_13 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3432c0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000073, 4) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3432dc | 8 |
| expr_17 | ExprNode | None (unique, 0x81f00, 4) | — | — |
| stmt_18 | StmtNode | load | 0x3432e0 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3432e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000187, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3432f0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3432f0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3432f0 | 13 |
| expr_27 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3432f0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3432f0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000197, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3432f4 | 16 |
| expr_33 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x3, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3432f4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3432f4 | 18 |
| expr_37 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000043, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3432f4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000043, 4) (unique, 0x100001af, 4), (const, 0x18, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3432f4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3432f4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3432f4 | 22 |
| expr_45 | ExprNode | (unique, 0x100001af, 4) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | store | 0x3432f8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x74700, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3432f8 | 24 |
| expr_49 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000047, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3432f8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000047, 4) (unique, 0x100001b3, 4), (const, 0x10, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3432f8 | 26 |
| expr_53 | ExprNode | (unique, 0x100001b3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3432f8 | 27 |
| expr_55 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3432fc | 28 |
| expr_57 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3432fc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3432fc | 30 |
| expr_61 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000004b, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3432fc | 31 |
| expr_63 | ExprNode | (unique, 0x1000004b, 4) (unique, 0x100001cf, 4), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3432fc | 32 |
| expr_65 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3432fc | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3432fc | 34 |
| expr_69 | ExprNode | (unique, 0x100001cf, 4) (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | return | 0x343304 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x343304 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | load | 0x343308 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x343308 | 38 |
| expr_77 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | store | 0x34330c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34330c | 40 |
| expr_81 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x343314 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x343314 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | load | 0x343318 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000147, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x343318 | 44 |
| expr_89 | ExprNode | (unique, 0x10000147, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x34331c | 45 |
| expr_91 | ExprNode | (unique, 0x6a500, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34331c | 46 |
| expr_93 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000024, 1), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x34331c | 47 |
| expr_95 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000022, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x343320 | 48 |
| expr_97 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x343324 | 49 |
| expr_99 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x343328 | 50 |
| expr_101 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34332c | 51 |
| expr_103 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0x3, 8) | — | — |
| stmt_104 | StmtNode | store | 0x34332c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x34332c | 53 |
| expr_107 | ExprNode | (unique, 0x10000024, 1) (unique, 0x6a500, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34332c | 54 |
| expr_109 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x34332c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000157, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x343330 | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000002c, 1), (const, 0xf8, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x343330 | 57 |
| expr_115 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x343334 | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000002e, 1), (const, 0xf8, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x343334 | 59 |
| expr_119 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x343338 | 60 |
| expr_121 | ExprNode | None (ram, 0x343430, 1) | — | — |
| stmt_122 | StmtNode | load | 0x34333c | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34333c | 62 |
| expr_125 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x343344 | 63 |
| expr_127 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (const, 0x3, 8) | — | — |
| stmt_128 | StmtNode | store | 0x343344 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x343344 | 65 |
| expr_131 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x343344 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34334c | 67 |
| expr_135 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x343350 | 68 |
| expr_137 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x343354 | 69 |
| expr_139 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000030, 1), (const, 0xf8, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x343354 | 70 |
| expr_141 | ExprNode | (unique, 0x10000030, 1) (unique, 0x1000004f, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x343354 | 71 |
| expr_143 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x343358 | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000032, 1), (const, 0xfc, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x343358 | 73 |
| expr_147 | ExprNode | (unique, 0x10000032, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x34335c | 74 |
| expr_149 | ExprNode | None (ram, 0x343430, 1) | — | — |
| stmt_150 | StmtNode | load | 0x343360 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x343360 | 76 |
| expr_153 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x34336c | 77 |
| expr_155 | ExprNode | (unique, 0x2c400, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34336c | 78 |
| expr_157 | ExprNode | (unique, 0x2c600, 4) (unique, 0x2c400, 4), (const, 0xf000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34336c | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x343370 | 80 |
| expr_161 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x343374 | 81 |
| expr_163 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000026, 1), (const, 0xf0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x343378 | 82 |
| expr_165 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34337c | 83 |
| expr_167 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000002a, 1), (const, 0xf0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x34337c | 84 |
| expr_169 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x10000053, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34337c | 85 |
| expr_171 | ExprNode | (unique, 0x10000053, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x343380 | 86 |
| expr_173 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000028, 1), (const, 0xf0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x343384 | 87 |
| expr_175 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x2, 8) | — | — |
| stmt_176 | StmtNode | store | 0x343384 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x343384 | 89 |
| expr_179 | ExprNode | (unique, 0x74700, 1) (unique, 0x4fd00, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x343384 | 90 |
| expr_181 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x343384 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x343388 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x343388 | 93 |
| expr_187 | ExprNode | (unique, 0x3cc00, 1) (const, 0xff, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x343388 | 94 |
| expr_189 | ExprNode | (unique, 0x3cc00, 1) (unique, 0x24300, 1), (unique, 0x3cc00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x34338c | 95 |
| expr_191 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | store | 0x34338c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x34338c | 97 |
| expr_195 | ExprNode | (unique, 0x10000026, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34338c | 98 |
| expr_197 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x34338c | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_200 | StmtNode | store | 0x343390 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x74700, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x343390 | 101 |
| expr_203 | ExprNode | (unique, 0x10000028, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x343390 | 102 |
| expr_205 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x343394 | 103 |
| expr_207 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0x3, 8) | — | — |
| stmt_208 | StmtNode | store | 0x343394 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3cc00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x343394 | 105 |
| expr_211 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x343394 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000127, 8) | — | — |
| stmt_214 | StmtNode | return | 0x34339c | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x34339c | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | load | 0x3433a0 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3433a0 | 110 |
| expr_221 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3433a8 | 111 |
| expr_223 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000b7, 8), (const, 0x3, 8) | — | — |
| stmt_224 | StmtNode | store | 0x3433a8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3433a8 | 113 |
| expr_227 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3433a8 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_230 | StmtNode | store | 0x3433ac | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c7, 8), (unique, 0x4a100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3433ac | 116 |
| expr_233 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3433b0 | 117 |
| expr_235 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3433b0 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3433b0 | 119 |
| expr_239 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3433b0 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3433b4 | 121 |
| expr_243 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x2, 8) | — | — |
| stmt_244 | StmtNode | store | 0x3433b4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3433b4 | 123 |
| expr_247 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3433b4 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_250 | StmtNode | return | 0x3433bc | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3433bc | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | load | 0x3433c0 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3433c0 | 128 |
| expr_257 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3433c8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000097, 8), (const, 0x3, 8) | — | — |
| stmt_260 | StmtNode | store | 0x3433c8 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3433c8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3433c8 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3433cc | 133 |
| expr_267 | ExprNode | (unique, 0x50c00, 1) (unique, 0x10000057, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3433cc | 134 |
| expr_269 | ExprNode | (unique, 0x10000057, 4) (unique, 0x100000a7, 4), (const, 0x10, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3433cc | 135 |
| expr_271 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3433d0 | 136 |
| expr_273 | ExprNode | (unique, 0x50c00, 1) (unique, 0x1000005b, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3433d0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x100000ab, 4), (const, 0x8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3433d0 | 138 |
| expr_277 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x3433d4 | 139 |
| expr_279 | ExprNode | None (ram, 0x343430, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3433ec | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | call | 0x3433f0 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000000d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3433f0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x47, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3433f8 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x3433fc | 144 |
| expr_289 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3433fc | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x52, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3433fc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x52, 4) | — | — |
| stmt_294 | StmtNode | return | 0x34340c | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x34340c | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | load | 0x343410 | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x343410 | 150 |
| expr_301 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x343418 | 151 |
| expr_303 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x3, 8) | — | — |
| stmt_304 | StmtNode | store | 0x343418 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x343418 | 153 |
| expr_307 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x343418 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000087, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x34341c | 155 |
| expr_311 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x343420 | 156 |
| expr_313 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x343424 | 157 |
| expr_315 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x343428 | 158 |
| expr_317 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000034, 1), (const, 0xf8, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x343428 | 159 |
| expr_319 | ExprNode | (unique, 0x10000034, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x34342c | 160 |
| expr_321 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000036, 1), (const, 0xf8, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x34342c | 161 |
| expr_323 | ExprNode | (unique, 0x10000036, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x343430 | 162 |
| expr_325 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x2, 8) | — | — |
| stmt_326 | StmtNode | store | 0x343430 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x343430 | 164 |
| expr_329 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x343430 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_332 | StmtNode | assignment | 0x343430 | 166 |
| expr_333 | ExprNode | (register, 0x4048, 1) (unique, 0x24300, 1), (unique, 0x50c00, 1), (unique, 0x... | — | — |
| stmt_334 | StmtNode | assignment | 0x343430 | 167 |
| expr_335 | ExprNode | (register, 0x4050, 1) (unique, 0x24300, 1), (unique, 0x50c00, 1), (unique, 0x... | — | — |
| stmt_336 | StmtNode | assignment | 0x343430 | 168 |
| expr_337 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x343430 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000167, 8) | — | — |
| stmt_340 | StmtNode | store | 0x343434 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016f, 8), (register, 0x4048, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x343434 | 171 |
| expr_343 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x343438 | 172 |
| expr_345 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | store | 0x343438 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x343438 | 174 |
| expr_349 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x343438 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_352 | StmtNode | return | 0x343440 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x343440 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3432bc | (unique, 0x30900, 4) = int_right((unique, 0x1000005f, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x1000005f, 4), (const, 0xd, 4) | inferred |
| 1 | 0x3432bc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 2 | 0x3432bc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3432bc | if ((unique, 0x30c00, 1)) goto (ram, 0x343308, 1) |  | (ram, 0x343308, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x3432bc | (unique, 0x1000005f, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000005f, 4) | (register, 0x4010, 4) | inferred |
| 5 | 0x3432c0 | (unique, 0x81900, 4) = int_right((unique, 0x10000073, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x10000073, 4), (const, 0x8, 4) | inferred |
| 6 | 0x3432c0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 7 | 0x3432c0 | (unique, 0x10000073, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000073, 4) | (register, 0x4010, 4) | inferred |
| 8 | 0x3432dc | goto *((unique, 0x81f00, 4)) |  | (unique, 0x81f00, 4) | inferred |
| 9 | 0x3432e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 10 | 0x3432e0 | (unique, 0x10000187, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000187, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x3432f0 | (unique, 0x10000197, 8) = (unique, 0x1000018f, 8) + (const, 0x2, 8) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x2, 8) | exact |
| 12 | 0x3432f0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 13 | 0x3432f0 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3432f0 | (unique, 0x1000018f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x3432f0 | (unique, 0xbc00, 8) = cast((unique, 0x10000197, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000197, 8) | inferred |
| 16 | 0x3432f4 | (unique, 0x100001a7, 8) = (unique, 0x1000019f, 8) + (const, 0x3, 8) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x3, 8) | exact |
| 17 | 0x3432f4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 18 | 0x3432f4 | (unique, 0x74700, 1) = subpiece((unique, 0x10000043, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000043, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3432f4 | (unique, 0x10000043, 4) = int_right((unique, 0x100001af, 4), (const, 0x18, 4)) | (unique, 0x10000043, 4) | (unique, 0x100001af, 4), (const, 0x18, 4) | inferred |
| 20 | 0x3432f4 | (unique, 0x1000019f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x3432f4 | (unique, 0xbc00, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a7, 8) | inferred |
| 22 | 0x3432f4 | (unique, 0x100001af, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001af, 4) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x3432f8 | *((unique, 0x100001b7, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x74700, 1) | exact |
| 24 | 0x3432f8 | (unique, 0x74700, 1) = subpiece((unique, 0x10000047, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000047, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3432f8 | (unique, 0x10000047, 4) = int_right((unique, 0x100001b3, 4), (const, 0x10, 4)) | (unique, 0x10000047, 4) | (unique, 0x100001b3, 4), (const, 0x10, 4) | inferred |
| 26 | 0x3432f8 | (unique, 0x100001b3, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001b3, 4) | (unique, 0x48f00, 4) | inferred |
| 27 | 0x3432f8 | (unique, 0x100001b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x3432fc | (unique, 0x100001c7, 8) = (unique, 0x100001bf, 8) + (const, 0x1, 8) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x1, 8) | exact |
| 29 | 0x3432fc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 30 | 0x3432fc | (unique, 0x74700, 1) = subpiece((unique, 0x1000004b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000004b, 4), (const, 0x0, 4) | inferred |
| 31 | 0x3432fc | (unique, 0x1000004b, 4) = int_right((unique, 0x100001cf, 4), (const, 0x8, 4)) | (unique, 0x1000004b, 4) | (unique, 0x100001cf, 4), (const, 0x8, 4) | inferred |
| 32 | 0x3432fc | (unique, 0x100001bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x3432fc | (unique, 0xbc00, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c7, 8) | inferred |
| 34 | 0x3432fc | (unique, 0x100001cf, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001cf, 4) | (unique, 0x48f00, 4) | inferred |
| 35 | 0x343304 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x343304 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 37 | 0x343308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 38 | 0x343308 | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x34330c | *((unique, 0x1000006b, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x34330c | (unique, 0x1000006b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x343314 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x343314 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 43 | 0x343318 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000147, 8) | exact |
| 44 | 0x343318 | (unique, 0x10000147, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000147, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x34331c | (unique, 0x6a500, 4) = int_right((unique, 0x48f00, 4), (const, 0xf, 4)) | (unique, 0x6a500, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | inferred |
| 46 | 0x34331c | (unique, 0x10000022, 1) = int_and((unique, 0x10000024, 1), (const, 0x1, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000024, 1), (const, 0x1, 1) | inferred |
| 47 | 0x34331c | (unique, 0x74700, 1) = int_2comp((unique, 0x10000022, 1)) | (unique, 0x74700, 1) | (unique, 0x10000022, 1) | inferred |
| 48 | 0x343320 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 49 | 0x343324 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 50 | 0x343328 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 51 | 0x34332c | (unique, 0x10000157, 8) = (unique, 0x1000014f, 8) + (const, 0x3, 8) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0x3, 8) | exact |
| 52 | 0x34332c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 53 | 0x34332c | (unique, 0x10000024, 1) = subpiece((unique, 0x6a500, 4), (const, 0x0, 4)) | (unique, 0x10000024, 1) | (unique, 0x6a500, 4), (const, 0x0, 4) | inferred |
| 54 | 0x34332c | (unique, 0x1000014f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x34332c | (unique, 0xbc00, 8) = cast((unique, 0x10000157, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000157, 8) | inferred |
| 56 | 0x343330 | (unique, 0x24300, 1) = int_and((unique, 0x1000002c, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000002c, 1), (const, 0xf8, 1) | inferred |
| 57 | 0x343330 | (unique, 0x1000002c, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000002c, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x343334 | (unique, 0x24300, 1) = int_and((unique, 0x1000002e, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000002e, 1), (const, 0xf8, 1) | inferred |
| 59 | 0x343334 | (unique, 0x1000002e, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000002e, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x343338 | branch((ram, 0x343430, 1)) |  | (ram, 0x343430, 1) | inferred |
| 61 | 0x34333c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 62 | 0x34333c | (unique, 0x1000012f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000012f, 8) | (register, 0x4008, 8) | inferred |
| 63 | 0x343344 | (unique, 0x1000013f, 8) = (unique, 0x10000137, 8) + (const, 0x3, 8) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (const, 0x3, 8) | exact |
| 64 | 0x343344 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 65 | 0x343344 | (unique, 0x10000137, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x343344 | (unique, 0xbc00, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013f, 8) | inferred |
| 67 | 0x34334c | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 68 | 0x343350 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 69 | 0x343354 | (unique, 0x24300, 1) = int_and((unique, 0x10000030, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000030, 1), (const, 0xf8, 1) | inferred |
| 70 | 0x343354 | (unique, 0x10000030, 1) = subpiece((unique, 0x1000004f, 4), (const, 0x0, 4)) | (unique, 0x10000030, 1) | (unique, 0x1000004f, 4), (const, 0x0, 4) | inferred |
| 71 | 0x343354 | (unique, 0x1000004f, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000004f, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 72 | 0x343358 | (unique, 0x24300, 1) = int_and((unique, 0x10000032, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x10000032, 1), (const, 0xfc, 1) | inferred |
| 73 | 0x343358 | (unique, 0x10000032, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000032, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 74 | 0x34335c | branch((ram, 0x343430, 1)) |  | (ram, 0x343430, 1) | inferred |
| 75 | 0x343360 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 76 | 0x343360 | (unique, 0x100000ef, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8) | inferred |
| 77 | 0x34336c | (unique, 0x2c400, 4) = int_xor((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2c400, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 78 | 0x34336c | (unique, 0x2c600, 4) = int_and((unique, 0x2c400, 4), (const, 0xf000, 4)) | (unique, 0x2c600, 4) | (unique, 0x2c400, 4), (const, 0xf000, 4) | inferred |
| 79 | 0x34336c | (register, 0x108, 1) = int_equal((unique, 0x2c600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x2c600, 4), (const, 0x0, 4) | inferred |
| 80 | 0x343370 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 81 | 0x343374 | (unique, 0x74700, 1) = int_and((unique, 0x10000026, 1), (const, 0xf0, 1)) | (unique, 0x74700, 1) | (unique, 0x10000026, 1), (const, 0xf0, 1) | inferred |
| 82 | 0x343378 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 83 | 0x34337c | (unique, 0x24300, 1) = int_and((unique, 0x1000002a, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x1000002a, 1), (const, 0xf0, 1) | inferred |
| 84 | 0x34337c | (unique, 0x1000002a, 1) = subpiece((unique, 0x10000053, 4), (const, 0x0, 4)) | (unique, 0x1000002a, 1) | (unique, 0x10000053, 4), (const, 0x0, 4) | inferred |
| 85 | 0x34337c | (unique, 0x10000053, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x10000053, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 86 | 0x343380 | (unique, 0x74700, 1) = int_and((unique, 0x10000028, 1), (const, 0xf0, 1)) | (unique, 0x74700, 1) | (unique, 0x10000028, 1), (const, 0xf0, 1) | inferred |
| 87 | 0x343384 | (unique, 0x100000ff, 8) = (unique, 0x100000f7, 8) + (const, 0x2, 8) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x2, 8) | exact |
| 88 | 0x343384 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 89 | 0x343384 | (unique, 0x74700, 1) = subpiece((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 90 | 0x343384 | (unique, 0x100000f7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x343384 | (unique, 0xbc00, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ff, 8) | inferred |
| 92 | 0x343388 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 93 | 0x343388 | (unique, 0x3cc00, 1) = copy((const, 0xff, 1)) | (unique, 0x3cc00, 1) | (const, 0xff, 1) | inferred |
| 94 | 0x343388 | (unique, 0x3cc00, 1) = phi((unique, 0x24300, 1), (unique, 0x3cc00, 1)) | (unique, 0x3cc00, 1) | (unique, 0x24300, 1), (unique, 0x3cc00, 1) | inferred |
| 95 | 0x34338c | (unique, 0x1000010f, 8) = (unique, 0x10000107, 8) + (const, 0x1, 8) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x1, 8) | exact |
| 96 | 0x34338c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 97 | 0x34338c | (unique, 0x10000026, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000026, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 98 | 0x34338c | (unique, 0x10000107, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x34338c | (unique, 0xbc00, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010f, 8) | inferred |
| 100 | 0x343390 | *((unique, 0x10000117, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x74700, 1) | exact |
| 101 | 0x343390 | (unique, 0x10000028, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000028, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 102 | 0x343390 | (unique, 0x10000117, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x343394 | (unique, 0x10000127, 8) = (unique, 0x1000011f, 8) + (const, 0x3, 8) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0x3, 8) | exact |
| 104 | 0x343394 | *((unique, 0xbc00, 8)) = (unique, 0x3cc00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3cc00, 1) | exact |
| 105 | 0x343394 | (unique, 0x1000011f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x343394 | (unique, 0xbc00, 8) = cast((unique, 0x10000127, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000127, 8) | inferred |
| 107 | 0x34339c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 108 | 0x34339c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 109 | 0x3433a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 110 | 0x3433a0 | (unique, 0x100000af, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8) | inferred |
| 111 | 0x3433a8 | (unique, 0x100000bf, 8) = (unique, 0x100000b7, 8) + (const, 0x3, 8) | (unique, 0x100000bf, 8) | (unique, 0x100000b7, 8), (const, 0x3, 8) | exact |
| 112 | 0x3433a8 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 113 | 0x3433a8 | (unique, 0x100000b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x3433a8 | (unique, 0xbc00, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bf, 8) | inferred |
| 115 | 0x3433ac | *((unique, 0x100000c7, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c7, 8), (unique, 0x4a100, 1) | exact |
| 116 | 0x3433ac | (unique, 0x100000c7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x3433b0 | (unique, 0x100000d7, 8) = (unique, 0x100000cf, 8) + (const, 0x1, 8) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x1, 8) | exact |
| 118 | 0x3433b0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 119 | 0x3433b0 | (unique, 0x100000cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x3433b0 | (unique, 0xbc00, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d7, 8) | inferred |
| 121 | 0x3433b4 | (unique, 0x100000e7, 8) = (unique, 0x100000df, 8) + (const, 0x2, 8) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x2, 8) | exact |
| 122 | 0x3433b4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 123 | 0x3433b4 | (unique, 0x100000df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x3433b4 | (unique, 0xbc00, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e7, 8) | inferred |
| 125 | 0x3433bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 126 | 0x3433bc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 127 | 0x3433c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 128 | 0x3433c0 | (unique, 0x1000008f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000008f, 8) | (register, 0x4008, 8) | inferred |
| 129 | 0x3433c8 | (unique, 0x1000009f, 8) = (unique, 0x10000097, 8) + (const, 0x3, 8) | (unique, 0x1000009f, 8) | (unique, 0x10000097, 8), (const, 0x3, 8) | exact |
| 130 | 0x3433c8 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 131 | 0x3433c8 | (unique, 0x10000097, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8) | inferred |
| 132 | 0x3433c8 | (unique, 0xbc00, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009f, 8) | inferred |
| 133 | 0x3433cc | (unique, 0x50c00, 1) = subpiece((unique, 0x10000057, 4), (const, 0x0, 4)) | (unique, 0x50c00, 1) | (unique, 0x10000057, 4), (const, 0x0, 4) | inferred |
| 134 | 0x3433cc | (unique, 0x10000057, 4) = int_right((unique, 0x100000a7, 4), (const, 0x10, 4)) | (unique, 0x10000057, 4) | (unique, 0x100000a7, 4), (const, 0x10, 4) | inferred |
| 135 | 0x3433cc | (unique, 0x100000a7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000a7, 4) | (unique, 0x48f00, 4) | inferred |
| 136 | 0x3433d0 | (unique, 0x50c00, 1) = subpiece((unique, 0x1000005b, 4), (const, 0x0, 4)) | (unique, 0x50c00, 1) | (unique, 0x1000005b, 4), (const, 0x0, 4) | inferred |
| 137 | 0x3433d0 | (unique, 0x1000005b, 4) = int_right((unique, 0x100000ab, 4), (const, 0x8, 4)) | (unique, 0x1000005b, 4) | (unique, 0x100000ab, 4), (const, 0x8, 4) | inferred |
| 138 | 0x3433d0 | (unique, 0x100000ab, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000ab, 4) | (unique, 0x48f00, 4) | inferred |
| 139 | 0x3433d4 | branch((ram, 0x343430, 1)) |  | (ram, 0x343430, 1) | inferred |
| 140 | 0x3433ec | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x3433f0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000000d, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000000d, 4) | inferred |
| 142 | 0x3433f0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x47, 4) | inferred |
| 143 | 0x3433f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 144 | 0x3433fc | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x3433fc | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x52, 4) | inferred |
| 146 | 0x3433fc | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x52, 4) | inferred |
| 147 | 0x34340c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 148 | 0x34340c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x343410 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 150 | 0x343410 | (unique, 0x10000077, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8) | inferred |
| 151 | 0x343418 | (unique, 0x10000087, 8) = (unique, 0x1000007f, 8) + (const, 0x3, 8) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x3, 8) | exact |
| 152 | 0x343418 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 153 | 0x343418 | (unique, 0x1000007f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8) | inferred |
| 154 | 0x343418 | (unique, 0xbc00, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000087, 8) | inferred |
| 155 | 0x34341c | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 156 | 0x343420 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 157 | 0x343424 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 158 | 0x343428 | (unique, 0x24300, 1) = int_and((unique, 0x10000034, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000034, 1), (const, 0xf8, 1) | inferred |
| 159 | 0x343428 | (unique, 0x10000034, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000034, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 160 | 0x34342c | (unique, 0x24300, 1) = int_and((unique, 0x10000036, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000036, 1), (const, 0xf8, 1) | inferred |
| 161 | 0x34342c | (unique, 0x10000036, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000036, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 162 | 0x343430 | (unique, 0x10000167, 8) = (unique, 0x1000015f, 8) + (const, 0x2, 8) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x2, 8) | exact |
| 163 | 0x343430 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 164 | 0x343430 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 165 | 0x343430 | (register, 0x4040, 4) = phi((unique, 0x4fd00, 4), (unique, 0x48f00, 4), (unique, 0x4fd00, 4), (unique, 0x4fd00, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (unique, 0x48f00, 4), (unique, 0x4fd00, 4), (... | inferred |
| 166 | 0x343430 | (register, 0x4048, 1) = phi((unique, 0x24300, 1), (unique, 0x50c00, 1), (unique, 0x24300, 1), (unique, 0x24300, 1)) | (register, 0x4048, 1) | (unique, 0x24300, 1), (unique, 0x50c00, 1), (unique, 0x24300, 1), (... | inferred |
| 167 | 0x343430 | (register, 0x4050, 1) = phi((unique, 0x24300, 1), (unique, 0x50c00, 1), (unique, 0x24300, 1), (unique, 0x24300, 1)) | (register, 0x4050, 1) | (unique, 0x24300, 1), (unique, 0x50c00, 1), (unique, 0x24300, 1), (... | inferred |
| 168 | 0x343430 | (unique, 0x1000015f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8) | inferred |
| 169 | 0x343430 | (unique, 0xbc00, 8) = cast((unique, 0x10000167, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000167, 8) | inferred |
| 170 | 0x343434 | *((unique, 0x1000016f, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016f, 8), (register, 0x4048, 1) | exact |
| 171 | 0x343434 | (unique, 0x1000016f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8) | inferred |
| 172 | 0x343438 | (unique, 0x1000017f, 8) = (unique, 0x10000177, 8) + (const, 0x1, 8) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x1, 8) | exact |
| 173 | 0x343438 | *((unique, 0xbc00, 8)) = (register, 0x4050, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1) | exact |
| 174 | 0x343438 | (unique, 0x10000177, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8) | inferred |
| 175 | 0x343438 | (unique, 0xbc00, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017f, 8) | inferred |
| 176 | 0x343440 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 177 | 0x343440 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3432bc\n0x3432bc"]
    BB1["Block 1\n0x343308\n0x343314"]
    BB2["Block 2\n0x3432c0\n0x3432dc"]
    BB3["Block 3\n0x343410\n0x34342c"]
    BB4["Block 4\n0x3433d8\n0x34340c"]
    BB5["Block 5\n0x3433c0\n0x3433d4"]
    BB6["Block 6\n0x3433a0\n0x3433bc"]
    BB7["Block 7\n0x343360\n0x343388"]
    BB8["Block 8\n0x343388\n0x343388"]
    BB9["Block 9\n0x343388\n0x34339c"]
    BB10["Block 10\n0x34333c\n0x34335c"]
    BB11["Block 11\n0x343318\n0x343338"]
    BB12["Block 12\n0x343430\n0x343440"]
    BB13["Block 13\n0x3432e0\n0x343304"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB12
    BB5 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3432bc | 0x3432bc | 0 | 2 |
| 1 | 0x343308 | 0x343314 | 1 | 0 |
| 2 | 0x3432c0 | 0x3432dc | 1 | 8 |
| 3 | 0x343410 | 0x34342c | 1 | 1 |
| 4 | 0x3433d8 | 0x34340c | 1 | 0 |
| 5 | 0x3433c0 | 0x3433d4 | 1 | 1 |
| 6 | 0x3433a0 | 0x3433bc | 1 | 0 |
| 7 | 0x343360 | 0x343388 | 1 | 2 |
| 8 | 0x343388 | 0x343388 | 1 | 1 |
| 9 | 0x343388 | 0x34339c | 2 | 0 |
| 10 | 0x34333c | 0x34335c | 1 | 1 |
| 11 | 0x343318 | 0x343338 | 1 | 1 |
| 12 | 0x343430 | 0x343440 | 4 | 0 |
| 13 | 0x3432e0 | 0x343304 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3432bc\n0x3432bf"]
    BB1["Block 1\n0x3432c0\n0x3432cb"]
    BB2["Block 2\n0x3432cc\n0x3432db"]
    BB3["Block 3\n0x3432dc\n0x3432df"]
    BB4["Block 4\n0x3432e0\n0x343307"]
    BB5["Block 5\n0x343308\n0x343317"]
    BB6["Block 6\n0x343318\n0x34333b"]
    BB7["Block 7\n0x34333c\n0x34335f"]
    BB8["Block 8\n0x343360\n0x34339f"]
    BB9["Block 9\n0x3433a0\n0x3433bf"]
    BB10["Block 10\n0x3433c0\n0x3433d7"]
    BB11["Block 11\n0x3433d8\n0x34340f"]
    BB12["Block 12\n0x343410\n0x34342f"]
    BB13["Block 13\n0x343430\n0x343443"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"COMPUTED JUMP"| BB12
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3432bc | 0x3432bf | 1 |
| 1 | 0x3432c0 | 0x3432cb | 3 |
| 2 | 0x3432cc | 0x3432db | 4 |
| 3 | 0x3432dc | 0x3432df | 1 |
| 4 | 0x3432e0 | 0x343307 | 10 |
| 5 | 0x343308 | 0x343317 | 4 |
| 6 | 0x343318 | 0x34333b | 9 |
| 7 | 0x34333c | 0x34335f | 9 |
| 8 | 0x343360 | 0x34339f | 16 |
| 9 | 0x3433a0 | 0x3433bf | 8 |
| 10 | 0x3433c0 | 0x3433d7 | 6 |
| 11 | 0x3433d8 | 0x34340f | 14 |
| 12 | 0x343410 | 0x34342f | 8 |
| 13 | 0x343430 | 0x343443 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 10 |
| 2 | 11 |
| 2 | 12 |
| 2 | 13 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 8 | 0..7 | 13, 11, 10, 7, 6, 5, 4, 3 | out_edges=8 |
| indirect_branch | 2 | 0x3432dc | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rgbOut | void * |
| parameter | pixel | void * |
| parameter | format | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x1000006b, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000c7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000016f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwD3D8PixelToRGB["_rwD3D8PixelToRGB"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> _rwD3D8PixelToRGB
    _rwerror_callee["_rwerror"]
    _rwD3D8PixelToRGB -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwD3D8PixelToRGB -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x3433f0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3433fc` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8670e0` | — | — | INDIRECTION | No | Yes |
| `0x888cc0` | — | — | DATA | No | Yes |
| `0x3439f8` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x343308` | _rwD3D8PixelToRGB | _rwD3D8PixelToRGB | — | CONDITIONAL_JUMP | No | Yes |
