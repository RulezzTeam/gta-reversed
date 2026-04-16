# Function: `CreateUncompressedImage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x346f80` |
| **Signature** | `RwUInt32 * CreateUncompressedImage(RwUInt8 * data, RwUInt8 dxtFormat, RwUInt32 width, RwUInt32 height, RwUInt8 hasAlpha)` |
| **Return Type** | `RwUInt32 *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 456 |
| **Body Range** | `0x346f80` .. `0x34769f` |

## Function Metadata

**Comment:**

xboxtex.cpp:165
DWARF DIE: 33a1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x346f80
 * Signature: RwUInt32 * CreateUncompressedImage(RwUInt8 * data, RwUInt8 dxtFormat, RwUInt32 width, RwUInt32 height, RwUInt8 hasAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: DecodeDXTColorBlock @ 0x3221d0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: byte[8] | byte[8
 * TYPE: long | long
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* xboxtex.cpp:165
   DWARF DIE: 33a1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 *
CreateUncompressedImage
          (RwUInt8 *data,RwUInt8 dxtFormat,RwUInt32 width,RwUInt32 height,RwUInt8 hasAlpha)

{
  uint uVar1;
  RwUInt32 *pRVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  RwUInt32 *__s;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  RwUInt32 *pRVar23;
  ulong __size;
  byte local_70 [8];
  long local_68;
  
                    /* Unresolved local var: RwUInt8[8] alphaTable@[DW_OP_breg31(sp): +96]
                       Unresolved local var: RwUInt32 curWidth@[???]
                       Unresolved local var: RwUInt32 curHeight@[???]
                       Unresolved local var: RwUInt32 pitch@[???]
                       Unresolved local var: RwUInt32 numBlocks@[???]
                       Unresolved local var: RwUInt32 pitch2@[???]
                       Unresolved local var: RwUInt32 pitch3@[???]
                       Unresolved local var: RwUInt32 * newPixel@[???]
                       Unresolved local var: RwUInt8 * curBlock@[???]
                       Unresolved local var: RwUInt32 * ret@[???] */
  lVar11 = tpidr_el0;
  local_68 = *(long *)(lVar11 + 0x28);
  __size = (ulong)(width * height * 4);
  __s = malloc(__size);
  if (((height | width) & 3) == 0) {
    uVar1 = width + 3;
    uVar9 = uVar1 >> 2;
    uVar10 = (height + 3 >> 2) * uVar9;
    memset(__s,0,__size);
    uVar8 = width * 2;
    uVar12 = width * 3;
    if (dxtFormat == '\x05') {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwUInt32 i@[???] */
      if (uVar10 != 0) {
        uVar22 = 0;
        pRVar23 = __s;
        do {
          local_70[0] = *data;
          local_70[1] = data[1];
          uVar13 = (uint)local_70[0];
          uVar14 = (uint)local_70[0];
          uVar15 = (uint)local_70[1];
          if ((uint)local_70[0] < (uint)local_70[1] || uVar13 == local_70[1]) {
            uVar3 = (uint)local_70[1] + uVar13 * 4;
            uVar13 = uVar13 + (uint)local_70[1] * 4;
            uVar14 = (uint)local_70[1] * 2 + (uint)local_70[0] * 2 + uVar14;
            uVar15 = (uint)local_70[1] * 2 + uVar15 + (uint)local_70[0] * 2;
            uVar17 = uVar3 / 7;
            uVar16 = uVar13 / 7;
            uVar18 = uVar14 / 7;
            uVar19 = uVar15 / 7;
            local_70[3] = (char)(uVar18 + (uVar14 - uVar18 >> 1) >> 2);
            local_70[7] = 0xff;
            local_70[2] = (char)(uVar17 + (uVar3 - uVar17 >> 1) >> 2);
            local_70[4] = (char)(uVar19 + (uVar15 - uVar19 >> 1) >> 2);
            local_70[5] = (char)(uVar16 + (uVar13 - uVar16 >> 1) >> 2);
            local_70[6] = 0;
          }
          else {
            uVar13 = (uint)local_70[1] * 2 + (uint)local_70[0] * 4 + uVar14;
            uVar16 = uVar15 + uVar14 * 6;
            uVar3 = (uint)local_70[1] * 2 + uVar15 + (uint)local_70[0] * 4;
            uVar17 = uVar14 + uVar15 * 6;
            uVar15 = (uint)local_70[1] * 4 + uVar15 + (uint)local_70[0] * 2;
            uVar18 = uVar16 / 7;
            local_70[2] = (char)(uVar18 + (uVar16 - uVar18 >> 1) >> 2);
            uVar18 = uVar17 / 7;
            uVar16 = uVar13 / 7;
            uVar14 = (uint)local_70[1] * 4 + (uint)local_70[0] * 2 + uVar14;
            uVar19 = uVar3 / 7;
            uVar20 = uVar14 / 7;
            uVar21 = uVar15 / 7;
            local_70[3] = (char)(uVar16 + (uVar13 - uVar16 >> 1) >> 2);
            local_70[4] = (char)(uVar19 + (uVar3 - uVar19 >> 1) >> 2);
            local_70[5] = (char)(uVar20 + (uVar14 - uVar20 >> 1) >> 2);
            local_70[6] = (char)(uVar21 + (uVar15 - uVar21 >> 1) >> 2);
            local_70[7] = (byte)(uVar18 + (uVar17 - uVar18 >> 1) >> 2);
          }
          bVar4 = data[2];
          bVar5 = local_70[(ulong)(bVar4 >> 3) & 7];
          *pRVar23 = (uint)local_70[(ulong)bVar4 & 7] << 0x18;
          pRVar23[1] = (uint)bVar5 << 0x18;
          bVar5 = data[3];
          bVar6 = local_70[(ulong)(bVar5 >> 1) & 7];
          bVar7 = local_70[(ulong)(bVar5 >> 4) & 7];
          pRVar23[2] = (uint)local_70[(ulong)((bVar5 & 1) << 2) | (ulong)(bVar4 >> 6)] << 0x18;
          pRVar23[3] = (uint)bVar6 << 0x18;
          pRVar23[width] = (uint)bVar7 << 0x18;
          bVar4 = data[4];
          bVar6 = local_70[(ulong)(bVar4 >> 2) & 7];
          bVar7 = local_70[bVar4 >> 5];
          pRVar23[width + 1] =
               (uint)local_70[(ulong)((bVar4 & 3) << 1) | (ulong)(bVar5 >> 7)] << 0x18;
          pRVar23[width + 2] = (uint)bVar6 << 0x18;
          pRVar23[uVar1] = (uint)bVar7 << 0x18;
          bVar4 = data[5];
          bVar5 = local_70[(ulong)(bVar4 >> 3) & 7];
          pRVar23[uVar8] = (uint)local_70[(ulong)bVar4 & 7] << 0x18;
          pRVar23[uVar8 | 1] = (uint)bVar5 << 0x18;
          bVar5 = data[6];
          bVar6 = local_70[(ulong)(bVar5 >> 1) & 7];
          bVar7 = local_70[(ulong)(bVar5 >> 4) & 7];
          pRVar23[uVar8 + 2] =
               (uint)local_70[(ulong)((bVar5 & 1) << 2) | (ulong)(bVar4 >> 6)] << 0x18;
          pRVar23[uVar8 + 3] = (uint)bVar6 << 0x18;
          pRVar23[uVar12] = (uint)bVar7 << 0x18;
          bVar4 = data[7];
          bVar6 = local_70[(ulong)(bVar4 >> 2) & 7];
          bVar7 = local_70[bVar4 >> 5];
          pRVar23[uVar12 + 1] =
               (uint)local_70[(ulong)((bVar4 & 3) << 1) | (ulong)(bVar5 >> 7)] << 0x18;
          pRVar23[uVar12 + 2] = (uint)bVar6 << 0x18;
          pRVar23[uVar12 + 3] = (uint)bVar7 << 0x18;
          DecodeDXTColorBlock(data + 8,pRVar23,width,false);
          uVar22 = uVar22 + 1;
          uVar13 = 0;
          if (uVar9 != 0) {
            uVar13 = uVar22 / uVar9;
          }
          pRVar2 = pRVar23 + 4;
          pRVar23 = pRVar2 + uVar12;
          if (uVar22 != uVar13 * uVar9) {
            pRVar23 = pRVar2;
          }
          data = data + 0x10;
        } while (uVar10 - uVar22 != 0);
      }
    }
    else if (dxtFormat == '\x03') {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwUInt32 i@[???] */
      if (uVar10 != 0) {
        uVar22 = 0;
        pRVar23 = __s;
        do {
          bVar4 = *data;
          *pRVar23 = (uint)bVar4 << 0x1c;
          pRVar23[1] = (bVar4 & 0xf0) << 0x18;
          bVar4 = data[1];
          pRVar23[2] = (uint)bVar4 << 0x1c;
          pRVar23[3] = (bVar4 & 0xf0) << 0x18;
          bVar4 = data[2];
          pRVar23[width] = (uint)bVar4 << 0x1c;
          pRVar23[width + 1] = (bVar4 & 0xf0) << 0x18;
          bVar4 = data[3];
          pRVar23[width + 2] = (uint)bVar4 << 0x1c;
          pRVar23[uVar1] = (bVar4 & 0xf0) << 0x18;
          bVar4 = data[4];
          pRVar23[uVar8] = (uint)bVar4 << 0x1c;
          pRVar23[uVar8 | 1] = (bVar4 & 0xf0) << 0x18;
          bVar4 = data[5];
          pRVar23[uVar8 + 2] = (uint)bVar4 << 0x1c;
          pRVar23[uVar8 + 3] = (bVar4 & 0xf0) << 0x18;
          bVar4 = data[6];
          pRVar23[uVar12] = (uint)bVar4 << 0x1c;
          pRVar23[uVar12 + 1] = (bVar4 & 0xf0) << 0x18;
          bVar4 = data[7];
          pRVar23[uVar12 + 2] = (uint)bVar4 << 0x1c;
          pRVar23[uVar12 + 3] = (bVar4 & 0xf0) << 0x18;
          DecodeDXTColorBlock(data + 8,pRVar23,width,false);
          uVar22 = uVar22 + 1;
          uVar13 = 0;
          if (uVar9 != 0) {
            uVar13 = uVar22 / uVar9;
          }
          pRVar2 = pRVar23 + 4;
          pRVar23 = pRVar2 + uVar12;
          if (uVar22 != uVar13 * uVar9) {
            pRVar23 = pRVar2;
          }
          data = data + 0x10;
        } while (uVar10 - uVar22 != 0);
      }
    }
    else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 i@[???] */
      if ((dxtFormat == '\x01') && (uVar10 != 0)) {
        uVar22 = 0;
        pRVar23 = __s;
        do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: uint x@[???] */
          *pRVar23 = 0xff000000;
          pRVar23[width] = 0xff000000;
          pRVar23[uVar8] = 0xff000000;
          pRVar23[uVar12] = 0xff000000;
          pRVar23[1] = 0xff000000;
          pRVar23[width + 1] = 0xff000000;
          pRVar23[uVar8 | 1] = 0xff000000;
          pRVar23[uVar12 + 1] = 0xff000000;
          pRVar23[2] = 0xff000000;
          pRVar23[width + 2] = 0xff000000;
          pRVar23[uVar8 + 2] = 0xff000000;
          pRVar23[uVar12 + 2] = 0xff000000;
          pRVar23[3] = 0xff000000;
          pRVar23[uVar1] = 0xff000000;
          pRVar23[uVar8 + 3] = 0xff000000;
          pRVar23[uVar12 + 3] = 0xff000000;
          DecodeDXTColorBlock(data,pRVar23,width,hasAlpha != '\0');
          uVar22 = uVar22 + 1;
          uVar13 = 0;
          if (uVar9 != 0) {
            uVar13 = uVar22 / uVar9;
          }
          pRVar2 = pRVar23 + 4;
          pRVar23 = pRVar2 + uVar12;
          if (uVar22 != uVar13 * uVar9) {
            pRVar23 = pRVar2;
          }
          data = data + 8;
        } while (uVar10 != uVar22);
      }
    }
  }
  else {
    memset(__s,0xff,__size);
  }
  if (*(long *)(lVar11 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return __s;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x346fa0` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x346fa8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x346fac` | **INT_ADD** | `(unique, 0x10000579, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x346fac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x346fac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000579, 8)` | Type cast without changing bit representation |
| 5 | `0x346fb0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4010, 4), (register, 0x4018, 4)` | Integer multiplication |
| 6 | `0x346fb4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x346fb4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x346fcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40c0, 8)` | Direct function call |
| 9 | `0x346fcc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x346fcc` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x346fcc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x346fcc` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x346fcc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x346fcc` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x346fcc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x346fcc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x346fcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x346fd0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Bitwise OR |
| 19 | `0x346fd4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x5a100, 4), (const, 0x3, 4)` | Bitwise AND |
| 20 | `0x346fdc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x346fdc` | **CBRANCH** | `` | `(ram, 0x346ff4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x346fec` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0xff, 4), (registe...` | Direct function call |
| 23 | `0x346fec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x346fec` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x346fec` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x346fec` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x346fec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x346fec` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x346fec` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x346fec` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x346fec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x346ff0` | **BRANCH** | `` | `(ram, 0x347668, 1)` | Unconditional jump to target address |
| 33 | `0x346ff4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer addition |
| 34 | `0x346ff8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer addition |
| 35 | `0x346ffc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x347000` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x347014` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x50c00, 4), (unique, 0x50c00, 4)` | Integer multiplication |
| 38 | `0x347018` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 39 | `0x347018` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x347018` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x347018` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x347018` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x347018` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x347018` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x347018` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x347018` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x347018` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34701c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer multiplication |
| 49 | `0x347024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 50 | `0x347028` | **INT_MULT** | `(unique, 0x10000179, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer multiplication |
| 51 | `0x347034` | **CBRANCH** | `` | `(ram, 0x34717c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x347038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 53 | `0x34703c` | **CBRANCH** | `` | `(ram, 0x3474ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x347040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 55 | `0x347044` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x347050` | **CBRANCH** | `` | `(ram, 0x347664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x347054` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x347054` | **CBRANCH** | `` | `(ram, 0x347664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x347060` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x347068` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x347068` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x347070` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1, 4)` | Bitwise OR |
| 63 | `0x347070` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x347078` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000179, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x347078` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x347080` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer addition |
| 67 | `0x347080` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x347088` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 69 | `0x347088` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x347090` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000179, 4), (const, 0x2, 4)` | Integer addition |
| 71 | `0x347090` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x3470a0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000179, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x3470a0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000179, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x3470a4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x3470a8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x3470ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 77 | `0x3470ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x3470b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000179, 4), (const, 0x3, 4)` | Integer addition |
| 79 | `0x3470b0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x3470bc` | **COPY** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 81 | `0x3470c0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3470c0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000571, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3470c0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3470c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3470c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3470c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3470c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3470c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3470c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3470c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3470c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3470c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3470c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 94 | `0x3470c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x3470d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 96 | `0x3470d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3470e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 98 | `0x3470e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3470ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 100 | `0x3470ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3470f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 102 | `0x3470f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3470f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 104 | `0x3470f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x347104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 106 | `0x347104` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x34710c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 108 | `0x34710c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x347114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 110 | `0x347114` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x347118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 112 | `0x347118` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x347120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 114 | `0x347120` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x347128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 116 | `0x347128` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x347130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 118 | `0x347130` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x347134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 120 | `0x347134` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x34713c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 122 | `0x34713c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x347140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4)` | Store value to memory address |
| 124 | `0x347140` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x347144` | **CALL** | `` | `(ram, 0x3221d0, 8), (register, 0x40a8, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 126 | `0x347144` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x347144` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x347144` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x347144` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x347144` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x347144` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x347144` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x347144` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x347144` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x347148` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 136 | `0x34714c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x34714c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x34714c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x34714c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x50c00, 4)` | Unsigned integer division |
| 140 | `0x34714c` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x347150` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x347154` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x50c00, 4)` | Integer multiplication |
| 143 | `0x34715c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x347160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 145 | `0x347168` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x347168` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000531, 8), (unique, 0x10000539, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x347168` | **COPY** | `(unique, 0x10000531, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 148 | `0x347168` | **COPY** | `(unique, 0x10000539, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 149 | `0x34716c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55e00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 150 | `0x347170` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x347174` | **CBRANCH** | `` | `(ram, 0x3470c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x347180` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 153 | `0x347180` | **CBRANCH** | `` | `(ram, 0x347664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x34718c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 155 | `0x34718c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x347194` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer addition |
| 157 | `0x347194` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 158 | `0x3471a8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x3471ac` | **INT_ZEXT** | `(unique, 0x10000182, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x3471b4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 161 | `0x3471bc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1, 4)` | Bitwise OR |
| 162 | `0x3471bc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 163 | `0x3471c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 164 | `0x3471c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 165 | `0x3471c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 166 | `0x3471c8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 167 | `0x3471d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000179, 4)` | Zero-extend integer to a larger bit-width |
| 168 | `0x3471d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000179, 4)` | Zero-extend integer to a larger bit-width |
| 169 | `0x3471d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000179, 4), (const, 0x1, 4)` | Integer addition |
| 170 | `0x3471d4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x3471dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000179, 4), (const, 0x2, 4)` | Integer addition |
| 172 | `0x3471dc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x3471e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000179, 4), (const, 0x3, 4)` | Integer addition |
| 174 | `0x3471e0` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 175 | `0x3471f0` | **COPY** | `(unique, 0x10000569, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 176 | `0x3471f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 177 | `0x3471f4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3471f4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000569, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3471f4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3471f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3471f8` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 182 | `0x3471f8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x3471fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3471fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x347200` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 186 | `0x347200` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 187 | `0x347200` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 188 | `0x347200` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x347204` | **COPY** | `(stack, 0xffffffffffffff91, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 190 | `0x347204` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0x347208` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 192 | `0x347208` | **CBRANCH** | `` | `(ram, 0x3472d8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 193 | `0x347208` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 194 | `0x347208` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x34720c` | **INT_MULT** | `(register, 0x4058, 4)` | `(unique, 0x1000007b, 4), (const, 0x4, 4)` | Integer multiplication |
| 196 | `0x347210` | **INT_MULT** | `(register, 0x4060, 4)` | `(unique, 0x10000087, 4), (const, 0x2, 4)` | Integer multiplication |
| 197 | `0x347214` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer addition |
| 198 | `0x347214` | **INT_ZEXT** | `(unique, 0x1000007b, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 199 | `0x34721c` | **INT_MULT** | `(register, 0x4070, 4)` | `(unique, 0x10000093, 4), (const, 0x4, 4)` | Integer multiplication |
| 200 | `0x347220` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | Integer addition |
| 201 | `0x347220` | **INT_ZEXT** | `(unique, 0x10000087, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 202 | `0x347224` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4048, 4)` | Integer addition |
| 203 | `0x347228` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer multiplication |
| 204 | `0x347228` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4048, 4), (unique, 0x51200, 4)` | Integer addition |
| 205 | `0x34722c` | **INT_MULT** | `(register, 0x4068, 4)` | `(unique, 0x10000097, 4), (const, 0x2, 4)` | Integer multiplication |
| 206 | `0x347230` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 207 | `0x347234` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (const, 0x6, 4)` | Integer multiplication |
| 208 | `0x347234` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4040, 4), (unique, 0x51200, 4)` | Integer addition |
| 209 | `0x347238` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (register, 0x4048, 4)` | Integer addition |
| 210 | `0x347238` | **INT_ZEXT** | `(unique, 0x10000093, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 211 | `0x34723c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4040, 4)` | Integer addition |
| 212 | `0x34723c` | **INT_ZEXT** | `(unique, 0x10000097, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x347240` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer addition |
| 214 | `0x34724c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x51400, 4), (register, 0x4068, 4)` | Integer subtraction |
| 215 | `0x34724c` | **INT_DIV** | `(register, 0x4068, 4)` | `(unique, 0x51400, 4), (const, 0x7, 4)` | Unsigned integer division |
| 216 | `0x347250` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 217 | `0x347250` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x7f00, 4)` | Integer addition |
| 218 | `0x347258` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 219 | `0x347260` | **COPY** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 220 | `0x347260` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x347268` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x51400, 4), (register, 0x4068, 4)` | Integer subtraction |
| 222 | `0x347268` | **INT_DIV** | `(register, 0x4068, 4)` | `(unique, 0x51400, 4), (const, 0x7, 4)` | Unsigned integer division |
| 223 | `0x347270` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 224 | `0x347270` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x7f00, 4)` | Integer addition |
| 225 | `0x347274` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 226 | `0x347274` | **INT_DIV** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 227 | `0x347278` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x347278` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x7f00, 4)` | Integer addition |
| 229 | `0x347284` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x23d00, 4)` | Integer addition |
| 230 | `0x347288` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer subtraction |
| 231 | `0x347288` | **INT_DIV** | `(register, 0x4068, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 232 | `0x34728c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 233 | `0x34728c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x7f00, 4)` | Integer addition |
| 234 | `0x347298` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer subtraction |
| 235 | `0x347298` | **INT_DIV** | `(register, 0x4068, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 236 | `0x34729c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 237 | `0x34729c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x7f00, 4)` | Integer addition |
| 238 | `0x3472a8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer subtraction |
| 239 | `0x3472a8` | **INT_DIV** | `(register, 0x4068, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 240 | `0x3472ac` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 241 | `0x3472ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x7f00, 4)` | Integer addition |
| 242 | `0x3472b0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 243 | `0x3472b4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 244 | `0x3472b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 245 | `0x3472bc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 246 | `0x3472c0` | **COPY** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 247 | `0x3472c0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x3472c4` | **COPY** | `(stack, 0xffffffffffffff94, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 249 | `0x3472c4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x3472c8` | **COPY** | `(stack, 0xffffffffffffff95, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 251 | `0x3472c8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x3472cc` | **COPY** | `(stack, 0xffffffffffffff96, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 253 | `0x3472cc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x3472d0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 255 | `0x3472d0` | **SUBPIECE** | `(unique, 0x50c00, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x3472d4` | **BRANCH** | `` | `(ram, 0x347360, 1)` | Unconditional jump to target address |
| 257 | `0x3472d8` | **INT_MULT** | `(register, 0x4058, 4)` | `(unique, 0x100000c3, 4), (const, 0x2, 4)` | Integer multiplication |
| 258 | `0x3472dc` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer multiplication |
| 259 | `0x3472dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7d00, 4)` | Integer addition |
| 260 | `0x3472e0` | **INT_MULT** | `(register, 0x4060, 4)` | `(unique, 0x100000c7, 4), (const, 0x2, 4)` | Integer multiplication |
| 261 | `0x3472e4` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Integer multiplication |
| 262 | `0x3472e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7d00, 4)` | Integer addition |
| 263 | `0x3472e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer addition |
| 264 | `0x3472e8` | **INT_ZEXT** | `(unique, 0x100000c3, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 265 | `0x3472ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4048, 4)` | Integer addition |
| 266 | `0x3472ec` | **INT_ZEXT** | `(unique, 0x100000c7, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 267 | `0x3472f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | Integer addition |
| 268 | `0x3472f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 269 | `0x347308` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4060, 4)` | Integer subtraction |
| 270 | `0x347308` | **INT_DIV** | `(register, 0x4060, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 271 | `0x34730c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 272 | `0x34730c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x7f00, 4)` | Integer addition |
| 273 | `0x347314` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 274 | `0x347314` | **INT_DIV** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 275 | `0x347318` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 276 | `0x347318` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x7f00, 4)` | Integer addition |
| 277 | `0x347328` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4060, 4)` | Integer subtraction |
| 278 | `0x347328` | **INT_DIV** | `(register, 0x4060, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 279 | `0x34732c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer subtraction |
| 280 | `0x34732c` | **INT_DIV** | `(register, 0x4068, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 281 | `0x347330` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x347330` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x7f00, 4)` | Integer addition |
| 283 | `0x347334` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x347334` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x7f00, 4)` | Integer addition |
| 285 | `0x347338` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 286 | `0x34733c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x347340` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 288 | `0x347344` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 289 | `0x347348` | **COPY** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 290 | `0x347348` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x34734c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 292 | `0x347350` | **COPY** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 293 | `0x347350` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x347354` | **COPY** | `(stack, 0xffffffffffffff94, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 295 | `0x347354` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x347358` | **COPY** | `(stack, 0xffffffffffffff95, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 297 | `0x347358` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x34735c` | **COPY** | `(stack, 0xffffffffffffff96, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 299 | `0x347360` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 300 | `0x347360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x347360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x347360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x347360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x347360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x347360` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x50c00, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x347364` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x347364` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 308 | `0x347364` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 309 | `0x347370` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x347374` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 311 | `0x347378` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x100000db, 1)` | Zero-extend integer to a larger bit-width |
| 312 | `0x347378` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 313 | `0x347378` | **INT_RIGHT** | `(unique, 0x100000db, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 314 | `0x34737c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 315 | `0x34737c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x34737c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a8, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x347380` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 318 | `0x347380` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x347380` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c0, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x34738c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Left bit shift |
| 321 | `0x34738c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 322 | `0x347390` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Left bit shift |
| 323 | `0x347390` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 324 | `0x347394` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 325 | `0x347394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 326 | `0x347394` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x347398` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x347398` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 329 | `0x34739c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000015d, 4), (const, 0x2, 4)` | Left bit shift |
| 330 | `0x34739c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 331 | `0x34739c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 332 | `0x34739c` | **INT_AND** | `(unique, 0x1000015d, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Bitwise AND |
| 333 | `0x3473a0` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x100000e8, 1)` | Zero-extend integer to a larger bit-width |
| 334 | `0x3473a0` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 335 | `0x3473a0` | **INT_RIGHT** | `(unique, 0x100000e8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 336 | `0x3473a4` | **INT_ZEXT** | `(unique, 0x8a00, 8)` | `(unique, 0x100000f1, 1)` | Zero-extend integer to a larger bit-width |
| 337 | `0x3473a4` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 338 | `0x3473a4` | **INT_RIGHT** | `(unique, 0x100000f1, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 339 | `0x3473a8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 340 | `0x3473a8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3473a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e0, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x3473ac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 343 | `0x3473ac` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x3473ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002f8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x3473b0` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x100000f2, 1)` | Zero-extend integer to a larger bit-width |
| 346 | `0x3473b0` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 347 | `0x3473b0` | **INT_RIGHT** | `(unique, 0x100000f2, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 348 | `0x3473b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 349 | `0x3473b4` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3473b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000310, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x3473b8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4058, 4), (const, 0x18, 4)` | Left bit shift |
| 352 | `0x3473b8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 353 | `0x3473bc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 354 | `0x3473bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 355 | `0x3473c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 356 | `0x3473c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 357 | `0x3473c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x3473c0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x3473c8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Left bit shift |
| 360 | `0x3473c8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 361 | `0x3473cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 362 | `0x3473cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x3473d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x3473d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 365 | `0x3473d4` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000165, 4), (const, 0x1, 4)` | Left bit shift |
| 366 | `0x3473d4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 367 | `0x3473d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 368 | `0x3473d4` | **INT_AND** | `(unique, 0x10000165, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 369 | `0x3473d8` | **INT_ZEXT** | `(unique, 0x8a00, 8)` | `(unique, 0x100000ff, 1)` | Zero-extend integer to a larger bit-width |
| 370 | `0x3473d8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 371 | `0x3473d8` | **INT_RIGHT** | `(unique, 0x100000ff, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 372 | `0x3473dc` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x10000100, 1)` | Zero-extend integer to a larger bit-width |
| 373 | `0x3473dc` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 374 | `0x3473dc` | **INT_RIGHT** | `(unique, 0x10000100, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 375 | `0x3473e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 376 | `0x3473e0` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3473e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000340, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x3473e4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 379 | `0x3473e4` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3473e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000358, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x3473ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000109, 1)` | Zero-extend integer to a larger bit-width |
| 382 | `0x3473ec` | **INT_RIGHT** | `(unique, 0x10000109, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 383 | `0x3473f0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Left bit shift |
| 384 | `0x3473f0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 385 | `0x3473f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 386 | `0x3473f4` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x3473f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000370, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x3473f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 389 | `0x3473f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x347400` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Left bit shift |
| 391 | `0x347400` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 392 | `0x347404` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 393 | `0x347404` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 394 | `0x34740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 395 | `0x34740c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x347414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 397 | `0x347414` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (unique, 0x10000182, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x347418` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x347418` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 400 | `0x347418` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 401 | `0x34741c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 402 | `0x347420` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 403 | `0x347420` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x347420` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003a0, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x347424` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x1000010a, 1)` | Zero-extend integer to a larger bit-width |
| 406 | `0x347424` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 407 | `0x347424` | **INT_RIGHT** | `(unique, 0x1000010a, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 408 | `0x347428` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 409 | `0x347428` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x347428` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003b8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x34742c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Left bit shift |
| 412 | `0x34742c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 413 | `0x347430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 414 | `0x347430` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x347438` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Left bit shift |
| 416 | `0x347438` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 417 | `0x34743c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 418 | `0x34743c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x347440` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x347440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 421 | `0x347444` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000016d, 4), (const, 0x2, 4)` | Left bit shift |
| 422 | `0x347444` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 423 | `0x347444` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 424 | `0x347444` | **INT_AND** | `(unique, 0x1000016d, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Bitwise AND |
| 425 | `0x347448` | **INT_ZEXT** | `(unique, 0x8a00, 8)` | `(unique, 0x10000117, 1)` | Zero-extend integer to a larger bit-width |
| 426 | `0x347448` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 427 | `0x347448` | **INT_RIGHT** | `(unique, 0x10000117, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 428 | `0x34744c` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x10000118, 1)` | Zero-extend integer to a larger bit-width |
| 429 | `0x34744c` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 430 | `0x34744c` | **INT_RIGHT** | `(unique, 0x10000118, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 431 | `0x347450` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 432 | `0x347450` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x347450` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003e0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x347454` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 435 | `0x347454` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x347454` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003f8, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x347458` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x10000121, 1)` | Zero-extend integer to a larger bit-width |
| 438 | `0x347458` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 439 | `0x347458` | **INT_RIGHT** | `(unique, 0x10000121, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 440 | `0x34745c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 441 | `0x34745c` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x34745c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000410, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x347460` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 444 | `0x347460` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 445 | `0x347464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 446 | `0x347464` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x347468` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4058, 4), (const, 0x18, 4)` | Left bit shift |
| 448 | `0x347468` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 449 | `0x347470` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Left bit shift |
| 450 | `0x347470` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 451 | `0x347474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 452 | `0x347474` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x347478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 454 | `0x347478` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x34747c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x34747c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 457 | `0x347484` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000175, 4), (const, 0x1, 4)` | Left bit shift |
| 458 | `0x347484` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 459 | `0x347484` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 460 | `0x347484` | **INT_AND** | `(unique, 0x10000175, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 461 | `0x347488` | **INT_ZEXT** | `(unique, 0x8a00, 8)` | `(unique, 0x1000012e, 1)` | Zero-extend integer to a larger bit-width |
| 462 | `0x347488` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 463 | `0x347488` | **INT_RIGHT** | `(unique, 0x1000012e, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 464 | `0x34748c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 465 | `0x34748c` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x34748c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000440, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x347490` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x1000012f, 1)` | Zero-extend integer to a larger bit-width |
| 468 | `0x347490` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 469 | `0x347490` | **INT_RIGHT** | `(unique, 0x1000012f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 470 | `0x347494` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000138, 1)` | Zero-extend integer to a larger bit-width |
| 471 | `0x347494` | **INT_RIGHT** | `(unique, 0x10000138, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 472 | `0x347498` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 473 | `0x347498` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x347498` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000458, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x34749c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 476 | `0x34749c` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x34749c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000470, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x3474a0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Left bit shift |
| 479 | `0x3474a0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 480 | `0x3474a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 481 | `0x3474a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x3474ac` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Left bit shift |
| 483 | `0x3474ac` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 484 | `0x3474b0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 485 | `0x3474b0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 486 | `0x3474b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 487 | `0x3474b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x3474b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 489 | `0x3474b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x3474bc` | **CALL** | `` | `(ram, 0x3221d0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (reg...` | Direct function call |
| 491 | `0x3474bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x3474bc` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3474bc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3474bc` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3474bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3474bc` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3474bc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x3474bc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3474bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x3474c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 501 | `0x3474c4` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 502 | `0x3474c4` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 503 | `0x3474c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 504 | `0x3474c4` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x50c00, 4)` | Unsigned integer division |
| 505 | `0x3474c4` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3474c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x3474cc` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x50c00, 4)` | Integer multiplication |
| 508 | `0x3474d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x3474d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 510 | `0x3474d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 511 | `0x3474d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000551, 8), (unique, 0x10000559, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x3474d8` | **COPY** | `(unique, 0x10000551, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 513 | `0x3474d8` | **COPY** | `(unique, 0x10000559, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 514 | `0x3474dc` | **INT_SUB** | `(unique, 0x39700, 4)` | `(unique, 0x55e00, 4), (unique, 0x22f00, 4)` | Integer subtraction |
| 515 | `0x3474dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x39700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 516 | `0x3474e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x3474e4` | **CBRANCH** | `` | `(ram, 0x3471f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 518 | `0x3474f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 519 | `0x3474f4` | **CBRANCH** | `` | `(ram, 0x347664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 520 | `0x347500` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 521 | `0x347500` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 522 | `0x347504` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 523 | `0x347508` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 524 | `0x347510` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 525 | `0x347510` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 526 | `0x347514` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer addition |
| 527 | `0x347514` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 528 | `0x347520` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000179, 4), (const, 0x1, 4)` | Integer addition |
| 529 | `0x347520` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 530 | `0x347524` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000179, 4), (const, 0x2, 4)` | Integer addition |
| 531 | `0x347524` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 532 | `0x347528` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000179, 4), (const, 0x3, 4)` | Integer addition |
| 533 | `0x347528` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 534 | `0x34752c` | **INT_ZEXT** | `(unique, 0x1000018d, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 535 | `0x347534` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 536 | `0x34753c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1, 4)` | Bitwise OR |
| 537 | `0x34753c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 538 | `0x347544` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 539 | `0x347544` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 540 | `0x347548` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000179, 4)` | Zero-extend integer to a larger bit-width |
| 541 | `0x347548` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000179, 4)` | Zero-extend integer to a larger bit-width |
| 542 | `0x347550` | **COPY** | `(unique, 0x10000561, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 543 | `0x347554` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 544 | `0x347554` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x347554` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000561, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x347554` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x347554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x347554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x347554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x347554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x347554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x347554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x347554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x347554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x347554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x347560` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x347564` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1c, 4)` | Left bit shift |
| 558 | `0x347564` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 559 | `0x347568` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf0, 4)` | Bitwise AND |
| 560 | `0x34756c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x18, 4)` | Left bit shift |
| 561 | `0x347570` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 562 | `0x347570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 563 | `0x347570` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x347574` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x347574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 566 | `0x347580` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1c, 4)` | Left bit shift |
| 567 | `0x347580` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 568 | `0x347584` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf0, 4)` | Bitwise AND |
| 569 | `0x347588` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x18, 4)` | Left bit shift |
| 570 | `0x34758c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 571 | `0x34758c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 572 | `0x34758c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x34758c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x347590` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x347590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 576 | `0x347594` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1c, 4)` | Left bit shift |
| 577 | `0x347594` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 578 | `0x347598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 579 | `0x347598` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x3475a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf0, 4)` | Bitwise AND |
| 581 | `0x3475a4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x18, 4)` | Left bit shift |
| 582 | `0x3475ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 583 | `0x3475ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x3475b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x3475b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 586 | `0x3475b4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1c, 4)` | Left bit shift |
| 587 | `0x3475b4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 588 | `0x3475b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 589 | `0x3475b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x3475c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf0, 4)` | Bitwise AND |
| 591 | `0x3475c4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x18, 4)` | Left bit shift |
| 592 | `0x3475cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 593 | `0x3475cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (unique, 0x1000018d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x3475d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x3475d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 596 | `0x3475d4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1c, 4)` | Left bit shift |
| 597 | `0x3475d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 598 | `0x3475d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 599 | `0x3475d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x3475e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf0, 4)` | Bitwise AND |
| 601 | `0x3475e4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x18, 4)` | Left bit shift |
| 602 | `0x3475ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 603 | `0x3475ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x3475f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x3475f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 606 | `0x3475f4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1c, 4)` | Left bit shift |
| 607 | `0x3475f4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 608 | `0x3475f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf0, 4)` | Bitwise AND |
| 609 | `0x3475fc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x18, 4)` | Left bit shift |
| 610 | `0x347600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 611 | `0x347600` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x347604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 613 | `0x347604` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x347608` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x347608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 616 | `0x34760c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1c, 4)` | Left bit shift |
| 617 | `0x34760c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 618 | `0x347610` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf0, 4)` | Bitwise AND |
| 619 | `0x347614` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x18, 4)` | Left bit shift |
| 620 | `0x347618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 621 | `0x347618` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x34761c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 623 | `0x34761c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x347620` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x347620` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 626 | `0x347624` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1c, 4)` | Left bit shift |
| 627 | `0x347624` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 628 | `0x347628` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf0, 4)` | Bitwise AND |
| 629 | `0x34762c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x18, 4)` | Left bit shift |
| 630 | `0x347630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 631 | `0x347630` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x347634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 633 | `0x347634` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x347638` | **CALL** | `` | `(ram, 0x3221d0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (reg...` | Direct function call |
| 635 | `0x347638` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x347638` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x347638` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x347638` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x347638` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x347638` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x347638` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x347638` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x347638` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x34763c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 645 | `0x347640` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 646 | `0x347640` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 647 | `0x347640` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 648 | `0x347640` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x50c00, 4)` | Unsigned integer division |
| 649 | `0x347640` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x347644` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x347648` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x50c00, 4)` | Integer multiplication |
| 652 | `0x34764c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x347650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 654 | `0x347654` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 655 | `0x347654` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000541, 8), (unique, 0x10000549, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x347654` | **COPY** | `(unique, 0x10000541, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 657 | `0x347654` | **COPY** | `(unique, 0x10000549, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 658 | `0x347658` | **INT_SUB** | `(unique, 0x39700, 4)` | `(unique, 0x55e00, 4), (unique, 0x22f00, 4)` | Integer subtraction |
| 659 | `0x347658` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x39700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 660 | `0x34765c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x347660` | **CBRANCH** | `` | `(ram, 0x347554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 662 | `0x347668` | **INT_ADD** | `(unique, 0x10000581, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 663 | `0x347668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 664 | `0x347668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x347668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x347668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x347668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x347668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x347668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x347668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x347668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x347668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x347668` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000581, 8)` | Type cast without changing bit representation |
| 674 | `0x347670` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 675 | `0x347674` | **CBRANCH** | `` | `(ram, 0x34769c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 676 | `0x347678` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 677 | `0x347698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 678 | `0x34769c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 679 | `0x34769c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 680 | `0x34769c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x34769c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x34769c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x34769c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x34769c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x34769c` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x34769c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x34769c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x34769c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_DIV | Unsigned integer division |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (unique, 0x4a100, 1) | ? | — | 934 | 2905 | 1971 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 3369 | 3369 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 3369 | 3374 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 3374 | 3396 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 3370 | 3396 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 3373 | 3393 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 3373 | 3396 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 938 | 3371 | 2433 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 3371 | 3396 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 3372 | 3394 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 3372 | 3396 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 3375 | 3396 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 3375 | 3375 | 0 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 3598 | 3550 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3598 | 3603 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3603 | 3625 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3599 | 3625 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3602 | 3622 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3602 | 3625 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3600 | 3624 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3600 | 3625 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3601 | 3623 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3601 | 3625 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 85 | 3625 | 3540 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3604 | 3604 | 0 |
| __s | (register, 0x4000, 8) | ? | — | 61 | 4110 | 4049 |
| uVar12 | (unique, 0x10000179, 4) | ? | — | 249 | 4101 | 3852 |
| lVar11 | (unique, 0x1000003f, 8) | ? | — | 47 | 1723 | 1676 |
| uVar10 | (unique, 0x55e00, 4) | ? | — | 166 | 1557 | 1391 |
| uVar9 | (unique, 0x50c00, 4) | ? | — | 156 | 1531 | 1375 |
| uVar8 | (unique, 0x4fd00, 4) | ? | — | 170 | 886 | 716 |
| bVar7 | (unique, 0x4a300, 1) | ? | — | 1238 | 2461 | 1223 |
| bVar7 | (unique, 0x4a300, 1) | ? | — | 1301 | 2298 | 997 |
| bVar7 | (unique, 0x4a300, 1) | ? | — | 1415 | 2467 | 1052 |
| bVar7 | (unique, 0x4a300, 1) | ? | — | 1482 | 2304 | 822 |
| bVar6 | (unique, 0x4a300, 1) | ? | — | 1219 | 2514 | 1295 |
| bVar6 | (unique, 0x4a300, 1) | ? | — | 1290 | 2463 | 1173 |
| bVar6 | (unique, 0x4a300, 1) | ? | — | 1402 | 2516 | 1114 |
| bVar6 | (unique, 0x4a300, 1) | ? | — | 1476 | 2469 | 993 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 1196 | 2941 | 1745 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 1373 | 2962 | 1589 |
| bVar5 | (unique, 0x4a300, 1) | ? | — | 1180 | 2459 | 1279 |
| bVar5 | (unique, 0x4a300, 1) | ? | — | 1352 | 2465 | 1113 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1150 | 2934 | 1784 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1261 | 2944 | 1683 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1332 | 2953 | 1621 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1444 | 2965 | 1521 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 589 | 2234 | 1645 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 616 | 2238 | 1622 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 634 | 2242 | 1608 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 659 | 2246 | 1587 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 684 | 2250 | 1566 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 709 | 2254 | 1545 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 730 | 2258 | 1528 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 751 | 2262 | 1511 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 1580 | 2564 | 984 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 997 | 2598 | 1601 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 4076 | 4107 | 31 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 4093 | 4105 | 12 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 3995 | 4103 | 108 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 145 | 3976 | 3831 |
| __size | (register, 0x40c0, 8) | ? | — | 52 | 169 | 117 |
| data | (unique, 0x23700, 8) | ? | — | 488 | 2722 | 2234 |
| data | (unique, 0x23700, 8) | ? | — | 828 | 2724 | 1896 |
| data | (unique, 0x23700, 8) | ? | — | 1567 | 2725 | 1158 |
| data | (register, 0x4000, 8) | ? | — | 2722 | 2725 | 3 |
| data | (register, 0x40a8, 8) | ? | — | 934 | 2725 | 1791 |
| data | (register, 0x40a8, 8) | ? | — | 589 | 2724 | 2135 |
| data | (register, 0x40a8, 8) | ? | — | 430 | 2722 | 2292 |
| dxtFormat | (register, 0x4008, 1) | ? | — | 179 | 215 | 36 |
| pRVar23 | (unique, 0x3b500, 8) | ? | — | 1868 | 2744 | 876 |
| pRVar23 | (unique, 0x3b500, 8) | ? | — | 1866 | 2743 | 877 |
| pRVar23 | (unique, 0x3b500, 8) | ? | — | 1863 | 2755 | 892 |
| pRVar23 | (unique, 0x10000531, 8) | ? | — | 1863 | 4102 | 2239 |
| pRVar23 | (unique, 0x10000539, 8) | ? | — | 1863 | 4103 | 2240 |
| pRVar23 | (unique, 0x10000541, 8) | ? | — | 1866 | 4104 | 2238 |
| pRVar23 | (unique, 0x10000549, 8) | ? | — | 1866 | 4105 | 2239 |
| pRVar23 | (unique, 0x10000551, 8) | ? | — | 1868 | 4106 | 2238 |
| pRVar23 | (unique, 0x10000559, 8) | ? | — | 1868 | 4107 | 2239 |
| pRVar23 | (unique, 0x10000561, 8) | ? | — | 2743 | 4108 | 1365 |
| pRVar23 | (unique, 0x10000569, 8) | ? | — | 2744 | 4109 | 1365 |
| pRVar23 | (unique, 0x10000571, 8) | ? | — | 2755 | 4110 | 1355 |
| pRVar23 | (register, 0x40b0, 8) | ? | — | 1192 | 4076 | 2884 |
| pRVar23 | (register, 0x40b0, 8) | ? | — | 612 | 4093 | 3481 |
| pRVar23 | (register, 0x40b8, 8) | ? | — | 318 | 3995 | 3677 |
| uVar22 | (unique, 0x22f00, 4) | ? | — | 1515 | 2849 | 1334 |
| uVar22 | (unique, 0x22f00, 4) | ? | — | 776 | 2976 | 2200 |
| uVar22 | (unique, 0x22f00, 4) | ? | — | 434 | 2838 | 2404 |
| uVar22 | (register, 0x4098, 4) | ? | — | 776 | 2976 | 2200 |
| uVar22 | (register, 0x4098, 4) | ? | — | 2975 | 2976 | 1 |
| uVar22 | (register, 0x4098, 4) | ? | — | 434 | 2838 | 2404 |
| uVar22 | (register, 0x4098, 4) | ? | — | 2837 | 2838 | 1 |
| uVar22 | (register, 0x40b8, 4) | ? | — | 1515 | 2849 | 1334 |
| uVar22 | (register, 0x40b8, 4) | ? | — | 2848 | 2849 | 1 |
| width | (register, 0x4010, 4) | ? | — | 46 | 3023 | 2977 |
| height | (register, 0x4018, 4) | ? | — | 49 | 152 | 103 |
| uVar21 | (register, 0x4068, 4) | ? | — | 1113 | 2606 | 1493 |
| hasAlpha | (register, 0x4020, 1) | ? | — | 321 | 321 | 0 |
| uVar20 | (register, 0x4068, 4) | ? | — | 1099 | 2602 | 1503 |
| uVar19 | (register, 0x4068, 4) | ? | — | 1660 | 2613 | 953 |
| uVar19 | (register, 0x4068, 4) | ? | — | 1085 | 2598 | 1513 |
| uVar18 | (register, 0x4060, 4) | ? | — | 1658 | 2568 | 910 |
| uVar18 | (register, 0x4068, 4) | ? | — | 1031 | 2589 | 1558 |
| uVar18 | (register, 0x4068, 4) | ? | — | 1053 | 2593 | 1540 |
| uVar17 | (unique, 0x51400, 4) | ? | — | 1004 | 2593 | 1589 |
| uVar17 | (register, 0x4060, 4) | ? | — | 1630 | 2564 | 934 |
| uVar16 | (unique, 0x51400, 4) | ? | — | 990 | 2589 | 1599 |
| uVar16 | (register, 0x4050, 4) | ? | — | 1064 | 2453 | 1389 |
| uVar16 | (register, 0x4058, 4) | ? | — | 1643 | 2521 | 878 |
| uVar15 | (unique, 0x23d00, 4) | ? | — | 1621 | 2613 | 992 |
| uVar15 | (unique, 0x23d00, 4) | ? | — | 1023 | 2606 | 1583 |
| uVar15 | (register, 0x4048, 4) | ? | — | 983 | 2854 | 1871 |
| uVar14 | (unique, 0x23d00, 4) | ? | — | 1611 | 2568 | 957 |
| uVar14 | (unique, 0x23d00, 4) | ? | — | 1081 | 2602 | 1521 |
| uVar14 | (register, 0x4040, 4) | ? | — | 964 | 2852 | 1888 |
| uVar13 | (unique, 0x23d00, 4) | ? | — | 1590 | 2521 | 931 |
| uVar13 | (unique, 0x23d00, 4) | ? | — | 976 | 2453 | 1477 |
| uVar13 | (unique, 0x82b00, 4) | ? | — | 1531 | 2009 | 478 |
| uVar13 | (unique, 0x82b00, 4) | ? | — | 1519 | 2009 | 490 |
| uVar13 | (unique, 0x82b00, 4) | ? | — | 1522 | 2009 | 487 |
| uVar13 | (unique, 0x82b00, 4) | ? | — | 792 | 2007 | 1215 |
| uVar13 | (unique, 0x82b00, 4) | ? | — | 780 | 2007 | 1227 |
| uVar13 | (unique, 0x82b00, 4) | ? | — | 783 | 2007 | 1224 |
| uVar13 | (unique, 0x82b00, 4) | ? | — | 450 | 2004 | 1554 |
| uVar13 | (unique, 0x82b00, 4) | ? | — | 438 | 2004 | 1566 |
| uVar13 | (unique, 0x82b00, 4) | ? | — | 441 | 2004 | 1563 |
| uVar13 | (register, 0x4040, 4) | ? | — | 946 | 2279 | 1333 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | RwUInt8 * | 7 |
| dxtFormat | typedef RwUInt8 uchar | 1 |
| width | typedef RwUInt32 dword | 1 |
| height | typedef RwUInt32 dword | 1 |
| hasAlpha | typedef RwUInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __s | RwUInt32 * | (register, 0x4000, 8) |
| data | RwUInt8 * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x3470c0 | INDIRECT@0x347144 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x347554 | INDIRECT@0x347638 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x347668 | INDIRECT@0x34769c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3470c0 | INDIRECT@0x347144 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3471f4 | INDIRECT@0x3474bc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x347554 | INDIRECT@0x347638 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x347668 | INT_NOTEQUAL@0x347670, INDIRECT@0x34769c |
| data | (register, 0x40a8, 8) | 0x3471f4 | LOAD@0x3471f4, PTRADD@0x3471fc, PTRADD@0x347364, PTRADD@0x347370, PTRADD@0x347398, PTRA... |
| data | (register, 0x40a8, 8) | 0x347554 | LOAD@0x347554, PTRADD@0x347560, PTRADD@0x347574, PTRADD@0x347590, PTRADD@0x3475b0, PTRA... |
| data | (register, 0x40a8, 8) | 0x3470c0 | CALL@0x347144, PTRADD@0x347170 |
| pRVar23 | (unique, 0x3b500, 8) | 0x3474d8 | MULTIEQUAL@0x3471f4 |
| pRVar23 | (unique, 0x3b500, 8) | 0x347654 | MULTIEQUAL@0x347554 |
| pRVar23 | (unique, 0x3b500, 8) | 0x347168 | MULTIEQUAL@0x3470c0 |
| pRVar23 | (register, 0x40b0, 8) | 0x3471f4 | STORE@0x347394, PTRADD@0x347394, PTRADD@0x3473c0, PTRADD@0x3473c0, PTRADD@0x3473cc, PTR... |
| pRVar23 | (register, 0x40b0, 8) | 0x347554 | STORE@0x347570, PTRADD@0x347570, PTRADD@0x34758c, PTRADD@0x34758c, PTRADD@0x347598, PTR... |
| pRVar23 | (register, 0x40b8, 8) | 0x3470c0 | STORE@0x3470c4, PTRADD@0x3470d0, PTRADD@0x3470e4, PTRADD@0x3470ec, PTRADD@0x3470f0, PTR... |
| uVar22 | (register, 0x4098, 4) | 0x347554 | INT_ADD@0x34763c |
| uVar22 | (register, 0x4098, 4) | 0x3470c0 | INT_ADD@0x347148 |
| uVar22 | (register, 0x40b8, 4) | 0x3471f4 | INT_ADD@0x3474c0 |
| uVar13 | (unique, 0x82b00, 4) | 0x3474c4 | INT_MULT@0x3474cc |
| uVar13 | (unique, 0x82b00, 4) | 0x347640 | INT_MULT@0x347648 |
| uVar13 | (unique, 0x82b00, 4) | 0x34714c | INT_MULT@0x347154 |

### SSA Def-Use Graph

Nodes: 127 | Edges: 469

## Decompiler AST

Nodes: 1411 | Edges: 1410

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x346f80 | — |
| block_1 | BlockNode | B1 | 0x346ff4 | — |
| block_2 | BlockNode | B2 | 0x34717c | — |
| block_3 | BlockNode | B3 | 0x347184 | — |
| block_4 | BlockNode | B4 | 0x3471f4 | — |
| block_5 | BlockNode | B5 | 0x3472d8 | — |
| block_6 | BlockNode | B6 | 0x34720c | — |
| block_7 | BlockNode | B7 | 0x347360 | — |
| block_8 | BlockNode | B8 | 0x3474c4 | — |
| block_9 | BlockNode | B9 | 0x3474c4 | — |
| block_10 | BlockNode | B10 | 0x3474d8 | — |
| block_11 | BlockNode | B11 | 0x3474d8 | — |
| block_12 | BlockNode | B12 | 0x347038 | — |
| block_13 | BlockNode | B13 | 0x3474ec | — |
| block_14 | BlockNode | B14 | 0x3474f8 | — |
| block_15 | BlockNode | B15 | 0x347554 | — |
| block_16 | BlockNode | B16 | 0x347640 | — |
| block_17 | BlockNode | B17 | 0x347640 | — |
| block_18 | BlockNode | B18 | 0x347654 | — |
| block_19 | BlockNode | B19 | 0x347654 | — |
| block_20 | BlockNode | B20 | 0x347040 | — |
| block_21 | BlockNode | B21 | 0x347054 | — |
| block_22 | BlockNode | B22 | 0x347058 | — |
| block_23 | BlockNode | B23 | 0x3470c0 | — |
| block_24 | BlockNode | B24 | 0x34714c | — |
| block_25 | BlockNode | B25 | 0x34714c | — |
| block_26 | BlockNode | B26 | 0x347168 | — |
| block_27 | BlockNode | B27 | 0x347168 | — |
| block_28 | BlockNode | B28 | 0x346fe0 | — |
| block_29 | BlockNode | B29 | 0x347668 | — |
| block_30 | BlockNode | B30 | 0x347678 | — |
| block_31 | BlockNode | B31 | 0x34769c | — |
| stmt_0 | StmtNode | call | 0x346fa0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x346fa8 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x346fac | 2 |
| expr_5 | ExprNode | (unique, 0x10000579, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x346fac | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x346fac | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000579, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x346fb0 | 5 |
| expr_11 | ExprNode | (unique, 0x55e00, 4) (register, 0x4010, 4), (register, 0x4018, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x346fb4 | 6 |
| expr_13 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x346fb4 | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_16 | StmtNode | call | 0x346fcc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x346fcc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x346fcc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x346fcc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x346fcc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x346fcc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x346fcc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x346fcc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x346fcc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x346fcc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x346fd0 | 18 |
| expr_37 | ExprNode | (unique, 0x5a100, 4) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x346fd4 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (unique, 0x5a100, 4), (const, 0x3, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x346fdc | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x346fdc | 21 |
| expr_43 | ExprNode | None (ram, 0x346ff4, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x346fec | 22 |
| expr_45 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0xff, 4), (register, ... | — | — |
| stmt_46 | StmtNode | assignment | 0x346fec | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x346fec | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x346fec | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x346fec | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x346fec | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x346fec | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x346fec | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x346fec | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x4b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x346fec | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x346ff0 | 32 |
| expr_65 | ExprNode | None (ram, 0x347668, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x346ff4 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x346ff8 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x346ffc | 35 |
| expr_71 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x347000 | 36 |
| expr_73 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x347014 | 37 |
| expr_75 | ExprNode | (unique, 0x55e00, 4) (unique, 0x50c00, 4), (unique, 0x50c00, 4) | — | — |
| stmt_76 | StmtNode | call | 0x347018 | 38 |
| expr_77 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x347018 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0xa9, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x347018 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0xa9, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x347018 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0xa9, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x347018 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0xa9, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x347018 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xa9, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x347018 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0xa9, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x347018 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0xa9, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x347018 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0xa9, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x347018 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa9, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34701c | 48 |
| expr_97 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x347024 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x5, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x347028 | 50 |
| expr_101 | ExprNode | (unique, 0x10000179, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x347034 | 51 |
| expr_103 | ExprNode | None (ram, 0x34717c, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x347038 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x3, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x34703c | 53 |
| expr_107 | ExprNode | None (ram, 0x3474ec, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x347040 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x347044 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (register, 0x4010, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x347050 | 56 |
| expr_113 | ExprNode | None (ram, 0x347664, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x347054 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x347054 | 58 |
| expr_117 | ExprNode | None (ram, 0x347664, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x347060 | 59 |
| expr_119 | ExprNode | (register, 0x4070, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x347068 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x347068 | 61 |
| expr_123 | ExprNode | (register, 0x4070, 8) (unique, 0x22f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x347070 | 62 |
| expr_125 | ExprNode | (unique, 0x59b00, 4) (unique, 0x4fd00, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x347070 | 63 |
| expr_127 | ExprNode | (register, 0x4070, 8) (unique, 0x59b00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x347078 | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000179, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x347078 | 65 |
| expr_131 | ExprNode | (register, 0x4070, 8) (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x347080 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x347080 | 67 |
| expr_135 | ExprNode | (register, 0x4070, 8) (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x347088 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x347088 | 69 |
| expr_139 | ExprNode | (register, 0x4070, 8) (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x347090 | 70 |
| expr_141 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000179, 4), (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x347090 | 71 |
| expr_143 | ExprNode | (register, 0x4070, 8) (unique, 0x22f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3470a0 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (unique, 0x10000179, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3470a0 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (unique, 0x10000179, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3470a4 | 74 |
| expr_149 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3470a8 | 75 |
| expr_151 | ExprNode | (register, 0x4070, 8) (unique, 0x22f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3470ac | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3470ac | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3470b0 | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000179, 4), (const, 0x3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3470b0 | 79 |
| expr_159 | ExprNode | (register, 0x40b0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3470bc | 80 |
| expr_161 | ExprNode | (unique, 0x10000571, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3470c0 | 81 |
| expr_163 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3470c0 | 82 |
| expr_165 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000571, 8), (unique, 0x3b500, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3470c0 | 83 |
| expr_167 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3470c0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x3470c0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x3470c0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x3470c0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x3470c0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x3470c0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x3470c0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x3470c0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x3470c0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | store | 0x3470c4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0xff000000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3470c8 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | store | 0x3470d0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3470d0 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (register, 0x4058, 8), (const, 0x4... | — | — |
| stmt_194 | StmtNode | store | 0x3470e4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3470e4 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4... | — | — |
| stmt_198 | StmtNode | store | 0x3470ec | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3470ec | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_202 | StmtNode | store | 0x3470f0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff000000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3470f0 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3470f8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3470f8 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4... | — | — |
| stmt_210 | StmtNode | store | 0x347104 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x347104 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4... | — | — |
| stmt_214 | StmtNode | store | 0x34710c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x34710c | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4... | — | — |
| stmt_218 | StmtNode | store | 0x347114 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff000000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x347114 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | store | 0x347118 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x347118 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4... | — | — |
| stmt_226 | StmtNode | store | 0x347120 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x347120 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4... | — | — |
| stmt_230 | StmtNode | store | 0x347128 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x347128 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4... | — | — |
| stmt_234 | StmtNode | store | 0x347130 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff000000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x347130 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | store | 0x347134 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x347134 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4... | — | — |
| stmt_242 | StmtNode | store | 0x34713c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x34713c | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_246 | StmtNode | store | 0x347140 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x347140 | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (register, 0x40b0, 8), (const, 0x4... | — | — |
| stmt_250 | StmtNode | call | 0x347144 | 125 |
| expr_251 | ExprNode | None (ram, 0x3221d0, 8), (register, 0x40a8, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_252 | StmtNode | assignment | 0x347144 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x1ae, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x347144 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x1ae, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x347144 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x1ae, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x347144 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x1ae, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x347144 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x1ae, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x347144 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x1ae, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x347144 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x1ae, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x347144 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x1ae, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x347144 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1ae, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x347148 | 135 |
| expr_271 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x34714c | 136 |
| expr_273 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x34714c | 137 |
| expr_275 | ExprNode | (unique, 0x82c00, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x34714c | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x34714c | 139 |
| expr_279 | ExprNode | (unique, 0x82b00, 4) (unique, 0x22f00, 4), (unique, 0x50c00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x34714c | 140 |
| expr_281 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x347150 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x347154 | 142 |
| expr_285 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x50c00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x34715c | 143 |
| expr_287 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_288 | StmtNode | assignment | 0x347160 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x347168 | 145 |
| expr_291 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x347168 | 146 |
| expr_293 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000531, 8), (unique, 0x10000539, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x347168 | 147 |
| expr_295 | ExprNode | (unique, 0x10000531, 8) (unique, 0x24100, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x347168 | 148 |
| expr_297 | ExprNode | (unique, 0x10000539, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x34716c | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x55e00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x347170 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x347174 | 151 |
| expr_303 | ExprNode | None (ram, 0x3470c0, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x347180 | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x347180 | 153 |
| expr_307 | ExprNode | None (ram, 0x347664, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x34718c | 154 |
| expr_309 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x34718c | 155 |
| expr_311 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x347194 | 156 |
| expr_313 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x347194 | 157 |
| expr_315 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3471a8 | 158 |
| expr_317 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3471ac | 159 |
| expr_319 | ExprNode | (unique, 0x10000182, 8) (unique, 0x22f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3471b4 | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3471bc | 161 |
| expr_323 | ExprNode | (unique, 0x59b00, 4) (unique, 0x4fd00, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3471bc | 162 |
| expr_325 | ExprNode | (register, 0x4050, 8) (unique, 0x59b00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3471c4 | 163 |
| expr_327 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3471c4 | 164 |
| expr_329 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3471c8 | 165 |
| expr_331 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3471c8 | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3471d0 | 167 |
| expr_335 | ExprNode | (register, 0x4048, 8) (unique, 0x10000179, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3471d0 | 168 |
| expr_337 | ExprNode | (register, 0x4048, 8) (unique, 0x10000179, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3471d4 | 169 |
| expr_339 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000179, 4), (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3471d4 | 170 |
| expr_341 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3471dc | 171 |
| expr_343 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000179, 4), (const, 0x2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3471dc | 172 |
| expr_345 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3471e0 | 173 |
| expr_347 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000179, 4), (const, 0x3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3471e0 | 174 |
| expr_349 | ExprNode | (register, 0x40d0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3471f0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000569, 8) (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | load | 0x3471f4 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3471f4 | 177 |
| expr_355 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3471f4 | 178 |
| expr_357 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000569, 8), (unique, 0x3b500, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3471f4 | 179 |
| expr_359 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3471f4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x3471f8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff90, 1) (unique, 0x4a100, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3471f8 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3471fc | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3471fc | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x347200 | 185 |
| expr_371 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x347200 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x347200 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x347200 | 188 |
| expr_377 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x347204 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff91, 1) (unique, 0x4a100, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x347204 | 190 |
| expr_381 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x347208 | 191 |
| expr_383 | ExprNode | (unique, 0x2000, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x347208 | 192 |
| expr_385 | ExprNode | None (ram, 0x3472d8, 1), (unique, 0x2000, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x347208 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x347208 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x34720c | 195 |
| expr_391 | ExprNode | (register, 0x4058, 4) (unique, 0x1000007b, 4), (const, 0x4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x347210 | 196 |
| expr_393 | ExprNode | (register, 0x4060, 4) (unique, 0x10000087, 4), (const, 0x2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x347214 | 197 |
| expr_395 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (register, 0x4040, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x347214 | 198 |
| expr_397 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x4a100, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x34721c | 199 |
| expr_399 | ExprNode | (register, 0x4070, 4) (unique, 0x10000093, 4), (const, 0x4, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x347220 | 200 |
| expr_401 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x347220 | 201 |
| expr_403 | ExprNode | (unique, 0x10000087, 4) (unique, 0x4a100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x347224 | 202 |
| expr_405 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (register, 0x4048, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x347228 | 203 |
| expr_407 | ExprNode | (unique, 0x51200, 4) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x347228 | 204 |
| expr_409 | ExprNode | (unique, 0x51400, 4) (register, 0x4048, 4), (unique, 0x51200, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x34722c | 205 |
| expr_411 | ExprNode | (register, 0x4068, 4) (unique, 0x10000097, 4), (const, 0x2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x347230 | 206 |
| expr_413 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4058, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x347234 | 207 |
| expr_415 | ExprNode | (unique, 0x51200, 4) (register, 0x4048, 4), (const, 0x6, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x347234 | 208 |
| expr_417 | ExprNode | (unique, 0x51400, 4) (register, 0x4040, 4), (unique, 0x51200, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x347238 | 209 |
| expr_419 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (register, 0x4048, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x347238 | 210 |
| expr_421 | ExprNode | (unique, 0x10000093, 4) (unique, 0x4a100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x34723c | 211 |
| expr_423 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (register, 0x4040, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x34723c | 212 |
| expr_425 | ExprNode | (unique, 0x10000097, 4) (unique, 0x4a100, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x347240 | 213 |
| expr_427 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4068, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x34724c | 214 |
| expr_429 | ExprNode | (unique, 0x79a00, 4) (unique, 0x51400, 4), (register, 0x4068, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x34724c | 215 |
| expr_431 | ExprNode | (register, 0x4068, 4) (unique, 0x51400, 4), (const, 0x7, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x347250 | 216 |
| expr_433 | ExprNode | (unique, 0x7f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x347250 | 217 |
| expr_435 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (unique, 0x7f00, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x347258 | 218 |
| expr_437 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x347260 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff92, 1) (unique, 0x74700, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x347260 | 220 |
| expr_441 | ExprNode | (unique, 0x74700, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x347268 | 221 |
| expr_443 | ExprNode | (unique, 0x79a00, 4) (unique, 0x51400, 4), (register, 0x4068, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x347268 | 222 |
| expr_445 | ExprNode | (register, 0x4068, 4) (unique, 0x51400, 4), (const, 0x7, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x347270 | 223 |
| expr_447 | ExprNode | (unique, 0x7f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x347270 | 224 |
| expr_449 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (unique, 0x7f00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x347274 | 225 |
| expr_451 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x347274 | 226 |
| expr_453 | ExprNode | (register, 0x4050, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x347278 | 227 |
| expr_455 | ExprNode | (unique, 0x7f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x347278 | 228 |
| expr_457 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (unique, 0x7f00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x347284 | 229 |
| expr_459 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (unique, 0x23d00, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x347288 | 230 |
| expr_461 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (register, 0x4068, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x347288 | 231 |
| expr_463 | ExprNode | (register, 0x4068, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x34728c | 232 |
| expr_465 | ExprNode | (unique, 0x7f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x34728c | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x346fa0 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x346fa8 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x346fac | (unique, 0x10000579, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000579, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 3 | 0x346fac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x346fac | (unique, 0xc200, 8) = cast((unique, 0x10000579, 8)) | (unique, 0xc200, 8) | (unique, 0x10000579, 8) | inferred |
| 5 | 0x346fb0 | (unique, 0x55e00, 4) = int_mult((register, 0x4010, 4), (register, 0x4018, 4)) | (unique, 0x55e00, 4) | (register, 0x4010, 4), (register, 0x4018, 4) | inferred |
| 6 | 0x346fb4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 7 | 0x346fb4 | (register, 0x40c0, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4fd00, 4) | inferred |
| 8 | 0x346fcc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40c0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40c0, 8) | inferred |
| 9 | 0x346fcc | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x3d, 4) | inferred |
| 10 | 0x346fcc | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x3d, 4) | inferred |
| 11 | 0x346fcc | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x3d, 4) | inferred |
| 12 | 0x346fcc | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x3d, 4) | inferred |
| 13 | 0x346fcc | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x3d, 4) | inferred |
| 14 | 0x346fcc | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x3d, 4) | inferred |
| 15 | 0x346fcc | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x3d, 4) | inferred |
| 16 | 0x346fcc | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x3d, 4) | inferred |
| 17 | 0x346fcc | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3d, 4) | inferred |
| 18 | 0x346fd0 | (unique, 0x5a100, 4) = int_or((register, 0x4018, 4), (register, 0x4010, 4)) | (unique, 0x5a100, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | inferred |
| 19 | 0x346fd4 | (unique, 0x24300, 4) = int_and((unique, 0x5a100, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x5a100, 4), (const, 0x3, 4) | inferred |
| 20 | 0x346fdc | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 21 | 0x346fdc | if ((unique, 0x31500, 1)) goto (ram, 0x346ff4, 1) |  | (ram, 0x346ff4, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x346fec | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0xff, 4), (register, 0x40c0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0xff, 4), (regis... | inferred |
| 23 | 0x346fec | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x4b, 4) | inferred |
| 24 | 0x346fec | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x4b, 4) | inferred |
| 25 | 0x346fec | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x4b, 4) | inferred |
| 26 | 0x346fec | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x4b, 4) | inferred |
| 27 | 0x346fec | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x4b, 4) | inferred |
| 28 | 0x346fec | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x4b, 4) | inferred |
| 29 | 0x346fec | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x4b, 4) | inferred |
| 30 | 0x346fec | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x4b, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x4b, 4) | inferred |
| 31 | 0x346fec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4b, 4) | inferred |
| 32 | 0x346ff0 | branch((ram, 0x347668, 1)) |  | (ram, 0x347668, 1) | inferred |
| 33 | 0x346ff4 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x3, 4) | exact |
| 34 | 0x346ff8 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x3, 4) | exact |
| 35 | 0x346ffc | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 36 | 0x347000 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 37 | 0x347014 | (unique, 0x55e00, 4) = int_mult((unique, 0x50c00, 4), (unique, 0x50c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x50c00, 4), (unique, 0x50c00, 4) | inferred |
| 38 | 0x347018 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40c0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 39 | 0x347018 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xa9, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xa9, 4) | inferred |
| 40 | 0x347018 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0xa9, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0xa9, 4) | inferred |
| 41 | 0x347018 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0xa9, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0xa9, 4) | inferred |
| 42 | 0x347018 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0xa9, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0xa9, 4) | inferred |
| 43 | 0x347018 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xa9, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xa9, 4) | inferred |
| 44 | 0x347018 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0xa9, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0xa9, 4) | inferred |
| 45 | 0x347018 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0xa9, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0xa9, 4) | inferred |
| 46 | 0x347018 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xa9, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xa9, 4) | inferred |
| 47 | 0x347018 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa9, 4) | inferred |
| 48 | 0x34701c | (unique, 0x4fd00, 4) = int_mult((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 49 | 0x347024 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x5, 1) | inferred |
| 50 | 0x347028 | (unique, 0x10000179, 4) = int_mult((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x10000179, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 51 | 0x347034 | if ((register, 0x108, 1)) goto (ram, 0x34717c, 1) |  | (ram, 0x34717c, 1), (register, 0x108, 1) | inferred |
| 52 | 0x347038 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x3, 1) | inferred |
| 53 | 0x34703c | if ((register, 0x108, 1)) goto (ram, 0x3474ec, 1) |  | (ram, 0x3474ec, 1), (register, 0x108, 1) | inferred |
| 54 | 0x347040 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 55 | 0x347044 | (register, 0x4058, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4058, 8) | (register, 0x4010, 4) | inferred |
| 56 | 0x347050 | if ((register, 0x108, 1)) goto (ram, 0x347664, 1) |  | (ram, 0x347664, 1), (register, 0x108, 1) | inferred |
| 57 | 0x347054 | (unique, 0x31500, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x347054 | if ((unique, 0x31500, 1)) goto (ram, 0x347664, 1) |  | (ram, 0x347664, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x347060 | (register, 0x4070, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4070, 8) | (unique, 0x4fd00, 4) | inferred |
| 60 | 0x347068 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 61 | 0x347068 | (register, 0x4070, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4070, 8) | (unique, 0x22f00, 4) | inferred |
| 62 | 0x347070 | (unique, 0x59b00, 4) = int_or((unique, 0x4fd00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x4fd00, 4), (const, 0x1, 4) | inferred |
| 63 | 0x347070 | (register, 0x4070, 8) = int_zext((unique, 0x59b00, 4)) | (register, 0x4070, 8) | (unique, 0x59b00, 4) | inferred |
| 64 | 0x347078 | (unique, 0x22f00, 4) = (unique, 0x10000179, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000179, 4), (const, 0x1, 4) | exact |
| 65 | 0x347078 | (register, 0x4070, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4070, 8) | (unique, 0x22f00, 4) | inferred |
| 66 | 0x347080 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | exact |
| 67 | 0x347080 | (register, 0x4070, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4070, 8) | (unique, 0x22f00, 4) | inferred |
| 68 | 0x347088 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x2, 4) | exact |
| 69 | 0x347088 | (register, 0x4070, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4070, 8) | (unique, 0x22f00, 4) | inferred |
| 70 | 0x347090 | (unique, 0x22f00, 4) = (unique, 0x10000179, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x10000179, 4), (const, 0x2, 4) | exact |
| 71 | 0x347090 | (register, 0x4070, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4070, 8) | (unique, 0x22f00, 4) | inferred |
| 72 | 0x3470a0 | (register, 0x4050, 8) = int_zext((unique, 0x10000179, 4)) | (register, 0x4050, 8) | (unique, 0x10000179, 4) | inferred |
| 73 | 0x3470a0 | (register, 0x4050, 8) = int_zext((unique, 0x10000179, 4)) | (register, 0x4050, 8) | (unique, 0x10000179, 4) | inferred |
| 74 | 0x3470a4 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x3470a8 | (register, 0x4070, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4070, 8) | (unique, 0x22f00, 4) | inferred |
| 76 | 0x3470ac | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 77 | 0x3470ac | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 78 | 0x3470b0 | (unique, 0x22f00, 4) = (unique, 0x10000179, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x10000179, 4), (const, 0x3, 4) | exact |
| 79 | 0x3470b0 | (register, 0x40b0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b0, 8) | (unique, 0x22f00, 4) | inferred |
| 80 | 0x3470bc | (unique, 0x10000571, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000571, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x3470c0 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x3470c0 | (register, 0x40b8, 8) = phi((unique, 0x10000571, 8), (unique, 0x3b500, 8)) | (register, 0x40b8, 8) | (unique, 0x10000571, 8), (unique, 0x3b500, 8) | inferred |
| 83 | 0x3470c0 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 84 | 0x3470c0 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 85 | 0x3470c0 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 86 | 0x3470c0 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 87 | 0x3470c0 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 88 | 0x3470c0 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 89 | 0x3470c0 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 90 | 0x3470c0 | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 91 | 0x3470c0 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 92 | 0x3470c0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 93 | 0x3470c4 | *((register, 0x40b8, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0xff000000, 4) | exact |
| 94 | 0x3470c8 | (register, 0x108, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 95 | 0x3470d0 | *((unique, 0xe300, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | exact |
| 96 | 0x3470d0 | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 97 | 0x3470e4 | *((unique, 0xe300, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | exact |
| 98 | 0x3470e4 | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 99 | 0x3470ec | *((unique, 0xe300, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | exact |
| 100 | 0x3470ec | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 101 | 0x3470f0 | *((unique, 0xc000, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff000000, 4) | exact |
| 102 | 0x3470f0 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 103 | 0x3470f8 | *((unique, 0xe300, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | exact |
| 104 | 0x3470f8 | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 105 | 0x347104 | *((unique, 0xe300, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | exact |
| 106 | 0x347104 | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 107 | 0x34710c | *((unique, 0xe300, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | exact |
| 108 | 0x34710c | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 109 | 0x347114 | *((unique, 0xc000, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff000000, 4) | exact |
| 110 | 0x347114 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 111 | 0x347118 | *((unique, 0xe300, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | exact |
| 112 | 0x347118 | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 113 | 0x347120 | *((unique, 0xe300, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | exact |
| 114 | 0x347120 | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 115 | 0x347128 | *((unique, 0xe300, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | exact |
| 116 | 0x347128 | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 117 | 0x347130 | *((unique, 0xc000, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff000000, 4) | exact |
| 118 | 0x347130 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 119 | 0x347134 | *((unique, 0xe300, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | exact |
| 120 | 0x347134 | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 121 | 0x34713c | *((unique, 0xe300, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | exact |
| 122 | 0x34713c | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 123 | 0x347140 | *((unique, 0xe300, 8)) = (const, 0xff000000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xff000000, 4) | exact |
| 124 | 0x347140 | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 125 | 0x347144 | (ram, 0x3221d0, 8)((register, 0x40a8, 8), (register, 0x40b8, 8), (register, 0x4010, 4), (register, 0x108, 1)) |  | (ram, 0x3221d0, 8), (register, 0x40a8, 8), (register, 0x40b8, 8), (... | inferred |
| 126 | 0x347144 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x1ae, 4) | inferred |
| 127 | 0x347144 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x1ae, 4) | inferred |
| 128 | 0x347144 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1ae, 4) | inferred |
| 129 | 0x347144 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x1ae, 4) | inferred |
| 130 | 0x347144 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x1ae, 4) | inferred |
| 131 | 0x347144 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x1ae, 4) | inferred |
| 132 | 0x347144 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x1ae, 4) | inferred |
| 133 | 0x347144 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x1ae, 4) | inferred |
| 134 | 0x347144 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ae, 4) | inferred |
| 135 | 0x347148 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 136 | 0x34714c | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x34714c | (unique, 0x82c00, 1) = int_notequal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 138 | 0x34714c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 139 | 0x34714c | (unique, 0x82b00, 4) = int_div((unique, 0x22f00, 4), (unique, 0x50c00, 4)) | (unique, 0x82b00, 4) | (unique, 0x22f00, 4), (unique, 0x50c00, 4) | inferred |
| 140 | 0x34714c | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 141 | 0x347150 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 142 | 0x347154 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x50c00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x50c00, 4) | inferred |
| 143 | 0x34715c | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 144 | 0x347160 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x55500, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | inferred |
| 145 | 0x347168 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 146 | 0x347168 | (unique, 0x3b500, 8) = phi((unique, 0x10000531, 8), (unique, 0x10000539, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000531, 8), (unique, 0x10000539, 8) | inferred |
| 147 | 0x347168 | (unique, 0x10000531, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000531, 8) | (unique, 0x24100, 8) | inferred |
| 148 | 0x347168 | (unique, 0x10000539, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000539, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x34716c | (register, 0x108, 1) = int_notequal((unique, 0x55e00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x55e00, 4), (unique, 0x22f00, 4) | inferred |
| 150 | 0x347170 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 151 | 0x347174 | if ((register, 0x108, 1)) goto (ram, 0x3470c0, 1) |  | (ram, 0x3470c0, 1), (register, 0x108, 1) | inferred |
| 152 | 0x347180 | (unique, 0x31500, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x347180 | if ((unique, 0x31500, 1)) goto (ram, 0x347664, 1) |  | (ram, 0x347664, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x34718c | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 155 | 0x34718c | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 156 | 0x347194 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | exact |
| 157 | 0x347194 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 158 | 0x3471a8 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x3471ac | (unique, 0x10000182, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x10000182, 8) | (unique, 0x22f00, 4) | inferred |
| 160 | 0x3471b4 | (register, 0x4050, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4050, 8) | (unique, 0x4fd00, 4) | inferred |
| 161 | 0x3471bc | (unique, 0x59b00, 4) = int_or((unique, 0x4fd00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x4fd00, 4), (const, 0x1, 4) | inferred |
| 162 | 0x3471bc | (register, 0x4050, 8) = int_zext((unique, 0x59b00, 4)) | (register, 0x4050, 8) | (unique, 0x59b00, 4) | inferred |
| 163 | 0x3471c4 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x2, 4) | exact |
| 164 | 0x3471c4 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 165 | 0x3471c8 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 166 | 0x3471c8 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 167 | 0x3471d0 | (register, 0x4048, 8) = int_zext((unique, 0x10000179, 4)) | (register, 0x4048, 8) | (unique, 0x10000179, 4) | inferred |
| 168 | 0x3471d0 | (register, 0x4048, 8) = int_zext((unique, 0x10000179, 4)) | (register, 0x4048, 8) | (unique, 0x10000179, 4) | inferred |
| 169 | 0x3471d4 | (unique, 0x22f00, 4) = (unique, 0x10000179, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000179, 4), (const, 0x1, 4) | exact |
| 170 | 0x3471d4 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 171 | 0x3471dc | (unique, 0x22f00, 4) = (unique, 0x10000179, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x10000179, 4), (const, 0x2, 4) | exact |
| 172 | 0x3471dc | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 173 | 0x3471e0 | (unique, 0x22f00, 4) = (unique, 0x10000179, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x10000179, 4), (const, 0x3, 4) | exact |
| 174 | 0x3471e0 | (register, 0x40d0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40d0, 8) | (unique, 0x22f00, 4) | inferred |
| 175 | 0x3471f0 | (unique, 0x10000569, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000569, 8) | (register, 0x4000, 8) | inferred |
| 176 | 0x3471f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 177 | 0x3471f4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 178 | 0x3471f4 | (register, 0x40b0, 8) = phi((unique, 0x10000569, 8), (unique, 0x3b500, 8)) | (register, 0x40b0, 8) | (unique, 0x10000569, 8), (unique, 0x3b500, 8) | inferred |
| 179 | 0x3471f4 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 180 | 0x3471f4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 181 | 0x3471f8 | (stack, 0xffffffffffffff90, 1) = copy((unique, 0x4a100, 1)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x4a100, 1) | inferred |
| 182 | 0x3471f8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 183 | 0x3471fc | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 184 | 0x3471fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x347200 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 186 | 0x347200 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 187 | 0x347200 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 188 | 0x347200 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 189 | 0x347204 | (stack, 0xffffffffffffff91, 1) = copy((unique, 0x4a100, 1)) | (stack, 0xffffffffffffff91, 1) | (unique, 0x4a100, 1) | inferred |
| 190 | 0x347204 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 191 | 0x347208 | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 192 | 0x347208 | if ((unique, 0x2000, 1)) goto (ram, 0x3472d8, 1) |  | (ram, 0x3472d8, 1), (unique, 0x2000, 1) | inferred |
| 193 | 0x347208 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 194 | 0x347208 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 195 | 0x34720c | (register, 0x4058, 4) = int_mult((unique, 0x1000007b, 4), (const, 0x4, 4)) | (register, 0x4058, 4) | (unique, 0x1000007b, 4), (const, 0x4, 4) | inferred |
| 196 | 0x347210 | (register, 0x4060, 4) = int_mult((unique, 0x10000087, 4), (const, 0x2, 4)) | (register, 0x4060, 4) | (unique, 0x10000087, 4), (const, 0x2, 4) | inferred |
| 197 | 0x347214 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4040, 4) | exact |
| 198 | 0x347214 | (unique, 0x1000007b, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000007b, 4) | (unique, 0x4a100, 1) | inferred |
| 199 | 0x34721c | (register, 0x4070, 4) = int_mult((unique, 0x10000093, 4), (const, 0x4, 4)) | (register, 0x4070, 4) | (unique, 0x10000093, 4), (const, 0x4, 4) | inferred |
| 200 | 0x347220 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | exact |
| 201 | 0x347220 | (unique, 0x10000087, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000087, 4) | (unique, 0x4a100, 1) | inferred |
| 202 | 0x347224 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4048, 4) | exact |
| 203 | 0x347228 | (unique, 0x51200, 4) = int_mult((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x51200, 4) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 204 | 0x347228 | (unique, 0x51400, 4) = (register, 0x4048, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4048, 4), (unique, 0x51200, 4) | exact |
| 205 | 0x34722c | (register, 0x4068, 4) = int_mult((unique, 0x10000097, 4), (const, 0x2, 4)) | (register, 0x4068, 4) | (unique, 0x10000097, 4), (const, 0x2, 4) | inferred |
| 206 | 0x347230 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 207 | 0x347234 | (unique, 0x51200, 4) = int_mult((register, 0x4048, 4), (const, 0x6, 4)) | (unique, 0x51200, 4) | (register, 0x4048, 4), (const, 0x6, 4) | inferred |
| 208 | 0x347234 | (unique, 0x51400, 4) = (register, 0x4040, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4040, 4), (unique, 0x51200, 4) | exact |
| 209 | 0x347238 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (register, 0x4048, 4) | exact |
| 210 | 0x347238 | (unique, 0x10000093, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000093, 4) | (unique, 0x4a100, 1) | inferred |
| 211 | 0x34723c | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (register, 0x4040, 4) | exact |
| 212 | 0x34723c | (unique, 0x10000097, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000097, 4) | (unique, 0x4a100, 1) | inferred |
| 213 | 0x347240 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4) | exact |
| 214 | 0x34724c | (unique, 0x79a00, 4) = (unique, 0x51400, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (unique, 0x51400, 4), (register, 0x4068, 4) | exact |
| 215 | 0x34724c | (register, 0x4068, 4) = int_div((unique, 0x51400, 4), (const, 0x7, 4)) | (register, 0x4068, 4) | (unique, 0x51400, 4), (const, 0x7, 4) | inferred |
| 216 | 0x347250 | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 217 | 0x347250 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x7f00, 4) | exact |
| 218 | 0x347258 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 219 | 0x347260 | (stack, 0xffffffffffffff92, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x74700, 1) | inferred |
| 220 | 0x347260 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 221 | 0x347268 | (unique, 0x79a00, 4) = (unique, 0x51400, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (unique, 0x51400, 4), (register, 0x4068, 4) | exact |
| 222 | 0x347268 | (register, 0x4068, 4) = int_div((unique, 0x51400, 4), (const, 0x7, 4)) | (register, 0x4068, 4) | (unique, 0x51400, 4), (const, 0x7, 4) | inferred |
| 223 | 0x347270 | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 224 | 0x347270 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x7f00, 4) | exact |
| 225 | 0x347274 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 226 | 0x347274 | (register, 0x4050, 4) = int_div((unique, 0x23d00, 4), (const, 0x7, 4)) | (register, 0x4050, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 227 | 0x347278 | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 228 | 0x347278 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x7f00, 4) | exact |
| 229 | 0x347284 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (unique, 0x23d00, 4) | exact |
| 230 | 0x347288 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4) | exact |
| 231 | 0x347288 | (register, 0x4068, 4) = int_div((unique, 0x23d00, 4), (const, 0x7, 4)) | (register, 0x4068, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 232 | 0x34728c | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 233 | 0x34728c | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x7f00, 4) | exact |
| 234 | 0x347298 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4) | exact |
| 235 | 0x347298 | (register, 0x4068, 4) = int_div((unique, 0x23d00, 4), (const, 0x7, 4)) | (register, 0x4068, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 236 | 0x34729c | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 237 | 0x34729c | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x7f00, 4) | exact |
| 238 | 0x3472a8 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4) | exact |
| 239 | 0x3472a8 | (register, 0x4068, 4) = int_div((unique, 0x23d00, 4), (const, 0x7, 4)) | (register, 0x4068, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 240 | 0x3472ac | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 241 | 0x3472ac | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x7f00, 4) | exact |
| 242 | 0x3472b0 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 243 | 0x3472b4 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 244 | 0x3472b8 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 245 | 0x3472bc | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 246 | 0x3472c0 | (stack, 0xffffffffffffff93, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x74700, 1) | inferred |
| 247 | 0x3472c0 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 248 | 0x3472c4 | (stack, 0xffffffffffffff94, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffff94, 1) | (unique, 0x74700, 1) | inferred |
| 249 | 0x3472c4 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 250 | 0x3472c8 | (stack, 0xffffffffffffff95, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffff95, 1) | (unique, 0x74700, 1) | inferred |
| 251 | 0x3472c8 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 252 | 0x3472cc | (stack, 0xffffffffffffff96, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffff96, 1) | (unique, 0x74700, 1) | inferred |
| 253 | 0x3472cc | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 254 | 0x3472d0 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 255 | 0x3472d0 | (unique, 0x50c00, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x50c00, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 256 | 0x3472d4 | branch((ram, 0x347360, 1)) |  | (ram, 0x347360, 1) | inferred |
| 257 | 0x3472d8 | (register, 0x4058, 4) = int_mult((unique, 0x100000c3, 4), (const, 0x2, 4)) | (register, 0x4058, 4) | (unique, 0x100000c3, 4), (const, 0x2, 4) | inferred |
| 258 | 0x3472dc | (unique, 0x7d00, 4) = int_mult((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 259 | 0x3472dc | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x7d00, 4) | exact |
| 260 | 0x3472e0 | (register, 0x4060, 4) = int_mult((unique, 0x100000c7, 4), (const, 0x2, 4)) | (register, 0x4060, 4) | (unique, 0x100000c7, 4), (const, 0x2, 4) | inferred |
| 261 | 0x3472e4 | (unique, 0x7d00, 4) = int_mult((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 262 | 0x3472e4 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7d00, 4) | exact |
| 263 | 0x3472e8 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4040, 4) | exact |
| 264 | 0x3472e8 | (unique, 0x100000c3, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000c3, 4) | (unique, 0x4a100, 1) | inferred |
| 265 | 0x3472ec | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4048, 4) | exact |
| 266 | 0x3472ec | (unique, 0x100000c7, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000c7, 4) | (unique, 0x4a100, 1) | inferred |
| 267 | 0x3472f0 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | exact |
| 268 | 0x3472f8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 269 | 0x347308 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4060, 4) | exact |
| 270 | 0x347308 | (register, 0x4060, 4) = int_div((unique, 0x23d00, 4), (const, 0x7, 4)) | (register, 0x4060, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 271 | 0x34730c | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 272 | 0x34730c | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x7f00, 4) | exact |
| 273 | 0x347314 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 274 | 0x347314 | (register, 0x4058, 4) = int_div((unique, 0x23d00, 4), (const, 0x7, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 275 | 0x347318 | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 276 | 0x347318 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x7f00, 4) | exact |
| 277 | 0x347328 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4060, 4) | exact |
| 278 | 0x347328 | (register, 0x4060, 4) = int_div((unique, 0x23d00, 4), (const, 0x7, 4)) | (register, 0x4060, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 279 | 0x34732c | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4) | exact |
| 280 | 0x34732c | (register, 0x4068, 4) = int_div((unique, 0x23d00, 4), (const, 0x7, 4)) | (register, 0x4068, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 281 | 0x347330 | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 282 | 0x347330 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x7f00, 4) | exact |
| 283 | 0x347334 | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 284 | 0x347334 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x7f00, 4) | exact |
| 285 | 0x347338 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 286 | 0x34733c | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 287 | 0x347340 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 288 | 0x347344 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 289 | 0x347348 | (stack, 0xffffffffffffff93, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x74700, 1) | inferred |
| 290 | 0x347348 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 291 | 0x34734c | (register, 0x4040, 1) = copy((const, 0xff, 1)) | (register, 0x4040, 1) | (const, 0xff, 1) | inferred |
| 292 | 0x347350 | (stack, 0xffffffffffffff92, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x74700, 1) | inferred |
| 293 | 0x347350 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 294 | 0x347354 | (stack, 0xffffffffffffff94, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffff94, 1) | (unique, 0x74700, 1) | inferred |
| 295 | 0x347354 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 296 | 0x347358 | (stack, 0xffffffffffffff95, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffff95, 1) | (unique, 0x74700, 1) | inferred |
| 297 | 0x347358 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 298 | 0x34735c | (stack, 0xffffffffffffff96, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff96, 1) | (const, 0x0, 1) | inferred |
| 299 | 0x347360 | (stack, 0xffffffffffffff97, 1) = copy((register, 0x4040, 1)) | (stack, 0xffffffffffffff97, 1) | (register, 0x4040, 1) | inferred |
| 300 | 0x347360 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 301 | 0x347360 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 302 | 0x347360 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 303 | 0x347360 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 304 | 0x347360 | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 305 | 0x347360 | (register, 0x4040, 1) = phi((unique, 0x50c00, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x50c00, 1), (register, 0x4040, 1) | inferred |
| 306 | 0x347364 | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 307 | 0x347364 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 308 | 0x347364 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 309 | 0x347370 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 310 | 0x347374 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 311 | 0x347378 | (unique, 0x82400, 8) = int_zext((unique, 0x100000db, 1)) | (unique, 0x82400, 8) | (unique, 0x100000db, 1) | inferred |
| 312 | 0x347378 | (register, 0x4050, 8) = int_and((unique, 0x82400, 8), (const, 0x7, 8)) | (register, 0x4050, 8) | (unique, 0x82400, 8), (const, 0x7, 8) | inferred |
| 313 | 0x347378 | (unique, 0x100000db, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x100000db, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 314 | 0x34737c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 315 | 0x34737c | (unique, 0x100002a8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100002a8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 316 | 0x34737c | (unique, 0xe300, 8) = ptradd((unique, 0x100002a8, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a8, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 317 | 0x347380 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 318 | 0x347380 | (unique, 0x100002c0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100002c0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 319 | 0x347380 | (unique, 0xe300, 8) = ptradd((unique, 0x100002c0, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c0, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 320 | 0x34738c | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 321 | 0x34738c | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 322 | 0x347390 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x18, 4) | inferred |
| 323 | 0x347390 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 324 | 0x347394 | *((register, 0x40b0, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x4fd00, 4) | exact |
| 325 | 0x347394 | *((unique, 0x73e00, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4) | exact |
| 326 | 0x347394 | (unique, 0x73e00, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 327 | 0x347398 | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 328 | 0x347398 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 329 | 0x34739c | (unique, 0x7f400, 4) = int_left((unique, 0x1000015d, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000015d, 4), (const, 0x2, 4) | inferred |
| 330 | 0x34739c | (register, 0x4050, 8) = int_zext((unique, 0x7f400, 4)) | (register, 0x4050, 8) | (unique, 0x7f400, 4) | inferred |
| 331 | 0x34739c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 332 | 0x34739c | (unique, 0x1000015d, 4) = int_and((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x1000015d, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 333 | 0x3473a0 | (unique, 0x82400, 8) = int_zext((unique, 0x100000e8, 1)) | (unique, 0x82400, 8) | (unique, 0x100000e8, 1) | inferred |
| 334 | 0x3473a0 | (register, 0x4058, 8) = int_and((unique, 0x82400, 8), (const, 0x7, 8)) | (register, 0x4058, 8) | (unique, 0x82400, 8), (const, 0x7, 8) | inferred |
| 335 | 0x3473a0 | (unique, 0x100000e8, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 8)) | (unique, 0x100000e8, 1) | (unique, 0x4a100, 1), (const, 0x1, 8) | inferred |
| 336 | 0x3473a4 | (unique, 0x8a00, 8) = int_zext((unique, 0x100000f1, 1)) | (unique, 0x8a00, 8) | (unique, 0x100000f1, 1) | inferred |
| 337 | 0x3473a4 | (register, 0x4040, 8) = int_or((register, 0x4050, 8), (unique, 0x8a00, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (unique, 0x8a00, 8) | inferred |
| 338 | 0x3473a4 | (unique, 0x100000f1, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100000f1, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 339 | 0x3473a8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 340 | 0x3473a8 | (unique, 0x100002e0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100002e0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 341 | 0x3473a8 | (unique, 0xe300, 8) = ptradd((unique, 0x100002e0, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e0, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 342 | 0x3473ac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 343 | 0x3473ac | (unique, 0x100002f8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100002f8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 344 | 0x3473ac | (unique, 0xe300, 8) = ptradd((unique, 0x100002f8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 345 | 0x3473b0 | (unique, 0x82400, 8) = int_zext((unique, 0x100000f2, 1)) | (unique, 0x82400, 8) | (unique, 0x100000f2, 1) | inferred |
| 346 | 0x3473b0 | (register, 0x4050, 8) = int_and((unique, 0x82400, 8), (const, 0x7, 8)) | (register, 0x4050, 8) | (unique, 0x82400, 8), (const, 0x7, 8) | inferred |
| 347 | 0x3473b0 | (unique, 0x100000f2, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x100000f2, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 348 | 0x3473b4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 349 | 0x3473b4 | (unique, 0x10000310, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000310, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 350 | 0x3473b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000310, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000310, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 351 | 0x3473b8 | (unique, 0x4fd00, 4) = int_left((register, 0x4058, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4058, 4), (const, 0x18, 4) | inferred |
| 352 | 0x3473b8 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 353 | 0x3473bc | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 354 | 0x3473bc | (register, 0x4040, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 4) | (unique, 0x4a300, 1) | inferred |
| 355 | 0x3473c0 | *((unique, 0xef00, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x4fd00, 4) | exact |
| 356 | 0x3473c0 | *((unique, 0x73e00, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x4fd00, 4) | exact |
| 357 | 0x3473c0 | (unique, 0xef00, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 358 | 0x3473c0 | (unique, 0x73e00, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 359 | 0x3473c8 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x18, 4) | inferred |
| 360 | 0x3473c8 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 361 | 0x3473cc | *((unique, 0xe300, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4) | exact |
| 362 | 0x3473cc | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 363 | 0x3473d0 | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 364 | 0x3473d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 365 | 0x3473d4 | (unique, 0x7f400, 4) = int_left((unique, 0x10000165, 4), (const, 0x1, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000165, 4), (const, 0x1, 4) | inferred |
| 366 | 0x3473d4 | (register, 0x4050, 8) = int_zext((unique, 0x7f400, 4)) | (register, 0x4050, 8) | (unique, 0x7f400, 4) | inferred |
| 367 | 0x3473d4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 368 | 0x3473d4 | (unique, 0x10000165, 4) = int_and((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x10000165, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 369 | 0x3473d8 | (unique, 0x8a00, 8) = int_zext((unique, 0x100000ff, 1)) | (unique, 0x8a00, 8) | (unique, 0x100000ff, 1) | inferred |
| 370 | 0x3473d8 | (register, 0x4048, 8) = int_or((register, 0x4050, 8), (unique, 0x8a00, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (unique, 0x8a00, 8) | inferred |
| 371 | 0x3473d8 | (unique, 0x100000ff, 1) = int_right((unique, 0x4a100, 1), (const, 0x7, 4)) | (unique, 0x100000ff, 1) | (unique, 0x4a100, 1), (const, 0x7, 4) | inferred |
| 372 | 0x3473dc | (unique, 0x82400, 8) = int_zext((unique, 0x10000100, 1)) | (unique, 0x82400, 8) | (unique, 0x10000100, 1) | inferred |
| 373 | 0x3473dc | (register, 0x4058, 8) = int_and((unique, 0x82400, 8), (const, 0x7, 8)) | (register, 0x4058, 8) | (unique, 0x82400, 8), (const, 0x7, 8) | inferred |
| 374 | 0x3473dc | (unique, 0x10000100, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 8)) | (unique, 0x10000100, 1) | (unique, 0x4a100, 1), (const, 0x2, 8) | inferred |
| 375 | 0x3473e0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 376 | 0x3473e0 | (unique, 0x10000340, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000340, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 377 | 0x3473e0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000340, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000340, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 378 | 0x3473e4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 379 | 0x3473e4 | (unique, 0x10000358, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000358, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 380 | 0x3473e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000358, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000358, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 381 | 0x3473ec | (register, 0x4040, 8) = int_zext((unique, 0x10000109, 1)) | (register, 0x4040, 8) | (unique, 0x10000109, 1) | inferred |
| 382 | 0x3473ec | (unique, 0x10000109, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 8)) | (unique, 0x10000109, 1) | (unique, 0x4a100, 1), (const, 0x5, 8) | inferred |
| 383 | 0x3473f0 | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 384 | 0x3473f0 | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 385 | 0x3473f4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 386 | 0x3473f4 | (unique, 0x10000370, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000370, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 387 | 0x3473f4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000370, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000370, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 388 | 0x3473f8 | *((unique, 0xe300, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4) | exact |
| 389 | 0x3473f8 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 390 | 0x347400 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x18, 4) | inferred |
| 391 | 0x347400 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 392 | 0x347404 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 393 | 0x347404 | (register, 0x4040, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 4) | (unique, 0x4a300, 1) | inferred |
| 394 | 0x34740c | *((unique, 0xe300, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4) | exact |
| 395 | 0x34740c | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 396 | 0x347414 | *((unique, 0xe300, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4) | exact |
| 397 | 0x347414 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (unique, 0x10000182, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (unique, 0x10000182, 8), (const, 0x4, 8) | inferred |
| 398 | 0x347418 | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 399 | 0x347418 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 400 | 0x347418 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 401 | 0x34741c | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 402 | 0x347420 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 403 | 0x347420 | (unique, 0x100003a0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100003a0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 404 | 0x347420 | (unique, 0xe300, 8) = ptradd((unique, 0x100003a0, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003a0, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 405 | 0x347424 | (unique, 0x82400, 8) = int_zext((unique, 0x1000010a, 1)) | (unique, 0x82400, 8) | (unique, 0x1000010a, 1) | inferred |
| 406 | 0x347424 | (register, 0x4050, 8) = int_and((unique, 0x82400, 8), (const, 0x7, 8)) | (register, 0x4050, 8) | (unique, 0x82400, 8), (const, 0x7, 8) | inferred |
| 407 | 0x347424 | (unique, 0x1000010a, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x1000010a, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 408 | 0x347428 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 409 | 0x347428 | (unique, 0x100003b8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100003b8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 410 | 0x347428 | (unique, 0xe300, 8) = ptradd((unique, 0x100003b8, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003b8, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 411 | 0x34742c | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 412 | 0x34742c | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 413 | 0x347430 | *((unique, 0xe300, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4) | exact |
| 414 | 0x347430 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 415 | 0x347438 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x18, 4) | inferred |
| 416 | 0x347438 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 417 | 0x34743c | *((unique, 0xe300, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4) | exact |
| 418 | 0x34743c | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 419 | 0x347440 | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 420 | 0x347440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 421 | 0x347444 | (unique, 0x7f400, 4) = int_left((unique, 0x1000016d, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000016d, 4), (const, 0x2, 4) | inferred |
| 422 | 0x347444 | (register, 0x4050, 8) = int_zext((unique, 0x7f400, 4)) | (register, 0x4050, 8) | (unique, 0x7f400, 4) | inferred |
| 423 | 0x347444 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 424 | 0x347444 | (unique, 0x1000016d, 4) = int_and((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x1000016d, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 425 | 0x347448 | (unique, 0x8a00, 8) = int_zext((unique, 0x10000117, 1)) | (unique, 0x8a00, 8) | (unique, 0x10000117, 1) | inferred |
| 426 | 0x347448 | (register, 0x4040, 8) = int_or((register, 0x4050, 8), (unique, 0x8a00, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (unique, 0x8a00, 8) | inferred |
| 427 | 0x347448 | (unique, 0x10000117, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000117, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 428 | 0x34744c | (unique, 0x82400, 8) = int_zext((unique, 0x10000118, 1)) | (unique, 0x82400, 8) | (unique, 0x10000118, 1) | inferred |
| 429 | 0x34744c | (register, 0x4058, 8) = int_and((unique, 0x82400, 8), (const, 0x7, 8)) | (register, 0x4058, 8) | (unique, 0x82400, 8), (const, 0x7, 8) | inferred |
| 430 | 0x34744c | (unique, 0x10000118, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 8)) | (unique, 0x10000118, 1) | (unique, 0x4a100, 1), (const, 0x1, 8) | inferred |
| 431 | 0x347450 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 432 | 0x347450 | (unique, 0x100003e0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100003e0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 433 | 0x347450 | (unique, 0xe300, 8) = ptradd((unique, 0x100003e0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003e0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 434 | 0x347454 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 435 | 0x347454 | (unique, 0x100003f8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100003f8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 436 | 0x347454 | (unique, 0xe300, 8) = ptradd((unique, 0x100003f8, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003f8, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 437 | 0x347458 | (unique, 0x82400, 8) = int_zext((unique, 0x10000121, 1)) | (unique, 0x82400, 8) | (unique, 0x10000121, 1) | inferred |
| 438 | 0x347458 | (register, 0x4050, 8) = int_and((unique, 0x82400, 8), (const, 0x7, 8)) | (register, 0x4050, 8) | (unique, 0x82400, 8), (const, 0x7, 8) | inferred |
| 439 | 0x347458 | (unique, 0x10000121, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x10000121, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 440 | 0x34745c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 441 | 0x34745c | (unique, 0x10000410, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000410, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 442 | 0x34745c | (unique, 0xe300, 8) = ptradd((unique, 0x10000410, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000410, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 443 | 0x347460 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 444 | 0x347460 | (register, 0x4040, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 4) | (unique, 0x4a300, 1) | inferred |
| 445 | 0x347464 | *((unique, 0xe300, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4) | exact |
| 446 | 0x347464 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 447 | 0x347468 | (unique, 0x4fd00, 4) = int_left((register, 0x4058, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4058, 4), (const, 0x18, 4) | inferred |
| 448 | 0x347468 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 449 | 0x347470 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x18, 4) | inferred |
| 450 | 0x347470 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 451 | 0x347474 | *((unique, 0xe300, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4) | exact |
| 452 | 0x347474 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 453 | 0x347478 | *((unique, 0xe300, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4) | exact |
| 454 | 0x347478 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 455 | 0x34747c | (unique, 0xbc00, 8) = ptradd((register, 0x40a8, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 456 | 0x34747c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 457 | 0x347484 | (unique, 0x7f400, 4) = int_left((unique, 0x10000175, 4), (const, 0x1, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000175, 4), (const, 0x1, 4) | inferred |
| 458 | 0x347484 | (register, 0x4050, 8) = int_zext((unique, 0x7f400, 4)) | (register, 0x4050, 8) | (unique, 0x7f400, 4) | inferred |
| 459 | 0x347484 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 460 | 0x347484 | (unique, 0x10000175, 4) = int_and((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x10000175, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 461 | 0x347488 | (unique, 0x8a00, 8) = int_zext((unique, 0x1000012e, 1)) | (unique, 0x8a00, 8) | (unique, 0x1000012e, 1) | inferred |
| 462 | 0x347488 | (register, 0x4048, 8) = int_or((register, 0x4050, 8), (unique, 0x8a00, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (unique, 0x8a00, 8) | inferred |
| 463 | 0x347488 | (unique, 0x1000012e, 1) = int_right((unique, 0x4a100, 1), (const, 0x7, 4)) | (unique, 0x1000012e, 1) | (unique, 0x4a100, 1), (const, 0x7, 4) | inferred |
| 464 | 0x34748c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 465 | 0x34748c | (unique, 0x10000440, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000440, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 466 | 0x34748c | (unique, 0xe300, 8) = ptradd((unique, 0x10000440, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000440, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 467 | 0x347490 | (unique, 0x82400, 8) = int_zext((unique, 0x1000012f, 1)) | (unique, 0x82400, 8) | (unique, 0x1000012f, 1) | inferred |
| 468 | 0x347490 | (register, 0x4050, 8) = int_and((unique, 0x82400, 8), (const, 0x7, 8)) | (register, 0x4050, 8) | (unique, 0x82400, 8), (const, 0x7, 8) | inferred |
| 469 | 0x347490 | (unique, 0x1000012f, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 8)) | (unique, 0x1000012f, 1) | (unique, 0x4a100, 1), (const, 0x2, 8) | inferred |
| 470 | 0x347494 | (register, 0x4040, 8) = int_zext((unique, 0x10000138, 1)) | (register, 0x4040, 8) | (unique, 0x10000138, 1) | inferred |
| 471 | 0x347494 | (unique, 0x10000138, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 8)) | (unique, 0x10000138, 1) | (unique, 0x4a100, 1), (const, 0x5, 8) | inferred |
| 472 | 0x347498 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 473 | 0x347498 | (unique, 0x10000458, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000458, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 474 | 0x347498 | (unique, 0xe300, 8) = ptradd((unique, 0x10000458, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000458, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 475 | 0x34749c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 476 | 0x34749c | (unique, 0x10000470, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000470, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 477 | 0x34749c | (unique, 0xe300, 8) = ptradd((unique, 0x10000470, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000470, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 478 | 0x3474a0 | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 479 | 0x3474a0 | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 480 | 0x3474a4 | *((unique, 0xe300, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4) | exact |
| 481 | 0x3474a4 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 482 | 0x3474ac | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x18, 4) | inferred |
| 483 | 0x3474ac | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 484 | 0x3474b0 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 485 | 0x3474b0 | (register, 0x4040, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 4) | (unique, 0x4a300, 1) | inferred |
| 486 | 0x3474b4 | *((unique, 0xe300, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4) | exact |
| 487 | 0x3474b4 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 488 | 0x3474b8 | *((unique, 0xe300, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4fd00, 4) | exact |
| 489 | 0x3474b8 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 490 | 0x3474bc | (ram, 0x3221d0, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (register, 0x4010, 4), (const, 0x0, 1)) |  | (ram, 0x3221d0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (r... | inferred |
| 491 | 0x3474bc | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x5e7, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x5e7, 4) | inferred |
| 492 | 0x3474bc | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x5e7, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x5e7, 4) | inferred |
| 493 | 0x3474bc | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x5e7, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x5e7, 4) | inferred |
| 494 | 0x3474bc | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x5e7, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x5e7, 4) | inferred |
| 495 | 0x3474bc | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x5e7, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x5e7, 4) | inferred |
| 496 | 0x3474bc | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x5e7, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x5e7, 4) | inferred |
| 497 | 0x3474bc | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x5e7, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x5e7, 4) | inferred |
| 498 | 0x3474bc | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x5e7, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x5e7, 4) | inferred |
| 499 | 0x3474bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5e7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5e7, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -111 | local_6f | undefined1 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined1 | local | 0 | 0 | 0 |
| -109 | local_6d | undefined1 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined1 | local | 0 | 0 | 0 |
| -107 | local_6b | undefined1 | local | 0 | 0 | 0 |
| -106 | local_6a | undefined1 | local | 0 | 0 | 0 |
| -105 | local_69 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x346f80\n0x346fdc"]
    BB1["Block 1\n0x346ff4\n0x347034"]
    BB2["Block 2\n0x34717c\n0x347180"]
    BB3["Block 3\n0x347184\n0x3471f0"]
    BB4["Block 4\n0x3471f4\n0x347208"]
    BB5["Block 5\n0x3472d8\n0x34735c"]
    BB6["Block 6\n0x34720c\n0x3472d4"]
    BB7["Block 7\n0x347360\n0x3474c4"]
    BB8["Block 8\n0x3474c4\n0x3474c4"]
    BB9["Block 9\n0x3474c4\n0x3474d8"]
    BB10["Block 10\n0x3474d8\n0x3474d8"]
    BB11["Block 11\n0x3474d8\n0x3474e4"]
    BB12["Block 12\n0x347038\n0x34703c"]
    BB13["Block 13\n0x3474ec\n0x3474f4"]
    BB14["Block 14\n0x3474f8\n0x347550"]
    BB15["Block 15\n0x347554\n0x347640"]
    BB16["Block 16\n0x347640\n0x347640"]
    BB17["Block 17\n0x347640\n0x347654"]
    BB18["Block 18\n0x347654\n0x347654"]
    BB19["Block 19\n0x347654\n0x347660"]
    BB20["Block 20\n0x347040\n0x347050"]
    BB21["Block 21\n0x347054\n0x347054"]
    BB22["Block 22\n0x347058\n0x3470bc"]
    BB23["Block 23\n0x3470c0\n0x34714c"]
    BB24["Block 24\n0x34714c\n0x34714c"]
    BB25["Block 25\n0x34714c\n0x347168"]
    BB26["Block 26\n0x347168\n0x347168"]
    BB27["Block 27\n0x347168\n0x347174"]
    BB28["Block 28\n0x346fe0\n0x346ff0"]
    BB29["Block 29\n0x347668\n0x347674"]
    BB30["Block 30\n0x347678\n0x347698"]
    BB31["Block 31\n0x34769c\n0x34769c"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB29
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB4
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB15
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB23
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x346f80 | 0x346fdc | 0 | 2 |
| 1 | 0x346ff4 | 0x347034 | 1 | 2 |
| 2 | 0x34717c | 0x347180 | 1 | 2 |
| 3 | 0x347184 | 0x3471f0 | 1 | 1 |
| 4 | 0x3471f4 | 0x347208 | 2 | 2 |
| 5 | 0x3472d8 | 0x34735c | 1 | 1 |
| 6 | 0x34720c | 0x3472d4 | 1 | 1 |
| 7 | 0x347360 | 0x3474c4 | 2 | 2 |
| 8 | 0x3474c4 | 0x3474c4 | 1 | 1 |
| 9 | 0x3474c4 | 0x3474d8 | 2 | 2 |
| 10 | 0x3474d8 | 0x3474d8 | 1 | 1 |
| 11 | 0x3474d8 | 0x3474e4 | 2 | 2 |
| 12 | 0x347038 | 0x34703c | 1 | 2 |
| 13 | 0x3474ec | 0x3474f4 | 1 | 2 |
| 14 | 0x3474f8 | 0x347550 | 1 | 1 |
| 15 | 0x347554 | 0x347640 | 2 | 2 |
| 16 | 0x347640 | 0x347640 | 1 | 1 |
| 17 | 0x347640 | 0x347654 | 2 | 2 |
| 18 | 0x347654 | 0x347654 | 1 | 1 |
| 19 | 0x347654 | 0x347660 | 2 | 2 |
| 20 | 0x347040 | 0x347050 | 1 | 2 |
| 21 | 0x347054 | 0x347054 | 1 | 2 |
| 22 | 0x347058 | 0x3470bc | 1 | 1 |
| 23 | 0x3470c0 | 0x34714c | 2 | 2 |
| 24 | 0x34714c | 0x34714c | 1 | 1 |
| 25 | 0x34714c | 0x347168 | 2 | 2 |
| 26 | 0x347168 | 0x347168 | 1 | 1 |
| 27 | 0x347168 | 0x347174 | 2 | 2 |
| 28 | 0x346fe0 | 0x346ff0 | 1 | 1 |
| 29 | 0x347668 | 0x347674 | 8 | 2 |
| 30 | 0x347678 | 0x347698 | 1 | 0 |
| 31 | 0x34769c | 0x34769c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x346f80\n0x346fdf"]
    BB1["Block 1\n0x346fe0\n0x346ff3"]
    BB2["Block 2\n0x346ff4\n0x347037"]
    BB3["Block 3\n0x347038\n0x34703f"]
    BB4["Block 4\n0x347040\n0x347053"]
    BB5["Block 5\n0x347054\n0x347057"]
    BB6["Block 6\n0x347058\n0x3470bf"]
    BB7["Block 7\n0x3470c0\n0x347177"]
    BB8["Block 8\n0x347178\n0x34717b"]
    BB9["Block 9\n0x34717c\n0x347183"]
    BB10["Block 10\n0x347184\n0x3471f3"]
    BB11["Block 11\n0x3471f4\n0x34720b"]
    BB12["Block 12\n0x34720c\n0x3472d7"]
    BB13["Block 13\n0x3472d8\n0x34735f"]
    BB14["Block 14\n0x347360\n0x3474e7"]
    BB15["Block 15\n0x3474e8\n0x3474eb"]
    BB16["Block 16\n0x3474ec\n0x3474f7"]
    BB17["Block 17\n0x3474f8\n0x347553"]
    BB18["Block 18\n0x347554\n0x347663"]
    BB19["Block 19\n0x347664\n0x347667"]
    BB20["Block 20\n0x347668\n0x347677"]
    BB21["Block 21\n0x347678\n0x34769b"]
    BB22["Block 22\n0x34769c\n0x34769f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB20
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x346f80 | 0x346fdf | 24 |
| 1 | 0x346fe0 | 0x346ff3 | 5 |
| 2 | 0x346ff4 | 0x347037 | 17 |
| 3 | 0x347038 | 0x34703f | 2 |
| 4 | 0x347040 | 0x347053 | 5 |
| 5 | 0x347054 | 0x347057 | 1 |
| 6 | 0x347058 | 0x3470bf | 26 |
| 7 | 0x3470c0 | 0x347177 | 46 |
| 8 | 0x347178 | 0x34717b | 1 |
| 9 | 0x34717c | 0x347183 | 2 |
| 10 | 0x347184 | 0x3471f3 | 28 |
| 11 | 0x3471f4 | 0x34720b | 6 |
| 12 | 0x34720c | 0x3472d7 | 51 |
| 13 | 0x3472d8 | 0x34735f | 34 |
| 14 | 0x347360 | 0x3474e7 | 98 |
| 15 | 0x3474e8 | 0x3474eb | 1 |
| 16 | 0x3474ec | 0x3474f7 | 3 |
| 17 | 0x3474f8 | 0x347553 | 23 |
| 18 | 0x347554 | 0x347663 | 68 |
| 19 | 0x347664 | 0x347667 | 1 |
| 20 | 0x347668 | 0x347677 | 4 |
| 21 | 0x347678 | 0x34769b | 9 |
| 22 | 0x34769c | 0x34769f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 1 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 20 |
| 20 | 21 |
| 21 | 22 |
| 0 | 28 |
| 29 | 30 |
| 29 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | RwUInt8 * |
| parameter | dxtFormat | typedef RwUInt8 uchar |
| parameter | width | typedef RwUInt32 dword |
| parameter | height | typedef RwUInt32 dword |
| parameter | hasAlpha | typedef RwUInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3221d0, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateUncompressedImage["CreateUncompressedImage"]
    None_callee[""]
    CreateUncompressedImage -->|"call"| None_callee
    malloc_callee["malloc"]
    CreateUncompressedImage -->|"call"| malloc_callee
    memset_callee["memset"]
    CreateUncompressedImage -->|"call"| memset_callee
    memset_callee["memset"]
    CreateUncompressedImage -->|"call"| memset_callee
    DecodeDXTColorBlock_callee["DecodeDXTColorBlock"]
    CreateUncompressedImage -->|"call"| DecodeDXTColorBlock_callee
    DecodeDXTColorBlock_callee["DecodeDXTColorBlock"]
    CreateUncompressedImage -->|"call"| DecodeDXTColorBlock_callee
    DecodeDXTColorBlock_callee["DecodeDXTColorBlock"]
    CreateUncompressedImage -->|"call"| DecodeDXTColorBlock_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    CreateUncompressedImage -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x346fa0` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x346fcc` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x346fec` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x347018` | No | Yes | memset |
| `DecodeDXTColorBlock` | `—` | `0x3221d0` | `0x347144` | No | Yes | DecodeDXTColorBlock |
| `DecodeDXTColorBlock` | `—` | `0x3221d0` | `0x3474bc` | No | Yes | DecodeDXTColorBlock |
| `DecodeDXTColorBlock` | `—` | `0x3221d0` | `0x347638` | No | Yes | DecodeDXTColorBlock |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x34769c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8671c8` | — | — | INDIRECTION | No | Yes |
| `0x889068` | — | — | DATA | No | Yes |
