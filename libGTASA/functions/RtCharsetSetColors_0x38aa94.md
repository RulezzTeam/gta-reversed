# Function: `RtCharsetSetColors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38aa94` |
| **Signature** | `RtCharset * RtCharsetSetColors(RtCharset * charSet, RwRGBA * foreGround, RwRGBA * backGround)` |
| **Return Type** | `RtCharset *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x38aa94` .. `0x38ac07` |

## Function Metadata

**Comment:**

rtcharse.cpp:343
DWARF DIE: 164a60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38aa94
 * Signature: RtCharset * RtCharsetSetColors(RtCharset * charSet, RwRGBA * foreGround, RwRGBA * backGround)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtCharsetBufferFlush @ 0x322730 | (global)
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: RwImageAllocatePixels @ 0x330c20 | (global)
 * CALLEE: RwRasterSetFromImage @ 0x325080 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * TYPE: uint | uint
 * TYPE: RwImage * | RwImage
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0 * | anon_union_4_2_77b2c258_for_RwRGBA_Base_0
 * TYPE: RtAtariGlyph * | RtAtariGlyph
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
 * TYPE: long | long
 * TYPE: RtCharset * | RtCharset
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: RtGlyphRow * | RtGlyphRow
 */

/* rtcharse.cpp:343
   DWARF DIE: 164a60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtCharset * RtCharsetSetColors(RtCharset *charSet,RwRGBA *foreGround,RwRGBA *backGround)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  RwImage *image;
  RwImage *pRVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *paVar8;
  RtAtariGlyph *paRVar9;
  RwUInt8 *pRVar10;
  int iVar11;
  int iVar12;
  RtGlyphRow *pRVar13;
  RwUInt8 *pRVar14;
  RwError local_38;
  
                    /* Unresolved local var: RtCharset * result@[???] */
  if (((charSet == (RtCharset *)0x0) || (foreGround == (RwRGBA *)0x0)) ||
     (backGround == (RwRGBA *)0x0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38.pluginID = 0;
    local_38.errorCode = _rwerror(-0x7fffffea);
    RwErrorSet(&local_38);
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwInt32 rasSize@[???]
                       Unresolved local var: RwImage * image@[???]
                       Unresolved local var: RtCharsetDesc desc@[???] */
    if ((_rtgBuffer.initialised != 0) && (_rtgBuffer.charSet == charSet)) {
      RtCharsetBufferFlush();
    }
    image = RwImageCreate(0x80,0x80,8);
    if (image != (RwImage *)0x0) {
      pRVar4 = RwImageAllocatePixels(image);
      if (pRVar4 == (RwImage *)0x0) {
        charSet = (RtCharset *)0x0;
      }
      else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwImage * new_image@[???]
                       Unresolved local var: RwRGBA * palette@[???] */
        paVar8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)image->palette;
        iVar7 = 0;
        iVar11 = 1;
        *paVar8 = (backGround->super_RwRGBA_Base).field_0;
        *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)&paVar8[1].field_0.red =
             (foreGround->super_RwRGBA_Base).field_0;
        iVar1 = image->stride;
                    /* Begin: inline RwImage * CharsetImageSet(RwImage * image)
                       Unresolved local var: RwInt32 column@[???]
                       Unresolved local var: RwInt32 row@[???]
                       Unresolved local var: RwInt32 j@[???]
                       Unresolved local var: RwUInt32 stride@[???]
                       Unresolved local var: RwUInt8 * charBase@[???]
                       Unresolved local var: RtGlyphRow * charBitsIn@[???] */
        pRVar10 = image->cpPixels;
        paRVar9 = _rtCharsetAtariFontGet::charSetBits;
        iVar6 = 0;
        do {
                    /* Begin: lexical_block_0_0_0_0 - Disjoint
                       Unresolved local var: RwUInt8 * charRow@[???] */
          iVar12 = 0;
          pRVar13 = *paRVar9;
          pRVar14 = pRVar10 + (uint)(iVar6 * 9 + iVar1 * 0xf * iVar7);
          do {
                    /* Begin: inline RtGlyphRow * CharsetGlyphSet(RtGlyphRow * charBitsIn,
                       RtCharsetDesc * desc, RwUInt8 * charRow, RwInt32 stride)
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwInt32 height_internal@[???]
                       Unresolved local var: RwUInt8 * target@[???] */
            pRVar14[8] = '\0';
            pRVar14[0] = '\0';
            pRVar14[1] = '\0';
            pRVar14[2] = '\0';
            pRVar14[3] = '\0';
            pRVar14[4] = '\0';
            pRVar14[5] = '\0';
            pRVar14[6] = '\0';
            pRVar14[7] = '\0';
            uVar3 = (uint)*pRVar13;
            if (*pRVar13 != 0) {
              lVar5 = 0;
              do {
                bVar2 = (byte)uVar3;
                uVar3 = uVar3 >> 1;
                pRVar14[lVar5] = bVar2 & 1;
                lVar5 = lVar5 + 1;
              } while (uVar3 != 0);
            }
            iVar12 = iVar12 + 1;
            pRVar13 = pRVar13 + 1;
            pRVar14 = pRVar14 + iVar1;
          } while (iVar12 != 0xf);
          iVar11 = iVar11 + 1;
          if (iVar6 == 0xd) {
            iVar7 = iVar7 + 1;
          }
          iVar12 = 0;
          if (iVar6 != 0xd) {
            iVar12 = iVar6 + 1;
          }
          paRVar9 = (RtAtariGlyph *)((long)paRVar9 + 0xf);
          iVar6 = iVar12;
        } while (iVar11 != 0x5c);
        RwRasterSetFromImage(charSet,image);
      }
      RwImageDestroy(image);
      return charSet;
    }
  }
  return (RtCharset *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38aab4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x38aab4` | **CBRANCH** | `` | `(ram, 0x38abc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38aab8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x38aab8` | **CBRANCH** | `` | `(ram, 0x38abc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38aabc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x38aabc` | **CBRANCH** | `` | `(ram, 0x38abc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x38aacc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x38aacc` | **CBRANCH** | `` | `(ram, 0x38aae0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38aad4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99b060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 9 | `0x38aad8` | **CBRANCH** | `` | `(ram, 0x38aae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x38aadc` | **CALL** | `` | `(ram, 0x322730, 8)` | Direct function call |
| 11 | `0x38aadc` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x38aadc` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x38aae0` | **MULTIEQUAL** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x38aae0` | **MULTIEQUAL** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x38aaec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (const, 0x80, 4), (const, 0x80, 4), (const, 0x8, 4)` | Direct function call |
| 16 | `0x38aaec` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x38aaec` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x38aaf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x38aaf4` | **CBRANCH** | `` | `(ram, 0x38abdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x38aafc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x38aafc` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x38aafc` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x38ab00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x38ab00` | **CBRANCH** | `` | `(ram, 0x38abe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x38ab04` | **LOAD** | `(unique, 0x10000133, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x38ab04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x38ab04` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 28 | `0x38ab08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 29 | `0x38ab08` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x38ab08` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x38ab0c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x38ab10` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x38ab14` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x38ab18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x38ab18` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x38ab18` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x38ab1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 38 | `0x38ab1c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x38ab1c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x38ab20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x38ab20` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x38ab20` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x38ab20` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x38ab20` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x38ab20` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x38ab20` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 47 | `0x38ab24` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x38ab24` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x38ab24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x38ab28` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x38ab28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x38ab30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x8140d0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x38ab38` | **INT_MULT** | `(unique, 0x10000073, 4)` | `(unique, 0x4cd00, 4), (const, 0xf, 4)` | Integer multiplication |
| 54 | `0x38ab38` | **COPY** | `(unique, 0x1000012b, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 55 | `0x38ab3c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x38ab3c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000012b, 4), (unique, 0x1000012f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x38ab3c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x38ab3c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x38ab3c` | **INT_MULT** | `(unique, 0x10000077, 4)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Integer multiplication |
| 60 | `0x38ab3c` | **MULTIEQUAL** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (ram, 0x99b058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x38ab3c` | **MULTIEQUAL** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (ram, 0x99b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x38ab40` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x10000073, 4), (register, 0x4048, 4)` | Integer multiplication |
| 63 | `0x38ab40` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x10000077, 4), (unique, 0x51200, 4)` | Integer addition |
| 64 | `0x38ab40` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x1000014b, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x38ab40` | **CAST** | `(unique, 0x1000014b, 4)` | `(unique, 0x51400, 4)` | Type cast without changing bit representation |
| 66 | `0x38ab44` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x38ab48` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x38ab4c` | **COPY** | `(unique, 0x10000113, 8)` | `(unique, 0x1000014f, 8)` | Direct copy/assignment of a value |
| 69 | `0x38ab4c` | **COPY** | `(unique, 0x1000011b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 70 | `0x38ab4c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x38ab50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x38ab50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x38ab50` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000113, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x38ab50` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x1000011b, 8), (unique, 0x10000123, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x38ab50` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x38ab50` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x38ab50` | **MULTIEQUAL** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (ram, 0x99b058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x38ab50` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x38ab50` | **MULTIEQUAL** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (ram, 0x99b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x38ab54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x38ab54` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x38ab54` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x38ab54` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(register, 0x4088, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x38ab54` | **PTRADD** | `(unique, 0x100000db, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x38ab54` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x38ab54` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4088, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x38ab54` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x38ab54` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(register, 0x4088, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x38ab54` | **PTRADD** | `(unique, 0x10000103, 8)` | `(register, 0x4088, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x38ab54` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(register, 0x4088, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x38ab54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x38ab54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x38ab54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x38ab54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x38ab54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x38ab54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x38ab54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x38ab58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 99 | `0x38ab58` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x38ab5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x38ab60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x38ab60` | **CBRANCH** | `` | `(ram, 0x38ab7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x38ab64` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x38ab68` | **INT_AND** | `(unique, 0x74900, 1)` | `(unique, 0x1000007b, 1), (const, 0x1, 1)` | Bitwise AND |
| 105 | `0x38ab68` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x38ab68` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x81900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x38ab68` | **MULTIEQUAL** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (ram, 0x99b058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x38ab68` | **MULTIEQUAL** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (ram, 0x99b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x38ab6c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x38ab70` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x38ab70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 112 | `0x38ab70` | **SUBPIECE** | `(unique, 0x1000007b, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x38ab70` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x38ab70` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x38ab74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 116 | `0x38ab78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x38ab78` | **CBRANCH** | `` | `(ram, 0x38ab68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x38ab7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 119 | `0x38ab7c` | **MULTIEQUAL** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (ram, 0x99b058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x38ab7c` | **MULTIEQUAL** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (ram, 0x99b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x38ab80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 122 | `0x38ab84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x38ab8c` | **CBRANCH** | `` | `(ram, 0x38ab50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x38ab8c` | **COPY** | `(unique, 0x10000123, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 125 | `0x38ab94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x38ab98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 127 | `0x38ab9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x38ab9c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 129 | `0x38ab9c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x38aba0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x38aba0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000082, 1)` | Conditional branch based on boolean condition |
| 132 | `0x38aba0` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 133 | `0x38aba0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x38aba0` | **BOOL_NEGATE** | `(unique, 0x10000082, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 135 | `0x38aba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x5c, 4)` | Integer inequality comparison (!=) |
| 136 | `0x38aba8` | **INT_ADD** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0xf, 8)` | Integer addition |
| 137 | `0x38aba8` | **CAST** | `(unique, 0x10000157, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 138 | `0x38aba8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 139 | `0x38abac` | **CBRANCH** | `` | `(ram, 0x38ab3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x38abac` | **COPY** | `(unique, 0x1000012f, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 141 | `0x38abb8` | **CALL** | `` | `(ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 142 | `0x38abb8` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x38abb8` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x38abbc` | **BRANCH** | `` | `(ram, 0x38abe8, 1)` | Unconditional jump to target address |
| 145 | `0x38abc8` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x38abcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000016, 4)` | Direct function call |
| 147 | `0x38abcc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x38abcc` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x38abcc` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x38abd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x38abd8` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 152 | `0x38abd8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x38abd8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x38abd8` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x38abd8` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x38abdc` | **MULTIEQUAL** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (ram, 0x99b058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x38abdc` | **MULTIEQUAL** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (ram, 0x99b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x38abe4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 159 | `0x38abe8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x38abe8` | **MULTIEQUAL** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (ram, 0x99b058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x38abe8` | **MULTIEQUAL** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (ram, 0x99b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x38abec` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 163 | `0x38abec` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x38abec` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x38abf0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 166 | `0x38abf0` | **COPY** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4)` | Direct copy/assignment of a value |
| 167 | `0x38abf0` | **COPY** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8)` | Direct copy/assignment of a value |
| 168 | `0x38abf0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 169 | `0x38ac04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 170 | `0x38ac04` | **COPY** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4)` | Direct copy/assignment of a value |
| 171 | `0x38ac04` | **COPY** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8)` | Direct copy/assignment of a value |
| 172 | `0x38ac04` | **COPY** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4)` | Direct copy/assignment of a value |
| 173 | `0x38ac04` | **COPY** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8)` | Direct copy/assignment of a value |
| 174 | `0x38ac04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x81900, 4) | ? | — | 151 | 927 | 776 |
| uVar3 | (register, 0x4000, 4) | ? | — | 151 | 946 | 795 |
| uVar3 | (register, 0x4000, 4) | ? | — | 137 | 927 | 790 |
| image | (register, 0x4000, 8) | ? | — | 62 | 1097 | 1035 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 89 | 944 | 855 |
| bVar2 | (unique, 0x1000007b, 1) | ? | — | 148 | 946 | 798 |
| pRVar10 | (register, 0x4060, 8) | ? | — | 92 | 123 | 31 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 210 | 935 | 725 |
| iVar11 | (register, 0x4070, 4) | ? | — | 210 | 935 | 725 |
| iVar11 | (register, 0x4070, 4) | ? | — | 935 | 936 | 1 |
| paVar8 | (register, 0x4050, 8) | ? | — | 82 | 1121 | 1039 |
| paRVar9 | (unique, 0x23700, 8) | ? | — | 97 | 789 | 692 |
| paRVar9 | (unique, 0x23700, 8) | ? | — | 789 | 1127 | 338 |
| paRVar9 | (register, 0x4058, 8) | ? | — | 789 | 1126 | 337 |
| iVar6 | (unique, 0x1000012b, 4) | ? | — | 912 | 1119 | 207 |
| iVar6 | (unique, 0x1000012f, 4) | ? | — | 912 | 1120 | 208 |
| iVar6 | (register, 0x4040, 4) | ? | — | 219 | 945 | 726 |
| iVar7 | (unique, 0x34700, 4) | ? | — | 449 | 915 | 466 |
| iVar7 | (unique, 0x34700, 4) | ? | — | 227 | 449 | 222 |
| iVar7 | (register, 0x4048, 4) | ? | — | 113 | 915 | 802 |
| iVar7 | (register, 0x4048, 4) | ? | — | 914 | 915 | 1 |
| local_38 | (register, 0x4000, 4) | ? | — | 300 | 960 | 660 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 960 | 960 | 0 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 68 | 69 | 1 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 167 | 707 | 540 |
| lVar5 | (register, 0x4008, 8) | ? | — | 162 | 707 | 545 |
| lVar5 | (register, 0x4008, 8) | ? | — | 147 | 707 | 560 |
| charSet | (register, 0x4000, 8) | ? | — | 29 | 899 | 870 |
| charSet | (register, 0x4098, 8) | ? | — | 899 | 1087 | 188 |
| charSet | (register, 0x4098, 8) | ? | — | 289 | 899 | 610 |
| foreGround | (register, 0x4008, 8) | ? | — | 31 | 1093 | 1062 |
| backGround | (register, 0x4010, 8) | ? | — | 33 | 1092 | 1059 |
| pRVar14 | (unique, 0x1000011b, 8) | ? | — | 881 | 1117 | 236 |
| pRVar14 | (unique, 0x10000123, 8) | ? | — | 881 | 1118 | 237 |
| pRVar14 | (register, 0x4088, 8) | ? | — | 130 | 1108 | 978 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 176 | 923 | 747 |
| iVar12 | (unique, 0x3c500, 4) | ? | — | 467 | 1120 | 653 |
| iVar12 | (unique, 0x3c500, 4) | ? | — | 230 | 467 | 237 |
| iVar12 | (unique, 0x3c500, 4) | ? | — | 232 | 467 | 235 |
| iVar12 | (register, 0x4078, 4) | ? | — | 176 | 923 | 747 |
| iVar12 | (register, 0x4078, 4) | ? | — | 922 | 923 | 1 |
| pRVar13 | (unique, 0x23700, 8) | ? | — | 193 | 868 | 675 |
| pRVar13 | (unique, 0x10000113, 8) | ? | — | 868 | 1116 | 248 |
| pRVar13 | (register, 0x4080, 8) | ? | — | 136 | 868 | 732 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| charSet | RtCharset * | 3 |
| foreGround | RwRGBA * | 1 |
| backGround | RwRGBA * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| image | RwImage * | (register, 0x4000, 8) |
| pRVar4 | RwImage * | (register, 0x4000, 8) |
| charSet | RtCharset * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | 0x38ab68 | SUBPIECE@0x38ab70, INT_RIGHT@0x38ab6c |
| iVar11 | (register, 0x4070, 4) | 0x38ab3c | INT_ADD@0x38ab94 |
| paRVar9 | (register, 0x4058, 8) | 0x38ab3c | PTRSUB@0x38ab4c, CAST@0x38aba8 |
| iVar6 | (register, 0x4040, 4) | 0x38ab3c | INT_MULT@0x38ab3c, INT_EQUAL@0x38ab98, INT_ADD@0x38aba0 |
| iVar7 | (unique, 0x34700, 4) | 0x38ab9c | MULTIEQUAL@0x38ab3c |
| iVar7 | (register, 0x4048, 4) | 0x38ab3c | INT_MULT@0x38ab40, INT_ADD@0x38ab9c, MULTIEQUAL@0x38ab9c |
| lVar5 | (register, 0x4008, 8) | 0x38ab68 | PTRADD@0x38ab70, INT_ADD@0x38ab74 |
| charSet | (register, 0x4098, 8) | 0x38abe8 | COPY@0x38abf0 |
| pRVar14 | (register, 0x4088, 8) | 0x38ab50 | PTRADD@0x38ab50, PTRADD@0x38ab54, PTRADD@0x38ab54, PTRADD@0x38ab54, PTRADD@0x38ab54, PT... |
| iVar12 | (unique, 0x3c500, 4) | 0x38aba0 | COPY@0x38abac |
| iVar12 | (register, 0x4078, 4) | 0x38ab50 | INT_ADD@0x38ab7c |
| pRVar13 | (register, 0x4080, 8) | 0x38ab50 | LOAD@0x38ab58, PTRADD@0x38ab84 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 118

## Decompiler AST

Nodes: 375 | Edges: 374

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38aa94 | — |
| block_1 | BlockNode | B1 | 0x38aab8 | — |
| block_2 | BlockNode | B2 | 0x38aabc | — |
| block_3 | BlockNode | B3 | 0x38abc0 | — |
| block_4 | BlockNode | B4 | 0x38aac0 | — |
| block_5 | BlockNode | B5 | 0x38aad0 | — |
| block_6 | BlockNode | B6 | 0x38aadc | — |
| block_7 | BlockNode | B7 | 0x38aae0 | — |
| block_8 | BlockNode | B8 | 0x38aaf8 | — |
| block_9 | BlockNode | B9 | 0x38abe4 | — |
| block_10 | BlockNode | B10 | 0x38ab04 | — |
| block_11 | BlockNode | B11 | 0x38ab3c | — |
| block_12 | BlockNode | B12 | 0x38ab50 | — |
| block_13 | BlockNode | B13 | 0x38ab64 | — |
| block_14 | BlockNode | B14 | 0x38ab68 | — |
| block_15 | BlockNode | B15 | 0x38ab7c | — |
| block_16 | BlockNode | B16 | 0x38ab90 | — |
| block_17 | BlockNode | B17 | 0x38ab9c | — |
| block_18 | BlockNode | B18 | 0x38ab9c | — |
| block_19 | BlockNode | B19 | 0x38aba0 | — |
| block_20 | BlockNode | B20 | 0x38aba0 | — |
| block_21 | BlockNode | B21 | 0x38abb0 | — |
| block_22 | BlockNode | B22 | 0x38abe8 | — |
| block_23 | BlockNode | B23 | 0x38abdc | — |
| stmt_0 | StmtNode | assignment | 0x38aab4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38aab4 | 1 |
| expr_3 | ExprNode | None (ram, 0x38abc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38aab8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x38aab8 | 3 |
| expr_7 | ExprNode | None (ram, 0x38abc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38aabc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x38aabc | 5 |
| expr_11 | ExprNode | None (ram, 0x38abc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x38aacc | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b058, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x38aacc | 7 |
| expr_15 | ExprNode | None (ram, 0x38aae0, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x38aad4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0x99b060, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x38aad8 | 9 |
| expr_19 | ExprNode | None (ram, 0x38aae0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x38aadc | 10 |
| expr_21 | ExprNode | None (ram, 0x322730, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38aadc | 11 |
| expr_23 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38aadc | 12 |
| expr_25 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38aae0 | 13 |
| expr_27 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38aae0 | 14 |
| expr_29 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8) | — | — |
| stmt_30 | StmtNode | call | 0x38aaec | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (const, 0x80, 4), (const, 0x80, 4),... | — | — |
| stmt_32 | StmtNode | assignment | 0x38aaec | 16 |
| expr_33 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38aaec | 17 |
| expr_35 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38aaf4 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x38aaf4 | 19 |
| expr_39 | ExprNode | None (ram, 0x38abdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x38aafc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38aafc | 21 |
| expr_43 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38aafc | 22 |
| expr_45 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38ab00 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x38ab00 | 24 |
| expr_49 | ExprNode | None (ram, 0x38abe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x38ab04 | 25 |
| expr_51 | ExprNode | (unique, 0x10000133, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x38ab04 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x38ab04 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (unique, 0x10000133, 8) | — | — |
| stmt_56 | StmtNode | load | 0x38ab08 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x38ab08 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x38ab08 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x38ab0c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x38ab10 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x38ab14 | 33 |
| expr_67 | ExprNode | (register, 0x4070, 4) (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | store | 0x38ab18 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38ab18 | 35 |
| expr_71 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x52, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38ab18 | 36 |
| expr_73 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | load | 0x38ab1c | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x38ab1c | 38 |
| expr_77 | ExprNode | (unique, 0x10000093, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x38ab1c | 39 |
| expr_79 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x38ab20 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38ab20 | 41 |
| expr_83 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x57, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38ab20 | 42 |
| expr_85 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x57, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x38ab20 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38ab20 | 44 |
| expr_89 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x38ab20 | 45 |
| expr_91 | ExprNode | (unique, 0x1000013b, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38ab20 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000143, 8) | — | — |
| stmt_94 | StmtNode | load | 0x38ab24 | 47 |
| expr_95 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x38ab24 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x38ab24 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | load | 0x38ab28 | 50 |
| expr_101 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x38ab28 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x38ab30 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x8140d0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x38ab38 | 53 |
| expr_107 | ExprNode | (unique, 0x10000073, 4) (unique, 0x4cd00, 4), (const, 0xf, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38ab38 | 54 |
| expr_109 | ExprNode | (unique, 0x1000012b, 4) (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38ab3c | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38ab3c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (unique, 0x1000012b, 4), (unique, 0x1000012f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38ab3c | 57 |
| expr_115 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38ab3c | 58 |
| expr_117 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x38ab3c | 59 |
| expr_119 | ExprNode | (unique, 0x10000077, 4) (register, 0x4040, 4), (const, 0x9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38ab3c | 60 |
| expr_121 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (ram, 0x99b058, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x38ab3c | 61 |
| expr_123 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (ram, 0x99b060, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x38ab40 | 62 |
| expr_125 | ExprNode | (unique, 0x51200, 4) (unique, 0x10000073, 4), (register, 0x4048, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x38ab40 | 63 |
| expr_127 | ExprNode | (unique, 0x51400, 4) (unique, 0x10000077, 4), (unique, 0x51200, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x38ab40 | 64 |
| expr_129 | ExprNode | (register, 0x4080, 8) (unique, 0x1000014b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x38ab40 | 65 |
| expr_131 | ExprNode | (unique, 0x1000014b, 4) (unique, 0x51400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x38ab44 | 66 |
| expr_133 | ExprNode | (register, 0x4078, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x38ab48 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4080, 8), (const, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x38ab4c | 68 |
| expr_137 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x38ab4c | 69 |
| expr_139 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x38ab4c | 70 |
| expr_141 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x38ab50 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | store | 0x38ab50 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x38ab50 | 73 |
| expr_147 | ExprNode | (register, 0x4080, 8) (unique, 0x10000113, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x38ab50 | 74 |
| expr_149 | ExprNode | (register, 0x4088, 8) (unique, 0x1000011b, 8), (unique, 0x10000123, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x38ab50 | 75 |
| expr_151 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (unique, 0x22f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x38ab50 | 76 |
| expr_153 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x83, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x38ab50 | 77 |
| expr_155 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (ram, 0x99b058, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x38ab50 | 78 |
| expr_157 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x38ab50 | 79 |
| expr_159 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (ram, 0x99b060, 8) | — | — |
| stmt_160 | StmtNode | store | 0x38ab54 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x38ab54 | 81 |
| expr_163 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x86, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x38ab54 | 82 |
| expr_165 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x86, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x38ab54 | 83 |
| expr_167 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4088, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x38ab54 | 84 |
| expr_169 | ExprNode | (unique, 0x100000db, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x38ab54 | 85 |
| expr_171 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x38ab54 | 86 |
| expr_173 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4088, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x38ab54 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x38ab54 | 88 |
| expr_177 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4088, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x38ab54 | 89 |
| expr_179 | ExprNode | (unique, 0x10000103, 8) (register, 0x4088, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x38ab54 | 90 |
| expr_181 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4088, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | store | 0x38ab54 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | store | 0x38ab54 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | store | 0x38ab54 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | store | 0x38ab54 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | store | 0x38ab54 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | store | 0x38ab54 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | store | 0x38ab54 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | load | 0x38ab58 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x38ab58 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x38ab5c | 100 |
| expr_201 | ExprNode | (unique, 0x24100, 8) (register, 0x4088, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_202 | StmtNode | assignment | 0x38ab60 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x38ab60 | 102 |
| expr_205 | ExprNode | None (ram, 0x38ab7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x38ab64 | 103 |
| expr_207 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x38ab68 | 104 |
| expr_209 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000007b, 1), (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x38ab68 | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x38ab68 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x81900, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x38ab68 | 107 |
| expr_215 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (ram, 0x99b058, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x38ab68 | 108 |
| expr_217 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (ram, 0x99b060, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x38ab6c | 109 |
| expr_219 | ExprNode | (unique, 0x81900, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x38ab70 | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (register, 0x4088, 8), (register, 0x4008, 8), (const, 0x1... | — | — |
| stmt_222 | StmtNode | store | 0x38ab70 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x38ab70 | 112 |
| expr_225 | ExprNode | (unique, 0x1000007b, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x38ab70 | 113 |
| expr_227 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0xa3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x38ab70 | 114 |
| expr_229 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0xa3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x38ab74 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x38ab78 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x38ab78 | 117 |
| expr_235 | ExprNode | None (ram, 0x38ab68, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x38ab7c | 118 |
| expr_237 | ExprNode | (unique, 0x22f00, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x38ab7c | 119 |
| expr_239 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (ram, 0x99b058, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x38ab7c | 120 |
| expr_241 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (ram, 0x99b060, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x38ab80 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0xf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x38ab84 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x38ab8c | 123 |
| expr_247 | ExprNode | None (ram, 0x38ab50, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x38ab8c | 124 |
| expr_249 | ExprNode | (unique, 0x10000123, 8) (unique, 0x24100, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x38ab94 | 125 |
| expr_251 | ExprNode | (unique, 0x22f00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x38ab98 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x38ab9c | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x38ab9c | 128 |
| expr_257 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x38ab9c | 129 |
| expr_259 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x38aba0 | 130 |
| expr_261 | ExprNode | (unique, 0x3c500, 4) (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x38aba0 | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (unique, 0x10000082, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x38aba0 | 132 |
| expr_265 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x38aba0 | 133 |
| expr_267 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x38aba0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000082, 1) (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x38aba4 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x5c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x38aba8 | 136 |
| expr_273 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0xf, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x38aba8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000157, 8) (register, 0x4058, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x38aba8 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x38abac | 139 |
| expr_279 | ExprNode | None (ram, 0x38ab3c, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x38abac | 140 |
| expr_281 | ExprNode | (unique, 0x1000012f, 4) (unique, 0x3c500, 4) | — | — |
| stmt_282 | StmtNode | call | 0x38abb8 | 141 |
| expr_283 | ExprNode | None (ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x38abb8 | 142 |
| expr_285 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x100, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x38abb8 | 143 |
| expr_287 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x100, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x38abbc | 144 |
| expr_289 | ExprNode | None (ram, 0x38abe8, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x38abc8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | call | 0x38abcc | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000016, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x38abcc | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x38abcc | 148 |
| expr_297 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x12c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x38abcc | 149 |
| expr_299 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x12c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x38abd4 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x38abd8 | 151 |
| expr_303 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x38abd8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x137, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x38abd8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x137, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x38abd8 | 154 |
| expr_309 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x137, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x38abd8 | 155 |
| expr_311 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x137, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x38abdc | 156 |
| expr_313 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (ram, 0x99b058, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x38abdc | 157 |
| expr_315 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (ram, 0x99b060, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x38abe4 | 158 |
| expr_317 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x38abe8 | 159 |
| expr_319 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x38abe8 | 160 |
| expr_321 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (ram, 0x99b058, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x38abe8 | 161 |
| expr_323 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (ram, 0x99b060, 8) | — | — |
| stmt_324 | StmtNode | call | 0x38abec | 162 |
| expr_325 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x38abec | 163 |
| expr_327 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x104, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x38abec | 164 |
| expr_329 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x104, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x38abf0 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x38abf0 | 166 |
| expr_333 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x38abf0 | 167 |
| expr_335 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x38abf0 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_338 | StmtNode | return | 0x38ac04 | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x38ac04 | 170 |
| expr_341 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x38ac04 | 171 |
| expr_343 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x38ac04 | 172 |
| expr_345 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x38ac04 | 173 |
| expr_347 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8) | — | — |
| stmt_348 | StmtNode | return | 0x38ac04 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38aab4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38aab4 | if ((unique, 0x31600, 1)) goto (ram, 0x38abc0, 1) |  | (ram, 0x38abc0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38aab8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x38aab8 | if ((unique, 0x31600, 1)) goto (ram, 0x38abc0, 1) |  | (ram, 0x38abc0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x38aabc | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x38aabc | if ((unique, 0x31600, 1)) goto (ram, 0x38abc0, 1) |  | (ram, 0x38abc0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x38aacc | (unique, 0x31500, 1) = int_notequal((ram, 0x99b058, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b058, 4), (const, 0x0, 4) | inferred |
| 7 | 0x38aacc | if ((unique, 0x31500, 1)) goto (ram, 0x38aae0, 1) |  | (ram, 0x38aae0, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x38aad4 | (register, 0x108, 1) = int_equal((ram, 0x99b060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99b060, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x38aad8 | if ((register, 0x108, 1)) goto (ram, 0x38aae0, 1) |  | (ram, 0x38aae0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x38aadc | (ram, 0x322730, 8)() |  | (ram, 0x322730, 8) | inferred |
| 11 | 0x38aadc | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x39, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x39, 4) | inferred |
| 12 | 0x38aadc | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x39, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x39, 4) | inferred |
| 13 | 0x38aae0 | (ram, 0x99b058, 4) = phi((ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4) | inferred |
| 14 | 0x38aae0 | (ram, 0x99b060, 8) = phi((ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8) | inferred |
| 15 | 0x38aaec | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((const, 0x80, 4), (const, 0x80, 4), (const, 0x8, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (const, 0x80, 4), (const, 0x80, 4), (const, 0x8... | inferred |
| 16 | 0x38aaec | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x3e, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x3e, 4) | inferred |
| 17 | 0x38aaec | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x3e, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x3e, 4) | inferred |
| 18 | 0x38aaf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x38aaf4 | if ((unique, 0x31600, 1)) goto (ram, 0x38abdc, 1) |  | (ram, 0x38abdc, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x38aafc | (register, 0x4000, 8) = (ram, 0x330c20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x38aafc | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x44, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x44, 4) | inferred |
| 22 | 0x38aafc | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x44, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x44, 4) | inferred |
| 23 | 0x38ab00 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x38ab00 | if ((unique, 0x31600, 1)) goto (ram, 0x38abe4, 1) |  | (ram, 0x38abe4, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x38ab04 | (unique, 0x10000133, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000133, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x38ab04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x38ab04 | (register, 0x4050, 8) = cast((unique, 0x10000133, 8)) | (register, 0x4050, 8) | (unique, 0x10000133, 8) | inferred |
| 28 | 0x38ab08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 29 | 0x38ab08 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 30 | 0x38ab08 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x38ab0c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x38ab10 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x38ab14 | (register, 0x4070, 4) = copy((const, 0x1, 4)) | (register, 0x4070, 4) | (const, 0x1, 4) | inferred |
| 34 | 0x38ab18 | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x38ab18 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x52, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x52, 4) | inferred |
| 36 | 0x38ab18 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x52, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x52, 4) | inferred |
| 37 | 0x38ab1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 38 | 0x38ab1c | (unique, 0x10000093, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x38ab1c | (unique, 0x100000cb, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 40 | 0x38ab20 | *((unique, 0x100000a3, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x38ab20 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x57, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x57, 4) | inferred |
| 42 | 0x38ab20 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x57, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x57, 4) | inferred |
| 43 | 0x38ab20 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 44 | 0x38ab20 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 45 | 0x38ab20 | (unique, 0x1000013b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000013b, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x38ab20 | (unique, 0x100000a3, 8) = cast((unique, 0x10000143, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000143, 8) | inferred |
| 47 | 0x38ab24 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x38ab24 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 49 | 0x38ab24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 50 | 0x38ab28 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x38ab28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 52 | 0x38ab30 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x8140d0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x8140d0, 8) | inferred |
| 53 | 0x38ab38 | (unique, 0x10000073, 4) = int_mult((unique, 0x4cd00, 4), (const, 0xf, 4)) | (unique, 0x10000073, 4) | (unique, 0x4cd00, 4), (const, 0xf, 4) | inferred |
| 54 | 0x38ab38 | (unique, 0x1000012b, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000012b, 4) | (register, 0x4040, 4) | inferred |
| 55 | 0x38ab3c | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x38ab3c | (register, 0x4040, 4) = phi((unique, 0x1000012b, 4), (unique, 0x1000012f, 4)) | (register, 0x4040, 4) | (unique, 0x1000012b, 4), (unique, 0x1000012f, 4) | inferred |
| 57 | 0x38ab3c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 58 | 0x38ab3c | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x22f00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x22f00, 4) | inferred |
| 59 | 0x38ab3c | (unique, 0x10000077, 4) = int_mult((register, 0x4040, 4), (const, 0x9, 4)) | (unique, 0x10000077, 4) | (register, 0x4040, 4), (const, 0x9, 4) | inferred |
| 60 | 0x38ab3c | (ram, 0x99b058, 4) = phi((ram, 0x99b058, 4), (ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (ram, 0x99b058, 4) | inferred |
| 61 | 0x38ab3c | (ram, 0x99b060, 8) = phi((ram, 0x99b060, 8), (ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (ram, 0x99b060, 8) | inferred |
| 62 | 0x38ab40 | (unique, 0x51200, 4) = int_mult((unique, 0x10000073, 4), (register, 0x4048, 4)) | (unique, 0x51200, 4) | (unique, 0x10000073, 4), (register, 0x4048, 4) | inferred |
| 63 | 0x38ab40 | (unique, 0x51400, 4) = (unique, 0x10000077, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x10000077, 4), (unique, 0x51200, 4) | exact |
| 64 | 0x38ab40 | (register, 0x4080, 8) = int_zext((unique, 0x1000014b, 4)) | (register, 0x4080, 8) | (unique, 0x1000014b, 4) | inferred |
| 65 | 0x38ab40 | (unique, 0x1000014b, 4) = cast((unique, 0x51400, 4)) | (unique, 0x1000014b, 4) | (unique, 0x51400, 4) | inferred |
| 66 | 0x38ab44 | (register, 0x4078, 4) = copy((const, 0x0, 4)) | (register, 0x4078, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x38ab48 | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 68 | 0x38ab4c | (unique, 0x10000113, 8) = copy((unique, 0x1000014f, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000014f, 8) | inferred |
| 69 | 0x38ab4c | (unique, 0x1000011b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000011b, 8) | (unique, 0x24100, 8) | inferred |
| 70 | 0x38ab4c | (unique, 0x1000014f, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 4)) | (unique, 0x1000014f, 8) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 71 | 0x38ab50 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 72 | 0x38ab50 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 73 | 0x38ab50 | (register, 0x4080, 8) = phi((unique, 0x10000113, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x10000113, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x38ab50 | (register, 0x4088, 8) = phi((unique, 0x1000011b, 8), (unique, 0x10000123, 8)) | (register, 0x4088, 8) | (unique, 0x1000011b, 8), (unique, 0x10000123, 8) | inferred |
| 75 | 0x38ab50 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x22f00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x22f00, 4) | inferred |
| 76 | 0x38ab50 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x83, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x83, 4) | inferred |
| 77 | 0x38ab50 | (ram, 0x99b058, 4) = phi((ram, 0x99b058, 4), (ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (ram, 0x99b058, 4) | inferred |
| 78 | 0x38ab50 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x83, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x83, 4) | inferred |
| 79 | 0x38ab50 | (ram, 0x99b060, 8) = phi((ram, 0x99b060, 8), (ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (ram, 0x99b060, 8) | inferred |
| 80 | 0x38ab54 | *((unique, 0x100000d3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1) | exact |
| 81 | 0x38ab54 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x86, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x86, 4) | inferred |
| 82 | 0x38ab54 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x86, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x86, 4) | inferred |
| 83 | 0x38ab54 | (unique, 0x100000d3, 8) = ptradd((register, 0x4088, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000d3, 8) | (register, 0x4088, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 84 | 0x38ab54 | (unique, 0x100000db, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000db, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 85 | 0x38ab54 | (unique, 0x100000e3, 8) = ptradd((register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000e3, 8) | (register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 86 | 0x38ab54 | (unique, 0x100000eb, 8) = ptradd((register, 0x4088, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000eb, 8) | (register, 0x4088, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 87 | 0x38ab54 | (unique, 0x100000f3, 8) = ptradd((register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100000f3, 8) | (register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 88 | 0x38ab54 | (unique, 0x100000fb, 8) = ptradd((register, 0x4088, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100000fb, 8) | (register, 0x4088, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 89 | 0x38ab54 | (unique, 0x10000103, 8) = ptradd((register, 0x4088, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000103, 8) | (register, 0x4088, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 90 | 0x38ab54 | (unique, 0x1000010b, 8) = ptradd((register, 0x4088, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x1000010b, 8) | (register, 0x4088, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 91 | 0x38ab54 | *((unique, 0x100000db, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1) | exact |
| 92 | 0x38ab54 | *((unique, 0x100000e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | exact |
| 93 | 0x38ab54 | *((unique, 0x100000eb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | exact |
| 94 | 0x38ab54 | *((unique, 0x100000f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | exact |
| 95 | 0x38ab54 | *((unique, 0x100000fb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1) | exact |
| 96 | 0x38ab54 | *((unique, 0x10000103, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | exact |
| 97 | 0x38ab54 | *((unique, 0x1000010b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1) | exact |
| 98 | 0x38ab58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 99 | 0x38ab58 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 100 | 0x38ab5c | (unique, 0x24100, 8) = ptradd((register, 0x4088, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4088, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 101 | 0x38ab60 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 102 | 0x38ab60 | if ((unique, 0x31500, 1)) goto (ram, 0x38ab7c, 1) |  | (ram, 0x38ab7c, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x38ab64 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x38ab68 | (unique, 0x74900, 1) = int_and((unique, 0x1000007b, 1), (const, 0x1, 1)) | (unique, 0x74900, 1) | (unique, 0x1000007b, 1), (const, 0x1, 1) | inferred |
| 105 | 0x38ab68 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x38ab68 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x81900, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x81900, 4) | inferred |
| 107 | 0x38ab68 | (ram, 0x99b058, 4) = phi((ram, 0x99b058, 4), (ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (ram, 0x99b058, 4) | inferred |
| 108 | 0x38ab68 | (ram, 0x99b060, 8) = phi((ram, 0x99b060, 8), (ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (ram, 0x99b060, 8) | inferred |
| 109 | 0x38ab6c | (unique, 0x81900, 4) = int_right((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 110 | 0x38ab70 | (unique, 0xe300, 8) = ptradd((register, 0x4088, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4088, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 111 | 0x38ab70 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 112 | 0x38ab70 | (unique, 0x1000007b, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x1000007b, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 113 | 0x38ab70 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0xa3, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0xa3, 4) | inferred |
| 114 | 0x38ab70 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0xa3, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0xa3, 4) | inferred |
| 115 | 0x38ab74 | (unique, 0x23700, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 116 | 0x38ab78 | (unique, 0x31300, 1) = int_notequal((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 117 | 0x38ab78 | if ((unique, 0x31300, 1)) goto (ram, 0x38ab68, 1) |  | (ram, 0x38ab68, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x38ab7c | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 119 | 0x38ab7c | (ram, 0x99b058, 4) = phi((ram, 0x99b058, 4), (ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (ram, 0x99b058, 4) | inferred |
| 120 | 0x38ab7c | (ram, 0x99b060, 8) = phi((ram, 0x99b060, 8), (ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (ram, 0x99b060, 8) | inferred |
| 121 | 0x38ab80 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 122 | 0x38ab84 | (unique, 0x23700, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 123 | 0x38ab8c | if ((register, 0x108, 1)) goto (ram, 0x38ab50, 1) |  | (ram, 0x38ab50, 1), (register, 0x108, 1) | inferred |
| 124 | 0x38ab8c | (unique, 0x10000123, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000123, 8) | (unique, 0x24100, 8) | inferred |
| 125 | 0x38ab94 | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 126 | 0x38ab98 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 127 | 0x38ab9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 128 | 0x38ab9c | (unique, 0x34700, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 129 | 0x38ab9c | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 130 | 0x38aba0 | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 131 | 0x38aba0 | if ((unique, 0x10000082, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000082, 1) | inferred |
| 132 | 0x38aba0 | (unique, 0x3c500, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 133 | 0x38aba0 | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 134 | 0x38aba0 | (unique, 0x10000082, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000082, 1) | (register, 0x108, 1) | inferred |
| 135 | 0x38aba4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x5c, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x5c, 4) | inferred |
| 136 | 0x38aba8 | (unique, 0x1000015f, 8) = (unique, 0x10000157, 8) + (const, 0xf, 8) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0xf, 8) | exact |
| 137 | 0x38aba8 | (unique, 0x10000157, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000157, 8) | (register, 0x4058, 8) | inferred |
| 138 | 0x38aba8 | (unique, 0x23700, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015f, 8) | inferred |
| 139 | 0x38abac | if ((register, 0x108, 1)) goto (ram, 0x38ab3c, 1) |  | (ram, 0x38ab3c, 1), (register, 0x108, 1) | inferred |
| 140 | 0x38abac | (unique, 0x1000012f, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000012f, 4) | (unique, 0x3c500, 4) | inferred |
| 141 | 0x38abb8 | (ram, 0x325080, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x38abb8 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x100, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x100, 4) | inferred |
| 143 | 0x38abb8 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x100, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x100, 4) | inferred |
| 144 | 0x38abbc | branch((ram, 0x38abe8, 1)) |  | (ram, 0x38abe8, 1) | inferred |
| 145 | 0x38abc8 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 146 | 0x38abcc | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000016, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000016, 4) | inferred |
| 147 | 0x38abcc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4) | inferred |
| 148 | 0x38abcc | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x12c, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x12c, 4) | inferred |
| 149 | 0x38abcc | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x12c, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x12c, 4) | inferred |
| 150 | 0x38abd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 151 | 0x38abd8 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x38abd8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x137, 4) | inferred |
| 153 | 0x38abd8 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x137, 4) | inferred |
| 154 | 0x38abd8 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x137, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x137, 4) | inferred |
| 155 | 0x38abd8 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x137, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x137, 4) | inferred |
| 156 | 0x38abdc | (ram, 0x99b058, 4) = phi((ram, 0x99b058, 4), (ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (ram, 0x99b058, 4) | inferred |
| 157 | 0x38abdc | (ram, 0x99b060, 8) = phi((ram, 0x99b060, 8), (ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (ram, 0x99b060, 8) | inferred |
| 158 | 0x38abe4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 159 | 0x38abe8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 160 | 0x38abe8 | (ram, 0x99b058, 4) = phi((ram, 0x99b058, 4), (ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (ram, 0x99b058, 4) | inferred |
| 161 | 0x38abe8 | (ram, 0x99b060, 8) = phi((ram, 0x99b060, 8), (ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (ram, 0x99b060, 8) | inferred |
| 162 | 0x38abec | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x38abec | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x104, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x104, 4) | inferred |
| 164 | 0x38abec | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x104, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x104, 4) | inferred |
| 165 | 0x38abf0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 166 | 0x38abf0 | (ram, 0x99b058, 4) = copy((ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4) | inferred |
| 167 | 0x38abf0 | (ram, 0x99b060, 8) = copy((ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8) | inferred |
| 168 | 0x38abf0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 169 | 0x38ac04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x38ac04 | (ram, 0x99b058, 4) = copy((ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4) | inferred |
| 171 | 0x38ac04 | (ram, 0x99b060, 8) = copy((ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8) | inferred |
| 172 | 0x38ac04 | (ram, 0x99b058, 4) = copy((ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4) | inferred |
| 173 | 0x38ac04 | (ram, 0x99b060, 8) = copy((ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8) | inferred |
| 174 | 0x38ac04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x38aa94\n0x38aab4"]
    BB1["Block 1\n0x38aab8\n0x38aab8"]
    BB2["Block 2\n0x38aabc\n0x38aabc"]
    BB3["Block 3\n0x38abc0\n0x38abd8"]
    BB4["Block 4\n0x38aac0\n0x38aacc"]
    BB5["Block 5\n0x38aad0\n0x38aad8"]
    BB6["Block 6\n0x38aadc\n0x38aadc"]
    BB7["Block 7\n0x38aae0\n0x38aaf4"]
    BB8["Block 8\n0x38aaf8\n0x38ab00"]
    BB9["Block 9\n0x38abe4\n0x38abe4"]
    BB10["Block 10\n0x38ab04\n0x38ab38"]
    BB11["Block 11\n0x38ab3c\n0x38ab4c"]
    BB12["Block 12\n0x38ab50\n0x38ab60"]
    BB13["Block 13\n0x38ab64\n0x38ab64"]
    BB14["Block 14\n0x38ab68\n0x38ab78"]
    BB15["Block 15\n0x38ab7c\n0x38ab8c"]
    BB16["Block 16\n0x38ab90\n0x38ab9c"]
    BB17["Block 17\n0x38ab9c\n0x38ab9c"]
    BB18["Block 18\n0x38ab9c\n0x38aba0"]
    BB19["Block 19\n0x38aba0\n0x38aba0"]
    BB20["Block 20\n0x38aba0\n0x38abac"]
    BB21["Block 21\n0x38abb0\n0x38abbc"]
    BB22["Block 22\n0x38abe8\n0x38ac04"]
    BB23["Block 23\n0x38abdc\n0x38ac04"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB23
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB22
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB11
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38aa94 | 0x38aab4 | 0 | 2 |
| 1 | 0x38aab8 | 0x38aab8 | 1 | 2 |
| 2 | 0x38aabc | 0x38aabc | 1 | 2 |
| 3 | 0x38abc0 | 0x38abd8 | 3 | 1 |
| 4 | 0x38aac0 | 0x38aacc | 1 | 2 |
| 5 | 0x38aad0 | 0x38aad8 | 1 | 2 |
| 6 | 0x38aadc | 0x38aadc | 1 | 1 |
| 7 | 0x38aae0 | 0x38aaf4 | 3 | 2 |
| 8 | 0x38aaf8 | 0x38ab00 | 1 | 2 |
| 9 | 0x38abe4 | 0x38abe4 | 1 | 1 |
| 10 | 0x38ab04 | 0x38ab38 | 1 | 1 |
| 11 | 0x38ab3c | 0x38ab4c | 2 | 1 |
| 12 | 0x38ab50 | 0x38ab60 | 2 | 2 |
| 13 | 0x38ab64 | 0x38ab64 | 1 | 1 |
| 14 | 0x38ab68 | 0x38ab78 | 2 | 2 |
| 15 | 0x38ab7c | 0x38ab8c | 2 | 2 |
| 16 | 0x38ab90 | 0x38ab9c | 1 | 2 |
| 17 | 0x38ab9c | 0x38ab9c | 1 | 1 |
| 18 | 0x38ab9c | 0x38aba0 | 2 | 2 |
| 19 | 0x38aba0 | 0x38aba0 | 1 | 1 |
| 20 | 0x38aba0 | 0x38abac | 2 | 2 |
| 21 | 0x38abb0 | 0x38abbc | 1 | 1 |
| 22 | 0x38abe8 | 0x38ac04 | 2 | 0 |
| 23 | 0x38abdc | 0x38ac04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x38aa94\n0x38aab7"]
    BB1["Block 1\n0x38aab8\n0x38aabb"]
    BB2["Block 2\n0x38aabc\n0x38aabf"]
    BB3["Block 3\n0x38aac0\n0x38aacf"]
    BB4["Block 4\n0x38aad0\n0x38aadb"]
    BB5["Block 5\n0x38aadc\n0x38aadf"]
    BB6["Block 6\n0x38aae0\n0x38aaf7"]
    BB7["Block 7\n0x38aaf8\n0x38ab03"]
    BB8["Block 8\n0x38ab04\n0x38ab3b"]
    BB9["Block 9\n0x38ab3c\n0x38ab4f"]
    BB10["Block 10\n0x38ab50\n0x38ab63"]
    BB11["Block 11\n0x38ab64\n0x38ab67"]
    BB12["Block 12\n0x38ab68\n0x38ab7b"]
    BB13["Block 13\n0x38ab7c\n0x38ab8f"]
    BB14["Block 14\n0x38ab90\n0x38abaf"]
    BB15["Block 15\n0x38abb0\n0x38abbf"]
    BB16["Block 16\n0x38abc0\n0x38abdb"]
    BB17["Block 17\n0x38abdc\n0x38abe3"]
    BB18["Block 18\n0x38abe4\n0x38abe7"]
    BB19["Block 19\n0x38abe8\n0x38abef"]
    BB20["Block 20\n0x38abf0\n0x38ac07"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB9
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38aa94 | 0x38aab7 | 9 |
| 1 | 0x38aab8 | 0x38aabb | 1 |
| 2 | 0x38aabc | 0x38aabf | 1 |
| 3 | 0x38aac0 | 0x38aacf | 4 |
| 4 | 0x38aad0 | 0x38aadb | 3 |
| 5 | 0x38aadc | 0x38aadf | 1 |
| 6 | 0x38aae0 | 0x38aaf7 | 6 |
| 7 | 0x38aaf8 | 0x38ab03 | 3 |
| 8 | 0x38ab04 | 0x38ab3b | 14 |
| 9 | 0x38ab3c | 0x38ab4f | 5 |
| 10 | 0x38ab50 | 0x38ab63 | 5 |
| 11 | 0x38ab64 | 0x38ab67 | 1 |
| 12 | 0x38ab68 | 0x38ab7b | 5 |
| 13 | 0x38ab7c | 0x38ab8f | 5 |
| 14 | 0x38ab90 | 0x38abaf | 8 |
| 15 | 0x38abb0 | 0x38abbf | 4 |
| 16 | 0x38abc0 | 0x38abdb | 7 |
| 17 | 0x38abdc | 0x38abe3 | 2 |
| 18 | 0x38abe4 | 0x38abe7 | 1 |
| 19 | 0x38abe8 | 0x38abef | 2 |
| 20 | 0x38abf0 | 0x38ac07 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 20 | 21 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | charSet | RtCharset * |
| parameter | foreGround | RwRGBA * |
| parameter | backGround | RwRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322730, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x325080, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtCharsetSetColors["RtCharsetSetColors"]
    RtCharsetCreate_caller["RtCharsetCreate"]
    RtCharsetCreate_caller --> RtCharsetSetColors
    RtCharsetBufferFlush_callee["RtCharsetBufferFlush"]
    RtCharsetSetColors -->|"call"| RtCharsetBufferFlush_callee
    RwImageCreate_callee["RwImageCreate"]
    RtCharsetSetColors -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    RtCharsetSetColors -->|"call"| RwImageAllocatePixels_callee
    RwRasterSetFromImage_callee["RwRasterSetFromImage"]
    RtCharsetSetColors -->|"call"| RwRasterSetFromImage_callee
    _rwerror_callee["_rwerror"]
    RtCharsetSetColors -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RtCharsetSetColors -->|"call"| RwErrorSet_callee
    RwImageDestroy_callee["RwImageDestroy"]
    RtCharsetSetColors -->|"call"| RwImageDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtCharsetCreate` | `—` | `0x38ac78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtCharsetBufferFlush` | `—` | `0x322730` | `0x38aadc` | No | Yes | RtCharsetBufferFlush |
| `RwImageCreate` | `—` | `0x3193a0` | `0x38aaec` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x38aafc` | No | Yes | RwImageAllocatePixels |
| `RwRasterSetFromImage` | `—` | `0x325080` | `0x38abb8` | No | Yes | RwRasterSetFromImage |
| `_rwerror` | `—` | `0x32c620` | `0x38abcc` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x38abd8` | No | Yes | RwErrorSet |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x38abec` | No | Yes | RwImageDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869aa8` | — | — | INDIRECTION | No | Yes |
| `0x893478` | — | — | DATA | No | Yes |
| `0x38acc0` | RtCharsetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
