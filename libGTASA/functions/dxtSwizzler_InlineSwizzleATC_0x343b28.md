# Function: `dxtSwizzler_InlineSwizzleATC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x343b28` |
| **Signature** | `void dxtSwizzler_InlineSwizzleATC(GLenum format, GLuint width, GLuint height, GLvoid * data, GLenum * newFormat)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 253 |
| **Body Range** | `0x343b28` .. `0x343f1b` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:403
DWARF DIE: 2dd6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x343b28
 * Signature: void dxtSwizzler_InlineSwizzleATC(GLenum format, GLuint width, GLuint height, GLvoid * data, GLenum * newFormat)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: GLvoid * | GLvoid
 * TYPE: GLenum * | GLenum
 * TYPE: long | long
 * TYPE: uint | uint
 */

/* DXTTextureSwizzler.cpp:403
   DWARF DIE: 2dd6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void dxtSwizzler_InlineSwizzleATC
               (GLenum format,GLuint width,GLuint height,GLvoid *data,GLenum *newFormat)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  byte *pbVar22;
  
  if (format - 0x83f0 < 2) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int s@[???]
                       Unresolved local var: colorblock * blocks@[???] */
    uVar19 = width >> 2;
    uVar20 = height >> 2;
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
    if (uVar19 == 0) {
      uVar19 = 1;
    }
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
    if (uVar20 == 0) {
      uVar20 = 1;
    }
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: int i@[???] */
    *newFormat = 0x8c92;
    if (0 < (int)(uVar20 * uVar19)) {
      lVar21 = 0;
      pbVar22 = (byte *)((long)data + 7);
      do {
                    /* Begin: inline void dxtSwizzler_DXTCtoATCC(colorblock * block)
                       Begin: inline u4 dxtSwizzler_DXTbitstoATCbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???] */
        bVar16 = pbVar22[-3];
                    /* Begin: inline u4 dxtSwizzler_DXTbitstoATCbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???]
                       Unresolved local var: u4[4] lut@[???] */
        bVar17 = pbVar22[-2];
                    /* Begin: inline u4 dxtSwizzler_DXTbitstoATCbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???]
                       Unresolved local var: u4[4] lut@[???] */
        bVar18 = pbVar22[-1];
                    /* Begin: inline u4 dxtSwizzler_DXTbitstoATCbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???]
                       Unresolved local var: u4[4] lut@[???] */
        bVar15 = *pbVar22;
        uVar1 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar16 & 3) * 4);
        iVar2 = *(int *)(&DAT_0080c098 + (ulong)(bVar16 >> 2 & 3) * 4);
        *(ushort *)(pbVar22 + -7) =
             *(ushort *)(pbVar22 + -7) >> 1 & 0x7fe0 | *(ushort *)(pbVar22 + -7) & 0x1f;
        uVar3 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar17 & 3) * 4);
        iVar4 = *(int *)(&DAT_0080c098 + (ulong)(bVar17 >> 2 & 3) * 4);
        uVar5 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar18 & 3) * 4);
        iVar6 = *(int *)(&DAT_0080c098 + (ulong)(bVar18 >> 2 & 3) * 4);
        uVar7 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar15 & 3) * 4);
        iVar8 = *(int *)(&DAT_0080c098 + (ulong)(bVar15 >> 2 & 3) * 4);
        iVar9 = *(int *)(&DAT_0080c098 + (ulong)(bVar17 >> 4 & 3) * 4);
        iVar10 = *(int *)(&DAT_0080c098 + (ulong)(bVar18 >> 4 & 3) * 4);
        iVar11 = *(int *)(&DAT_0080c098 + (ulong)(bVar15 >> 4 & 3) * 4);
        iVar12 = *(int *)(&DAT_0080c098 + ((ulong)(bVar17 >> 4) & 0xc));
        iVar13 = *(int *)(&DAT_0080c098 + ((ulong)(bVar18 >> 4) & 0xc));
        iVar14 = *(int *)(&DAT_0080c098 + ((ulong)(bVar15 >> 4) & 0xc));
        lVar21 = lVar21 + 1;
        pbVar22[-3] = (byte)uVar1 | (byte)(iVar2 << 2) |
                      (byte)(*(int *)(&DAT_0080c098 + (ulong)(bVar16 >> 4 & 3) * 4) << 4) |
                      (byte)(*(int *)(&DAT_0080c098 + ((ulong)(bVar16 >> 4) & 0xc)) << 6);
        pbVar22[-2] = (byte)uVar3 | (byte)(iVar4 << 2) | (byte)(iVar9 << 4) | (byte)(iVar12 << 6);
        pbVar22[-1] = (byte)uVar5 | (byte)(iVar6 << 2) | (byte)(iVar10 << 4) | (byte)(iVar13 << 6);
        *pbVar22 = (byte)uVar7 | (byte)(iVar8 << 2) | (byte)(iVar11 << 4) | (byte)(iVar14 << 6);
        pbVar22 = pbVar22 + 8;
      } while (lVar21 < (int)(uVar20 * uVar19));
    }
  }
  else if (format == 0x83f2) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int s@[???]
                       Unresolved local var: DXT3block * blocks@[???] */
    uVar19 = width >> 2;
    uVar20 = height >> 2;
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
    if (uVar19 == 0) {
      uVar19 = 1;
    }
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
    if (uVar20 == 0) {
      uVar20 = 1;
    }
                    /* Begin: lexical_block_2_2 - Disjoint
                       Unresolved local var: int i@[???] */
    *newFormat = 0x8c93;
    if (0 < (int)(uVar20 * uVar19)) {
      lVar21 = 0;
      pbVar22 = (byte *)((long)data + 0xf);
      do {
                    /* Begin: inline void dxtSwizzler_DXTCtoATCC(colorblock * block)
                       Begin: inline u4 dxtSwizzler_DXTbitstoATCbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???] */
        bVar16 = pbVar22[-3];
                    /* Begin: inline u4 dxtSwizzler_DXTbitstoATCbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???]
                       Unresolved local var: u4[4] lut@[???] */
        bVar17 = pbVar22[-2];
                    /* Begin: inline u4 dxtSwizzler_DXTbitstoATCbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???]
                       Unresolved local var: u4[4] lut@[???] */
        bVar18 = pbVar22[-1];
                    /* Begin: inline u4 dxtSwizzler_DXTbitstoATCbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???]
                       Unresolved local var: u4[4] lut@[???] */
        bVar15 = *pbVar22;
        uVar1 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar16 & 3) * 4);
        iVar2 = *(int *)(&DAT_0080c098 + (ulong)(bVar16 >> 2 & 3) * 4);
        *(ushort *)(pbVar22 + -7) =
             *(ushort *)(pbVar22 + -7) >> 1 & 0x7fe0 | *(ushort *)(pbVar22 + -7) & 0x1f;
        uVar3 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar17 & 3) * 4);
        iVar4 = *(int *)(&DAT_0080c098 + (ulong)(bVar17 >> 2 & 3) * 4);
        uVar5 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar18 & 3) * 4);
        iVar6 = *(int *)(&DAT_0080c098 + (ulong)(bVar18 >> 2 & 3) * 4);
        uVar7 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar15 & 3) * 4);
        iVar8 = *(int *)(&DAT_0080c098 + (ulong)(bVar15 >> 2 & 3) * 4);
        iVar9 = *(int *)(&DAT_0080c098 + (ulong)(bVar17 >> 4 & 3) * 4);
        iVar10 = *(int *)(&DAT_0080c098 + (ulong)(bVar18 >> 4 & 3) * 4);
        iVar11 = *(int *)(&DAT_0080c098 + (ulong)(bVar15 >> 4 & 3) * 4);
        iVar12 = *(int *)(&DAT_0080c098 + ((ulong)(bVar17 >> 4) & 0xc));
        iVar13 = *(int *)(&DAT_0080c098 + ((ulong)(bVar18 >> 4) & 0xc));
        iVar14 = *(int *)(&DAT_0080c098 + ((ulong)(bVar15 >> 4) & 0xc));
        lVar21 = lVar21 + 1;
        pbVar22[-3] = (byte)uVar1 | (byte)(iVar2 << 2) |
                      (byte)(*(int *)(&DAT_0080c098 + (ulong)(bVar16 >> 4 & 3) * 4) << 4) |
                      (byte)(*(int *)(&DAT_0080c098 + ((ulong)(bVar16 >> 4) & 0xc)) << 6);
        pbVar22[-2] = (byte)uVar3 | (byte)(iVar4 << 2) | (byte)(iVar9 << 4) | (byte)(iVar12 << 6);
        pbVar22[-1] = (byte)uVar5 | (byte)(iVar6 << 2) | (byte)(iVar10 << 4) | (byte)(iVar13 << 6);
        *pbVar22 = (byte)uVar7 | (byte)(iVar8 << 2) | (byte)(iVar11 << 4) | (byte)(iVar14 << 6);
        pbVar22 = pbVar22 + 0x10;
      } while (lVar21 < (int)(uVar20 * uVar19));
    }
  }
  else if (format == 0x83f3) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int s@[???]
                       Unresolved local var: DXT5block * blocks@[???] */
    uVar19 = width >> 2;
    uVar20 = height >> 2;
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
    if (uVar19 == 0) {
      uVar19 = 1;
    }
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
    if (uVar20 == 0) {
      uVar20 = 1;
    }
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: int i@[???] */
    *newFormat = 0x87ee;
    if (0 < (int)(uVar20 * uVar19)) {
      lVar21 = 0;
      pbVar22 = (byte *)((long)data + 0xf);
      do {
                    /* Begin: inline void dxtSwizzler_DXTCtoATCC(colorblock * block)
                       Begin: inline u4 dxtSwizzler_DXTbitstoATCbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???] */
        bVar16 = pbVar22[-3];
                    /* Begin: inline u4 dxtSwizzler_DXTbitstoATCbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???]
                       Unresolved local var: u4[4] lut@[???] */
        bVar17 = pbVar22[-2];
                    /* Begin: inline u4 dxtSwizzler_DXTbitstoATCbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???]
                       Unresolved local var: u4[4] lut@[???] */
        bVar18 = pbVar22[-1];
                    /* Begin: inline u4 dxtSwizzler_DXTbitstoATCbits(u4 bits)
                       Unresolved local var: u4 a@[???]
                       Unresolved local var: u4 b@[???]
                       Unresolved local var: u4 c@[???]
                       Unresolved local var: u4 d@[???]
                       Unresolved local var: u4[4] lut@[???] */
        bVar15 = *pbVar22;
        uVar1 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar16 & 3) * 4);
        iVar2 = *(int *)(&DAT_0080c098 + (ulong)(bVar16 >> 2 & 3) * 4);
        *(ushort *)(pbVar22 + -7) =
             *(ushort *)(pbVar22 + -7) >> 1 & 0x7fe0 | *(ushort *)(pbVar22 + -7) & 0x1f;
        uVar3 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar17 & 3) * 4);
        iVar4 = *(int *)(&DAT_0080c098 + (ulong)(bVar17 >> 2 & 3) * 4);
        uVar5 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar18 & 3) * 4);
        iVar6 = *(int *)(&DAT_0080c098 + (ulong)(bVar18 >> 2 & 3) * 4);
        uVar7 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar15 & 3) * 4);
        iVar8 = *(int *)(&DAT_0080c098 + (ulong)(bVar15 >> 2 & 3) * 4);
        iVar9 = *(int *)(&DAT_0080c098 + (ulong)(bVar17 >> 4 & 3) * 4);
        iVar10 = *(int *)(&DAT_0080c098 + (ulong)(bVar18 >> 4 & 3) * 4);
        iVar11 = *(int *)(&DAT_0080c098 + (ulong)(bVar15 >> 4 & 3) * 4);
        iVar12 = *(int *)(&DAT_0080c098 + ((ulong)(bVar17 >> 4) & 0xc));
        iVar13 = *(int *)(&DAT_0080c098 + ((ulong)(bVar18 >> 4) & 0xc));
        iVar14 = *(int *)(&DAT_0080c098 + ((ulong)(bVar15 >> 4) & 0xc));
        lVar21 = lVar21 + 1;
        pbVar22[-3] = (byte)uVar1 | (byte)(iVar2 << 2) |
                      (byte)(*(int *)(&DAT_0080c098 + (ulong)(bVar16 >> 4 & 3) * 4) << 4) |
                      (byte)(*(int *)(&DAT_0080c098 + ((ulong)(bVar16 >> 4) & 0xc)) << 6);
        pbVar22[-2] = (byte)uVar3 | (byte)(iVar4 << 2) | (byte)(iVar9 << 4) | (byte)(iVar12 << 6);
        pbVar22[-1] = (byte)uVar5 | (byte)(iVar6 << 2) | (byte)(iVar10 << 4) | (byte)(iVar13 << 6);
        *pbVar22 = (byte)uVar7 | (byte)(iVar8 << 2) | (byte)(iVar11 << 4) | (byte)(iVar14 << 6);
        pbVar22 = pbVar22 + 0x10;
      } while (lVar21 < (int)(uVar20 * uVar19));
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x343b2c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x83f0, 4)` | Integer subtraction |
| 1 | `0x343b30` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2 | `0x343b34` | **CBRANCH** | `` | `(ram, 0x343c94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x343b3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x83f2, 4)` | Integer equality comparison (==) |
| 4 | `0x343b40` | **CBRANCH** | `` | `(ram, 0x343dd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x343b48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x83f3, 4)` | Integer equality comparison (==) |
| 6 | `0x343b4c` | **CBRANCH** | `` | `(ram, 0x343f18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x343b50` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x343b54` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x343b58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x343b5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x343b5c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x343b5c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x343b60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x343b64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x343b64` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 16 | `0x343b64` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x343b68` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 18 | `0x343b74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x87ee, 4)` | Store value to memory address |
| 19 | `0x343b78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000492, 4)` | Signed integer less-than (<) |
| 20 | `0x343b78` | **CBRANCH** | `` | `(ram, 0x343f18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x343b78` | **CAST** | `(unique, 0x10000492, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 22 | `0x343b80` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x343b84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000496, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x343b84` | **CAST** | `(unique, 0x10000496, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 25 | `0x343b88` | **INT_ADD** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000049a, 8), (const, 0xf, 8)` | Integer addition |
| 26 | `0x343b88` | **CAST** | `(unique, 0x1000049a, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 27 | `0x343b88` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004a2, 8)` | Type cast without changing bit representation |
| 28 | `0x343b8c` | **COPY** | `(unique, 0x10000312, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 29 | `0x343b90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x343b90` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 31 | `0x343b90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x343b90` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000312, 8), (unique, 0x1000031a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x343b94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x343b94` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8)` | Load value from memory address |
| 35 | `0x343b94` | **CAST** | `(unique, 0x100004aa, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 36 | `0x343b98` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x343b98` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 38 | `0x343b9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x343b9c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 40 | `0x343ba0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0x3, 4)` | Bitwise AND |
| 41 | `0x343ba0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x343ba4` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000014, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x343ba4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 44 | `0x343ba4` | **INT_RIGHT** | `(unique, 0x10000014, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x343ba8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 46 | `0x343bac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x343bac` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 48 | `0x343bac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000192, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x343bac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8)` | Load value from memory address |
| 50 | `0x343bac` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x343bac` | **CAST** | `(unique, 0x100004b2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 52 | `0x343bb0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x343bb0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 54 | `0x343bb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000019a, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x343bb0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ba, 8)` | Load value from memory address |
| 56 | `0x343bb0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x343bb0` | **CAST** | `(unique, 0x100004ba, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 58 | `0x343bb4` | **INT_RIGHT** | `(unique, 0x100000f8, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x343bbc` | **INT_AND** | `(unique, 0x1000010c, 2)` | `(unique, 0x4d600, 2), (const, 0x1f, 2)` | Bitwise AND |
| 60 | `0x343bbc` | **INT_AND** | `(unique, 0x1000010a, 2)` | `(unique, 0x100000f8, 2), (const, 0x7fe0, 2)` | Bitwise AND |
| 61 | `0x343bbc` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x1000010a, 2), (unique, 0x1000010c, 2)` | Bitwise OR |
| 62 | `0x343bc0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Bitwise AND |
| 63 | `0x343bc0` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x343bc4` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000002d, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x343bc4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 66 | `0x343bc4` | **INT_RIGHT** | `(unique, 0x1000002d, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x343bc8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0x3, 4)` | Bitwise AND |
| 68 | `0x343bc8` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x343bcc` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000032, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x343bcc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 71 | `0x343bcc` | **INT_RIGHT** | `(unique, 0x10000032, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x343bd0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x343bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 74 | `0x343bd0` | **CAST** | `(unique, 0x100004c2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 75 | `0x343bd4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4080, 4), (const, 0x3, 4)` | Bitwise AND |
| 76 | `0x343bd4` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x343bd8` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 78 | `0x343bd8` | **INT_OR** | `(unique, 0x1000011e, 1)` | `(unique, 0x10000120, 1), (unique, 0x10000121, 1)` | Bitwise OR |
| 79 | `0x343bdc` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000037, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x343bdc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 81 | `0x343bdc` | **INT_RIGHT** | `(unique, 0x10000037, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x343be0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x343be0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 84 | `0x343be0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x343be0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ca, 8)` | Load value from memory address |
| 86 | `0x343be0` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x343be0` | **CAST** | `(unique, 0x100004ca, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 88 | `0x343be4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x343be4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 90 | `0x343be4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001aa, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x343be4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d2, 8)` | Load value from memory address |
| 92 | `0x343be4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x343be4` | **CAST** | `(unique, 0x100004d2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 94 | `0x343be8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x343be8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 96 | `0x343be8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x343be8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004da, 8)` | Load value from memory address |
| 98 | `0x343be8` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x343be8` | **CAST** | `(unique, 0x100004da, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 100 | `0x343bec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x343bec` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 102 | `0x343bec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ba, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x343bec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e2, 8)` | Load value from memory address |
| 104 | `0x343bec` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x343bec` | **CAST** | `(unique, 0x100004e2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 106 | `0x343bf0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x343bf0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 108 | `0x343bf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x343bf0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ea, 8)` | Load value from memory address |
| 110 | `0x343bf0` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x343bf0` | **CAST** | `(unique, 0x100004ea, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 112 | `0x343bf4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x343bf4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 114 | `0x343bf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ca, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x343bf4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f2, 8)` | Load value from memory address |
| 116 | `0x343bf4` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x343bf4` | **CAST** | `(unique, 0x100004f2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 118 | `0x343bf8` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100000fa, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x343bf8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 120 | `0x343bf8` | **INT_RIGHT** | `(unique, 0x100000fa, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x343bfc` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 122 | `0x343bfc` | **INT_OR** | `(unique, 0x10000124, 1)` | `(unique, 0x10000126, 1), (unique, 0x10000127, 1)` | Bitwise OR |
| 123 | `0x343c00` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100000fb, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x343c00` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 125 | `0x343c00` | **INT_RIGHT** | `(unique, 0x100000fb, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x343c04` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 127 | `0x343c04` | **INT_OR** | `(unique, 0x1000012a, 1)` | `(unique, 0x1000012c, 1), (unique, 0x1000012d, 1)` | Bitwise OR |
| 128 | `0x343c08` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100000fc, 1)` | Zero-extend integer to a larger bit-width |
| 129 | `0x343c08` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 130 | `0x343c08` | **INT_RIGHT** | `(unique, 0x100000fc, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x343c0c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 132 | `0x343c0c` | **INT_OR** | `(unique, 0x10000130, 1)` | `(unique, 0x10000132, 1), (unique, 0x10000133, 1)` | Bitwise OR |
| 133 | `0x343c10` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100000fd, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x343c10` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 135 | `0x343c10` | **INT_RIGHT** | `(unique, 0x100000fd, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x343c14` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000004c, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x343c14` | **INT_RIGHT** | `(unique, 0x1000004c, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 138 | `0x343c18` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x1000004d, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x343c18` | **INT_RIGHT** | `(unique, 0x1000004d, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 140 | `0x343c1c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x1000004e, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x343c1c` | **INT_RIGHT** | `(unique, 0x1000004e, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 142 | `0x343c20` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x1000004f, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x343c20` | **INT_RIGHT** | `(unique, 0x1000004f, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 144 | `0x343c24` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 145 | `0x343c24` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 146 | `0x343c24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x343c24` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8)` | Load value from memory address |
| 148 | `0x343c24` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x343c24` | **CAST** | `(unique, 0x100004fa, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 150 | `0x343c28` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x343c28` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 152 | `0x343c28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001da, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x343c28` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000502, 8)` | Load value from memory address |
| 154 | `0x343c28` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x343c28` | **CAST** | `(unique, 0x10000502, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 156 | `0x343c2c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x343c2c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 158 | `0x343c2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x343c2c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8)` | Load value from memory address |
| 160 | `0x343c2c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x343c2c` | **CAST** | `(unique, 0x1000050a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 162 | `0x343c30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 163 | `0x343c30` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 164 | `0x343c30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ea, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x343c30` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000512, 8)` | Load value from memory address |
| 166 | `0x343c30` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x343c30` | **CAST** | `(unique, 0x10000512, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 168 | `0x343c34` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xc, 8)` | Bitwise AND |
| 169 | `0x343c38` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xc, 8)` | Bitwise AND |
| 170 | `0x343c3c` | **INT_AND** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xc, 8)` | Bitwise AND |
| 171 | `0x343c40` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xc, 8)` | Bitwise AND |
| 172 | `0x343c44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f2, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x343c44` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8)` | Load value from memory address |
| 174 | `0x343c44` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x343c44` | **CAST** | `(unique, 0x1000051a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 176 | `0x343c48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001fa, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x343c48` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000522, 8)` | Load value from memory address |
| 178 | `0x343c48` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x343c48` | **CAST** | `(unique, 0x10000522, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 180 | `0x343c4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000202, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x343c4c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8)` | Load value from memory address |
| 182 | `0x343c4c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x343c4c` | **CAST** | `(unique, 0x1000052a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 184 | `0x343c50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000020a, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x343c50` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000532, 8)` | Load value from memory address |
| 186 | `0x343c50` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x343c50` | **CAST** | `(unique, 0x10000532, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 188 | `0x343c54` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 189 | `0x343c54` | **INT_OR** | `(unique, 0x1000011c, 1)` | `(unique, 0x1000011e, 1), (unique, 0x1000011f, 1)` | Bitwise OR |
| 190 | `0x343c58` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 191 | `0x343c58` | **INT_OR** | `(unique, 0x10000122, 1)` | `(unique, 0x10000124, 1), (unique, 0x10000125, 1)` | Bitwise OR |
| 192 | `0x343c5c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 193 | `0x343c5c` | **INT_OR** | `(unique, 0x10000128, 1)` | `(unique, 0x1000012a, 1), (unique, 0x1000012b, 1)` | Bitwise OR |
| 194 | `0x343c60` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 195 | `0x343c60` | **INT_OR** | `(unique, 0x1000012e, 1)` | `(unique, 0x10000130, 1), (unique, 0x10000131, 1)` | Bitwise OR |
| 196 | `0x343c64` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 197 | `0x343c64` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x1000011c, 1), (unique, 0x1000011d, 1)` | Bitwise OR |
| 198 | `0x343c68` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 199 | `0x343c68` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x10000122, 1), (unique, 0x10000123, 1)` | Bitwise OR |
| 200 | `0x343c6c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 201 | `0x343c6c` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x10000128, 1), (unique, 0x10000129, 1)` | Bitwise OR |
| 202 | `0x343c70` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 203 | `0x343c70` | **INT_OR** | `(unique, 0x74800, 1)` | `(unique, 0x1000012e, 1), (unique, 0x1000012f, 1)` | Bitwise OR |
| 204 | `0x343c74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 205 | `0x343c7c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x343c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 207 | `0x343c7c` | **SUBPIECE** | `(unique, 0x1000011d, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x343c7c` | **SUBPIECE** | `(unique, 0x1000011f, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x343c7c` | **SUBPIECE** | `(unique, 0x10000120, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x343c7c` | **SUBPIECE** | `(unique, 0x10000121, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x343c80` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x343c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 213 | `0x343c80` | **SUBPIECE** | `(unique, 0x10000123, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x343c80` | **SUBPIECE** | `(unique, 0x10000125, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x343c80` | **SUBPIECE** | `(unique, 0x10000126, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x343c80` | **SUBPIECE** | `(unique, 0x10000127, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x343c84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x343c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 219 | `0x343c84` | **SUBPIECE** | `(unique, 0x10000129, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x343c84` | **SUBPIECE** | `(unique, 0x1000012b, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x343c84` | **SUBPIECE** | `(unique, 0x1000012c, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x343c84` | **SUBPIECE** | `(unique, 0x1000012d, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x343c88` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x343c88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 225 | `0x343c88` | **SUBPIECE** | `(unique, 0x1000012f, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x343c88` | **SUBPIECE** | `(unique, 0x10000131, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x343c88` | **SUBPIECE** | `(unique, 0x10000132, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x343c88` | **SUBPIECE** | `(unique, 0x10000133, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x343c8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 230 | `0x343c8c` | **CBRANCH** | `` | `(ram, 0x343b90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 231 | `0x343c8c` | **COPY** | `(unique, 0x1000031a, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 232 | `0x343c94` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 233 | `0x343c98` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 234 | `0x343c9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 235 | `0x343ca0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x343ca0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 237 | `0x343ca0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x343ca4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 239 | `0x343ca8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x343ca8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 241 | `0x343ca8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x343cac` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 243 | `0x343cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8c92, 4)` | Store value to memory address |
| 244 | `0x343cbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000342, 4)` | Signed integer less-than (<) |
| 245 | `0x343cbc` | **CBRANCH** | `` | `(ram, 0x343f18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 246 | `0x343cbc` | **CAST** | `(unique, 0x10000342, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 247 | `0x343cc4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 248 | `0x343cc8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000346, 4)` | Sign-extend integer to a larger bit-width |
| 249 | `0x343cc8` | **CAST** | `(unique, 0x10000346, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 250 | `0x343ccc` | **INT_ADD** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (const, 0x7, 8)` | Integer addition |
| 251 | `0x343ccc` | **CAST** | `(unique, 0x1000034a, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 252 | `0x343ccc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 253 | `0x343cd0` | **COPY** | `(unique, 0x10000332, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 254 | `0x343cd4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x343cd4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 256 | `0x343cd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x343cd4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000332, 8), (unique, 0x1000033a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x343cd8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x343cd8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8)` | Load value from memory address |
| 260 | `0x343cd8` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 261 | `0x343cdc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x343cdc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 263 | `0x343ce0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x343ce0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 265 | `0x343ce4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0x3, 4)` | Bitwise AND |
| 266 | `0x343ce4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 267 | `0x343ce8` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000064, 1)` | Zero-extend integer to a larger bit-width |
| 268 | `0x343ce8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 269 | `0x343ce8` | **INT_RIGHT** | `(unique, 0x10000064, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 270 | `0x343cec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 271 | `0x343cf0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 272 | `0x343cf0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 273 | `0x343cf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000212, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x343cf0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000362, 8)` | Load value from memory address |
| 275 | `0x343cf0` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x343cf0` | **CAST** | `(unique, 0x10000362, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 277 | `0x343cf4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 278 | `0x343cf4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 279 | `0x343cf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000021a, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x343cf4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8)` | Load value from memory address |
| 281 | `0x343cf4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x343cf4` | **CAST** | `(unique, 0x1000036a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 283 | `0x343cf8` | **INT_RIGHT** | `(unique, 0x100000fe, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x343d00` | **INT_AND** | `(unique, 0x10000136, 2)` | `(unique, 0x4d600, 2), (const, 0x1f, 2)` | Bitwise AND |
| 285 | `0x343d00` | **INT_AND** | `(unique, 0x10000134, 2)` | `(unique, 0x100000fe, 2), (const, 0x7fe0, 2)` | Bitwise AND |
| 286 | `0x343d00` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x10000134, 2), (unique, 0x10000136, 2)` | Bitwise OR |
| 287 | `0x343d04` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Bitwise AND |
| 288 | `0x343d04` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0x343d08` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000007d, 1)` | Zero-extend integer to a larger bit-width |
| 290 | `0x343d08` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 291 | `0x343d08` | **INT_RIGHT** | `(unique, 0x1000007d, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 292 | `0x343d0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0x3, 4)` | Bitwise AND |
| 293 | `0x343d0c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x343d10` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000082, 1)` | Zero-extend integer to a larger bit-width |
| 295 | `0x343d10` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 296 | `0x343d10` | **INT_RIGHT** | `(unique, 0x10000082, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 297 | `0x343d14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x343d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000372, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 299 | `0x343d14` | **CAST** | `(unique, 0x10000372, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 300 | `0x343d18` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4080, 4), (const, 0x3, 4)` | Bitwise AND |
| 301 | `0x343d18` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 302 | `0x343d1c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 303 | `0x343d1c` | **INT_OR** | `(unique, 0x10000148, 1)` | `(unique, 0x1000014a, 1), (unique, 0x1000014b, 1)` | Bitwise OR |
| 304 | `0x343d20` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000087, 1)` | Zero-extend integer to a larger bit-width |
| 305 | `0x343d20` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 306 | `0x343d20` | **INT_RIGHT** | `(unique, 0x10000087, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 307 | `0x343d24` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 308 | `0x343d24` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 309 | `0x343d24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000222, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x343d24` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8)` | Load value from memory address |
| 311 | `0x343d24` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x343d24` | **CAST** | `(unique, 0x1000037a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 313 | `0x343d28` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 314 | `0x343d28` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 315 | `0x343d28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000022a, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x343d28` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000382, 8)` | Load value from memory address |
| 317 | `0x343d28` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x343d28` | **CAST** | `(unique, 0x10000382, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 319 | `0x343d2c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 320 | `0x343d2c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 321 | `0x343d2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000232, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x343d2c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8)` | Load value from memory address |
| 323 | `0x343d2c` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x343d2c` | **CAST** | `(unique, 0x1000038a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 325 | `0x343d30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 326 | `0x343d30` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 327 | `0x343d30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000023a, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x343d30` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000392, 8)` | Load value from memory address |
| 329 | `0x343d30` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x343d30` | **CAST** | `(unique, 0x10000392, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 331 | `0x343d34` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 332 | `0x343d34` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 333 | `0x343d34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000242, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x343d34` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8)` | Load value from memory address |
| 335 | `0x343d34` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x343d34` | **CAST** | `(unique, 0x1000039a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 337 | `0x343d38` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 338 | `0x343d38` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 339 | `0x343d38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000024a, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x343d38` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 341 | `0x343d38` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x343d38` | **CAST** | `(unique, 0x100003a2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 343 | `0x343d3c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000100, 1)` | Zero-extend integer to a larger bit-width |
| 344 | `0x343d3c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 345 | `0x343d3c` | **INT_RIGHT** | `(unique, 0x10000100, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 346 | `0x343d40` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 347 | `0x343d40` | **INT_OR** | `(unique, 0x1000014e, 1)` | `(unique, 0x10000150, 1), (unique, 0x10000151, 1)` | Bitwise OR |
| 348 | `0x343d44` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000101, 1)` | Zero-extend integer to a larger bit-width |
| 349 | `0x343d44` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 350 | `0x343d44` | **INT_RIGHT** | `(unique, 0x10000101, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 351 | `0x343d48` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 352 | `0x343d48` | **INT_OR** | `(unique, 0x10000154, 1)` | `(unique, 0x10000156, 1), (unique, 0x10000157, 1)` | Bitwise OR |
| 353 | `0x343d4c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000102, 1)` | Zero-extend integer to a larger bit-width |
| 354 | `0x343d4c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 355 | `0x343d4c` | **INT_RIGHT** | `(unique, 0x10000102, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 356 | `0x343d50` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 357 | `0x343d50` | **INT_OR** | `(unique, 0x1000015a, 1)` | `(unique, 0x1000015c, 1), (unique, 0x1000015d, 1)` | Bitwise OR |
| 358 | `0x343d54` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000103, 1)` | Zero-extend integer to a larger bit-width |
| 359 | `0x343d54` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 360 | `0x343d54` | **INT_RIGHT** | `(unique, 0x10000103, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 361 | `0x343d58` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000009c, 1)` | Zero-extend integer to a larger bit-width |
| 362 | `0x343d58` | **INT_RIGHT** | `(unique, 0x1000009c, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 363 | `0x343d5c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x1000009d, 1)` | Zero-extend integer to a larger bit-width |
| 364 | `0x343d5c` | **INT_RIGHT** | `(unique, 0x1000009d, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 365 | `0x343d60` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x1000009e, 1)` | Zero-extend integer to a larger bit-width |
| 366 | `0x343d60` | **INT_RIGHT** | `(unique, 0x1000009e, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 367 | `0x343d64` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x1000009f, 1)` | Zero-extend integer to a larger bit-width |
| 368 | `0x343d64` | **INT_RIGHT** | `(unique, 0x1000009f, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 369 | `0x343d68` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 370 | `0x343d68` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 371 | `0x343d68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000252, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x343d68` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8)` | Load value from memory address |
| 373 | `0x343d68` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x343d68` | **CAST** | `(unique, 0x100003aa, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 375 | `0x343d6c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 376 | `0x343d6c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 377 | `0x343d6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000025a, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x343d6c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8)` | Load value from memory address |
| 379 | `0x343d6c` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x343d6c` | **CAST** | `(unique, 0x100003b2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 381 | `0x343d70` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 382 | `0x343d70` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 383 | `0x343d70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000262, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x343d70` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8)` | Load value from memory address |
| 385 | `0x343d70` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x343d70` | **CAST** | `(unique, 0x100003ba, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 387 | `0x343d74` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 388 | `0x343d74` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 389 | `0x343d74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000026a, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x343d74` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8)` | Load value from memory address |
| 391 | `0x343d74` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x343d74` | **CAST** | `(unique, 0x100003c2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 393 | `0x343d78` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xc, 8)` | Bitwise AND |
| 394 | `0x343d7c` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xc, 8)` | Bitwise AND |
| 395 | `0x343d80` | **INT_AND** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xc, 8)` | Bitwise AND |
| 396 | `0x343d84` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xc, 8)` | Bitwise AND |
| 397 | `0x343d88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000272, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x343d88` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8)` | Load value from memory address |
| 399 | `0x343d88` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x343d88` | **CAST** | `(unique, 0x100003ca, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 401 | `0x343d8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000027a, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x343d8c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d2, 8)` | Load value from memory address |
| 403 | `0x343d8c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x343d8c` | **CAST** | `(unique, 0x100003d2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 405 | `0x343d90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000282, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x343d90` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003da, 8)` | Load value from memory address |
| 407 | `0x343d90` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x343d90` | **CAST** | `(unique, 0x100003da, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 409 | `0x343d94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000028a, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x343d94` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8)` | Load value from memory address |
| 411 | `0x343d94` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x343d94` | **CAST** | `(unique, 0x100003e2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 413 | `0x343d98` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 414 | `0x343d98` | **INT_OR** | `(unique, 0x10000146, 1)` | `(unique, 0x10000148, 1), (unique, 0x10000149, 1)` | Bitwise OR |
| 415 | `0x343d9c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 416 | `0x343d9c` | **INT_OR** | `(unique, 0x1000014c, 1)` | `(unique, 0x1000014e, 1), (unique, 0x1000014f, 1)` | Bitwise OR |
| 417 | `0x343da0` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 418 | `0x343da0` | **INT_OR** | `(unique, 0x10000152, 1)` | `(unique, 0x10000154, 1), (unique, 0x10000155, 1)` | Bitwise OR |
| 419 | `0x343da4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 420 | `0x343da4` | **INT_OR** | `(unique, 0x10000158, 1)` | `(unique, 0x1000015a, 1), (unique, 0x1000015b, 1)` | Bitwise OR |
| 421 | `0x343da8` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 422 | `0x343da8` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x10000146, 1), (unique, 0x10000147, 1)` | Bitwise OR |
| 423 | `0x343dac` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 424 | `0x343dac` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x1000014c, 1), (unique, 0x1000014d, 1)` | Bitwise OR |
| 425 | `0x343db0` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 426 | `0x343db0` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x10000152, 1), (unique, 0x10000153, 1)` | Bitwise OR |
| 427 | `0x343db4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 428 | `0x343db4` | **INT_OR** | `(unique, 0x74800, 1)` | `(unique, 0x10000158, 1), (unique, 0x10000159, 1)` | Bitwise OR |
| 429 | `0x343db8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 430 | `0x343dc0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x343dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 432 | `0x343dc0` | **SUBPIECE** | `(unique, 0x10000147, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x343dc0` | **SUBPIECE** | `(unique, 0x10000149, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x343dc0` | **SUBPIECE** | `(unique, 0x1000014a, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 435 | `0x343dc0` | **SUBPIECE** | `(unique, 0x1000014b, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 436 | `0x343dc4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x343dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 438 | `0x343dc4` | **SUBPIECE** | `(unique, 0x1000014d, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 439 | `0x343dc4` | **SUBPIECE** | `(unique, 0x1000014f, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 440 | `0x343dc4` | **SUBPIECE** | `(unique, 0x10000150, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 441 | `0x343dc4` | **SUBPIECE** | `(unique, 0x10000151, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 442 | `0x343dc8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x343dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 444 | `0x343dc8` | **SUBPIECE** | `(unique, 0x10000153, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 445 | `0x343dc8` | **SUBPIECE** | `(unique, 0x10000155, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 446 | `0x343dc8` | **SUBPIECE** | `(unique, 0x10000156, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 447 | `0x343dc8` | **SUBPIECE** | `(unique, 0x10000157, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 448 | `0x343dcc` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x343dcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 450 | `0x343dcc` | **SUBPIECE** | `(unique, 0x10000159, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 451 | `0x343dcc` | **SUBPIECE** | `(unique, 0x1000015b, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 452 | `0x343dcc` | **SUBPIECE** | `(unique, 0x1000015c, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 453 | `0x343dcc` | **SUBPIECE** | `(unique, 0x1000015d, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x343dd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 455 | `0x343dd0` | **CBRANCH** | `` | `(ram, 0x343cd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 456 | `0x343dd0` | **COPY** | `(unique, 0x1000033a, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 457 | `0x343dd8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 458 | `0x343ddc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 459 | `0x343de0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 460 | `0x343de4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 461 | `0x343de4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 462 | `0x343de4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x343de8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 464 | `0x343dec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 465 | `0x343dec` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 466 | `0x343dec` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x343df0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 468 | `0x343dfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8c93, 4)` | Store value to memory address |
| 469 | `0x343e00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100003ea, 4)` | Signed integer less-than (<) |
| 470 | `0x343e00` | **CBRANCH** | `` | `(ram, 0x343f18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 471 | `0x343e00` | **CAST** | `(unique, 0x100003ea, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 472 | `0x343e08` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 473 | `0x343e0c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100003ee, 4)` | Sign-extend integer to a larger bit-width |
| 474 | `0x343e0c` | **CAST** | `(unique, 0x100003ee, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 475 | `0x343e10` | **INT_ADD** | `(unique, 0x100003fa, 8)` | `(unique, 0x100003f2, 8), (const, 0xf, 8)` | Integer addition |
| 476 | `0x343e10` | **CAST** | `(unique, 0x100003f2, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 477 | `0x343e10` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003fa, 8)` | Type cast without changing bit representation |
| 478 | `0x343e14` | **COPY** | `(unique, 0x10000322, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 479 | `0x343e18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x343e18` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 481 | `0x343e18` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x343e18` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000322, 8), (unique, 0x1000032a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x343e1c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x343e1c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000402, 8)` | Load value from memory address |
| 485 | `0x343e1c` | **CAST** | `(unique, 0x10000402, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 486 | `0x343e20` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x343e20` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 488 | `0x343e24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x343e24` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 490 | `0x343e28` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0x3, 4)` | Bitwise AND |
| 491 | `0x343e28` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 492 | `0x343e2c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100000b4, 1)` | Zero-extend integer to a larger bit-width |
| 493 | `0x343e2c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 494 | `0x343e2c` | **INT_RIGHT** | `(unique, 0x100000b4, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 495 | `0x343e30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 496 | `0x343e34` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 497 | `0x343e34` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 498 | `0x343e34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000292, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x343e34` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8)` | Load value from memory address |
| 500 | `0x343e34` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x343e34` | **CAST** | `(unique, 0x1000040a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 502 | `0x343e38` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 503 | `0x343e38` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 504 | `0x343e38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000029a, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x343e38` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000412, 8)` | Load value from memory address |
| 506 | `0x343e38` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x343e38` | **CAST** | `(unique, 0x10000412, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 508 | `0x343e3c` | **INT_RIGHT** | `(unique, 0x10000104, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 509 | `0x343e44` | **INT_AND** | `(unique, 0x10000160, 2)` | `(unique, 0x4d600, 2), (const, 0x1f, 2)` | Bitwise AND |
| 510 | `0x343e44` | **INT_AND** | `(unique, 0x1000015e, 2)` | `(unique, 0x10000104, 2), (const, 0x7fe0, 2)` | Bitwise AND |
| 511 | `0x343e44` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x1000015e, 2), (unique, 0x10000160, 2)` | Bitwise OR |
| 512 | `0x343e48` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Bitwise AND |
| 513 | `0x343e48` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 514 | `0x343e4c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100000cd, 1)` | Zero-extend integer to a larger bit-width |
| 515 | `0x343e4c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 516 | `0x343e4c` | **INT_RIGHT** | `(unique, 0x100000cd, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 517 | `0x343e50` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0x3, 4)` | Bitwise AND |
| 518 | `0x343e50` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 519 | `0x343e54` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100000d2, 1)` | Zero-extend integer to a larger bit-width |
| 520 | `0x343e54` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 521 | `0x343e54` | **INT_RIGHT** | `(unique, 0x100000d2, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 522 | `0x343e58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x343e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 524 | `0x343e58` | **CAST** | `(unique, 0x1000041a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 525 | `0x343e5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4080, 4), (const, 0x3, 4)` | Bitwise AND |
| 526 | `0x343e5c` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 527 | `0x343e60` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 528 | `0x343e60` | **INT_OR** | `(unique, 0x10000172, 1)` | `(unique, 0x10000174, 1), (unique, 0x10000175, 1)` | Bitwise OR |
| 529 | `0x343e64` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100000d7, 1)` | Zero-extend integer to a larger bit-width |
| 530 | `0x343e64` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 531 | `0x343e64` | **INT_RIGHT** | `(unique, 0x100000d7, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 532 | `0x343e68` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 533 | `0x343e68` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 534 | `0x343e68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x343e68` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000422, 8)` | Load value from memory address |
| 536 | `0x343e68` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x343e68` | **CAST** | `(unique, 0x10000422, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 538 | `0x343e6c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 539 | `0x343e6c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 540 | `0x343e6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002aa, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x343e6c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8)` | Load value from memory address |
| 542 | `0x343e6c` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x343e6c` | **CAST** | `(unique, 0x1000042a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 544 | `0x343e70` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 545 | `0x343e70` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 546 | `0x343e70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002b2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x343e70` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000432, 8)` | Load value from memory address |
| 548 | `0x343e70` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x343e70` | **CAST** | `(unique, 0x10000432, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 550 | `0x343e74` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 551 | `0x343e74` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 552 | `0x343e74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ba, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x343e74` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8)` | Load value from memory address |
| 554 | `0x343e74` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x343e74` | **CAST** | `(unique, 0x1000043a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 556 | `0x343e78` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 557 | `0x343e78` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 558 | `0x343e78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x343e78` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000442, 8)` | Load value from memory address |
| 560 | `0x343e78` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x343e78` | **CAST** | `(unique, 0x10000442, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 562 | `0x343e7c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 563 | `0x343e7c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 564 | `0x343e7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ca, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x343e7c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044a, 8)` | Load value from memory address |
| 566 | `0x343e7c` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x343e7c` | **CAST** | `(unique, 0x1000044a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 568 | `0x343e80` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000106, 1)` | Zero-extend integer to a larger bit-width |
| 569 | `0x343e80` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 570 | `0x343e80` | **INT_RIGHT** | `(unique, 0x10000106, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 571 | `0x343e84` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 572 | `0x343e84` | **INT_OR** | `(unique, 0x10000178, 1)` | `(unique, 0x1000017a, 1), (unique, 0x1000017b, 1)` | Bitwise OR |
| 573 | `0x343e88` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000107, 1)` | Zero-extend integer to a larger bit-width |
| 574 | `0x343e88` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 575 | `0x343e88` | **INT_RIGHT** | `(unique, 0x10000107, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 576 | `0x343e8c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 577 | `0x343e8c` | **INT_OR** | `(unique, 0x1000017e, 1)` | `(unique, 0x10000180, 1), (unique, 0x10000181, 1)` | Bitwise OR |
| 578 | `0x343e90` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000108, 1)` | Zero-extend integer to a larger bit-width |
| 579 | `0x343e90` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 580 | `0x343e90` | **INT_RIGHT** | `(unique, 0x10000108, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 581 | `0x343e94` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 582 | `0x343e94` | **INT_OR** | `(unique, 0x10000184, 1)` | `(unique, 0x10000186, 1), (unique, 0x10000187, 1)` | Bitwise OR |
| 583 | `0x343e98` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000109, 1)` | Zero-extend integer to a larger bit-width |
| 584 | `0x343e98` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 585 | `0x343e98` | **INT_RIGHT** | `(unique, 0x10000109, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 586 | `0x343e9c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100000ec, 1)` | Zero-extend integer to a larger bit-width |
| 587 | `0x343e9c` | **INT_RIGHT** | `(unique, 0x100000ec, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 588 | `0x343ea0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x100000ed, 1)` | Zero-extend integer to a larger bit-width |
| 589 | `0x343ea0` | **INT_RIGHT** | `(unique, 0x100000ed, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 590 | `0x343ea4` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x100000ee, 1)` | Zero-extend integer to a larger bit-width |
| 591 | `0x343ea4` | **INT_RIGHT** | `(unique, 0x100000ee, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 592 | `0x343ea8` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x100000ef, 1)` | Zero-extend integer to a larger bit-width |
| 593 | `0x343ea8` | **INT_RIGHT** | `(unique, 0x100000ef, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 594 | `0x343eac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 595 | `0x343eac` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 596 | `0x343eac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002d2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x343eac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000452, 8)` | Load value from memory address |
| 598 | `0x343eac` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x343eac` | **CAST** | `(unique, 0x10000452, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 600 | `0x343eb0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 601 | `0x343eb0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 602 | `0x343eb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002da, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x343eb0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045a, 8)` | Load value from memory address |
| 604 | `0x343eb0` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x343eb0` | **CAST** | `(unique, 0x1000045a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 606 | `0x343eb4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 607 | `0x343eb4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 608 | `0x343eb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x343eb4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000462, 8)` | Load value from memory address |
| 610 | `0x343eb4` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x343eb4` | **CAST** | `(unique, 0x10000462, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 612 | `0x343eb8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 613 | `0x343eb8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 614 | `0x343eb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ea, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x343eb8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8)` | Load value from memory address |
| 616 | `0x343eb8` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x343eb8` | **CAST** | `(unique, 0x1000046a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 618 | `0x343ebc` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xc, 8)` | Bitwise AND |
| 619 | `0x343ec0` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xc, 8)` | Bitwise AND |
| 620 | `0x343ec4` | **INT_AND** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xc, 8)` | Bitwise AND |
| 621 | `0x343ec8` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xc, 8)` | Bitwise AND |
| 622 | `0x343ecc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002f2, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x343ecc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000472, 8)` | Load value from memory address |
| 624 | `0x343ecc` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x343ecc` | **CAST** | `(unique, 0x10000472, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 626 | `0x343ed0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002fa, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x343ed0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047a, 8)` | Load value from memory address |
| 628 | `0x343ed0` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x343ed0` | **CAST** | `(unique, 0x1000047a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 630 | `0x343ed4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000302, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x343ed4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000482, 8)` | Load value from memory address |
| 632 | `0x343ed4` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x343ed4` | **CAST** | `(unique, 0x10000482, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 634 | `0x343ed8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000030a, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x343ed8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8)` | Load value from memory address |
| 636 | `0x343ed8` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x343ed8` | **CAST** | `(unique, 0x1000048a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 638 | `0x343edc` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 639 | `0x343edc` | **INT_OR** | `(unique, 0x10000170, 1)` | `(unique, 0x10000172, 1), (unique, 0x10000173, 1)` | Bitwise OR |
| 640 | `0x343ee0` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 641 | `0x343ee0` | **INT_OR** | `(unique, 0x10000176, 1)` | `(unique, 0x10000178, 1), (unique, 0x10000179, 1)` | Bitwise OR |
| 642 | `0x343ee4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 643 | `0x343ee4` | **INT_OR** | `(unique, 0x1000017c, 1)` | `(unique, 0x1000017e, 1), (unique, 0x1000017f, 1)` | Bitwise OR |
| 644 | `0x343ee8` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 645 | `0x343ee8` | **INT_OR** | `(unique, 0x10000182, 1)` | `(unique, 0x10000184, 1), (unique, 0x10000185, 1)` | Bitwise OR |
| 646 | `0x343eec` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 647 | `0x343eec` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x10000170, 1), (unique, 0x10000171, 1)` | Bitwise OR |
| 648 | `0x343ef0` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 649 | `0x343ef0` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x10000176, 1), (unique, 0x10000177, 1)` | Bitwise OR |
| 650 | `0x343ef4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 651 | `0x343ef4` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x1000017c, 1), (unique, 0x1000017d, 1)` | Bitwise OR |
| 652 | `0x343ef8` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 653 | `0x343ef8` | **INT_OR** | `(unique, 0x74800, 1)` | `(unique, 0x10000182, 1), (unique, 0x10000183, 1)` | Bitwise OR |
| 654 | `0x343efc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 655 | `0x343f04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x343f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 657 | `0x343f04` | **SUBPIECE** | `(unique, 0x10000171, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 658 | `0x343f04` | **SUBPIECE** | `(unique, 0x10000173, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 659 | `0x343f04` | **SUBPIECE** | `(unique, 0x10000174, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 660 | `0x343f04` | **SUBPIECE** | `(unique, 0x10000175, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 661 | `0x343f08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x343f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 663 | `0x343f08` | **SUBPIECE** | `(unique, 0x10000177, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 664 | `0x343f08` | **SUBPIECE** | `(unique, 0x10000179, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 665 | `0x343f08` | **SUBPIECE** | `(unique, 0x1000017a, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 666 | `0x343f08` | **SUBPIECE** | `(unique, 0x1000017b, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 667 | `0x343f0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x343f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 669 | `0x343f0c` | **SUBPIECE** | `(unique, 0x1000017d, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 670 | `0x343f0c` | **SUBPIECE** | `(unique, 0x1000017f, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 671 | `0x343f0c` | **SUBPIECE** | `(unique, 0x10000180, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 672 | `0x343f0c` | **SUBPIECE** | `(unique, 0x10000181, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 673 | `0x343f10` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x343f10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 675 | `0x343f10` | **SUBPIECE** | `(unique, 0x10000183, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 676 | `0x343f10` | **SUBPIECE** | `(unique, 0x10000185, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 677 | `0x343f10` | **SUBPIECE** | `(unique, 0x10000186, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 678 | `0x343f10` | **SUBPIECE** | `(unique, 0x10000187, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 679 | `0x343f14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 680 | `0x343f14` | **CBRANCH** | `` | `(ram, 0x343e18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 681 | `0x343f14` | **COPY** | `(unique, 0x1000032a, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 682 | `0x343f18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar15 | (unique, 0x4a100, 1) | ? | — | 825 | 1816 | 991 |
| bVar15 | (unique, 0x4a100, 1) | ? | — | 482 | 1821 | 1339 |
| bVar15 | (unique, 0x4a100, 1) | ? | — | 136 | 1811 | 1675 |
| bVar16 | (unique, 0x4d400, 1) | ? | — | 803 | 1813 | 1010 |
| bVar16 | (unique, 0x4d400, 1) | ? | — | 460 | 1818 | 1358 |
| bVar16 | (unique, 0x4d400, 1) | ? | — | 114 | 1808 | 1694 |
| iVar13 | (unique, 0x49a00, 4) | ? | — | 1012 | 1038 | 26 |
| iVar13 | (unique, 0x49a00, 4) | ? | — | 669 | 695 | 26 |
| iVar13 | (unique, 0x49a00, 4) | ? | — | 323 | 349 | 26 |
| iVar14 | (unique, 0x49a00, 4) | ? | — | 1018 | 1041 | 23 |
| iVar14 | (unique, 0x49a00, 4) | ? | — | 675 | 698 | 23 |
| iVar14 | (unique, 0x49a00, 4) | ? | — | 329 | 352 | 23 |
| iVar11 | (unique, 0x49a00, 4) | ? | — | 990 | 1029 | 39 |
| iVar11 | (unique, 0x49a00, 4) | ? | — | 647 | 686 | 39 |
| iVar11 | (unique, 0x49a00, 4) | ? | — | 301 | 340 | 39 |
| iVar12 | (unique, 0x49a00, 4) | ? | — | 1006 | 1035 | 29 |
| iVar12 | (unique, 0x49a00, 4) | ? | — | 663 | 692 | 29 |
| iVar12 | (unique, 0x49a00, 4) | ? | — | 317 | 346 | 29 |
| iVar9 | (unique, 0x49a00, 4) | ? | — | 978 | 1023 | 45 |
| iVar9 | (unique, 0x49a00, 4) | ? | — | 635 | 680 | 45 |
| iVar9 | (unique, 0x49a00, 4) | ? | — | 289 | 334 | 45 |
| iVar10 | (unique, 0x49a00, 4) | ? | — | 984 | 1026 | 42 |
| iVar10 | (unique, 0x49a00, 4) | ? | — | 641 | 683 | 42 |
| iVar10 | (unique, 0x49a00, 4) | ? | — | 295 | 337 | 42 |
| uVar7 | (unique, 0x49a00, 4) | ? | — | 915 | 1886 | 971 |
| uVar7 | (unique, 0x49a00, 4) | ? | — | 572 | 1919 | 1347 |
| uVar7 | (unique, 0x49a00, 4) | ? | — | 226 | 1853 | 1627 |
| iVar8 | (unique, 0x49a00, 4) | ? | — | 921 | 953 | 32 |
| iVar8 | (unique, 0x49a00, 4) | ? | — | 578 | 610 | 32 |
| iVar8 | (unique, 0x49a00, 4) | ? | — | 232 | 264 | 32 |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 903 | 1880 | 977 |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 560 | 1913 | 1353 |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 214 | 1847 | 1633 |
| iVar6 | (unique, 0x49a00, 4) | ? | — | 909 | 942 | 33 |
| iVar6 | (unique, 0x49a00, 4) | ? | — | 566 | 599 | 33 |
| iVar6 | (unique, 0x49a00, 4) | ? | — | 220 | 253 | 33 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 891 | 1874 | 983 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 548 | 1907 | 1359 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 202 | 1841 | 1639 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 897 | 931 | 34 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 554 | 588 | 34 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 208 | 242 | 34 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 831 | 1868 | 1037 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 488 | 1901 | 1413 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 142 | 1835 | 1693 |
| format | (register, 0x4000, 4) | ? | — | 4 | 36 | 32 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 837 | 876 | 39 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 494 | 533 | 39 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 148 | 187 | 39 |
| width | (register, 0x4008, 4) | ? | — | 43 | 732 | 689 |
| height | (register, 0x4010, 4) | ? | — | 45 | 734 | 689 |
| data | (register, 0x4018, 8) | ? | — | 1987 | 2031 | 44 |
| newFormat | (register, 0x4020, 8) | ? | — | 93 | 782 | 689 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1047 | 1403 | 356 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 704 | 1402 | 698 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 358 | 1400 | 1042 |
| lVar21 | (register, 0x4040, 8) | ? | — | 1047 | 1403 | 356 |
| lVar21 | (register, 0x4040, 8) | ? | — | 786 | 1403 | 617 |
| lVar21 | (register, 0x4040, 8) | ? | — | 704 | 1402 | 698 |
| lVar21 | (register, 0x4040, 8) | ? | — | 443 | 1402 | 959 |
| lVar21 | (register, 0x4040, 8) | ? | — | 358 | 1400 | 1042 |
| lVar21 | (register, 0x4040, 8) | ? | — | 97 | 1400 | 1303 |
| pbVar22 | (unique, 0x10000312, 8) | ? | — | 1447 | 1979 | 532 |
| pbVar22 | (unique, 0x1000031a, 8) | ? | — | 1447 | 1980 | 533 |
| pbVar22 | (unique, 0x10000322, 8) | ? | — | 1449 | 1981 | 532 |
| pbVar22 | (unique, 0x1000032a, 8) | ? | — | 1449 | 1982 | 533 |
| pbVar22 | (unique, 0x10000332, 8) | ? | — | 1450 | 1983 | 533 |
| pbVar22 | (unique, 0x1000033a, 8) | ? | — | 1450 | 1984 | 534 |
| pbVar22 | (register, 0x4050, 8) | ? | — | 802 | 1450 | 648 |
| pbVar22 | (register, 0x4050, 8) | ? | — | 459 | 1449 | 990 |
| pbVar22 | (register, 0x4050, 8) | ? | — | 113 | 1447 | 1334 |
| uVar19 | (unique, 0x3c500, 4) | ? | — | 768 | 1176 | 408 |
| uVar19 | (unique, 0x3c500, 4) | ? | — | 750 | 1176 | 426 |
| uVar19 | (unique, 0x3c500, 4) | ? | — | 425 | 1174 | 749 |
| uVar19 | (unique, 0x3c500, 4) | ? | — | 407 | 1174 | 767 |
| uVar19 | (unique, 0x3c500, 4) | ? | — | 79 | 1173 | 1094 |
| uVar19 | (unique, 0x3c500, 4) | ? | — | 61 | 1173 | 1112 |
| uVar19 | (unique, 0x50c00, 4) | ? | — | 732 | 1176 | 444 |
| uVar19 | (unique, 0x50c00, 4) | ? | — | 389 | 1174 | 785 |
| uVar19 | (unique, 0x50c00, 4) | ? | — | 43 | 1173 | 1130 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 768 | 1175 | 407 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 766 | 1175 | 409 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 425 | 1172 | 747 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 423 | 1172 | 749 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 79 | 1170 | 1091 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 77 | 1170 | 1093 |
| uVar20 | (unique, 0x50c00, 4) | ? | — | 734 | 1175 | 441 |
| uVar20 | (unique, 0x50c00, 4) | ? | — | 391 | 1172 | 781 |
| uVar20 | (unique, 0x50c00, 4) | ? | — | 45 | 1170 | 1125 |
| bVar17 | (unique, 0x4d400, 1) | ? | — | 809 | 1814 | 1005 |
| bVar17 | (unique, 0x4d400, 1) | ? | — | 466 | 1819 | 1353 |
| bVar17 | (unique, 0x4d400, 1) | ? | — | 120 | 1809 | 1689 |
| bVar18 | (unique, 0x4d400, 1) | ? | — | 812 | 1815 | 1003 |
| bVar18 | (unique, 0x4d400, 1) | ? | — | 469 | 1820 | 1351 |
| bVar18 | (unique, 0x4d400, 1) | ? | — | 123 | 1810 | 1687 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| format | typedef GLenum uint | 1 |
| width | typedef GLuint uint | 1 |
| height | typedef GLuint uint | 1 |
| data | GLvoid * | 1 |
| newFormat | GLenum * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar21 | (register, 0x4040, 8) | 0x343cd4 | INT_ADD@0x343db8 |
| lVar21 | (register, 0x4040, 8) | 0x343e18 | INT_ADD@0x343efc |
| lVar21 | (register, 0x4040, 8) | 0x343b90 | INT_ADD@0x343c74 |
| pbVar22 | (register, 0x4050, 8) | 0x343cd4 | PTRADD@0x343cd4, PTRADD@0x343cd8, PTRADD@0x343cdc, PTRADD@0x343ce0, LOAD@0x343cec, PTRA... |
| pbVar22 | (register, 0x4050, 8) | 0x343e18 | PTRADD@0x343e18, PTRADD@0x343e1c, PTRADD@0x343e20, PTRADD@0x343e24, LOAD@0x343e30, PTRA... |
| pbVar22 | (register, 0x4050, 8) | 0x343b90 | PTRADD@0x343b90, PTRADD@0x343b94, PTRADD@0x343b98, PTRADD@0x343b9c, LOAD@0x343ba8, PTRA... |
| uVar19 | (unique, 0x3c500, 4) | 0x343ca0 | INT_MULT@0x343cac |
| uVar19 | (unique, 0x3c500, 4) | 0x343de4 | INT_MULT@0x343df0 |
| uVar19 | (unique, 0x3c500, 4) | 0x343b5c | INT_MULT@0x343b68 |
| uVar20 | (unique, 0x3c500, 4) | 0x343ca8 | INT_MULT@0x343cac |
| uVar20 | (unique, 0x3c500, 4) | 0x343dec | INT_MULT@0x343df0 |
| uVar20 | (unique, 0x3c500, 4) | 0x343b64 | INT_MULT@0x343b68 |

### SSA Def-Use Graph

Nodes: 95 | Edges: 270

## Decompiler AST

Nodes: 1392 | Edges: 1391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x343b28 | — |
| block_1 | BlockNode | B1 | 0x343c94 | — |
| block_2 | BlockNode | B2 | 0x343ca0 | — |
| block_3 | BlockNode | B3 | 0x343ca0 | — |
| block_4 | BlockNode | B4 | 0x343ca8 | — |
| block_5 | BlockNode | B5 | 0x343ca8 | — |
| block_6 | BlockNode | B6 | 0x343cc0 | — |
| block_7 | BlockNode | B7 | 0x343cd4 | — |
| block_8 | BlockNode | B8 | 0x343b38 | — |
| block_9 | BlockNode | B9 | 0x343dd8 | — |
| block_10 | BlockNode | B10 | 0x343de4 | — |
| block_11 | BlockNode | B11 | 0x343de4 | — |
| block_12 | BlockNode | B12 | 0x343dec | — |
| block_13 | BlockNode | B13 | 0x343dec | — |
| block_14 | BlockNode | B14 | 0x343e04 | — |
| block_15 | BlockNode | B15 | 0x343e18 | — |
| block_16 | BlockNode | B16 | 0x343b44 | — |
| block_17 | BlockNode | B17 | 0x343b50 | — |
| block_18 | BlockNode | B18 | 0x343b5c | — |
| block_19 | BlockNode | B19 | 0x343b5c | — |
| block_20 | BlockNode | B20 | 0x343b64 | — |
| block_21 | BlockNode | B21 | 0x343b64 | — |
| block_22 | BlockNode | B22 | 0x343b7c | — |
| block_23 | BlockNode | B23 | 0x343b90 | — |
| block_24 | BlockNode | B24 | 0x343f18 | — |
| stmt_0 | StmtNode | assignment | 0x343b2c | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x83f0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x343b30 | 1 |
| expr_3 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x343b34 | 2 |
| expr_5 | ExprNode | None (ram, 0x343c94, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x343b3c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x83f2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x343b40 | 4 |
| expr_9 | ExprNode | None (ram, 0x343dd8, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x343b48 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x83f3, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x343b4c | 6 |
| expr_13 | ExprNode | None (ram, 0x343f18, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x343b50 | 7 |
| expr_15 | ExprNode | (unique, 0x50c00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x343b54 | 8 |
| expr_17 | ExprNode | (unique, 0x50c00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x343b58 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x343b5c | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x343b5c | 11 |
| expr_23 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x343b5c | 12 |
| expr_25 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x343b60 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x343b64 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x343b64 | 15 |
| expr_31 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x343b64 | 16 |
| expr_33 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x343b68 | 17 |
| expr_35 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_36 | StmtNode | store | 0x343b74 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x87ee, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x343b78 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000492, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x343b78 | 20 |
| expr_41 | ExprNode | None (ram, 0x343f18, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x343b78 | 21 |
| expr_43 | ExprNode | (unique, 0x10000492, 4) (unique, 0x55e00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x343b80 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x343b84 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x10000496, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x343b84 | 24 |
| expr_49 | ExprNode | (unique, 0x10000496, 4) (unique, 0x55e00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x343b88 | 25 |
| expr_51 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x1000049a, 8), (const, 0xf, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x343b88 | 26 |
| expr_53 | ExprNode | (unique, 0x1000049a, 8) (register, 0x4018, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x343b88 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x343b8c | 28 |
| expr_57 | ExprNode | (unique, 0x10000312, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x343b90 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_60 | StmtNode | load | 0x343b90 | 30 |
| expr_61 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x343b90 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x343b90 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x343b94 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_68 | StmtNode | load | 0x343b94 | 34 |
| expr_69 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100004aa, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x343b94 | 35 |
| expr_71 | ExprNode | (unique, 0x100004aa, 8) (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x343b98 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_74 | StmtNode | load | 0x343b98 | 37 |
| expr_75 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x343b9c | 38 |
| expr_77 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_78 | StmtNode | load | 0x343b9c | 39 |
| expr_79 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x343ba0 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 4) (register, 0x4060, 4), (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x343ba0 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 4) (unique, 0x4d400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x343ba4 | 42 |
| expr_85 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000014, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x343ba4 | 43 |
| expr_87 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x343ba4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000014, 1) (unique, 0x4d400, 1), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | load | 0x343ba8 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x343bac | 46 |
| expr_93 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x343bac | 47 |
| expr_95 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x343bac | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000192, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_98 | StmtNode | load | 0x343bac | 49 |
| expr_99 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100004b2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x343bac | 50 |
| expr_101 | ExprNode | (unique, 0x10000192, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x343bac | 51 |
| expr_103 | ExprNode | (unique, 0x100004b2, 8) (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x343bb0 | 52 |
| expr_105 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x343bb0 | 53 |
| expr_107 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x343bb0 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019a, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_110 | StmtNode | load | 0x343bb0 | 55 |
| expr_111 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100004ba, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x343bb0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000019a, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x343bb0 | 57 |
| expr_115 | ExprNode | (unique, 0x100004ba, 8) (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x343bb4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f8, 2) (unique, 0x4d600, 2), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x343bbc | 59 |
| expr_119 | ExprNode | (unique, 0x1000010c, 2) (unique, 0x4d600, 2), (const, 0x1f, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x343bbc | 60 |
| expr_121 | ExprNode | (unique, 0x1000010a, 2) (unique, 0x100000f8, 2), (const, 0x7fe0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x343bbc | 61 |
| expr_123 | ExprNode | (unique, 0x74f00, 2) (unique, 0x1000010a, 2), (unique, 0x1000010c, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x343bc0 | 62 |
| expr_125 | ExprNode | (unique, 0x24300, 4) (register, 0x4070, 4), (const, 0x3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x343bc0 | 63 |
| expr_127 | ExprNode | (register, 0x4070, 4) (unique, 0x4d400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x343bc4 | 64 |
| expr_129 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000002d, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x343bc4 | 65 |
| expr_131 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x343bc4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4d400, 1), (const, 0x2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x343bc8 | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (register, 0x4078, 4), (const, 0x3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x343bc8 | 68 |
| expr_137 | ExprNode | (register, 0x4078, 4) (unique, 0x4d400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x343bcc | 69 |
| expr_139 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000032, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x343bcc | 70 |
| expr_141 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x343bcc | 71 |
| expr_143 | ExprNode | (unique, 0x10000032, 1) (unique, 0x4d400, 1), (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x343bd0 | 72 |
| expr_145 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_146 | StmtNode | store | 0x343bd0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c2, 8), (unique, 0x74f00, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x343bd0 | 74 |
| expr_149 | ExprNode | (unique, 0x100004c2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x343bd4 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 4) (register, 0x4080, 4), (const, 0x3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x343bd4 | 76 |
| expr_153 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x343bd8 | 77 |
| expr_155 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x343bd8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000011e, 1) (unique, 0x10000120, 1), (unique, 0x10000121, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x343bdc | 79 |
| expr_159 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000037, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x343bdc | 80 |
| expr_161 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x343bdc | 81 |
| expr_163 | ExprNode | (unique, 0x10000037, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x343be0 | 82 |
| expr_165 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x343be0 | 83 |
| expr_167 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x343be0 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a2, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | load | 0x343be0 | 85 |
| expr_171 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100004ca, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x343be0 | 86 |
| expr_173 | ExprNode | (unique, 0x100001a2, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x343be0 | 87 |
| expr_175 | ExprNode | (unique, 0x100004ca, 8) (unique, 0xe300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x343be4 | 88 |
| expr_177 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x343be4 | 89 |
| expr_179 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x343be4 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001aa, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_182 | StmtNode | load | 0x343be4 | 91 |
| expr_183 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100004d2, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x343be4 | 92 |
| expr_185 | ExprNode | (unique, 0x100001aa, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x343be4 | 93 |
| expr_187 | ExprNode | (unique, 0x100004d2, 8) (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x343be8 | 94 |
| expr_189 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x343be8 | 95 |
| expr_191 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x343be8 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b2, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | load | 0x343be8 | 97 |
| expr_195 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100004da, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x343be8 | 98 |
| expr_197 | ExprNode | (unique, 0x100001b2, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x343be8 | 99 |
| expr_199 | ExprNode | (unique, 0x100004da, 8) (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x343bec | 100 |
| expr_201 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x343bec | 101 |
| expr_203 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x343bec | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ba, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_206 | StmtNode | load | 0x343bec | 103 |
| expr_207 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100004e2, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x343bec | 104 |
| expr_209 | ExprNode | (unique, 0x100001ba, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x343bec | 105 |
| expr_211 | ExprNode | (unique, 0x100004e2, 8) (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x343bf0 | 106 |
| expr_213 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x343bf0 | 107 |
| expr_215 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x343bf0 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c2, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_218 | StmtNode | load | 0x343bf0 | 109 |
| expr_219 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100004ea, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x343bf0 | 110 |
| expr_221 | ExprNode | (unique, 0x100001c2, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x343bf0 | 111 |
| expr_223 | ExprNode | (unique, 0x100004ea, 8) (unique, 0xe300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x343bf4 | 112 |
| expr_225 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x343bf4 | 113 |
| expr_227 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x343bf4 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ca, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_230 | StmtNode | load | 0x343bf4 | 115 |
| expr_231 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100004f2, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x343bf4 | 116 |
| expr_233 | ExprNode | (unique, 0x100001ca, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x343bf4 | 117 |
| expr_235 | ExprNode | (unique, 0x100004f2, 8) (unique, 0xe300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x343bf8 | 118 |
| expr_237 | ExprNode | (unique, 0x81900, 4) (unique, 0x100000fa, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x343bf8 | 119 |
| expr_239 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x343bf8 | 120 |
| expr_241 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x4d400, 1), (const, 0x4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x343bfc | 121 |
| expr_243 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x343bfc | 122 |
| expr_245 | ExprNode | (unique, 0x10000124, 1) (unique, 0x10000126, 1), (unique, 0x10000127, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x343c00 | 123 |
| expr_247 | ExprNode | (unique, 0x81900, 4) (unique, 0x100000fb, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x343c00 | 124 |
| expr_249 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x343c00 | 125 |
| expr_251 | ExprNode | (unique, 0x100000fb, 1) (unique, 0x4d400, 1), (const, 0x4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x343c04 | 126 |
| expr_253 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x343c04 | 127 |
| expr_255 | ExprNode | (unique, 0x1000012a, 1) (unique, 0x1000012c, 1), (unique, 0x1000012d, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x343c08 | 128 |
| expr_257 | ExprNode | (unique, 0x81900, 4) (unique, 0x100000fc, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x343c08 | 129 |
| expr_259 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x343c08 | 130 |
| expr_261 | ExprNode | (unique, 0x100000fc, 1) (unique, 0x4d400, 1), (const, 0x4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x343c0c | 131 |
| expr_263 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x343c0c | 132 |
| expr_265 | ExprNode | (unique, 0x10000130, 1) (unique, 0x10000132, 1), (unique, 0x10000133, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x343c10 | 133 |
| expr_267 | ExprNode | (unique, 0x81900, 4) (unique, 0x100000fd, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x343c10 | 134 |
| expr_269 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x343c10 | 135 |
| expr_271 | ExprNode | (unique, 0x100000fd, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x343c14 | 136 |
| expr_273 | ExprNode | (register, 0x4060, 8) (unique, 0x1000004c, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x343c14 | 137 |
| expr_275 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x4d400, 1), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x343c18 | 138 |
| expr_277 | ExprNode | (register, 0x4070, 8) (unique, 0x1000004d, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x343c18 | 139 |
| expr_279 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x4d400, 1), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x343c1c | 140 |
| expr_281 | ExprNode | (register, 0x4078, 8) (unique, 0x1000004e, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x343c1c | 141 |
| expr_283 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x4d400, 1), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x343c20 | 142 |
| expr_285 | ExprNode | (register, 0x4080, 8) (unique, 0x1000004f, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x343c20 | 143 |
| expr_287 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x343c24 | 144 |
| expr_289 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x343c24 | 145 |
| expr_291 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x343c24 | 146 |
| expr_293 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d2, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_294 | StmtNode | load | 0x343c24 | 147 |
| expr_295 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100004fa, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x343c24 | 148 |
| expr_297 | ExprNode | (unique, 0x100001d2, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x343c24 | 149 |
| expr_299 | ExprNode | (unique, 0x100004fa, 8) (unique, 0xe300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x343c28 | 150 |
| expr_301 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x343c28 | 151 |
| expr_303 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x343c28 | 152 |
| expr_305 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001da, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_306 | StmtNode | load | 0x343c28 | 153 |
| expr_307 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000502, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x343c28 | 154 |
| expr_309 | ExprNode | (unique, 0x100001da, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x343c28 | 155 |
| expr_311 | ExprNode | (unique, 0x10000502, 8) (unique, 0xe300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x343c2c | 156 |
| expr_313 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x343c2c | 157 |
| expr_315 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x343c2c | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e2, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_318 | StmtNode | load | 0x343c2c | 159 |
| expr_319 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000050a, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x343c2c | 160 |
| expr_321 | ExprNode | (unique, 0x100001e2, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x343c2c | 161 |
| expr_323 | ExprNode | (unique, 0x1000050a, 8) (unique, 0xe300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x343c30 | 162 |
| expr_325 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x343c30 | 163 |
| expr_327 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x343c30 | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ea, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_330 | StmtNode | load | 0x343c30 | 165 |
| expr_331 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000512, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x343c30 | 166 |
| expr_333 | ExprNode | (unique, 0x100001ea, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x343c30 | 167 |
| expr_335 | ExprNode | (unique, 0x10000512, 8) (unique, 0xe300, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x343c34 | 168 |
| expr_337 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xc, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x343c38 | 169 |
| expr_339 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xc, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x343c3c | 170 |
| expr_341 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0xc, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x343c40 | 171 |
| expr_343 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0xc, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x343c44 | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f2, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_346 | StmtNode | load | 0x343c44 | 173 |
| expr_347 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000051a, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x343c44 | 174 |
| expr_349 | ExprNode | (unique, 0x100001f2, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x343c44 | 175 |
| expr_351 | ExprNode | (unique, 0x1000051a, 8) (unique, 0xe300, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x343c48 | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001fa, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_354 | StmtNode | load | 0x343c48 | 177 |
| expr_355 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000522, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x343c48 | 178 |
| expr_357 | ExprNode | (unique, 0x100001fa, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x343c48 | 179 |
| expr_359 | ExprNode | (unique, 0x10000522, 8) (unique, 0xe300, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x343c4c | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000202, 8), (register, 0x4078, 8), (const, 0... | — | — |
| stmt_362 | StmtNode | load | 0x343c4c | 181 |
| expr_363 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000052a, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x343c4c | 182 |
| expr_365 | ExprNode | (unique, 0x10000202, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x343c4c | 183 |
| expr_367 | ExprNode | (unique, 0x1000052a, 8) (unique, 0xe300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x343c50 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000020a, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_370 | StmtNode | load | 0x343c50 | 185 |
| expr_371 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000532, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x343c50 | 186 |
| expr_373 | ExprNode | (unique, 0x1000020a, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x343c50 | 187 |
| expr_375 | ExprNode | (unique, 0x10000532, 8) (unique, 0xe300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x343c54 | 188 |
| expr_377 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x343c54 | 189 |
| expr_379 | ExprNode | (unique, 0x1000011c, 1) (unique, 0x1000011e, 1), (unique, 0x1000011f, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x343c58 | 190 |
| expr_381 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x343c58 | 191 |
| expr_383 | ExprNode | (unique, 0x10000122, 1) (unique, 0x10000124, 1), (unique, 0x10000125, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x343c5c | 192 |
| expr_385 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x343c5c | 193 |
| expr_387 | ExprNode | (unique, 0x10000128, 1) (unique, 0x1000012a, 1), (unique, 0x1000012b, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x343c60 | 194 |
| expr_389 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x343c60 | 195 |
| expr_391 | ExprNode | (unique, 0x1000012e, 1) (unique, 0x10000130, 1), (unique, 0x10000131, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x343c64 | 196 |
| expr_393 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x343c64 | 197 |
| expr_395 | ExprNode | (unique, 0x74e00, 1) (unique, 0x1000011c, 1), (unique, 0x1000011d, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x343c68 | 198 |
| expr_397 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x343c68 | 199 |
| expr_399 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000122, 1), (unique, 0x10000123, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x343c6c | 200 |
| expr_401 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x343c6c | 201 |
| expr_403 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000128, 1), (unique, 0x10000129, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x343c70 | 202 |
| expr_405 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x343c70 | 203 |
| expr_407 | ExprNode | (unique, 0x74800, 1) (unique, 0x1000012e, 1), (unique, 0x1000012f, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x343c74 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x343c7c | 205 |
| expr_411 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_412 | StmtNode | store | 0x343c7c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x343c7c | 207 |
| expr_415 | ExprNode | (unique, 0x1000011d, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x343c7c | 208 |
| expr_417 | ExprNode | (unique, 0x1000011f, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x343c7c | 209 |
| expr_419 | ExprNode | (unique, 0x10000120, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x343c7c | 210 |
| expr_421 | ExprNode | (unique, 0x10000121, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x343c80 | 211 |
| expr_423 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_424 | StmtNode | store | 0x343c80 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x343c80 | 213 |
| expr_427 | ExprNode | (unique, 0x10000123, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x343c80 | 214 |
| expr_429 | ExprNode | (unique, 0x10000125, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x343c80 | 215 |
| expr_431 | ExprNode | (unique, 0x10000126, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x343c80 | 216 |
| expr_433 | ExprNode | (unique, 0x10000127, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x343c84 | 217 |
| expr_435 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_436 | StmtNode | store | 0x343c84 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x343c84 | 219 |
| expr_439 | ExprNode | (unique, 0x10000129, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x343c84 | 220 |
| expr_441 | ExprNode | (unique, 0x1000012b, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x343c84 | 221 |
| expr_443 | ExprNode | (unique, 0x1000012c, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x343c84 | 222 |
| expr_445 | ExprNode | (unique, 0x1000012d, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x343c88 | 223 |
| expr_447 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_448 | StmtNode | store | 0x343c88 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74800, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x343c88 | 225 |
| expr_451 | ExprNode | (unique, 0x1000012f, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x343c88 | 226 |
| expr_453 | ExprNode | (unique, 0x10000131, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x343c88 | 227 |
| expr_455 | ExprNode | (unique, 0x10000132, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x343c88 | 228 |
| expr_457 | ExprNode | (unique, 0x10000133, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x343c8c | 229 |
| expr_459 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_460 | StmtNode | branch | 0x343c8c | 230 |
| expr_461 | ExprNode | None (ram, 0x343b90, 1), (unique, 0x2400, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x343c8c | 231 |
| expr_463 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4050, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x343c94 | 232 |
| expr_465 | ExprNode | (unique, 0x50c00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x343c98 | 233 |
| expr_467 | ExprNode | (unique, 0x50c00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x343c9c | 234 |
| expr_469 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_470 | StmtNode | branch | 0x343ca0 | 235 |
| expr_471 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x343ca0 | 236 |
| expr_473 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x343b2c | (unique, 0x23d00, 4) = (register, 0x4000, 4) - (const, 0x83f0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x83f0, 4) | exact |
| 1 | 0x343b30 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 2 | 0x343b34 | if ((register, 0x105, 1)) goto (ram, 0x343c94, 1) |  | (ram, 0x343c94, 1), (register, 0x105, 1) | inferred |
| 3 | 0x343b3c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x83f2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x83f2, 4) | inferred |
| 4 | 0x343b40 | if ((register, 0x108, 1)) goto (ram, 0x343dd8, 1) |  | (ram, 0x343dd8, 1), (register, 0x108, 1) | inferred |
| 5 | 0x343b48 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x83f3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x83f3, 4) | inferred |
| 6 | 0x343b4c | if ((register, 0x108, 1)) goto (ram, 0x343f18, 1) |  | (ram, 0x343f18, 1), (register, 0x108, 1) | inferred |
| 7 | 0x343b50 | (unique, 0x50c00, 4) = int_right((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 8 | 0x343b54 | (unique, 0x50c00, 4) = int_right((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 9 | 0x343b58 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x343b5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x343b5c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x343b5c | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 13 | 0x343b60 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x343b64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x343b64 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 16 | 0x343b64 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 17 | 0x343b68 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 18 | 0x343b74 | *((register, 0x4020, 8)) = (const, 0x87ee, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x87ee, 4) | exact |
| 19 | 0x343b78 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000492, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000492, 4) | inferred |
| 20 | 0x343b78 | if ((unique, 0x2400, 1)) goto (ram, 0x343f18, 1) |  | (ram, 0x343f18, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x343b78 | (unique, 0x10000492, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000492, 4) | (unique, 0x55e00, 4) | inferred |
| 22 | 0x343b80 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x343b84 | (register, 0x4048, 8) = int_sext((unique, 0x10000496, 4)) | (register, 0x4048, 8) | (unique, 0x10000496, 4) | inferred |
| 24 | 0x343b84 | (unique, 0x10000496, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000496, 4) | (unique, 0x55e00, 4) | inferred |
| 25 | 0x343b88 | (unique, 0x100004a2, 8) = (unique, 0x1000049a, 8) + (const, 0xf, 8) | (unique, 0x100004a2, 8) | (unique, 0x1000049a, 8), (const, 0xf, 8) | exact |
| 26 | 0x343b88 | (unique, 0x1000049a, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000049a, 8) | (register, 0x4018, 8) | inferred |
| 27 | 0x343b88 | (unique, 0x23700, 8) = cast((unique, 0x100004a2, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a2, 8) | inferred |
| 28 | 0x343b8c | (unique, 0x10000312, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000312, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x343b90 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 30 | 0x343b90 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 31 | 0x343b90 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x343b90 | (register, 0x4050, 8) = phi((unique, 0x10000312, 8), (unique, 0x1000031a, 8)) | (register, 0x4050, 8) | (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | inferred |
| 33 | 0x343b94 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 34 | 0x343b94 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100004aa, 8) | exact |
| 35 | 0x343b94 | (unique, 0x100004aa, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004aa, 8) | (unique, 0xcb00, 8) | inferred |
| 36 | 0x343b98 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 37 | 0x343b98 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 38 | 0x343b9c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 39 | 0x343b9c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 40 | 0x343ba0 | (unique, 0x24300, 4) = int_and((register, 0x4060, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4060, 4), (const, 0x3, 4) | inferred |
| 41 | 0x343ba0 | (register, 0x4060, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4060, 4) | (unique, 0x4d400, 1) | inferred |
| 42 | 0x343ba4 | (unique, 0x81900, 4) = int_zext((unique, 0x10000014, 1)) | (unique, 0x81900, 4) | (unique, 0x10000014, 1) | inferred |
| 43 | 0x343ba4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 44 | 0x343ba4 | (unique, 0x10000014, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x10000014, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 45 | 0x343ba8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 46 | 0x343bac | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 47 | 0x343bac | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 48 | 0x343bac | (unique, 0xe300, 8) = ptradd((unique, 0x10000192, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000192, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 49 | 0x343bac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100004b2, 8) | exact |
| 50 | 0x343bac | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 51 | 0x343bac | (unique, 0x100004b2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100004b2, 8) | (unique, 0xe300, 8) | inferred |
| 52 | 0x343bb0 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 53 | 0x343bb0 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 54 | 0x343bb0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000019a, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019a, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 55 | 0x343bb0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100004ba, 8) | exact |
| 56 | 0x343bb0 | (unique, 0x1000019a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000019a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 57 | 0x343bb0 | (unique, 0x100004ba, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100004ba, 8) | (unique, 0xe300, 8) | inferred |
| 58 | 0x343bb4 | (unique, 0x100000f8, 2) = int_right((unique, 0x4d600, 2), (const, 0x1, 4)) | (unique, 0x100000f8, 2) | (unique, 0x4d600, 2), (const, 0x1, 4) | inferred |
| 59 | 0x343bbc | (unique, 0x1000010c, 2) = int_and((unique, 0x4d600, 2), (const, 0x1f, 2)) | (unique, 0x1000010c, 2) | (unique, 0x4d600, 2), (const, 0x1f, 2) | inferred |
| 60 | 0x343bbc | (unique, 0x1000010a, 2) = int_and((unique, 0x100000f8, 2), (const, 0x7fe0, 2)) | (unique, 0x1000010a, 2) | (unique, 0x100000f8, 2), (const, 0x7fe0, 2) | inferred |
| 61 | 0x343bbc | (unique, 0x74f00, 2) = int_or((unique, 0x1000010a, 2), (unique, 0x1000010c, 2)) | (unique, 0x74f00, 2) | (unique, 0x1000010a, 2), (unique, 0x1000010c, 2) | inferred |
| 62 | 0x343bc0 | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 63 | 0x343bc0 | (register, 0x4070, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4070, 4) | (unique, 0x4d400, 1) | inferred |
| 64 | 0x343bc4 | (unique, 0x81900, 4) = int_zext((unique, 0x1000002d, 1)) | (unique, 0x81900, 4) | (unique, 0x1000002d, 1) | inferred |
| 65 | 0x343bc4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 66 | 0x343bc4 | (unique, 0x1000002d, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x1000002d, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 67 | 0x343bc8 | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0x3, 4) | inferred |
| 68 | 0x343bc8 | (register, 0x4078, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4078, 4) | (unique, 0x4d400, 1) | inferred |
| 69 | 0x343bcc | (unique, 0x81900, 4) = int_zext((unique, 0x10000032, 1)) | (unique, 0x81900, 4) | (unique, 0x10000032, 1) | inferred |
| 70 | 0x343bcc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 71 | 0x343bcc | (unique, 0x10000032, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x10000032, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 72 | 0x343bd0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 73 | 0x343bd0 | *((unique, 0x100004c2, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x100004c2, 8), (unique, 0x74f00, 2) | exact |
| 74 | 0x343bd0 | (unique, 0x100004c2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004c2, 8) | (unique, 0xcb00, 8) | inferred |
| 75 | 0x343bd4 | (unique, 0x24300, 4) = int_and((register, 0x4080, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4080, 4), (const, 0x3, 4) | inferred |
| 76 | 0x343bd4 | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 77 | 0x343bd8 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 78 | 0x343bd8 | (unique, 0x1000011e, 1) = int_or((unique, 0x10000120, 1), (unique, 0x10000121, 1)) | (unique, 0x1000011e, 1) | (unique, 0x10000120, 1), (unique, 0x10000121, 1) | inferred |
| 79 | 0x343bdc | (unique, 0x81900, 4) = int_zext((unique, 0x10000037, 1)) | (unique, 0x81900, 4) | (unique, 0x10000037, 1) | inferred |
| 80 | 0x343bdc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 81 | 0x343bdc | (unique, 0x10000037, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000037, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 82 | 0x343be0 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 83 | 0x343be0 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 84 | 0x343be0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a2, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a2, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 85 | 0x343be0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100004ca, 8) | exact |
| 86 | 0x343be0 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 87 | 0x343be0 | (unique, 0x100004ca, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100004ca, 8) | (unique, 0xe300, 8) | inferred |
| 88 | 0x343be4 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 89 | 0x343be4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 90 | 0x343be4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001aa, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001aa, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 91 | 0x343be4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100004d2, 8) | exact |
| 92 | 0x343be4 | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 93 | 0x343be4 | (unique, 0x100004d2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100004d2, 8) | (unique, 0xe300, 8) | inferred |
| 94 | 0x343be8 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 95 | 0x343be8 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 96 | 0x343be8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b2, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b2, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 97 | 0x343be8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100004da, 8) | exact |
| 98 | 0x343be8 | (unique, 0x100001b2, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100001b2, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 99 | 0x343be8 | (unique, 0x100004da, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100004da, 8) | (unique, 0xe300, 8) | inferred |
| 100 | 0x343bec | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 101 | 0x343bec | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 102 | 0x343bec | (unique, 0xe300, 8) = ptradd((unique, 0x100001ba, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ba, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 103 | 0x343bec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100004e2, 8) | exact |
| 104 | 0x343bec | (unique, 0x100001ba, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100001ba, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 105 | 0x343bec | (unique, 0x100004e2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100004e2, 8) | (unique, 0xe300, 8) | inferred |
| 106 | 0x343bf0 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 107 | 0x343bf0 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 108 | 0x343bf0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c2, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c2, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 109 | 0x343bf0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100004ea, 8) | exact |
| 110 | 0x343bf0 | (unique, 0x100001c2, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100001c2, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 111 | 0x343bf0 | (unique, 0x100004ea, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100004ea, 8) | (unique, 0xe300, 8) | inferred |
| 112 | 0x343bf4 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 113 | 0x343bf4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 114 | 0x343bf4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ca, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ca, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 115 | 0x343bf4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100004f2, 8) | exact |
| 116 | 0x343bf4 | (unique, 0x100001ca, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100001ca, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 117 | 0x343bf4 | (unique, 0x100004f2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100004f2, 8) | (unique, 0xe300, 8) | inferred |
| 118 | 0x343bf8 | (unique, 0x81900, 4) = int_zext((unique, 0x100000fa, 1)) | (unique, 0x81900, 4) | (unique, 0x100000fa, 1) | inferred |
| 119 | 0x343bf8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 120 | 0x343bf8 | (unique, 0x100000fa, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 4)) | (unique, 0x100000fa, 1) | (unique, 0x4d400, 1), (const, 0x4, 4) | inferred |
| 121 | 0x343bfc | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 122 | 0x343bfc | (unique, 0x10000124, 1) = int_or((unique, 0x10000126, 1), (unique, 0x10000127, 1)) | (unique, 0x10000124, 1) | (unique, 0x10000126, 1), (unique, 0x10000127, 1) | inferred |
| 123 | 0x343c00 | (unique, 0x81900, 4) = int_zext((unique, 0x100000fb, 1)) | (unique, 0x81900, 4) | (unique, 0x100000fb, 1) | inferred |
| 124 | 0x343c00 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 125 | 0x343c00 | (unique, 0x100000fb, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 4)) | (unique, 0x100000fb, 1) | (unique, 0x4d400, 1), (const, 0x4, 4) | inferred |
| 126 | 0x343c04 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 127 | 0x343c04 | (unique, 0x1000012a, 1) = int_or((unique, 0x1000012c, 1), (unique, 0x1000012d, 1)) | (unique, 0x1000012a, 1) | (unique, 0x1000012c, 1), (unique, 0x1000012d, 1) | inferred |
| 128 | 0x343c08 | (unique, 0x81900, 4) = int_zext((unique, 0x100000fc, 1)) | (unique, 0x81900, 4) | (unique, 0x100000fc, 1) | inferred |
| 129 | 0x343c08 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 130 | 0x343c08 | (unique, 0x100000fc, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 4)) | (unique, 0x100000fc, 1) | (unique, 0x4d400, 1), (const, 0x4, 4) | inferred |
| 131 | 0x343c0c | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 132 | 0x343c0c | (unique, 0x10000130, 1) = int_or((unique, 0x10000132, 1), (unique, 0x10000133, 1)) | (unique, 0x10000130, 1) | (unique, 0x10000132, 1), (unique, 0x10000133, 1) | inferred |
| 133 | 0x343c10 | (unique, 0x81900, 4) = int_zext((unique, 0x100000fd, 1)) | (unique, 0x81900, 4) | (unique, 0x100000fd, 1) | inferred |
| 134 | 0x343c10 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 135 | 0x343c10 | (unique, 0x100000fd, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000fd, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 136 | 0x343c14 | (register, 0x4060, 8) = int_zext((unique, 0x1000004c, 1)) | (register, 0x4060, 8) | (unique, 0x1000004c, 1) | inferred |
| 137 | 0x343c14 | (unique, 0x1000004c, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 8)) | (unique, 0x1000004c, 1) | (unique, 0x4d400, 1), (const, 0x4, 8) | inferred |
| 138 | 0x343c18 | (register, 0x4070, 8) = int_zext((unique, 0x1000004d, 1)) | (register, 0x4070, 8) | (unique, 0x1000004d, 1) | inferred |
| 139 | 0x343c18 | (unique, 0x1000004d, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 8)) | (unique, 0x1000004d, 1) | (unique, 0x4d400, 1), (const, 0x4, 8) | inferred |
| 140 | 0x343c1c | (register, 0x4078, 8) = int_zext((unique, 0x1000004e, 1)) | (register, 0x4078, 8) | (unique, 0x1000004e, 1) | inferred |
| 141 | 0x343c1c | (unique, 0x1000004e, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 8)) | (unique, 0x1000004e, 1) | (unique, 0x4d400, 1), (const, 0x4, 8) | inferred |
| 142 | 0x343c20 | (register, 0x4080, 8) = int_zext((unique, 0x1000004f, 1)) | (register, 0x4080, 8) | (unique, 0x1000004f, 1) | inferred |
| 143 | 0x343c20 | (unique, 0x1000004f, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x1000004f, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 144 | 0x343c24 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 145 | 0x343c24 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 146 | 0x343c24 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d2, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d2, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 147 | 0x343c24 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100004fa, 8) | exact |
| 148 | 0x343c24 | (unique, 0x100001d2, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100001d2, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 149 | 0x343c24 | (unique, 0x100004fa, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100004fa, 8) | (unique, 0xe300, 8) | inferred |
| 150 | 0x343c28 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 151 | 0x343c28 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 152 | 0x343c28 | (unique, 0xe300, 8) = ptradd((unique, 0x100001da, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001da, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 153 | 0x343c28 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000502, 8) | exact |
| 154 | 0x343c28 | (unique, 0x100001da, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100001da, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 155 | 0x343c28 | (unique, 0x10000502, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000502, 8) | (unique, 0xe300, 8) | inferred |
| 156 | 0x343c2c | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 157 | 0x343c2c | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 158 | 0x343c2c | (unique, 0xe300, 8) = ptradd((unique, 0x100001e2, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e2, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 159 | 0x343c2c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000050a, 8) | exact |
| 160 | 0x343c2c | (unique, 0x100001e2, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100001e2, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 161 | 0x343c2c | (unique, 0x1000050a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000050a, 8) | (unique, 0xe300, 8) | inferred |
| 162 | 0x343c30 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 163 | 0x343c30 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 164 | 0x343c30 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ea, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ea, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 165 | 0x343c30 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000512, 8) | exact |
| 166 | 0x343c30 | (unique, 0x100001ea, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100001ea, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 167 | 0x343c30 | (unique, 0x10000512, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000512, 8) | (unique, 0xe300, 8) | inferred |
| 168 | 0x343c34 | (register, 0x4060, 8) = int_and((register, 0x4060, 8), (const, 0xc, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 169 | 0x343c38 | (register, 0x4070, 8) = int_and((register, 0x4070, 8), (const, 0xc, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xc, 8) | inferred |
| 170 | 0x343c3c | (register, 0x4078, 8) = int_and((register, 0x4078, 8), (const, 0xc, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xc, 8) | inferred |
| 171 | 0x343c40 | (register, 0x4080, 8) = int_and((register, 0x4080, 8), (const, 0xc, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0xc, 8) | inferred |
| 172 | 0x343c44 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f2, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f2, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 173 | 0x343c44 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000051a, 8) | exact |
| 174 | 0x343c44 | (unique, 0x100001f2, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100001f2, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 175 | 0x343c44 | (unique, 0x1000051a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000051a, 8) | (unique, 0xe300, 8) | inferred |
| 176 | 0x343c48 | (unique, 0xe300, 8) = ptradd((unique, 0x100001fa, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fa, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 177 | 0x343c48 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000522, 8) | exact |
| 178 | 0x343c48 | (unique, 0x100001fa, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100001fa, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 179 | 0x343c48 | (unique, 0x10000522, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000522, 8) | (unique, 0xe300, 8) | inferred |
| 180 | 0x343c4c | (unique, 0xe300, 8) = ptradd((unique, 0x10000202, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000202, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 181 | 0x343c4c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000052a, 8) | exact |
| 182 | 0x343c4c | (unique, 0x10000202, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000202, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 183 | 0x343c4c | (unique, 0x1000052a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000052a, 8) | (unique, 0xe300, 8) | inferred |
| 184 | 0x343c50 | (unique, 0xe300, 8) = ptradd((unique, 0x1000020a, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000020a, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 185 | 0x343c50 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000532, 8) | exact |
| 186 | 0x343c50 | (unique, 0x1000020a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000020a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 187 | 0x343c50 | (unique, 0x10000532, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000532, 8) | (unique, 0xe300, 8) | inferred |
| 188 | 0x343c54 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 189 | 0x343c54 | (unique, 0x1000011c, 1) = int_or((unique, 0x1000011e, 1), (unique, 0x1000011f, 1)) | (unique, 0x1000011c, 1) | (unique, 0x1000011e, 1), (unique, 0x1000011f, 1) | inferred |
| 190 | 0x343c58 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 191 | 0x343c58 | (unique, 0x10000122, 1) = int_or((unique, 0x10000124, 1), (unique, 0x10000125, 1)) | (unique, 0x10000122, 1) | (unique, 0x10000124, 1), (unique, 0x10000125, 1) | inferred |
| 192 | 0x343c5c | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 193 | 0x343c5c | (unique, 0x10000128, 1) = int_or((unique, 0x1000012a, 1), (unique, 0x1000012b, 1)) | (unique, 0x10000128, 1) | (unique, 0x1000012a, 1), (unique, 0x1000012b, 1) | inferred |
| 194 | 0x343c60 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 195 | 0x343c60 | (unique, 0x1000012e, 1) = int_or((unique, 0x10000130, 1), (unique, 0x10000131, 1)) | (unique, 0x1000012e, 1) | (unique, 0x10000130, 1), (unique, 0x10000131, 1) | inferred |
| 196 | 0x343c64 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 197 | 0x343c64 | (unique, 0x74e00, 1) = int_or((unique, 0x1000011c, 1), (unique, 0x1000011d, 1)) | (unique, 0x74e00, 1) | (unique, 0x1000011c, 1), (unique, 0x1000011d, 1) | inferred |
| 198 | 0x343c68 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 199 | 0x343c68 | (unique, 0x74e00, 1) = int_or((unique, 0x10000122, 1), (unique, 0x10000123, 1)) | (unique, 0x74e00, 1) | (unique, 0x10000122, 1), (unique, 0x10000123, 1) | inferred |
| 200 | 0x343c6c | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 201 | 0x343c6c | (unique, 0x74e00, 1) = int_or((unique, 0x10000128, 1), (unique, 0x10000129, 1)) | (unique, 0x74e00, 1) | (unique, 0x10000128, 1), (unique, 0x10000129, 1) | inferred |
| 202 | 0x343c70 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 203 | 0x343c70 | (unique, 0x74800, 1) = int_or((unique, 0x1000012e, 1), (unique, 0x1000012f, 1)) | (unique, 0x74800, 1) | (unique, 0x1000012e, 1), (unique, 0x1000012f, 1) | inferred |
| 204 | 0x343c74 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 205 | 0x343c7c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 206 | 0x343c7c | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 207 | 0x343c7c | (unique, 0x1000011d, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000011d, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 208 | 0x343c7c | (unique, 0x1000011f, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000011f, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 209 | 0x343c7c | (unique, 0x10000120, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x10000120, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 210 | 0x343c7c | (unique, 0x10000121, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000121, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 211 | 0x343c80 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 212 | 0x343c80 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 213 | 0x343c80 | (unique, 0x10000123, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000123, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 214 | 0x343c80 | (unique, 0x10000125, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000125, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 215 | 0x343c80 | (unique, 0x10000126, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x10000126, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 216 | 0x343c80 | (unique, 0x10000127, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000127, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 217 | 0x343c84 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 218 | 0x343c84 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 219 | 0x343c84 | (unique, 0x10000129, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000129, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 220 | 0x343c84 | (unique, 0x1000012b, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000012b, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 221 | 0x343c84 | (unique, 0x1000012c, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x1000012c, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 222 | 0x343c84 | (unique, 0x1000012d, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000012d, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 223 | 0x343c88 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 224 | 0x343c88 | *((register, 0x4050, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74800, 1) | exact |
| 225 | 0x343c88 | (unique, 0x1000012f, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000012f, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 226 | 0x343c88 | (unique, 0x10000131, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000131, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 227 | 0x343c88 | (unique, 0x10000132, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x10000132, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 228 | 0x343c88 | (unique, 0x10000133, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000133, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 229 | 0x343c8c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 230 | 0x343c8c | if ((unique, 0x2400, 1)) goto (ram, 0x343b90, 1) |  | (ram, 0x343b90, 1), (unique, 0x2400, 1) | inferred |
| 231 | 0x343c8c | (unique, 0x1000031a, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000031a, 8) | (register, 0x4050, 8) | inferred |
| 232 | 0x343c94 | (unique, 0x50c00, 4) = int_right((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 233 | 0x343c98 | (unique, 0x50c00, 4) = int_right((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 234 | 0x343c9c | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 235 | 0x343ca0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 236 | 0x343ca0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 237 | 0x343ca0 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 238 | 0x343ca4 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 239 | 0x343ca8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 240 | 0x343ca8 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 241 | 0x343ca8 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 242 | 0x343cac | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 243 | 0x343cb8 | *((register, 0x4020, 8)) = (const, 0x8c92, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8c92, 4) | exact |
| 244 | 0x343cbc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000342, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000342, 4) | inferred |
| 245 | 0x343cbc | if ((unique, 0x2400, 1)) goto (ram, 0x343f18, 1) |  | (ram, 0x343f18, 1), (unique, 0x2400, 1) | inferred |
| 246 | 0x343cbc | (unique, 0x10000342, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000342, 4) | (unique, 0x55e00, 4) | inferred |
| 247 | 0x343cc4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 248 | 0x343cc8 | (register, 0x4048, 8) = int_sext((unique, 0x10000346, 4)) | (register, 0x4048, 8) | (unique, 0x10000346, 4) | inferred |
| 249 | 0x343cc8 | (unique, 0x10000346, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000346, 4) | (unique, 0x55e00, 4) | inferred |
| 250 | 0x343ccc | (unique, 0x10000352, 8) = (unique, 0x1000034a, 8) + (const, 0x7, 8) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (const, 0x7, 8) | exact |
| 251 | 0x343ccc | (unique, 0x1000034a, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000034a, 8) | (register, 0x4018, 8) | inferred |
| 252 | 0x343ccc | (unique, 0x23700, 8) = cast((unique, 0x10000352, 8)) | (unique, 0x23700, 8) | (unique, 0x10000352, 8) | inferred |
| 253 | 0x343cd0 | (unique, 0x10000332, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000332, 8) | (unique, 0x23700, 8) | inferred |
| 254 | 0x343cd4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 255 | 0x343cd4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 256 | 0x343cd4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 257 | 0x343cd4 | (register, 0x4050, 8) = phi((unique, 0x10000332, 8), (unique, 0x1000033a, 8)) | (register, 0x4050, 8) | (unique, 0x10000332, 8), (unique, 0x1000033a, 8) | inferred |
| 258 | 0x343cd8 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 259 | 0x343cd8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000035a, 8) | exact |
| 260 | 0x343cd8 | (unique, 0x1000035a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000035a, 8) | (unique, 0xcb00, 8) | inferred |
| 261 | 0x343cdc | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 262 | 0x343cdc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 263 | 0x343ce0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 264 | 0x343ce0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 265 | 0x343ce4 | (unique, 0x24300, 4) = int_and((register, 0x4060, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4060, 4), (const, 0x3, 4) | inferred |
| 266 | 0x343ce4 | (register, 0x4060, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4060, 4) | (unique, 0x4d400, 1) | inferred |
| 267 | 0x343ce8 | (unique, 0x81900, 4) = int_zext((unique, 0x10000064, 1)) | (unique, 0x81900, 4) | (unique, 0x10000064, 1) | inferred |
| 268 | 0x343ce8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 269 | 0x343ce8 | (unique, 0x10000064, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x10000064, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 270 | 0x343cec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 271 | 0x343cf0 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 272 | 0x343cf0 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 273 | 0x343cf0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000212, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000212, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 274 | 0x343cf0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000362, 8) | exact |
| 275 | 0x343cf0 | (unique, 0x10000212, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000212, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 276 | 0x343cf0 | (unique, 0x10000362, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000362, 8) | (unique, 0xe300, 8) | inferred |
| 277 | 0x343cf4 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 278 | 0x343cf4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 279 | 0x343cf4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000021a, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021a, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 280 | 0x343cf4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000036a, 8) | exact |
| 281 | 0x343cf4 | (unique, 0x1000021a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000021a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 282 | 0x343cf4 | (unique, 0x1000036a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000036a, 8) | (unique, 0xe300, 8) | inferred |
| 283 | 0x343cf8 | (unique, 0x100000fe, 2) = int_right((unique, 0x4d600, 2), (const, 0x1, 4)) | (unique, 0x100000fe, 2) | (unique, 0x4d600, 2), (const, 0x1, 4) | inferred |
| 284 | 0x343d00 | (unique, 0x10000136, 2) = int_and((unique, 0x4d600, 2), (const, 0x1f, 2)) | (unique, 0x10000136, 2) | (unique, 0x4d600, 2), (const, 0x1f, 2) | inferred |
| 285 | 0x343d00 | (unique, 0x10000134, 2) = int_and((unique, 0x100000fe, 2), (const, 0x7fe0, 2)) | (unique, 0x10000134, 2) | (unique, 0x100000fe, 2), (const, 0x7fe0, 2) | inferred |
| 286 | 0x343d00 | (unique, 0x74f00, 2) = int_or((unique, 0x10000134, 2), (unique, 0x10000136, 2)) | (unique, 0x74f00, 2) | (unique, 0x10000134, 2), (unique, 0x10000136, 2) | inferred |
| 287 | 0x343d04 | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 288 | 0x343d04 | (register, 0x4070, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4070, 4) | (unique, 0x4d400, 1) | inferred |
| 289 | 0x343d08 | (unique, 0x81900, 4) = int_zext((unique, 0x1000007d, 1)) | (unique, 0x81900, 4) | (unique, 0x1000007d, 1) | inferred |
| 290 | 0x343d08 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 291 | 0x343d08 | (unique, 0x1000007d, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x1000007d, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 292 | 0x343d0c | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0x3, 4) | inferred |
| 293 | 0x343d0c | (register, 0x4078, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4078, 4) | (unique, 0x4d400, 1) | inferred |
| 294 | 0x343d10 | (unique, 0x81900, 4) = int_zext((unique, 0x10000082, 1)) | (unique, 0x81900, 4) | (unique, 0x10000082, 1) | inferred |
| 295 | 0x343d10 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 296 | 0x343d10 | (unique, 0x10000082, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x10000082, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 297 | 0x343d14 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 298 | 0x343d14 | *((unique, 0x10000372, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000372, 8), (unique, 0x74f00, 2) | exact |
| 299 | 0x343d14 | (unique, 0x10000372, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000372, 8) | (unique, 0xcb00, 8) | inferred |
| 300 | 0x343d18 | (unique, 0x24300, 4) = int_and((register, 0x4080, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4080, 4), (const, 0x3, 4) | inferred |
| 301 | 0x343d18 | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 302 | 0x343d1c | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 303 | 0x343d1c | (unique, 0x10000148, 1) = int_or((unique, 0x1000014a, 1), (unique, 0x1000014b, 1)) | (unique, 0x10000148, 1) | (unique, 0x1000014a, 1), (unique, 0x1000014b, 1) | inferred |
| 304 | 0x343d20 | (unique, 0x81900, 4) = int_zext((unique, 0x10000087, 1)) | (unique, 0x81900, 4) | (unique, 0x10000087, 1) | inferred |
| 305 | 0x343d20 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 306 | 0x343d20 | (unique, 0x10000087, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000087, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 307 | 0x343d24 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 308 | 0x343d24 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 309 | 0x343d24 | (unique, 0xe300, 8) = ptradd((unique, 0x10000222, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000222, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 310 | 0x343d24 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000037a, 8) | exact |
| 311 | 0x343d24 | (unique, 0x10000222, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000222, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 312 | 0x343d24 | (unique, 0x1000037a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000037a, 8) | (unique, 0xe300, 8) | inferred |
| 313 | 0x343d28 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 314 | 0x343d28 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 315 | 0x343d28 | (unique, 0xe300, 8) = ptradd((unique, 0x1000022a, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000022a, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 316 | 0x343d28 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000382, 8) | exact |
| 317 | 0x343d28 | (unique, 0x1000022a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000022a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 318 | 0x343d28 | (unique, 0x10000382, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000382, 8) | (unique, 0xe300, 8) | inferred |
| 319 | 0x343d2c | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 320 | 0x343d2c | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 321 | 0x343d2c | (unique, 0xe300, 8) = ptradd((unique, 0x10000232, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000232, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 322 | 0x343d2c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000038a, 8) | exact |
| 323 | 0x343d2c | (unique, 0x10000232, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000232, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 324 | 0x343d2c | (unique, 0x1000038a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000038a, 8) | (unique, 0xe300, 8) | inferred |
| 325 | 0x343d30 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 326 | 0x343d30 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 327 | 0x343d30 | (unique, 0xe300, 8) = ptradd((unique, 0x1000023a, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000023a, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 328 | 0x343d30 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000392, 8) | exact |
| 329 | 0x343d30 | (unique, 0x1000023a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000023a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 330 | 0x343d30 | (unique, 0x10000392, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000392, 8) | (unique, 0xe300, 8) | inferred |
| 331 | 0x343d34 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 332 | 0x343d34 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 333 | 0x343d34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000242, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000242, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 334 | 0x343d34 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000039a, 8) | exact |
| 335 | 0x343d34 | (unique, 0x10000242, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000242, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 336 | 0x343d34 | (unique, 0x1000039a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000039a, 8) | (unique, 0xe300, 8) | inferred |
| 337 | 0x343d38 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 338 | 0x343d38 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 339 | 0x343d38 | (unique, 0xe300, 8) = ptradd((unique, 0x1000024a, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000024a, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 340 | 0x343d38 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100003a2, 8) | exact |
| 341 | 0x343d38 | (unique, 0x1000024a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000024a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 342 | 0x343d38 | (unique, 0x100003a2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003a2, 8) | (unique, 0xe300, 8) | inferred |
| 343 | 0x343d3c | (unique, 0x81900, 4) = int_zext((unique, 0x10000100, 1)) | (unique, 0x81900, 4) | (unique, 0x10000100, 1) | inferred |
| 344 | 0x343d3c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 345 | 0x343d3c | (unique, 0x10000100, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 4)) | (unique, 0x10000100, 1) | (unique, 0x4d400, 1), (const, 0x4, 4) | inferred |
| 346 | 0x343d40 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 347 | 0x343d40 | (unique, 0x1000014e, 1) = int_or((unique, 0x10000150, 1), (unique, 0x10000151, 1)) | (unique, 0x1000014e, 1) | (unique, 0x10000150, 1), (unique, 0x10000151, 1) | inferred |
| 348 | 0x343d44 | (unique, 0x81900, 4) = int_zext((unique, 0x10000101, 1)) | (unique, 0x81900, 4) | (unique, 0x10000101, 1) | inferred |
| 349 | 0x343d44 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 350 | 0x343d44 | (unique, 0x10000101, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 4)) | (unique, 0x10000101, 1) | (unique, 0x4d400, 1), (const, 0x4, 4) | inferred |
| 351 | 0x343d48 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 352 | 0x343d48 | (unique, 0x10000154, 1) = int_or((unique, 0x10000156, 1), (unique, 0x10000157, 1)) | (unique, 0x10000154, 1) | (unique, 0x10000156, 1), (unique, 0x10000157, 1) | inferred |
| 353 | 0x343d4c | (unique, 0x81900, 4) = int_zext((unique, 0x10000102, 1)) | (unique, 0x81900, 4) | (unique, 0x10000102, 1) | inferred |
| 354 | 0x343d4c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 355 | 0x343d4c | (unique, 0x10000102, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 4)) | (unique, 0x10000102, 1) | (unique, 0x4d400, 1), (const, 0x4, 4) | inferred |
| 356 | 0x343d50 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 357 | 0x343d50 | (unique, 0x1000015a, 1) = int_or((unique, 0x1000015c, 1), (unique, 0x1000015d, 1)) | (unique, 0x1000015a, 1) | (unique, 0x1000015c, 1), (unique, 0x1000015d, 1) | inferred |
| 358 | 0x343d54 | (unique, 0x81900, 4) = int_zext((unique, 0x10000103, 1)) | (unique, 0x81900, 4) | (unique, 0x10000103, 1) | inferred |
| 359 | 0x343d54 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 360 | 0x343d54 | (unique, 0x10000103, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000103, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 361 | 0x343d58 | (register, 0x4060, 8) = int_zext((unique, 0x1000009c, 1)) | (register, 0x4060, 8) | (unique, 0x1000009c, 1) | inferred |
| 362 | 0x343d58 | (unique, 0x1000009c, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 8)) | (unique, 0x1000009c, 1) | (unique, 0x4d400, 1), (const, 0x4, 8) | inferred |
| 363 | 0x343d5c | (register, 0x4070, 8) = int_zext((unique, 0x1000009d, 1)) | (register, 0x4070, 8) | (unique, 0x1000009d, 1) | inferred |
| 364 | 0x343d5c | (unique, 0x1000009d, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 8)) | (unique, 0x1000009d, 1) | (unique, 0x4d400, 1), (const, 0x4, 8) | inferred |
| 365 | 0x343d60 | (register, 0x4078, 8) = int_zext((unique, 0x1000009e, 1)) | (register, 0x4078, 8) | (unique, 0x1000009e, 1) | inferred |
| 366 | 0x343d60 | (unique, 0x1000009e, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 8)) | (unique, 0x1000009e, 1) | (unique, 0x4d400, 1), (const, 0x4, 8) | inferred |
| 367 | 0x343d64 | (register, 0x4080, 8) = int_zext((unique, 0x1000009f, 1)) | (register, 0x4080, 8) | (unique, 0x1000009f, 1) | inferred |
| 368 | 0x343d64 | (unique, 0x1000009f, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x1000009f, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 369 | 0x343d68 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 370 | 0x343d68 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 371 | 0x343d68 | (unique, 0xe300, 8) = ptradd((unique, 0x10000252, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000252, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 372 | 0x343d68 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100003aa, 8) | exact |
| 373 | 0x343d68 | (unique, 0x10000252, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000252, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 374 | 0x343d68 | (unique, 0x100003aa, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003aa, 8) | (unique, 0xe300, 8) | inferred |
| 375 | 0x343d6c | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 376 | 0x343d6c | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 377 | 0x343d6c | (unique, 0xe300, 8) = ptradd((unique, 0x1000025a, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000025a, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 378 | 0x343d6c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100003b2, 8) | exact |
| 379 | 0x343d6c | (unique, 0x1000025a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000025a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 380 | 0x343d6c | (unique, 0x100003b2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003b2, 8) | (unique, 0xe300, 8) | inferred |
| 381 | 0x343d70 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 382 | 0x343d70 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 383 | 0x343d70 | (unique, 0xe300, 8) = ptradd((unique, 0x10000262, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000262, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 384 | 0x343d70 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100003ba, 8) | exact |
| 385 | 0x343d70 | (unique, 0x10000262, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000262, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 386 | 0x343d70 | (unique, 0x100003ba, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003ba, 8) | (unique, 0xe300, 8) | inferred |
| 387 | 0x343d74 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 388 | 0x343d74 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 389 | 0x343d74 | (unique, 0xe300, 8) = ptradd((unique, 0x1000026a, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000026a, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 390 | 0x343d74 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100003c2, 8) | exact |
| 391 | 0x343d74 | (unique, 0x1000026a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000026a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 392 | 0x343d74 | (unique, 0x100003c2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003c2, 8) | (unique, 0xe300, 8) | inferred |
| 393 | 0x343d78 | (register, 0x4060, 8) = int_and((register, 0x4060, 8), (const, 0xc, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 394 | 0x343d7c | (register, 0x4070, 8) = int_and((register, 0x4070, 8), (const, 0xc, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xc, 8) | inferred |
| 395 | 0x343d80 | (register, 0x4078, 8) = int_and((register, 0x4078, 8), (const, 0xc, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xc, 8) | inferred |
| 396 | 0x343d84 | (register, 0x4080, 8) = int_and((register, 0x4080, 8), (const, 0xc, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0xc, 8) | inferred |
| 397 | 0x343d88 | (unique, 0xe300, 8) = ptradd((unique, 0x10000272, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000272, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 398 | 0x343d88 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100003ca, 8) | exact |
| 399 | 0x343d88 | (unique, 0x10000272, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000272, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 400 | 0x343d88 | (unique, 0x100003ca, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003ca, 8) | (unique, 0xe300, 8) | inferred |
| 401 | 0x343d8c | (unique, 0xe300, 8) = ptradd((unique, 0x1000027a, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000027a, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 402 | 0x343d8c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100003d2, 8) | exact |
| 403 | 0x343d8c | (unique, 0x1000027a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000027a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 404 | 0x343d8c | (unique, 0x100003d2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003d2, 8) | (unique, 0xe300, 8) | inferred |
| 405 | 0x343d90 | (unique, 0xe300, 8) = ptradd((unique, 0x10000282, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000282, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 406 | 0x343d90 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100003da, 8) | exact |
| 407 | 0x343d90 | (unique, 0x10000282, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000282, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 408 | 0x343d90 | (unique, 0x100003da, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003da, 8) | (unique, 0xe300, 8) | inferred |
| 409 | 0x343d94 | (unique, 0xe300, 8) = ptradd((unique, 0x1000028a, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000028a, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 410 | 0x343d94 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100003e2, 8) | exact |
| 411 | 0x343d94 | (unique, 0x1000028a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000028a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 412 | 0x343d94 | (unique, 0x100003e2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003e2, 8) | (unique, 0xe300, 8) | inferred |
| 413 | 0x343d98 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 414 | 0x343d98 | (unique, 0x10000146, 1) = int_or((unique, 0x10000148, 1), (unique, 0x10000149, 1)) | (unique, 0x10000146, 1) | (unique, 0x10000148, 1), (unique, 0x10000149, 1) | inferred |
| 415 | 0x343d9c | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 416 | 0x343d9c | (unique, 0x1000014c, 1) = int_or((unique, 0x1000014e, 1), (unique, 0x1000014f, 1)) | (unique, 0x1000014c, 1) | (unique, 0x1000014e, 1), (unique, 0x1000014f, 1) | inferred |
| 417 | 0x343da0 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 418 | 0x343da0 | (unique, 0x10000152, 1) = int_or((unique, 0x10000154, 1), (unique, 0x10000155, 1)) | (unique, 0x10000152, 1) | (unique, 0x10000154, 1), (unique, 0x10000155, 1) | inferred |
| 419 | 0x343da4 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 420 | 0x343da4 | (unique, 0x10000158, 1) = int_or((unique, 0x1000015a, 1), (unique, 0x1000015b, 1)) | (unique, 0x10000158, 1) | (unique, 0x1000015a, 1), (unique, 0x1000015b, 1) | inferred |
| 421 | 0x343da8 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 422 | 0x343da8 | (unique, 0x74e00, 1) = int_or((unique, 0x10000146, 1), (unique, 0x10000147, 1)) | (unique, 0x74e00, 1) | (unique, 0x10000146, 1), (unique, 0x10000147, 1) | inferred |
| 423 | 0x343dac | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 424 | 0x343dac | (unique, 0x74e00, 1) = int_or((unique, 0x1000014c, 1), (unique, 0x1000014d, 1)) | (unique, 0x74e00, 1) | (unique, 0x1000014c, 1), (unique, 0x1000014d, 1) | inferred |
| 425 | 0x343db0 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 426 | 0x343db0 | (unique, 0x74e00, 1) = int_or((unique, 0x10000152, 1), (unique, 0x10000153, 1)) | (unique, 0x74e00, 1) | (unique, 0x10000152, 1), (unique, 0x10000153, 1) | inferred |
| 427 | 0x343db4 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 428 | 0x343db4 | (unique, 0x74800, 1) = int_or((unique, 0x10000158, 1), (unique, 0x10000159, 1)) | (unique, 0x74800, 1) | (unique, 0x10000158, 1), (unique, 0x10000159, 1) | inferred |
| 429 | 0x343db8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 430 | 0x343dc0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 431 | 0x343dc0 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 432 | 0x343dc0 | (unique, 0x10000147, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000147, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 433 | 0x343dc0 | (unique, 0x10000149, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000149, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 434 | 0x343dc0 | (unique, 0x1000014a, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x1000014a, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 435 | 0x343dc0 | (unique, 0x1000014b, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000014b, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 436 | 0x343dc4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 437 | 0x343dc4 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 438 | 0x343dc4 | (unique, 0x1000014d, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000014d, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 439 | 0x343dc4 | (unique, 0x1000014f, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000014f, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 440 | 0x343dc4 | (unique, 0x10000150, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x10000150, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 441 | 0x343dc4 | (unique, 0x10000151, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000151, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 442 | 0x343dc8 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 443 | 0x343dc8 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 444 | 0x343dc8 | (unique, 0x10000153, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000153, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 445 | 0x343dc8 | (unique, 0x10000155, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000155, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 446 | 0x343dc8 | (unique, 0x10000156, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x10000156, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 447 | 0x343dc8 | (unique, 0x10000157, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000157, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 448 | 0x343dcc | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 449 | 0x343dcc | *((register, 0x4050, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74800, 1) | exact |
| 450 | 0x343dcc | (unique, 0x10000159, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000159, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 451 | 0x343dcc | (unique, 0x1000015b, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000015b, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 452 | 0x343dcc | (unique, 0x1000015c, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x1000015c, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 453 | 0x343dcc | (unique, 0x1000015d, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000015d, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 454 | 0x343dd0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 455 | 0x343dd0 | if ((unique, 0x2400, 1)) goto (ram, 0x343cd4, 1) |  | (ram, 0x343cd4, 1), (unique, 0x2400, 1) | inferred |
| 456 | 0x343dd0 | (unique, 0x1000033a, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000033a, 8) | (register, 0x4050, 8) | inferred |
| 457 | 0x343dd8 | (unique, 0x50c00, 4) = int_right((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 458 | 0x343ddc | (unique, 0x50c00, 4) = int_right((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 459 | 0x343de0 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 460 | 0x343de4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 461 | 0x343de4 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 462 | 0x343de4 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 463 | 0x343de8 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 464 | 0x343dec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 465 | 0x343dec | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 466 | 0x343dec | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 467 | 0x343df0 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 468 | 0x343dfc | *((register, 0x4020, 8)) = (const, 0x8c93, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8c93, 4) | exact |
| 469 | 0x343e00 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100003ea, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100003ea, 4) | inferred |
| 470 | 0x343e00 | if ((unique, 0x2400, 1)) goto (ram, 0x343f18, 1) |  | (ram, 0x343f18, 1), (unique, 0x2400, 1) | inferred |
| 471 | 0x343e00 | (unique, 0x100003ea, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100003ea, 4) | (unique, 0x55e00, 4) | inferred |
| 472 | 0x343e08 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 473 | 0x343e0c | (register, 0x4048, 8) = int_sext((unique, 0x100003ee, 4)) | (register, 0x4048, 8) | (unique, 0x100003ee, 4) | inferred |
| 474 | 0x343e0c | (unique, 0x100003ee, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100003ee, 4) | (unique, 0x55e00, 4) | inferred |
| 475 | 0x343e10 | (unique, 0x100003fa, 8) = (unique, 0x100003f2, 8) + (const, 0xf, 8) | (unique, 0x100003fa, 8) | (unique, 0x100003f2, 8), (const, 0xf, 8) | exact |
| 476 | 0x343e10 | (unique, 0x100003f2, 8) = cast((register, 0x4018, 8)) | (unique, 0x100003f2, 8) | (register, 0x4018, 8) | inferred |
| 477 | 0x343e10 | (unique, 0x23700, 8) = cast((unique, 0x100003fa, 8)) | (unique, 0x23700, 8) | (unique, 0x100003fa, 8) | inferred |
| 478 | 0x343e14 | (unique, 0x10000322, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000322, 8) | (unique, 0x23700, 8) | inferred |
| 479 | 0x343e18 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 480 | 0x343e18 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 481 | 0x343e18 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 482 | 0x343e18 | (register, 0x4050, 8) = phi((unique, 0x10000322, 8), (unique, 0x1000032a, 8)) | (register, 0x4050, 8) | (unique, 0x10000322, 8), (unique, 0x1000032a, 8) | inferred |
| 483 | 0x343e1c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 484 | 0x343e1c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000402, 8) | exact |
| 485 | 0x343e1c | (unique, 0x10000402, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000402, 8) | (unique, 0xcb00, 8) | inferred |
| 486 | 0x343e20 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 487 | 0x343e20 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 488 | 0x343e24 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 489 | 0x343e24 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 490 | 0x343e28 | (unique, 0x24300, 4) = int_and((register, 0x4060, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4060, 4), (const, 0x3, 4) | inferred |
| 491 | 0x343e28 | (register, 0x4060, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4060, 4) | (unique, 0x4d400, 1) | inferred |
| 492 | 0x343e2c | (unique, 0x81900, 4) = int_zext((unique, 0x100000b4, 1)) | (unique, 0x81900, 4) | (unique, 0x100000b4, 1) | inferred |
| 493 | 0x343e2c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 494 | 0x343e2c | (unique, 0x100000b4, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x100000b4, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 495 | 0x343e30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 496 | 0x343e34 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 497 | 0x343e34 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 498 | 0x343e34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000292, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000292, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 499 | 0x343e34 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000040a, 8) | exact |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x343b28\n0x343b34"]
    BB1["Block 1\n0x343c94\n0x343ca0"]
    BB2["Block 2\n0x343ca0\n0x343ca0"]
    BB3["Block 3\n0x343ca0\n0x343ca8"]
    BB4["Block 4\n0x343ca8\n0x343ca8"]
    BB5["Block 5\n0x343ca8\n0x343cbc"]
    BB6["Block 6\n0x343cc0\n0x343cd0"]
    BB7["Block 7\n0x343cd4\n0x343dd0"]
    BB8["Block 8\n0x343b38\n0x343b40"]
    BB9["Block 9\n0x343dd8\n0x343de4"]
    BB10["Block 10\n0x343de4\n0x343de4"]
    BB11["Block 11\n0x343de4\n0x343dec"]
    BB12["Block 12\n0x343dec\n0x343dec"]
    BB13["Block 13\n0x343dec\n0x343e00"]
    BB14["Block 14\n0x343e04\n0x343e14"]
    BB15["Block 15\n0x343e18\n0x343f14"]
    BB16["Block 16\n0x343b44\n0x343b4c"]
    BB17["Block 17\n0x343b50\n0x343b5c"]
    BB18["Block 18\n0x343b5c\n0x343b5c"]
    BB19["Block 19\n0x343b5c\n0x343b64"]
    BB20["Block 20\n0x343b64\n0x343b64"]
    BB21["Block 21\n0x343b64\n0x343b78"]
    BB22["Block 22\n0x343b7c\n0x343b8c"]
    BB23["Block 23\n0x343b90\n0x343c8c"]
    BB24["Block 24\n0x343f18\n0x343f18"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x343b28 | 0x343b34 | 0 | 2 |
| 1 | 0x343c94 | 0x343ca0 | 1 | 2 |
| 2 | 0x343ca0 | 0x343ca0 | 1 | 1 |
| 3 | 0x343ca0 | 0x343ca8 | 2 | 2 |
| 4 | 0x343ca8 | 0x343ca8 | 1 | 1 |
| 5 | 0x343ca8 | 0x343cbc | 2 | 2 |
| 6 | 0x343cc0 | 0x343cd0 | 1 | 1 |
| 7 | 0x343cd4 | 0x343dd0 | 2 | 2 |
| 8 | 0x343b38 | 0x343b40 | 1 | 2 |
| 9 | 0x343dd8 | 0x343de4 | 1 | 2 |
| 10 | 0x343de4 | 0x343de4 | 1 | 1 |
| 11 | 0x343de4 | 0x343dec | 2 | 2 |
| 12 | 0x343dec | 0x343dec | 1 | 1 |
| 13 | 0x343dec | 0x343e00 | 2 | 2 |
| 14 | 0x343e04 | 0x343e14 | 1 | 1 |
| 15 | 0x343e18 | 0x343f14 | 2 | 2 |
| 16 | 0x343b44 | 0x343b4c | 1 | 2 |
| 17 | 0x343b50 | 0x343b5c | 1 | 2 |
| 18 | 0x343b5c | 0x343b5c | 1 | 1 |
| 19 | 0x343b5c | 0x343b64 | 2 | 2 |
| 20 | 0x343b64 | 0x343b64 | 1 | 1 |
| 21 | 0x343b64 | 0x343b78 | 2 | 2 |
| 22 | 0x343b7c | 0x343b8c | 1 | 1 |
| 23 | 0x343b90 | 0x343c8c | 2 | 2 |
| 24 | 0x343f18 | 0x343f18 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x343b28\n0x343b37"]
    BB1["Block 1\n0x343b38\n0x343b43"]
    BB2["Block 2\n0x343b44\n0x343b4f"]
    BB3["Block 3\n0x343b50\n0x343b7b"]
    BB4["Block 4\n0x343b7c\n0x343b8f"]
    BB5["Block 5\n0x343b90\n0x343c8f"]
    BB6["Block 6\n0x343c90\n0x343c93"]
    BB7["Block 7\n0x343c94\n0x343cbf"]
    BB8["Block 8\n0x343cc0\n0x343cd3"]
    BB9["Block 9\n0x343cd4\n0x343dd3"]
    BB10["Block 10\n0x343dd4\n0x343dd7"]
    BB11["Block 11\n0x343dd8\n0x343e03"]
    BB12["Block 12\n0x343e04\n0x343e17"]
    BB13["Block 13\n0x343e18\n0x343f17"]
    BB14["Block 14\n0x343f18\n0x343f1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x343b28 | 0x343b37 | 4 |
| 1 | 0x343b38 | 0x343b43 | 3 |
| 2 | 0x343b44 | 0x343b4f | 3 |
| 3 | 0x343b50 | 0x343b7b | 11 |
| 4 | 0x343b7c | 0x343b8f | 5 |
| 5 | 0x343b90 | 0x343c8f | 64 |
| 6 | 0x343c90 | 0x343c93 | 1 |
| 7 | 0x343c94 | 0x343cbf | 11 |
| 8 | 0x343cc0 | 0x343cd3 | 5 |
| 9 | 0x343cd4 | 0x343dd3 | 64 |
| 10 | 0x343dd4 | 0x343dd7 | 1 |
| 11 | 0x343dd8 | 0x343e03 | 11 |
| 12 | 0x343e04 | 0x343e17 | 5 |
| 13 | 0x343e18 | 0x343f17 | 64 |
| 14 | 0x343f18 | 0x343f1b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 13 | 14 |
| 14 | 15 |
| 8 | 16 |
| 16 | 17 |
| 21 | 22 |
| 22 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | format | typedef GLenum uint |
| parameter | width | typedef GLuint uint |
| parameter | height | typedef GLuint uint |
| parameter | data | GLvoid * |
| parameter | newFormat | GLenum * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0x100004c2, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0x10000372, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0x1000041a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    dxtSwizzler_InlineSwizzleATC["dxtSwizzler_InlineSwizzleATC"]
    wrapped_glCompressedTexImage2D_caller["wrapped_glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D_caller --> dxtSwizzler_InlineSwizzleATC
    wrapped_glCompressedTexImage2D_caller["wrapped_glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D_caller --> dxtSwizzler_InlineSwizzleATC
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `wrapped_glCompressedTexImage2D` | `—` | `0x3451d4` |
| `wrapped_glCompressedTexImage2D` | `—` | `0x345440` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8670f8` | — | — | INDIRECTION | No | Yes |
| `0x888d28` | — | — | DATA | No | Yes |
| `0x345560` | wrapped_glCompressedTexImage2D | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x345360` | wrapped_glCompressedTexImage2D | — | UNCONDITIONAL_CALL | Yes | Yes |
