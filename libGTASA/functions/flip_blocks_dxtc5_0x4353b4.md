# Function: `flip_blocks_dxtc5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4353b4` |
| **Signature** | `void flip_blocks_dxtc5(DXTColBlock * line, NvS32 numBlocks)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x4353b4` .. `0x435467` |

## Function Metadata

**Comment:**

nv_hhdds.cpp:213
DWARF DIE: 25233b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4353b4
 * Signature: void flip_blocks_dxtc5(DXTColBlock * line, NvS32 numBlocks)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint3 * | uint3
 * TYPE: NvU8 * | NvU8
 * TYPE: DXTColBlock * | DXTColBlock
 * TYPE: typedef NvS32 sdword | typedef NvS32 sdword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef NvU8 uchar | typedef NvU8 uchar
 */

/* nv_hhdds.cpp:213
   DWARF DIE: 25233b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void flip_blocks_dxtc5(DXTColBlock *line,NvS32 numBlocks)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  NvU8 NVar5;
  NvU8 NVar6;
  uint3 uVar7;
  uint3 uVar8;
  NvU8 *pNVar9;
  uint3 *puVar10;
  uint3 *puVar11;
  
                    /* Unresolved local var: DXTColBlock * curblock@[DW_OP_reg0(x0)]
                       Unresolved local var: NvS32 i@[???]
                       Unresolved local var: DXT5AlphaBlock * alphablock@[???] */
  if (0 < numBlocks) {
                    /* Begin: inline void flip_dxt5_alpha(DXT5AlphaBlock * block)
                       Unresolved local var: NvU32 mask@[???]
                       Unresolved local var: NvU32 bits@[???] */
    pNVar9 = line[1].row + 3;
    do {
      puVar10 = (uint3 *)(pNVar9 + -0xd);
      uVar8 = *puVar10;
      numBlocks = numBlocks + -1;
      uVar7 = *puVar10;
      puVar11 = (uint3 *)(pNVar9 + -10);
      uVar1 = (uint)uVar7;
      uVar2 = (uint)*puVar11;
      iVar3 = (uVar1 & 0xffff8) << 0xc;
      iVar4 = (uVar2 & 0xffff8) << 0xc;
      *(ushort *)puVar10 = (ushort)iVar4 | (ushort)(*puVar11 >> 0xc) | ((ushort)*puVar11 & 7) << 0xc
      ;
      pNVar9[-0xb] = (byte)((uint)iVar4 >> 0x10) & 3 |
                     (byte)((((uVar2 & 0x1c0) >> 6) << 0x12) >> 0x10) |
                     (byte)((((uVar2 & 0xe00) >> 9) << 0x15) >> 0x10);
      *(ushort *)puVar11 = (ushort)iVar3 | (ushort)(uVar7 >> 0xc) | ((ushort)uVar8 & 7) << 0xc;
      pNVar9[-8] = (byte)((uint)iVar3 >> 0x10) & 3 |
                   (byte)((((uVar1 & 0x1c0) >> 6) << 0x12) >> 0x10) |
                   (byte)((((uVar1 & 0xe00) >> 9) << 0x15) >> 0x10);
                    /* Begin: inline void NvSwapChar(NvU8 * a, NvU8 * b) */
      NVar5 = pNVar9[-3];
                    /* Begin: inline void NvSwapChar(NvU8 * a, NvU8 * b) */
      NVar6 = pNVar9[-2];
      pNVar9[-3] = *pNVar9;
      *pNVar9 = NVar5;
      pNVar9[-2] = pNVar9[-1];
      pNVar9[-1] = NVar6;
      pNVar9 = pNVar9 + 0x10;
    } while (numBlocks != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4353b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x4353b8` | **CBRANCH** | `` | `(ram, 0x435464, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4353bc` | **PTRADD** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4353bc` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4353bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4353c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4353c0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4353c4` | **PTRADD** | `(unique, 0x1000019f, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4353c4` | **LOAD** | `(unique, 0x1000017b, 3)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 9 | `0x4353c4` | **SUBPIECE** | `(unique, 0x4a700, 2)` | `(unique, 0x1000017b, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x4353c4` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 11 | `0x4353cc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x4353d0` | **LOAD** | `(unique, 0x100000f3, 3)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 13 | `0x4353d4` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4353d4` | **LOAD** | `(unique, 0x1000017e, 3)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 15 | `0x4353d4` | **SUBPIECE** | `(unique, 0x4a700, 2)` | `(unique, 0x1000017e, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x4353d4` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 17 | `0x4353d8` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x100000f3, 3)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4353dc` | **LOAD** | `(unique, 0x10000104, 3)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 19 | `0x4353ec` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000104, 3)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4353f0` | **INT_OR** | `(unique, 0x1000015b, 2)` | `(unique, 0x1000015d, 2), (unique, 0x1000011a, 2)` | Bitwise OR |
| 21 | `0x4353f0` | **INT_LEFT** | `(unique, 0x2a600, 4)` | `(unique, 0x10000122, 4), (const, 0xc, 4)` | Left bit shift |
| 22 | `0x4353f0` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000159, 2), (unique, 0x1000015b, 2)` | Bitwise OR |
| 23 | `0x4353f0` | **INT_AND** | `(unique, 0x10000122, 4)` | `(unique, 0x28400, 4), (const, 0xffff8, 4)` | Bitwise AND |
| 24 | `0x4353f0` | **INT_LEFT** | `(unique, 0x1000011a, 2)` | `(unique, 0x10000142, 2), (const, 0xc, 2)` | Left bit shift |
| 25 | `0x4353f0` | **INT_AND** | `(unique, 0x10000142, 2)` | `(unique, 0x4a700, 2), (const, 0x7, 2)` | Bitwise AND |
| 26 | `0x435404` | **INT_OR** | `(unique, 0x10000151, 2)` | `(unique, 0x10000153, 2), (unique, 0x1000012a, 2)` | Bitwise OR |
| 27 | `0x435404` | **INT_LEFT** | `(unique, 0x2a600, 4)` | `(unique, 0x10000132, 4), (const, 0xc, 4)` | Left bit shift |
| 28 | `0x435404` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000014f, 2), (unique, 0x10000151, 2)` | Bitwise OR |
| 29 | `0x435404` | **INT_AND** | `(unique, 0x10000132, 4)` | `(unique, 0x28400, 4), (const, 0xffff8, 4)` | Bitwise AND |
| 30 | `0x435404` | **INT_LEFT** | `(unique, 0x1000012a, 2)` | `(unique, 0x1000014a, 2), (const, 0xc, 2)` | Left bit shift |
| 31 | `0x435404` | **INT_AND** | `(unique, 0x1000014a, 2)` | `(unique, 0x4a700, 2), (const, 0x7, 2)` | Bitwise AND |
| 32 | `0x435414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001af, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 33 | `0x435414` | **SUBPIECE** | `(unique, 0x1000014f, 2)` | `(unique, 0x2a600, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x435414` | **SUBPIECE** | `(unique, 0x10000153, 2)` | `(unique, 0x10000181, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x435414` | **INT_RIGHT** | `(unique, 0x10000181, 3)` | `(unique, 0x10000104, 3), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x435414` | **CAST** | `(unique, 0x100001af, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 37 | `0x435418` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x10000094, 4), (const, 0x12, 4)` | Left bit shift |
| 38 | `0x435418` | **INT_OR** | `(unique, 0x10000112, 1)` | `(unique, 0x10000136, 1), (unique, 0x10000137, 1)` | Bitwise OR |
| 39 | `0x435418` | **INT_AND** | `(unique, 0x10000136, 1)` | `(unique, 0x10000138, 1), (const, 0x3, 1)` | Bitwise AND |
| 40 | `0x435418` | **INT_RIGHT** | `(unique, 0x10000094, 4)` | `(unique, 0x100000d4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x435418` | **INT_AND** | `(unique, 0x100000d4, 4)` | `(unique, 0x28400, 4), (const, 0x1c0, 4)` | Bitwise AND |
| 42 | `0x43541c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x1000009c, 4), (const, 0x15, 4)` | Left bit shift |
| 43 | `0x43541c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000112, 1), (unique, 0x10000113, 1)` | Bitwise OR |
| 44 | `0x43541c` | **INT_RIGHT** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000dc, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x43541c` | **INT_AND** | `(unique, 0x100000dc, 4)` | `(unique, 0x28400, 4), (const, 0xe00, 4)` | Bitwise AND |
| 46 | `0x435424` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x435424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 48 | `0x435424` | **SUBPIECE** | `(unique, 0x10000113, 1)` | `(unique, 0x10000184, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x435424` | **SUBPIECE** | `(unique, 0x10000137, 1)` | `(unique, 0x10000188, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x435424` | **SUBPIECE** | `(unique, 0x10000138, 1)` | `(unique, 0x1000018c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x435424` | **INT_RIGHT** | `(unique, 0x10000184, 4)` | `(unique, 0x28200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x435424` | **INT_RIGHT** | `(unique, 0x10000188, 4)` | `(unique, 0x28200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x435424` | **INT_RIGHT** | `(unique, 0x1000018c, 4)` | `(unique, 0x100001b7, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x435424` | **CAST** | `(unique, 0x100001b7, 4)` | `(unique, 0x2a600, 4)` | Type cast without changing bit representation |
| 55 | `0x435428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 56 | `0x435428` | **SUBPIECE** | `(unique, 0x10000159, 2)` | `(unique, 0x2a600, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x435428` | **SUBPIECE** | `(unique, 0x1000015d, 2)` | `(unique, 0x10000190, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x435428` | **INT_RIGHT** | `(unique, 0x10000190, 3)` | `(unique, 0x100000f3, 3), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x435428` | **CAST** | `(unique, 0x100001bb, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 60 | `0x43542c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100000ac, 4), (const, 0x12, 4)` | Left bit shift |
| 61 | `0x43542c` | **INT_OR** | `(unique, 0x10000114, 1)` | `(unique, 0x1000013a, 1), (unique, 0x1000013b, 1)` | Bitwise OR |
| 62 | `0x43542c` | **INT_AND** | `(unique, 0x1000013a, 1)` | `(unique, 0x1000013c, 1), (const, 0x3, 1)` | Bitwise AND |
| 63 | `0x43542c` | **INT_RIGHT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000e4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x43542c` | **INT_AND** | `(unique, 0x100000e4, 4)` | `(unique, 0x28400, 4), (const, 0x1c0, 4)` | Bitwise AND |
| 65 | `0x435430` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100000b4, 4), (const, 0x15, 4)` | Left bit shift |
| 66 | `0x435430` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000114, 1), (unique, 0x10000115, 1)` | Bitwise OR |
| 67 | `0x435430` | **INT_RIGHT** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000ec, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x435430` | **INT_AND** | `(unique, 0x100000ec, 4)` | `(unique, 0x28400, 4), (const, 0xe00, 4)` | Bitwise AND |
| 69 | `0x435438` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x435438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 71 | `0x435438` | **SUBPIECE** | `(unique, 0x10000115, 1)` | `(unique, 0x10000193, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x435438` | **SUBPIECE** | `(unique, 0x1000013b, 1)` | `(unique, 0x10000197, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x435438` | **SUBPIECE** | `(unique, 0x1000013c, 1)` | `(unique, 0x1000019b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x435438` | **INT_RIGHT** | `(unique, 0x10000193, 4)` | `(unique, 0x28200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x435438` | **INT_RIGHT** | `(unique, 0x10000197, 4)` | `(unique, 0x28200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x435438` | **INT_RIGHT** | `(unique, 0x1000019b, 4)` | `(unique, 0x100001c3, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x435438` | **CAST** | `(unique, 0x100001c3, 4)` | `(unique, 0x2a600, 4)` | Type cast without changing bit representation |
| 78 | `0x43543c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 79 | `0x435440` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x435440` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 81 | `0x435444` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x435444` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 83 | `0x435448` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x435448` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 85 | `0x43544c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x43544c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 87 | `0x435450` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 88 | `0x435454` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x435454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 90 | `0x435458` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x435458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 92 | `0x43545c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x435460` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x435460` | **CBRANCH** | `` | `(ram, 0x4353c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 95 | `0x435464` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar11 | (register, 0x4058, 8) | ? | — | 30 | 580 | 550 |
| puVar10 | (register, 0x4048, 8) | ? | — | 21 | 578 | 557 |
| pNVar9 | (unique, 0x23700, 8) | ? | — | 358 | 565 | 207 |
| pNVar9 | (unique, 0x23700, 8) | ? | — | 246 | 358 | 112 |
| pNVar9 | (register, 0x4040, 8) | ? | — | 20 | 358 | 338 |
| line | (register, 0x4000, 8) | ? | — | 563 | 563 | 0 |
| numBlocks | (unique, 0x78c00, 4) | ? | — | 24 | 419 | 395 |
| numBlocks | (register, 0x4008, 4) | ? | — | 24 | 419 | 395 |
| numBlocks | (register, 0x4008, 4) | ? | — | 10 | 419 | 409 |
| iVar4 | (unique, 0x2a600, 4) | ? | — | 126 | 579 | 453 |
| iVar3 | (unique, 0x2a600, 4) | ? | — | 95 | 581 | 486 |
| uVar2 | (unique, 0x28400, 4) | ? | — | 84 | 533 | 449 |
| uVar1 | (unique, 0x28400, 4) | ? | — | 43 | 529 | 486 |
| uVar8 | (unique, 0x1000017b, 3) | ? | — | 21 | 566 | 545 |
| uVar7 | (unique, 0x100000f3, 3) | ? | — | 43 | 572 | 529 |
| NVar6 | (unique, 0x4d400, 1) | ? | — | 229 | 242 | 13 |
| NVar5 | (unique, 0x4d400, 1) | ? | — | 223 | 236 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| line | DXTColBlock * | 1 |
| numBlocks | typedef NvS32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pNVar9 | (register, 0x4040, 8) | 0x4353c0 | PTRADD@0x4353c4, PTRADD@0x4353d4, PTRADD@0x435424, PTRADD@0x435438, LOAD@0x43543c, PTRA... |
| numBlocks | (register, 0x4008, 4) | 0x4353c0 | INT_ADD@0x4353cc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 57

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4353b4 | — |
| block_1 | BlockNode | B1 | 0x4353bc | — |
| block_2 | BlockNode | B2 | 0x4353c0 | — |
| block_3 | BlockNode | B3 | 0x435464 | — |
| stmt_0 | StmtNode | assignment | 0x4353b8 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4353b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x435464, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4353bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4353bc | 3 |
| expr_7 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4353bc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4353c0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4353c0 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4353c4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff3, 8)... | — | — |
| stmt_16 | StmtNode | load | 0x4353c4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000017b, 3) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4353c4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a700, 2) (unique, 0x1000017b, 3), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4353c4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4353cc | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | load | 0x4353d0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f3, 3) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4353d4 | 13 |
| expr_27 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff6, 8)... | — | — |
| stmt_28 | StmtNode | load | 0x4353d4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000017e, 3) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4353d4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a700, 2) (unique, 0x1000017e, 3), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4353d4 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4353d8 | 17 |
| expr_35 | ExprNode | (unique, 0x28400, 4) (unique, 0x100000f3, 3) | — | — |
| stmt_36 | StmtNode | load | 0x4353dc | 18 |
| expr_37 | ExprNode | (unique, 0x10000104, 3) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4353ec | 19 |
| expr_39 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000104, 3) | — | — |
| stmt_40 | StmtNode | assignment | 0x4353f0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000015b, 2) (unique, 0x1000015d, 2), (unique, 0x1000011a, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4353f0 | 21 |
| expr_43 | ExprNode | (unique, 0x2a600, 4) (unique, 0x10000122, 4), (const, 0xc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4353f0 | 22 |
| expr_45 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000159, 2), (unique, 0x1000015b, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4353f0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000122, 4) (unique, 0x28400, 4), (const, 0xffff8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4353f0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000011a, 2) (unique, 0x10000142, 2), (const, 0xc, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4353f0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000142, 2) (unique, 0x4a700, 2), (const, 0x7, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x435404 | 26 |
| expr_53 | ExprNode | (unique, 0x10000151, 2) (unique, 0x10000153, 2), (unique, 0x1000012a, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x435404 | 27 |
| expr_55 | ExprNode | (unique, 0x2a600, 4) (unique, 0x10000132, 4), (const, 0xc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x435404 | 28 |
| expr_57 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000014f, 2), (unique, 0x10000151, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x435404 | 29 |
| expr_59 | ExprNode | (unique, 0x10000132, 4) (unique, 0x28400, 4), (const, 0xffff8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x435404 | 30 |
| expr_61 | ExprNode | (unique, 0x1000012a, 2) (unique, 0x1000014a, 2), (const, 0xc, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x435404 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014a, 2) (unique, 0x4a700, 2), (const, 0x7, 2) | — | — |
| stmt_64 | StmtNode | store | 0x435414 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001af, 8), (unique, 0x74a00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x435414 | 33 |
| expr_67 | ExprNode | (unique, 0x1000014f, 2) (unique, 0x2a600, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x435414 | 34 |
| expr_69 | ExprNode | (unique, 0x10000153, 2) (unique, 0x10000181, 3), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x435414 | 35 |
| expr_71 | ExprNode | (unique, 0x10000181, 3) (unique, 0x10000104, 3), (const, 0xc, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x435414 | 36 |
| expr_73 | ExprNode | (unique, 0x100001af, 8) (register, 0x4048, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x435418 | 37 |
| expr_75 | ExprNode | (unique, 0x28200, 4) (unique, 0x10000094, 4), (const, 0x12, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x435418 | 38 |
| expr_77 | ExprNode | (unique, 0x10000112, 1) (unique, 0x10000136, 1), (unique, 0x10000137, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x435418 | 39 |
| expr_79 | ExprNode | (unique, 0x10000136, 1) (unique, 0x10000138, 1), (const, 0x3, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x435418 | 40 |
| expr_81 | ExprNode | (unique, 0x10000094, 4) (unique, 0x100000d4, 4), (const, 0x6, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x435418 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x28400, 4), (const, 0x1c0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x43541c | 42 |
| expr_85 | ExprNode | (unique, 0x28200, 4) (unique, 0x1000009c, 4), (const, 0x15, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x43541c | 43 |
| expr_87 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000112, 1), (unique, 0x10000113, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x43541c | 44 |
| expr_89 | ExprNode | (unique, 0x1000009c, 4) (unique, 0x100000dc, 4), (const, 0x9, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x43541c | 45 |
| expr_91 | ExprNode | (unique, 0x100000dc, 4) (unique, 0x28400, 4), (const, 0xe00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x435424 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (c... | — | — |
| stmt_94 | StmtNode | store | 0x435424 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x435424 | 48 |
| expr_97 | ExprNode | (unique, 0x10000113, 1) (unique, 0x10000184, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x435424 | 49 |
| expr_99 | ExprNode | (unique, 0x10000137, 1) (unique, 0x10000188, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x435424 | 50 |
| expr_101 | ExprNode | (unique, 0x10000138, 1) (unique, 0x1000018c, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x435424 | 51 |
| expr_103 | ExprNode | (unique, 0x10000184, 4) (unique, 0x28200, 4), (const, 0x10, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x435424 | 52 |
| expr_105 | ExprNode | (unique, 0x10000188, 4) (unique, 0x28200, 4), (const, 0x10, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x435424 | 53 |
| expr_107 | ExprNode | (unique, 0x1000018c, 4) (unique, 0x100001b7, 4), (const, 0x10, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x435424 | 54 |
| expr_109 | ExprNode | (unique, 0x100001b7, 4) (unique, 0x2a600, 4) | — | — |
| stmt_110 | StmtNode | store | 0x435428 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bb, 8), (unique, 0x74a00, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x435428 | 56 |
| expr_113 | ExprNode | (unique, 0x10000159, 2) (unique, 0x2a600, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x435428 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015d, 2) (unique, 0x10000190, 3), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x435428 | 58 |
| expr_117 | ExprNode | (unique, 0x10000190, 3) (unique, 0x100000f3, 3), (const, 0xc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x435428 | 59 |
| expr_119 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4058, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x43542c | 60 |
| expr_121 | ExprNode | (unique, 0x28200, 4) (unique, 0x100000ac, 4), (const, 0x12, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x43542c | 61 |
| expr_123 | ExprNode | (unique, 0x10000114, 1) (unique, 0x1000013a, 1), (unique, 0x1000013b, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x43542c | 62 |
| expr_125 | ExprNode | (unique, 0x1000013a, 1) (unique, 0x1000013c, 1), (const, 0x3, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x43542c | 63 |
| expr_127 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x100000e4, 4), (const, 0x6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x43542c | 64 |
| expr_129 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x28400, 4), (const, 0x1c0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x435430 | 65 |
| expr_131 | ExprNode | (unique, 0x28200, 4) (unique, 0x100000b4, 4), (const, 0x15, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x435430 | 66 |
| expr_133 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000114, 1), (unique, 0x10000115, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x435430 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x100000ec, 4), (const, 0x9, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x435430 | 68 |
| expr_137 | ExprNode | (unique, 0x100000ec, 4) (unique, 0x28400, 4), (const, 0xe00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x435438 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_140 | StmtNode | store | 0x435438 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x435438 | 71 |
| expr_143 | ExprNode | (unique, 0x10000115, 1) (unique, 0x10000193, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x435438 | 72 |
| expr_145 | ExprNode | (unique, 0x1000013b, 1) (unique, 0x10000197, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x435438 | 73 |
| expr_147 | ExprNode | (unique, 0x1000013c, 1) (unique, 0x1000019b, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x435438 | 74 |
| expr_149 | ExprNode | (unique, 0x10000193, 4) (unique, 0x28200, 4), (const, 0x10, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x435438 | 75 |
| expr_151 | ExprNode | (unique, 0x10000197, 4) (unique, 0x28200, 4), (const, 0x10, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x435438 | 76 |
| expr_153 | ExprNode | (unique, 0x1000019b, 4) (unique, 0x100001c3, 4), (const, 0x10, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x435438 | 77 |
| expr_155 | ExprNode | (unique, 0x100001c3, 4) (unique, 0x2a600, 4) | — | — |
| stmt_156 | StmtNode | load | 0x43543c | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x435440 | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_160 | StmtNode | load | 0x435440 | 80 |
| expr_161 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x435444 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_164 | StmtNode | load | 0x435444 | 82 |
| expr_165 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x435448 | 83 |
| expr_167 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_168 | StmtNode | load | 0x435448 | 84 |
| expr_169 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x43544c | 85 |
| expr_171 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_172 | StmtNode | store | 0x43544c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | store | 0x435450 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4d400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x435454 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_178 | StmtNode | store | 0x435454 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x435458 | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_182 | StmtNode | store | 0x435458 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x43545c | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x435460 | 93 |
| expr_187 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x435460 | 94 |
| expr_189 | ExprNode | None (ram, 0x4353c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_190 | StmtNode | return | 0x435464 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4353b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x4353b8 | if ((unique, 0x2400, 1)) goto (ram, 0x435464, 1) |  | (ram, 0x435464, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x4353bc | (unique, 0x10000163, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4353bc | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x4, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x4, 8) | inferred |
| 4 | 0x4353bc | (unique, 0x23700, 8) = ptradd((unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016b, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 5 | 0x4353c0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4353c0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x78c00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x78c00, 4) | inferred |
| 7 | 0x4353c4 | (unique, 0x1000019f, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (unique, 0x1000019f, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 8 | 0x4353c4 | (unique, 0x1000017b, 3) = *((const, 0x1b1, 4)) | (unique, 0x1000017b, 3) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 9 | 0x4353c4 | (unique, 0x4a700, 2) = subpiece((unique, 0x1000017b, 3), (const, 0x0, 4)) | (unique, 0x4a700, 2) | (unique, 0x1000017b, 3), (const, 0x0, 4) | inferred |
| 10 | 0x4353c4 | (register, 0x4048, 8) = cast((unique, 0x1000019f, 8)) | (register, 0x4048, 8) | (unique, 0x1000019f, 8) | inferred |
| 11 | 0x4353cc | (unique, 0x78c00, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 12 | 0x4353d0 | (unique, 0x100000f3, 3) = *((const, 0x1b1, 4)) | (unique, 0x100000f3, 3) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 13 | 0x4353d4 | (unique, 0x100001a7, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (unique, 0x100001a7, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 14 | 0x4353d4 | (unique, 0x1000017e, 3) = *((const, 0x1b1, 4)) | (unique, 0x1000017e, 3) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 15 | 0x4353d4 | (unique, 0x4a700, 2) = subpiece((unique, 0x1000017e, 3), (const, 0x0, 4)) | (unique, 0x4a700, 2) | (unique, 0x1000017e, 3), (const, 0x0, 4) | inferred |
| 16 | 0x4353d4 | (register, 0x4058, 8) = cast((unique, 0x100001a7, 8)) | (register, 0x4058, 8) | (unique, 0x100001a7, 8) | inferred |
| 17 | 0x4353d8 | (unique, 0x28400, 4) = int_zext((unique, 0x100000f3, 3)) | (unique, 0x28400, 4) | (unique, 0x100000f3, 3) | inferred |
| 18 | 0x4353dc | (unique, 0x10000104, 3) = *((const, 0x1b1, 4)) | (unique, 0x10000104, 3) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 19 | 0x4353ec | (unique, 0x28400, 4) = int_zext((unique, 0x10000104, 3)) | (unique, 0x28400, 4) | (unique, 0x10000104, 3) | inferred |
| 20 | 0x4353f0 | (unique, 0x1000015b, 2) = int_or((unique, 0x1000015d, 2), (unique, 0x1000011a, 2)) | (unique, 0x1000015b, 2) | (unique, 0x1000015d, 2), (unique, 0x1000011a, 2) | inferred |
| 21 | 0x4353f0 | (unique, 0x2a600, 4) = int_left((unique, 0x10000122, 4), (const, 0xc, 4)) | (unique, 0x2a600, 4) | (unique, 0x10000122, 4), (const, 0xc, 4) | inferred |
| 22 | 0x4353f0 | (unique, 0x74a00, 2) = int_or((unique, 0x10000159, 2), (unique, 0x1000015b, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000159, 2), (unique, 0x1000015b, 2) | inferred |
| 23 | 0x4353f0 | (unique, 0x10000122, 4) = int_and((unique, 0x28400, 4), (const, 0xffff8, 4)) | (unique, 0x10000122, 4) | (unique, 0x28400, 4), (const, 0xffff8, 4) | inferred |
| 24 | 0x4353f0 | (unique, 0x1000011a, 2) = int_left((unique, 0x10000142, 2), (const, 0xc, 2)) | (unique, 0x1000011a, 2) | (unique, 0x10000142, 2), (const, 0xc, 2) | inferred |
| 25 | 0x4353f0 | (unique, 0x10000142, 2) = int_and((unique, 0x4a700, 2), (const, 0x7, 2)) | (unique, 0x10000142, 2) | (unique, 0x4a700, 2), (const, 0x7, 2) | inferred |
| 26 | 0x435404 | (unique, 0x10000151, 2) = int_or((unique, 0x10000153, 2), (unique, 0x1000012a, 2)) | (unique, 0x10000151, 2) | (unique, 0x10000153, 2), (unique, 0x1000012a, 2) | inferred |
| 27 | 0x435404 | (unique, 0x2a600, 4) = int_left((unique, 0x10000132, 4), (const, 0xc, 4)) | (unique, 0x2a600, 4) | (unique, 0x10000132, 4), (const, 0xc, 4) | inferred |
| 28 | 0x435404 | (unique, 0x74a00, 2) = int_or((unique, 0x1000014f, 2), (unique, 0x10000151, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000014f, 2), (unique, 0x10000151, 2) | inferred |
| 29 | 0x435404 | (unique, 0x10000132, 4) = int_and((unique, 0x28400, 4), (const, 0xffff8, 4)) | (unique, 0x10000132, 4) | (unique, 0x28400, 4), (const, 0xffff8, 4) | inferred |
| 30 | 0x435404 | (unique, 0x1000012a, 2) = int_left((unique, 0x1000014a, 2), (const, 0xc, 2)) | (unique, 0x1000012a, 2) | (unique, 0x1000014a, 2), (const, 0xc, 2) | inferred |
| 31 | 0x435404 | (unique, 0x1000014a, 2) = int_and((unique, 0x4a700, 2), (const, 0x7, 2)) | (unique, 0x1000014a, 2) | (unique, 0x4a700, 2), (const, 0x7, 2) | inferred |
| 32 | 0x435414 | *((unique, 0x100001af, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001af, 8), (unique, 0x74a00, 2) | exact |
| 33 | 0x435414 | (unique, 0x1000014f, 2) = subpiece((unique, 0x2a600, 4), (const, 0x0, 4)) | (unique, 0x1000014f, 2) | (unique, 0x2a600, 4), (const, 0x0, 4) | inferred |
| 34 | 0x435414 | (unique, 0x10000153, 2) = subpiece((unique, 0x10000181, 3), (const, 0x0, 4)) | (unique, 0x10000153, 2) | (unique, 0x10000181, 3), (const, 0x0, 4) | inferred |
| 35 | 0x435414 | (unique, 0x10000181, 3) = int_right((unique, 0x10000104, 3), (const, 0xc, 4)) | (unique, 0x10000181, 3) | (unique, 0x10000104, 3), (const, 0xc, 4) | inferred |
| 36 | 0x435414 | (unique, 0x100001af, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001af, 8) | (register, 0x4048, 8) | inferred |
| 37 | 0x435418 | (unique, 0x28200, 4) = int_left((unique, 0x10000094, 4), (const, 0x12, 4)) | (unique, 0x28200, 4) | (unique, 0x10000094, 4), (const, 0x12, 4) | inferred |
| 38 | 0x435418 | (unique, 0x10000112, 1) = int_or((unique, 0x10000136, 1), (unique, 0x10000137, 1)) | (unique, 0x10000112, 1) | (unique, 0x10000136, 1), (unique, 0x10000137, 1) | inferred |
| 39 | 0x435418 | (unique, 0x10000136, 1) = int_and((unique, 0x10000138, 1), (const, 0x3, 1)) | (unique, 0x10000136, 1) | (unique, 0x10000138, 1), (const, 0x3, 1) | inferred |
| 40 | 0x435418 | (unique, 0x10000094, 4) = int_right((unique, 0x100000d4, 4), (const, 0x6, 4)) | (unique, 0x10000094, 4) | (unique, 0x100000d4, 4), (const, 0x6, 4) | inferred |
| 41 | 0x435418 | (unique, 0x100000d4, 4) = int_and((unique, 0x28400, 4), (const, 0x1c0, 4)) | (unique, 0x100000d4, 4) | (unique, 0x28400, 4), (const, 0x1c0, 4) | inferred |
| 42 | 0x43541c | (unique, 0x28200, 4) = int_left((unique, 0x1000009c, 4), (const, 0x15, 4)) | (unique, 0x28200, 4) | (unique, 0x1000009c, 4), (const, 0x15, 4) | inferred |
| 43 | 0x43541c | (unique, 0x74700, 1) = int_or((unique, 0x10000112, 1), (unique, 0x10000113, 1)) | (unique, 0x74700, 1) | (unique, 0x10000112, 1), (unique, 0x10000113, 1) | inferred |
| 44 | 0x43541c | (unique, 0x1000009c, 4) = int_right((unique, 0x100000dc, 4), (const, 0x9, 4)) | (unique, 0x1000009c, 4) | (unique, 0x100000dc, 4), (const, 0x9, 4) | inferred |
| 45 | 0x43541c | (unique, 0x100000dc, 4) = int_and((unique, 0x28400, 4), (const, 0xe00, 4)) | (unique, 0x100000dc, 4) | (unique, 0x28400, 4), (const, 0xe00, 4) | inferred |
| 46 | 0x435424 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 47 | 0x435424 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 48 | 0x435424 | (unique, 0x10000113, 1) = subpiece((unique, 0x10000184, 4), (const, 0x0, 4)) | (unique, 0x10000113, 1) | (unique, 0x10000184, 4), (const, 0x0, 4) | inferred |
| 49 | 0x435424 | (unique, 0x10000137, 1) = subpiece((unique, 0x10000188, 4), (const, 0x0, 4)) | (unique, 0x10000137, 1) | (unique, 0x10000188, 4), (const, 0x0, 4) | inferred |
| 50 | 0x435424 | (unique, 0x10000138, 1) = subpiece((unique, 0x1000018c, 4), (const, 0x0, 4)) | (unique, 0x10000138, 1) | (unique, 0x1000018c, 4), (const, 0x0, 4) | inferred |
| 51 | 0x435424 | (unique, 0x10000184, 4) = int_right((unique, 0x28200, 4), (const, 0x10, 4)) | (unique, 0x10000184, 4) | (unique, 0x28200, 4), (const, 0x10, 4) | inferred |
| 52 | 0x435424 | (unique, 0x10000188, 4) = int_right((unique, 0x28200, 4), (const, 0x10, 4)) | (unique, 0x10000188, 4) | (unique, 0x28200, 4), (const, 0x10, 4) | inferred |
| 53 | 0x435424 | (unique, 0x1000018c, 4) = int_right((unique, 0x100001b7, 4), (const, 0x10, 4)) | (unique, 0x1000018c, 4) | (unique, 0x100001b7, 4), (const, 0x10, 4) | inferred |
| 54 | 0x435424 | (unique, 0x100001b7, 4) = cast((unique, 0x2a600, 4)) | (unique, 0x100001b7, 4) | (unique, 0x2a600, 4) | inferred |
| 55 | 0x435428 | *((unique, 0x100001bb, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001bb, 8), (unique, 0x74a00, 2) | exact |
| 56 | 0x435428 | (unique, 0x10000159, 2) = subpiece((unique, 0x2a600, 4), (const, 0x0, 4)) | (unique, 0x10000159, 2) | (unique, 0x2a600, 4), (const, 0x0, 4) | inferred |
| 57 | 0x435428 | (unique, 0x1000015d, 2) = subpiece((unique, 0x10000190, 3), (const, 0x0, 4)) | (unique, 0x1000015d, 2) | (unique, 0x10000190, 3), (const, 0x0, 4) | inferred |
| 58 | 0x435428 | (unique, 0x10000190, 3) = int_right((unique, 0x100000f3, 3), (const, 0xc, 4)) | (unique, 0x10000190, 3) | (unique, 0x100000f3, 3), (const, 0xc, 4) | inferred |
| 59 | 0x435428 | (unique, 0x100001bb, 8) = cast((register, 0x4058, 8)) | (unique, 0x100001bb, 8) | (register, 0x4058, 8) | inferred |
| 60 | 0x43542c | (unique, 0x28200, 4) = int_left((unique, 0x100000ac, 4), (const, 0x12, 4)) | (unique, 0x28200, 4) | (unique, 0x100000ac, 4), (const, 0x12, 4) | inferred |
| 61 | 0x43542c | (unique, 0x10000114, 1) = int_or((unique, 0x1000013a, 1), (unique, 0x1000013b, 1)) | (unique, 0x10000114, 1) | (unique, 0x1000013a, 1), (unique, 0x1000013b, 1) | inferred |
| 62 | 0x43542c | (unique, 0x1000013a, 1) = int_and((unique, 0x1000013c, 1), (const, 0x3, 1)) | (unique, 0x1000013a, 1) | (unique, 0x1000013c, 1), (const, 0x3, 1) | inferred |
| 63 | 0x43542c | (unique, 0x100000ac, 4) = int_right((unique, 0x100000e4, 4), (const, 0x6, 4)) | (unique, 0x100000ac, 4) | (unique, 0x100000e4, 4), (const, 0x6, 4) | inferred |
| 64 | 0x43542c | (unique, 0x100000e4, 4) = int_and((unique, 0x28400, 4), (const, 0x1c0, 4)) | (unique, 0x100000e4, 4) | (unique, 0x28400, 4), (const, 0x1c0, 4) | inferred |
| 65 | 0x435430 | (unique, 0x28200, 4) = int_left((unique, 0x100000b4, 4), (const, 0x15, 4)) | (unique, 0x28200, 4) | (unique, 0x100000b4, 4), (const, 0x15, 4) | inferred |
| 66 | 0x435430 | (unique, 0x74700, 1) = int_or((unique, 0x10000114, 1), (unique, 0x10000115, 1)) | (unique, 0x74700, 1) | (unique, 0x10000114, 1), (unique, 0x10000115, 1) | inferred |
| 67 | 0x435430 | (unique, 0x100000b4, 4) = int_right((unique, 0x100000ec, 4), (const, 0x9, 4)) | (unique, 0x100000b4, 4) | (unique, 0x100000ec, 4), (const, 0x9, 4) | inferred |
| 68 | 0x435430 | (unique, 0x100000ec, 4) = int_and((unique, 0x28400, 4), (const, 0xe00, 4)) | (unique, 0x100000ec, 4) | (unique, 0x28400, 4), (const, 0xe00, 4) | inferred |
| 69 | 0x435438 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 70 | 0x435438 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 71 | 0x435438 | (unique, 0x10000115, 1) = subpiece((unique, 0x10000193, 4), (const, 0x0, 4)) | (unique, 0x10000115, 1) | (unique, 0x10000193, 4), (const, 0x0, 4) | inferred |
| 72 | 0x435438 | (unique, 0x1000013b, 1) = subpiece((unique, 0x10000197, 4), (const, 0x0, 4)) | (unique, 0x1000013b, 1) | (unique, 0x10000197, 4), (const, 0x0, 4) | inferred |
| 73 | 0x435438 | (unique, 0x1000013c, 1) = subpiece((unique, 0x1000019b, 4), (const, 0x0, 4)) | (unique, 0x1000013c, 1) | (unique, 0x1000019b, 4), (const, 0x0, 4) | inferred |
| 74 | 0x435438 | (unique, 0x10000193, 4) = int_right((unique, 0x28200, 4), (const, 0x10, 4)) | (unique, 0x10000193, 4) | (unique, 0x28200, 4), (const, 0x10, 4) | inferred |
| 75 | 0x435438 | (unique, 0x10000197, 4) = int_right((unique, 0x28200, 4), (const, 0x10, 4)) | (unique, 0x10000197, 4) | (unique, 0x28200, 4), (const, 0x10, 4) | inferred |
| 76 | 0x435438 | (unique, 0x1000019b, 4) = int_right((unique, 0x100001c3, 4), (const, 0x10, 4)) | (unique, 0x1000019b, 4) | (unique, 0x100001c3, 4), (const, 0x10, 4) | inferred |
| 77 | 0x435438 | (unique, 0x100001c3, 4) = cast((unique, 0x2a600, 4)) | (unique, 0x100001c3, 4) | (unique, 0x2a600, 4) | inferred |
| 78 | 0x43543c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 79 | 0x435440 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 80 | 0x435440 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 81 | 0x435444 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 82 | 0x435444 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 83 | 0x435448 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 84 | 0x435448 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 85 | 0x43544c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 86 | 0x43544c | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 87 | 0x435450 | *((register, 0x4040, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4d400, 1) | exact |
| 88 | 0x435454 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 89 | 0x435454 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 90 | 0x435458 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 91 | 0x435458 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 92 | 0x43545c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 93 | 0x435460 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 94 | 0x435460 | if ((unique, 0x31300, 1)) goto (ram, 0x4353c0, 1) |  | (ram, 0x4353c0, 1), (unique, 0x31300, 1) | inferred |
| 95 | 0x435464 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4353b4\n0x4353b8"]
    BB1["Block 1\n0x4353bc\n0x4353bc"]
    BB2["Block 2\n0x4353c0\n0x435460"]
    BB3["Block 3\n0x435464\n0x435464"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4353b4 | 0x4353b8 | 0 | 2 |
| 1 | 0x4353bc | 0x4353bc | 1 | 1 |
| 2 | 0x4353c0 | 0x435460 | 2 | 2 |
| 3 | 0x435464 | 0x435464 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4353b4\n0x4353bb"]
    BB1["Block 1\n0x4353bc\n0x4353bf"]
    BB2["Block 2\n0x4353c0\n0x435463"]
    BB3["Block 3\n0x435464\n0x435467"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4353b4 | 0x4353bb | 2 |
| 1 | 0x4353bc | 0x4353bf | 1 |
| 2 | 0x4353c0 | 0x435463 | 41 |
| 3 | 0x435464 | 0x435467 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | line | DXTColBlock * |
| parameter | numBlocks | typedef NvS32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001af, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001bb, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86dd88` | — | — | INDIRECTION | No | Yes |
| `0x8a49b0` | — | — | DATA | No | Yes |
| `0x924da0` | — | — | DATA | No | Yes |
