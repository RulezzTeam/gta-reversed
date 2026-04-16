# Function: `RtBMPImageWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x389ddc` |
| **Signature** | `RwImage * RtBMPImageWrite(RwImage * image, RwChar * imageName)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 246 |
| **Body Range** | `0x389ddc` .. `0x38a1b3` |

## Function Metadata

**Comment:**

rtbmp.cpp:1224
DWARF DIE: 15e5af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x389ddc
 * Signature: RwImage * RtBMPImageWrite(RwImage * image, RwChar * imageName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * TYPE: RwImage * | RwImage
 * TYPE: RwChar * | RwChar
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: void * | void
 * TYPE: RwStream * | RwStream
 * TYPE: ulong | ulong
 */

/* rtbmp.cpp:1224
   DWARF DIE: 15e5af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RtBMPImageWrite(RwImage *image,RwChar *imageName)

{
  uint uVar1;
  int iVar2;
  RwStream *stream;
  void *buffer;
  int iVar3;
  ulong uVar4;
  RwUInt8 *pRVar5;
  RwRGBA *pRVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint local_68;
  undefined1[4] local_64 [4];
  
                    /* Unresolved local var: RwStream * stream@[???] */
  stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMWRITE,imageName);
  if (stream == (RwStream *)0x0) {
    image = (RwImage *)0x0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 category@[???]
                       Unresolved local var: RwUInt32 cols@[???]
                       Unresolved local var: RwUInt32 rows@[???]
                       Begin: inline void BMPEncode(RwStream * stream, RwInt32 category, RwUInt32 x,
                       RwUInt32 y, RwImage * image)
                       Unresolved local var: RwUInt32 nbyte@[???]
                       Unresolved local var: RwUInt32 bpp@[???]
                       Begin: inline RwInt32 BMPWriteBits(RwStream * stream, RwUInt32 cx, RwUInt32
                       cy, RwUInt32 cBitCount, RwImage * image)
                       Unresolved local var: RwInt32 nbyte@[???]
                       Unresolved local var: RwInt32 y@[???] */
    uVar1 = image->width;
    iVar8 = image->height;
                    /* Begin: inline RwInt32 BMPWriteFileHeader(RwStream * stream, RwInt32 category,
                       RwUInt32 bitcount, RwUInt32 x, RwUInt32 y)
                       Begin: lexical_block_0_0_1_0
                       Unresolved local var: RwUInt8 v@[???] */
    local_68._0_1_ = 0x42;
    RwStreamWrite(stream,&local_68,1);
                    /* Begin: lexical_block_0_0_1_1
                       Unresolved local var: RwUInt8 v@[???] */
    local_68 = CONCAT31(local_68._1_3_,0x4d);
    RwStreamWrite(stream,&local_68,1);
                    /* Begin: lexical_block_0_0_1_2 - Disjoint
                       Unresolved local var: RwUInt32 v@[???]
                       Begin: inline RwUInt32 BMPLenFile(int category, RwUInt32 bitcount, RwUInt32
                       x, RwUInt32 y)
                       Unresolved local var: RwUInt32 result@[???]
                       Begin: inline RwUInt32 BMPLenBits(int category, RwUInt32 bitcount, RwUInt32
                       x, RwUInt32 y)
                       Begin: inline RwUInt32 BMPLenLine(int category, RwUInt32 bitcount, RwUInt32
                       x)
                       Unresolved local var: RwUInt32 bitsperline@[???] */
    uVar7 = uVar1 * 0x18;
    iVar3 = 0;
    if ((uVar7 & 0x18) != 0) {
      iVar3 = 0x20 - (uVar7 & 0x18);
    }
    uVar9 = iVar3 + uVar7 >> 3;
    if ((iVar3 + uVar7 & 0x18) != 0) {
      uVar9 = 0;
    }
    local_68 = uVar9 * iVar8 + 0x36;
    RwStreamWriteInt32(stream,&local_68,4);
                    /* Begin: lexical_block_0_0_1_3
                       Unresolved local var: RwUInt16 v@[???] */
    local_68 = local_68 & 0xffff0000;
    RwStreamWrite(stream,&local_68,2);
                    /* Begin: lexical_block_0_0_1_4
                       Unresolved local var: RwUInt16 v@[???] */
    local_68 = local_68 & 0xffff0000;
    RwStreamWrite(stream,&local_68,2);
                    /* Begin: lexical_block_0_0_1_5
                       Unresolved local var: RwUInt32 v@[???] */
    local_68 = 0x36;
    RwStreamWriteInt32(stream,&local_68,4);
                    /* Begin: inline RwInt32 BMPWriteInfoHeader(RwStream * stream, RwInt32 category,
                       RwUInt32 bitcount, RwUInt32 x, RwUInt32 y)
                       Unresolved local var: RwInt32 cbFix@[???]
                       Begin: lexical_block_0_0_2_0
                       Unresolved local var: RwUInt32 v@[???] */
    local_68 = 0x28;
    RwStreamWriteInt32(stream,&local_68,4);
                    /* Begin: lexical_block_0_0_2_1
                       Unresolved local var: RwUInt32 v@[???] */
    local_68 = uVar1;
    RwStreamWriteInt32(stream,&local_68,4);
                    /* Begin: lexical_block_0_0_2_2
                       Unresolved local var: RwUInt32 v@[???] */
    local_68 = iVar8;
    RwStreamWriteInt32(stream,&local_68,4);
                    /* Begin: lexical_block_0_0_2_3
                       Unresolved local var: RwUInt16 v@[???] */
    local_68._0_2_ = 1;
    RwStreamWrite(stream,&local_68,2);
                    /* Begin: lexical_block_0_0_2_4
                       Unresolved local var: RwUInt16 v@[???] */
    local_68 = CONCAT22(local_68._2_2_,0x18);
    RwStreamWrite(stream,&local_68,2);
                    /* Begin: lexical_block_0_0_2_5
                       Unresolved local var: RwUInt32 v@[???] */
    local_68 = 0;
    RwStreamWriteInt32(stream,&local_68,4);
                    /* Begin: lexical_block_0_0_2_6
                       Unresolved local var: RwUInt32 v@[???] */
    local_68 = 0;
    RwStreamWriteInt32(stream,&local_68,4);
                    /* Begin: lexical_block_0_0_2_7
                       Unresolved local var: RwUInt32 v@[???] */
    local_68 = 0;
    RwStreamWriteInt32(stream,&local_68,4);
                    /* Begin: lexical_block_0_0_2_8
                       Unresolved local var: RwUInt32 v@[???] */
    local_68 = 0;
    RwStreamWriteInt32(stream,&local_68,4);
                    /* Begin: lexical_block_0_0_2_9
                       Unresolved local var: RwUInt32 v@[???] */
    local_68 = 0;
    RwStreamWriteInt32(stream,&local_68,4);
                    /* Begin: lexical_block_0_0_2_10
                       Unresolved local var: RwUInt32 v@[???] */
    local_68 = 0;
    RwStreamWriteInt32(stream,&local_68,4);
    buffer = (void *)(**(code **)((long)RwEngineInstance + 0x248))((ulong)uVar1 * 3);
    iVar8 = iVar8 + -1;
    if (-1 < iVar8) {
      do {
                    /* Begin: inline RwInt32 BMPWriteRow(RwStream * stream, RwImage * image, RwInt32
                       y, RwUInt32 cx, RwUInt32 bpp, RwPixel24 * packed)
                       Unresolved local var: RwPixel24 staticPacked@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RwUInt32 nbyte@[???]
                       Unresolved local var: RwUInt32 x@[???]
                       Unresolved local var: RwRGBA * pixel@[???] */
        uVar7 = uVar1 * 3;
        if (buffer == (void *)0x0) {
          if (uVar1 != 0) {
            iVar3 = 0;
            uVar9 = 0;
            do {
              iVar2 = image->depth;
              if ((iVar2 == 4) || (iVar2 == 8)) {
                pRVar6 = image->palette + image->cpPixels[uVar9 + iVar8 * image->stride];
              }
              else if (iVar2 == 0x20) {
                pRVar6 = (RwRGBA *)(image->cpPixels + (uint)(iVar3 + iVar8 * image->stride));
              }
              else {
                pRVar6 = (RwRGBA *)0x0;
              }
              local_68 = CONCAT31(CONCAT21(CONCAT11(local_68._3_1_,
                                                    (pRVar6->super_RwRGBA_Base).field_0.field_0.red)
                                           ,(pRVar6->super_RwRGBA_Base).field_0.field_0.green),
                                  (pRVar6->super_RwRGBA_Base).field_0.field_0.blue);
              RwStreamWrite(stream,&local_68,3);
              uVar9 = uVar9 + 1;
              iVar3 = iVar3 + 4;
            } while (uVar1 != uVar9);
            goto joined_r0x0038a138;
          }
        }
        else {
          if (uVar1 == 0) {
            uVar7 = 0;
          }
          else {
            iVar3 = 0;
            uVar4 = 0;
            pRVar5 = (RwUInt8 *)((long)buffer + 2);
            do {
              iVar2 = image->depth;
              if ((iVar2 == 4) || (iVar2 == 8)) {
                pRVar6 = image->palette +
                         image->cpPixels[(uint)((int)uVar4 + iVar8 * image->stride)];
              }
              else if (iVar2 == 0x20) {
                pRVar6 = (RwRGBA *)(image->cpPixels + (uint)(iVar3 + iVar8 * image->stride));
              }
              else {
                pRVar6 = (RwRGBA *)0x0;
              }
              uVar4 = uVar4 + 1;
              iVar3 = iVar3 + 4;
              *pRVar5 = (pRVar6->super_RwRGBA_Base).field_0.field_0.red;
              pRVar5[-1] = (pRVar6->super_RwRGBA_Base).field_0.field_0.green;
              pRVar5[-2] = (pRVar6->super_RwRGBA_Base).field_0.field_0.blue;
              pRVar5 = pRVar5 + 3;
            } while (uVar1 != uVar4);
          }
          RwStreamWrite(stream,buffer,uVar7);
joined_r0x0038a138:
          for (; (uVar7 & 3) != 0; uVar7 = uVar7 + 1) {
            local_64[0] = 0;
            RwStreamWrite(stream,local_64,1);
                    /* Begin: lexical_block_0_0_0_0_0
                       Unresolved local var: RwUInt8 v@[???] */
          }
        }
        iVar8 = iVar8 + -1;
      } while (-1 < iVar8);
    }
    if (buffer != (void *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x250))(buffer);
    }
    RwStreamClose(stream,(void *)0x0);
  }
  return image;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x389e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (register, 0x40...` | Direct function call |
| 1 | `0x389e10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x389e10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x389e10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x389e18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x389e18` | **CBRANCH** | `` | `(ram, 0x38a18c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x389e1c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x389e1c` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x389e1c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x389e1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x389e1c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x389e24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x389e30` | **SUBPIECE** | `(stack, 0xffffffffffffff99, 3)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x389e30` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0x42, 1)` | Direct copy/assignment of a value |
| 14 | `0x389e38` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 15 | `0x389e38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x389e38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x389e38` | **INDIRECT** | `(stack, 0xffffffffffffff99, 3)` | `(stack, 0xffffffffffffff99, 3), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x389e38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x389e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x389e4c` | **PIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff99, 3), (const, 0x4d, 1)` | Concatenate two values into a larger one |
| 21 | `0x389e50` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 22 | `0x389e50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x389e50` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x389e50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x389e58` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x47c00, 4), (const, 0x18, 4)` | Integer multiplication |
| 26 | `0x389e60` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x18, 4)` | Bitwise AND |
| 27 | `0x389e64` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x4fd00, 4), (const, 0x18, 4)` | Bitwise AND |
| 28 | `0x389e64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x389e68` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x20, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 30 | `0x389e6c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x389e6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x389e6c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000354, 4), (unique, 0x10000358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x389e6c` | **COPY** | `(unique, 0x10000354, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 34 | `0x389e6c` | **COPY** | `(unique, 0x10000358, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 35 | `0x389e70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 36 | `0x389e74` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x389e78` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Bitwise AND |
| 38 | `0x389e78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x389e7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x389e7c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x389e7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50c00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x389e80` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 43 | `0x389e84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x36, 4)` | Integer addition |
| 44 | `0x389e88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x389e98` | **CALL** | `` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 46 | `0x389e98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x22f00, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x389e98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x389e98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x389e9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x389ea8` | **INT_AND** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 51 | `0x389eac` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 52 | `0x389eac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x389eac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x389eac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x389eb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x389ebc` | **INT_AND** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 57 | `0x389ec0` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 58 | `0x389ec0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x389ec0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x389ec0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x389ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x389ed4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x36, 4)` | Direct copy/assignment of a value |
| 63 | `0x389ed8` | **CALL** | `` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 64 | `0x389ed8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x389ed8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x389ed8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x389ee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x389eec` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 69 | `0x389ef0` | **CALL** | `` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 70 | `0x389ef0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x389ef0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x389ef0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x389ef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x389f04` | **CALL** | `` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 75 | `0x389f04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000036c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x389f04` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x389f04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x389f04` | **COPY** | `(unique, 0x1000036c, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 79 | `0x389f08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x389f18` | **CALL** | `` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 81 | `0x389f18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000370, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x389f18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x389f18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x389f18` | **COPY** | `(unique, 0x10000370, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 85 | `0x389f1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x389f28` | **SUBPIECE** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x389f28` | **COPY** | `(stack, 0xffffffffffffff98, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 88 | `0x389f2c` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 89 | `0x389f2c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x389f2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x389f2c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x389f2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x389f34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x389f40` | **PIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff9a, 2), (const, 0x18, 2)` | Concatenate two values into a larger one |
| 95 | `0x389f44` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 96 | `0x389f44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x389f44` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x389f44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x389f48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x389f54` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x389f58` | **CALL** | `` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 102 | `0x389f58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x389f58` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x389f58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x389f5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x389f68` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x389f6c` | **CALL** | `` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 108 | `0x389f6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x389f6c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x389f6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x389f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x389f7c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x389f80` | **CALL** | `` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 114 | `0x389f80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x389f80` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x389f80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x389f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x389f90` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x389f94` | **CALL** | `` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 120 | `0x389f94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x389f94` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x389f94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x389f98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x389fa4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x389fa8` | **CALL** | `` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 126 | `0x389fa8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x389fa8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x389fa8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x389fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x389fb8` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x389fbc` | **CALL** | `` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 132 | `0x389fbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x389fbc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x389fbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x389fc8` | **INT_MULT** | `(unique, 0x1000011c, 8)` | `(unique, 0x47e00, 8), (const, 0x3, 8)` | Integer multiplication |
| 136 | `0x389fd0` | **INT_ADD** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (const, 0x248, 8)` | Integer addition |
| 137 | `0x389fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x389fd0` | **CAST** | `(unique, 0x10000384, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 139 | `0x389fd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 140 | `0x389fd4` | **CALLIND** | `(unique, 0x10000394, 8)` | `(register, 0x4040, 8), (unique, 0x1000011c, 8)` | Indirect (virtual/computed) function call |
| 141 | `0x389fd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x389fd4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x389fd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x389fd4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000394, 8)` | Type cast without changing bit representation |
| 145 | `0x389fd8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 146 | `0x389fe0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 147 | `0x389fe0` | **CBRANCH** | `` | `(ram, 0x38a168, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 148 | `0x389fe4` | **INT_MULT** | `(unique, 0x10000124, 4)` | `(unique, 0x47c00, 4), (const, 0x3, 4)` | Integer multiplication |
| 149 | `0x389fe8` | **INT_ADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000039c, 8), (const, 0x2, 8)` | Integer addition |
| 150 | `0x389fe8` | **CAST** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 151 | `0x389fe8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 152 | `0x389fec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 153 | `0x389fec` | **CBRANCH** | `` | `(ram, 0x38a080, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 154 | `0x389fec` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x389fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x389fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x389fec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x389fec` | **COPY** | `(unique, 0x10000380, 4)` | `(unique, 0x10000124, 4)` | Direct copy/assignment of a value |
| 159 | `0x389ff0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 160 | `0x389ff0` | **CBRANCH** | `` | `(ram, 0x38a120, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 161 | `0x389ff4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x389ff8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 163 | `0x389ffc` | **COPY** | `(unique, 0x1000035c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 164 | `0x38a000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x38a000` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x38a000` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000035c, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x38a000` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x38a000` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x38a000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x38a004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 171 | `0x38a008` | **CBRANCH** | `` | `(ram, 0x38a030, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x38a00c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 173 | `0x38a010` | **CBRANCH** | `` | `(ram, 0x38a030, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x38a014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 175 | `0x38a018` | **CBRANCH** | `` | `(ram, 0x38a048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x38a01c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x38a01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x38a020` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x38a020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x38a024` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40c8, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 181 | `0x38a024` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4040, 4), (unique, 0x51200, 4)` | Integer addition |
| 182 | `0x38a024` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100003d4, 4)` | Zero-extend integer to a larger bit-width |
| 183 | `0x38a024` | **CAST** | `(unique, 0x100003d4, 4)` | `(unique, 0x51400, 4)` | Type cast without changing bit representation |
| 184 | `0x38a028` | **PTRADD** | `(unique, 0x100003d8, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x38a028` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003d8, 8)` | Type cast without changing bit representation |
| 186 | `0x38a02c` | **BRANCH** | `` | `(ram, 0x38a04c, 1)` | Unconditional jump to target address |
| 187 | `0x38a030` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x38a030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x38a034` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 190 | `0x38a034` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 191 | `0x38a034` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x38a034` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x38a038` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40c8, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 194 | `0x38a038` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4048, 4), (unique, 0x51200, 4)` | Integer addition |
| 195 | `0x38a038` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x38a03c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x100003d0, 4)` | Zero-extend integer to a larger bit-width |
| 197 | `0x38a03c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x38a03c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 199 | `0x38a03c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x38a03c` | **CAST** | `(unique, 0x100003d0, 4)` | `(unique, 0x51400, 4)` | Type cast without changing bit representation |
| 201 | `0x38a040` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x38a044` | **BRANCH** | `` | `(ram, 0x38a04c, 1)` | Unconditional jump to target address |
| 203 | `0x38a048` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 204 | `0x38a04c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000324, 8)` | Load value from memory address |
| 205 | `0x38a04c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x38a04c` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x38a04c` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x38a04c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x38a04c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x38a050` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 211 | `0x38a054` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer addition |
| 212 | `0x38a058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47e00, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 213 | `0x38a05c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 214 | `0x38a05c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x38a060` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x38a060` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x38a060` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x38a060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x38a060` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x38a064` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x38a064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 222 | `0x38a064` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x38a068` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 224 | `0x38a068` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x38a068` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x38a068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x38a068` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x38a06c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x38a06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 230 | `0x38a06c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x38a070` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x38a074` | **CBRANCH** | `` | `(ram, 0x38a000, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x38a080` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 234 | `0x38a080` | **CBRANCH** | `` | `(ram, 0x38a160, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 235 | `0x38a084` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 236 | `0x38a088` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 237 | `0x38a08c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x38a08c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x38a08c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x38a08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x38a08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x38a08c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x38a08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x38a090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 245 | `0x38a094` | **CBRANCH** | `` | `(ram, 0x38a0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 246 | `0x38a098` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 247 | `0x38a09c` | **CBRANCH** | `` | `(ram, 0x38a0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x38a0a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 249 | `0x38a0a4` | **CBRANCH** | `` | `(ram, 0x38a0d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x38a0a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x38a0a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x38a0ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x38a0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x38a0b0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40c8, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 255 | `0x38a0b0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x40b0, 4), (unique, 0x51200, 4)` | Integer addition |
| 256 | `0x38a0b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100003ac, 4)` | Zero-extend integer to a larger bit-width |
| 257 | `0x38a0b0` | **CAST** | `(unique, 0x100003ac, 4)` | `(unique, 0x51400, 4)` | Type cast without changing bit representation |
| 258 | `0x38a0b4` | **PTRADD** | `(unique, 0x100003b0, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x38a0b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003b0, 8)` | Type cast without changing bit representation |
| 260 | `0x38a0b8` | **BRANCH** | `` | `(ram, 0x38a0d8, 1)` | Unconditional jump to target address |
| 261 | `0x38a0bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x38a0bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x38a0c0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 264 | `0x38a0c0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 265 | `0x38a0c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x38a0c0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x38a0c4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40c8, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 268 | `0x38a0c4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x40e0, 4), (unique, 0x51200, 4)` | Integer addition |
| 269 | `0x38a0c8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 270 | `0x38a0c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x38a0c8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 272 | `0x38a0c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 273 | `0x38a0cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x38a0d0` | **BRANCH** | `` | `(ram, 0x38a0d8, 1)` | Unconditional jump to target address |
| 275 | `0x38a0d4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 276 | `0x38a0d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000033c, 8)` | Load value from memory address |
| 277 | `0x38a0d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x38a0d8` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x38a0d8` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x38a0d8` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x38a0d8` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 282 | `0x38a0dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x38a0e8` | **SUBPIECE** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x38a0e8` | **PIECE** | `(unique, 0x1000013f, 2)` | `(stack, 0xffffffffffffff9b, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 285 | `0x38a0ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 286 | `0x38a0ec` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x38a0ec` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x38a0ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c0, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x38a0ec` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x38a0f0` | **PIECE** | `(unique, 0x10000143, 3)` | `(unique, 0x1000013f, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 291 | `0x38a0f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 292 | `0x38a0f4` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x38a0f4` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x38a0f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x38a0f4` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 296 | `0x38a0f8` | **PIECE** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000143, 3), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 297 | `0x38a0fc` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 298 | `0x38a0fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x38a0fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x38a0fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x38a100` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 302 | `0x38a104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 303 | `0x38a108` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x4, 4)` | Integer addition |
| 304 | `0x38a10c` | **CBRANCH** | `` | `(ram, 0x38a08c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 305 | `0x38a120` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 306 | `0x38a120` | **COPY** | `(unique, 0x10000364, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 307 | `0x38a124` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000364, 4), (unique, 0x10000380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x38a124` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x38a130` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 310 | `0x38a130` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x38a130` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x38a130` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x38a134` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000313, 4), (const, 0x3, 4)` | Bitwise AND |
| 314 | `0x38a138` | **INT_NOTEQUAL** | `(unique, 0x10000312, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 315 | `0x38a138` | **CBRANCH** | `` | `(ram, 0x38a160, 1), (unique, 0x10000312, 1)` | Conditional branch based on boolean condition |
| 316 | `0x38a138` | **MULTIEQUAL** | `(unique, 0x10000313, 4)` | `(unique, 0x10000374, 4), (unique, 0x10000378, 4), (unique, 0x10000380...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x38a138` | **MULTIEQUAL** | `(unique, 0x10000317, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x38a138` | **MULTIEQUAL** | `(unique, 0x1000031b, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x38a138` | **MULTIEQUAL** | `(unique, 0x1000031c, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x38a138` | **COPY** | `(unique, 0x10000374, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 321 | `0x38a13c` | **INT_ADD** | `(register, 0x40b0, 4)` | `(unique, 0x10000313, 4), (const, 0x1, 4)` | Integer addition |
| 322 | `0x38a140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x38a14c` | **COPY** | `(stack, 0xffffffffffffff9c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 324 | `0x38a150` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 325 | `0x38a150` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000317, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x38a150` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x38a150` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000031c, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x38a15c` | **COPY** | `(unique, 0x10000378, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 329 | `0x38a160` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 330 | `0x38a160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000317, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x38a160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(unique, 0x1000031b, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x38a160` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x1000031c, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x38a164` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 334 | `0x38a164` | **CBRANCH** | `` | `(ram, 0x389fec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 335 | `0x38a168` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 336 | `0x38a168` | **CBRANCH** | `` | `(ram, 0x38a17c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 337 | `0x38a168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x38a168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x38a168` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x38a174` | **INT_ADD** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (const, 0x250, 8)` | Integer addition |
| 341 | `0x38a174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x38a174` | **CAST** | `(unique, 0x100003f8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 343 | `0x38a174` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000400, 8)` | Type cast without changing bit representation |
| 344 | `0x38a178` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 345 | `0x38a178` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x38a178` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x38a178` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x38a17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x38a17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x38a17c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x38a184` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 352 | `0x38a184` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x38a184` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x38a184` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x38a188` | **BRANCH** | `` | `(ram, 0x38a190, 1)` | Unconditional jump to target address |
| 356 | `0x38a18c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 357 | `0x38a190` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 358 | `0x38a190` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x38a190` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x38a1b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 361 | `0x38a1b0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 1960 | 2703 | 743 |
| image | (register, 0x4098, 8) | ? | — | 582 | 1960 | 1378 |
| image | (register, 0x4098, 8) | ? | — | 813 | 1960 | 1147 |
| imageName | (register, 0x4008, 8) | ? | — | 50 | 50 | 0 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 667 | 696 | 29 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 412 | 441 | 29 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 55 | 2745 | 2690 |
| pRVar6 | (unique, 0x24100, 8) | ? | — | 1747 | 2757 | 1010 |
| pRVar6 | (unique, 0x24100, 8) | ? | — | 1747 | 2704 | 957 |
| pRVar6 | (unique, 0x24100, 8) | ? | — | 1877 | 2763 | 886 |
| pRVar6 | (unique, 0x24100, 8) | ? | — | 1877 | 2692 | 815 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 1747 | 2709 | 962 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 783 | 1747 | 964 |
| pRVar6 | (register, 0x4058, 8) | ? | — | 1877 | 2696 | 819 |
| pRVar6 | (register, 0x4058, 8) | ? | — | 628 | 1877 | 1249 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 510 | 1833 | 1323 |
| pRVar5 | (unique, 0x1000035c, 8) | ? | — | 1833 | 2742 | 909 |
| pRVar5 | (register, 0x4050, 8) | ? | — | 494 | 1833 | 1339 |
| iVar8 | (unique, 0x48000, 4) | ? | — | 58 | 2746 | 2688 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 380 | 2072 | 1692 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 560 | 2072 | 1512 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 453 | 2072 | 1619 |
| local_68 | (unique, 0x22f00, 4) | ? | — | 146 | 2164 | 2018 |
| local_68 | (unique, 0x10000317, 4) | ? | — | 2182 | 2730 | 548 |
| local_68 | (unique, 0x1000036c, 4) | ? | — | 2169 | 2745 | 576 |
| local_68 | (unique, 0x10000370, 4) | ? | — | 2170 | 2746 | 576 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2161 | 2161 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2139 | 2161 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2142 | 2163 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2163 | 2163 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2146 | 2164 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2146 | 2165 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2148 | 2165 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2148 | 2166 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2166 | 2166 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 204 | 2167 | 1963 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2167 | 2167 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 218 | 2168 | 1950 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2168 | 2168 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2169 | 2169 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2149 | 2170 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2152 | 2172 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2172 | 2172 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 289 | 2173 | 1884 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2173 | 2173 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 303 | 2174 | 1871 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2174 | 2174 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 317 | 2175 | 1858 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2175 | 2175 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 331 | 2176 | 1845 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2176 | 2176 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 345 | 2177 | 1832 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2177 | 2177 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 359 | 2178 | 1819 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2178 | 2179 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2179 | 2190 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2181 | 2190 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2157 | 2185 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2144 | 2180 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2180 | 2730 | 550 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2181 | 2730 | 549 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2182 | 2730 | 548 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2187 | 2190 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2183 | 2192 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2183 | 2192 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2184 | 2192 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2184 | 2184 | 0 |
| local_64 | (unique, 0x1000031b, 1) | ? | — | 2219 | 2731 | 512 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2193 | 2193 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2193 | 2194 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2194 | 2195 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2195 | 2196 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2196 | 2197 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2197 | 2198 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2198 | 2199 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2199 | 2200 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2200 | 2201 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2201 | 2202 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2202 | 2203 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2203 | 2204 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2204 | 2205 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2205 | 2206 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2206 | 2207 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2207 | 2208 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2208 | 2209 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2209 | 2210 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2210 | 2211 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2211 | 2222 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2213 | 2222 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2212 | 2217 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2212 | 2731 | 519 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2213 | 2731 | 518 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 546 | 2214 | 1668 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2214 | 2731 | 517 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2219 | 2222 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2215 | 2224 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2215 | 2224 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2216 | 2224 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 2216 | 2216 | 0 |
| uVar7 | (unique, 0x4fd00, 4) | ? | — | 101 | 123 | 22 |
| uVar7 | (unique, 0x10000313, 4) | ? | — | 523 | 2729 | 2206 |
| uVar7 | (unique, 0x10000364, 4) | ? | — | 2130 | 2743 | 613 |
| uVar7 | (unique, 0x10000374, 4) | ? | — | 2729 | 2747 | 18 |
| uVar7 | (unique, 0x10000378, 4) | ? | — | 2729 | 2748 | 19 |
| uVar7 | (unique, 0x10000380, 4) | ? | — | 2130 | 2750 | 620 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 522 | 2747 | 2225 |
| buffer | (register, 0x4000, 8) | ? | — | 403 | 2754 | 2351 |
| stream | (register, 0x4000, 8) | ? | — | 50 | 751 | 701 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 472 | 1797 | 1325 |
| uVar4 | (register, 0x4048, 8) | ? | — | 472 | 1797 | 1325 |
| uVar4 | (register, 0x4048, 8) | ? | — | 409 | 1797 | 1388 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 771 | 2096 | 1325 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 479 | 2076 | 1597 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 123 | 1118 | 995 |
| iVar3 | (unique, 0x10000354, 4) | ? | — | 1118 | 2740 | 1622 |
| iVar3 | (unique, 0x10000358, 4) | ? | — | 1118 | 2741 | 1623 |
| iVar3 | (register, 0x4040, 4) | ? | — | 456 | 2076 | 1620 |
| iVar3 | (register, 0x4040, 4) | ? | — | 2075 | 2076 | 1 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 711 | 2096 | 1385 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 2095 | 2096 | 1 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 755 | 2099 | 1344 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 141 | 1116 | 975 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 139 | 1116 | 977 |
| uVar9 | (unique, 0x50c00, 4) | ? | — | 127 | 1116 | 989 |
| uVar9 | (register, 0x40e0, 4) | ? | — | 755 | 2099 | 1344 |
| uVar9 | (register, 0x40e0, 4) | ? | — | 2098 | 2099 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 3 |
| imageName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| image | RwImage * | (register, 0x4000, 8) |
| buffer | void * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| image | (register, 0x4098, 8) | 0x38a190 | COPY@0x38a190 |
| pRVar6 | (register, 0x4040, 8) | 0x38a0d8 | PTRSUB@0x38a0d8, PTRSUB@0x38a0ec, PTRSUB@0x38a0f4 |
| pRVar6 | (register, 0x4058, 8) | 0x38a04c | PTRSUB@0x38a04c, PTRSUB@0x38a060, PTRSUB@0x38a068 |
| pRVar5 | (register, 0x4050, 8) | 0x38a000 | STORE@0x38a05c, PTRADD@0x38a064, PTRADD@0x38a06c, PTRADD@0x38a070 |
| iVar8 | (register, 0x40c8, 4) | 0x389fec | INT_MULT@0x38a0c4, INT_MULT@0x38a0b0, INT_MULT@0x38a038, INT_MULT@0x38a024, INT_ADD@0x3... |
| local_68 | (unique, 0x10000317, 4) | 0x38a138 | INDIRECT@0x38a150, MULTIEQUAL@0x38a160 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x389fec | MULTIEQUAL@0x38a08c, INDIRECT@0x38a130, MULTIEQUAL@0x38a160 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x38a08c | SUBPIECE@0x38a0e8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x38a160 | MULTIEQUAL@0x389fec, MULTIEQUAL@0x38a168 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x38a168 | INDIRECT@0x38a178, MULTIEQUAL@0x38a17c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x38a17c | INDIRECT@0x38a184 |
| local_64 | (unique, 0x1000031b, 1) | 0x38a138 | MULTIEQUAL@0x38a160 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x389fec | MULTIEQUAL@0x38a08c, INDIRECT@0x38a130, MULTIEQUAL@0x38a160 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x38a08c | INDIRECT@0x38a0fc |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x38a160 | MULTIEQUAL@0x389fec, MULTIEQUAL@0x38a168 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x38a168 | INDIRECT@0x38a178, MULTIEQUAL@0x38a17c |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x38a17c | INDIRECT@0x38a184 |
| uVar7 | (unique, 0x10000313, 4) | 0x38a138 | INT_AND@0x38a134, INT_ADD@0x38a13c |
| uVar7 | (register, 0x40b0, 4) | 0x38a124 | CALL@0x38a130, COPY@0x38a138 |
| uVar4 | (register, 0x4048, 8) | 0x38a000 | SUBPIECE@0x38a038, INT_ADD@0x38a050 |
| iVar3 | (unique, 0x3b200, 4) | 0x389e6c | INT_ADD@0x389e70 |
| iVar3 | (register, 0x4040, 4) | 0x38a000 | INT_ADD@0x38a024, INT_ADD@0x38a054 |
| iVar3 | (register, 0x40b0, 4) | 0x38a08c | INT_ADD@0x38a0b0, INT_ADD@0x38a108 |
| uVar9 | (unique, 0x3b200, 4) | 0x389e7c | INT_MULT@0x389e80 |
| uVar9 | (register, 0x40e0, 4) | 0x38a08c | INT_ADD@0x38a0c4, INT_ADD@0x38a100 |

### SSA Def-Use Graph

Nodes: 126 | Edges: 323

## Decompiler AST

Nodes: 761 | Edges: 760

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x389ddc | — |
| block_1 | BlockNode | B1 | 0x38a18c | — |
| block_2 | BlockNode | B2 | 0x389e1c | — |
| block_3 | BlockNode | B3 | 0x389e6c | — |
| block_4 | BlockNode | B4 | 0x389e6c | — |
| block_5 | BlockNode | B5 | 0x389e7c | — |
| block_6 | BlockNode | B6 | 0x389e7c | — |
| block_7 | BlockNode | B7 | 0x389fe4 | — |
| block_8 | BlockNode | B8 | 0x389fec | — |
| block_9 | BlockNode | B9 | 0x38a080 | — |
| block_10 | BlockNode | B10 | 0x38a084 | — |
| block_11 | BlockNode | B11 | 0x38a08c | — |
| block_12 | BlockNode | B12 | 0x38a098 | — |
| block_13 | BlockNode | B13 | 0x38a0bc | — |
| block_14 | BlockNode | B14 | 0x38a0a0 | — |
| block_15 | BlockNode | B15 | 0x38a0d4 | — |
| block_16 | BlockNode | B16 | 0x38a0a8 | — |
| block_17 | BlockNode | B17 | 0x38a0d8 | — |
| block_18 | BlockNode | B18 | 0x389ff0 | — |
| block_19 | BlockNode | B19 | 0x38a120 | — |
| block_20 | BlockNode | B20 | 0x389ff4 | — |
| block_21 | BlockNode | B21 | 0x38a000 | — |
| block_22 | BlockNode | B22 | 0x38a00c | — |
| block_23 | BlockNode | B23 | 0x38a030 | — |
| block_24 | BlockNode | B24 | 0x38a014 | — |
| block_25 | BlockNode | B25 | 0x38a048 | — |
| block_26 | BlockNode | B26 | 0x38a01c | — |
| block_27 | BlockNode | B27 | 0x38a04c | — |
| block_28 | BlockNode | B28 | 0x38a124 | — |
| block_29 | BlockNode | B29 | 0x38a138 | — |
| block_30 | BlockNode | B30 | 0x38a140 | — |
| block_31 | BlockNode | B31 | 0x38a160 | — |
| block_32 | BlockNode | B32 | 0x38a168 | — |
| block_33 | BlockNode | B33 | 0x38a16c | — |
| block_34 | BlockNode | B34 | 0x38a17c | — |
| block_35 | BlockNode | B35 | 0x38a190 | — |
| stmt_0 | StmtNode | call | 0x389e10 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (... | — | — |
| stmt_2 | StmtNode | assignment | 0x389e10 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x32, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x389e10 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x32, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x389e10 | 3 |
| expr_7 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x389e18 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x389e18 | 5 |
| expr_11 | ExprNode | None (ram, 0x38a18c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x389e1c | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x389e1c | 7 |
| expr_15 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x389e1c | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x389e1c | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x389e1c | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x389e24 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x389e30 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff99, 3) (stack, 0xffffffffffffff98, 4), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x389e30 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 1) (const, 0x42, 1) | — | — |
| stmt_28 | StmtNode | call | 0x389e38 | 14 |
| expr_29 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_30 | StmtNode | assignment | 0x389e38 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x4d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x389e38 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x389e38 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff99, 3) (stack, 0xffffffffffffff99, 3), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x389e38 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x389e40 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x389e4c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff99, 3), (const, 0x4d, 1) | — | — |
| stmt_42 | StmtNode | call | 0x389e50 | 21 |
| expr_43 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x389e50 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x389e50 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x5c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x389e50 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x389e58 | 25 |
| expr_51 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x47c00, 4), (const, 0x18, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x389e60 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 4) (unique, 0x4fd00, 4), (const, 0x18, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x389e64 | 27 |
| expr_55 | ExprNode | (unique, 0x7e200, 4) (unique, 0x4fd00, 4), (const, 0x18, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x389e64 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x389e68 | 29 |
| expr_59 | ExprNode | (unique, 0x79a00, 4) (const, 0x20, 4), (unique, 0x24300, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x389e6c | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x389e6c | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x389e6c | 32 |
| expr_65 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000354, 4), (unique, 0x10000358, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x389e6c | 33 |
| expr_67 | ExprNode | (unique, 0x10000354, 4) (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x389e6c | 34 |
| expr_69 | ExprNode | (unique, 0x10000358, 4) (unique, 0x79a00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x389e70 | 35 |
| expr_71 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x389e74 | 36 |
| expr_73 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x389e78 | 37 |
| expr_75 | ExprNode | (unique, 0x7e200, 4) (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x389e78 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x389e7c | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x389e7c | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x389e7c | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50c00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x389e80 | 42 |
| expr_85 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x48000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x389e84 | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x36, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x389e88 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_90 | StmtNode | call | 0x389e98 | 45 |
| expr_91 | ExprNode | None (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x389e98 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x22f00, 4), (const, 0xa2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x389e98 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xa2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x389e98 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x389e9c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x389ea8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xffff... | — | — |
| stmt_102 | StmtNode | call | 0x389eac | 51 |
| expr_103 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x389eac | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x389eac | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xb1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x389eac | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x389eb0 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x389ebc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xffff... | — | — |
| stmt_114 | StmtNode | call | 0x389ec0 | 57 |
| expr_115 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x389ec0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x389ec0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xc0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x389ec0 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x389ec8 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x389ed4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x36, 4) | — | — |
| stmt_126 | StmtNode | call | 0x389ed8 | 63 |
| expr_127 | ExprNode | None (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x389ed8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x389ed8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xce, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x389ed8 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xce, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x389ee0 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x389eec | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x28, 4) | — | — |
| stmt_138 | StmtNode | call | 0x389ef0 | 69 |
| expr_139 | ExprNode | None (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_140 | StmtNode | assignment | 0x389ef0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xdc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x389ef0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xdc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x389ef0 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x389ef4 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_148 | StmtNode | call | 0x389f04 | 74 |
| expr_149 | ExprNode | None (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_150 | StmtNode | assignment | 0x389f04 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000036c, 4), (const, 0xe9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x389f04 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xe9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x389f04 | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x389f04 | 78 |
| expr_157 | ExprNode | (unique, 0x1000036c, 4) (unique, 0x47c00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x389f08 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_160 | StmtNode | call | 0x389f18 | 80 |
| expr_161 | ExprNode | None (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_162 | StmtNode | assignment | 0x389f18 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000370, 4), (const, 0xf6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x389f18 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xf6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x389f18 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x389f18 | 84 |
| expr_169 | ExprNode | (unique, 0x10000370, 4) (unique, 0x48000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x389f1c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x389f28 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff9a, 2) (stack, 0xffffffffffffff98, 4), (const, 0x2, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x389f28 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff98, 2) (const, 0x1, 2) | — | — |
| stmt_176 | StmtNode | call | 0x389f2c | 88 |
| expr_177 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_178 | StmtNode | assignment | 0x389f2c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x104, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x389f2c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x104, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x389f2c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff9a, 2) (stack, 0xffffffffffffff9a, 2), (const, 0x104, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x389f2c | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x104, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x389f34 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x389f40 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff9a, 2), (const, 0x18, 2) | — | — |
| stmt_190 | StmtNode | call | 0x389f44 | 95 |
| expr_191 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_192 | StmtNode | assignment | 0x389f44 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x115, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x389f44 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x115, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x389f44 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x115, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x389f48 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x389f54 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | call | 0x389f58 | 101 |
| expr_203 | ExprNode | None (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_204 | StmtNode | assignment | 0x389f58 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x123, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x389f58 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x123, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x389f58 | 104 |
| expr_209 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x123, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x389f5c | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x389f68 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | call | 0x389f6c | 107 |
| expr_215 | ExprNode | None (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_216 | StmtNode | assignment | 0x389f6c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x131, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x389f6c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x131, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x389f6c | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x131, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x389f70 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x389f7c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | call | 0x389f80 | 113 |
| expr_227 | ExprNode | None (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_228 | StmtNode | assignment | 0x389f80 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x13f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x389f80 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x13f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x389f80 | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x389f84 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x389f90 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | call | 0x389f94 | 119 |
| expr_239 | ExprNode | None (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_240 | StmtNode | assignment | 0x389f94 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x14d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x389f94 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x14d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x389f94 | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x389f98 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x389fa4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | call | 0x389fa8 | 125 |
| expr_251 | ExprNode | None (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_252 | StmtNode | assignment | 0x389fa8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x15b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x389fa8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x15b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x389fa8 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x389fac | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x389fb8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | call | 0x389fbc | 131 |
| expr_263 | ExprNode | None (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_264 | StmtNode | assignment | 0x389fbc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x169, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x389fbc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x169, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x389fbc | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x169, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x389fc8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x47e00, 8), (const, 0x3, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x389fd0 | 136 |
| expr_273 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000384, 8), (const, 0x248, 8) | — | — |
| stmt_274 | StmtNode | load | 0x389fd0 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x389fd0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000384, 8) (ram, 0x99a358, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x389fd0 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_280 | StmtNode | call | 0x389fd4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000394, 8) (register, 0x4040, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x389fd4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x17b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x389fd4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x17b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x389fd4 | 143 |
| expr_287 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x17b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x389fd4 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (unique, 0x10000394, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x389fd8 | 145 |
| expr_291 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x389fe0 | 146 |
| expr_293 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x78c00, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x389fe0 | 147 |
| expr_295 | ExprNode | None (ram, 0x38a168, 1), (unique, 0x30c00, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x389fe4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000124, 4) (unique, 0x47c00, 4), (const, 0x3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x389fe8 | 149 |
| expr_299 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x1000039c, 8), (const, 0x2, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x389fe8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x389fe8 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003a4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x389fec | 152 |
| expr_305 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x389fec | 153 |
| expr_307 | ExprNode | None (ram, 0x38a080, 1), (unique, 0x31600, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x389fec | 154 |
| expr_309 | ExprNode | (register, 0x40c8, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x389fec | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x389fec | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x389fec | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x389fec | 158 |
| expr_317 | ExprNode | (unique, 0x10000380, 4) (unique, 0x10000124, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x389ff0 | 159 |
| expr_319 | ExprNode | (unique, 0x31500, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x389ff0 | 160 |
| expr_321 | ExprNode | None (ram, 0x38a120, 1), (unique, 0x31500, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x389ff4 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x389ff8 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x389ffc | 163 |
| expr_327 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | load | 0x38a000 | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x38a000 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x38a000 | 166 |
| expr_333 | ExprNode | (register, 0x4050, 8) (unique, 0x1000035c, 8), (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x38a000 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x38a000 | 168 |
| expr_337 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x38a000 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x38a004 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x38a008 | 171 |
| expr_343 | ExprNode | None (ram, 0x38a030, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x38a00c | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x38a010 | 173 |
| expr_347 | ExprNode | None (ram, 0x38a030, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x38a014 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x38a018 | 175 |
| expr_351 | ExprNode | None (ram, 0x38a048, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | load | 0x38a01c | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x38a01c | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | load | 0x38a020 | 178 |
| expr_357 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x38a020 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x38a024 | 180 |
| expr_361 | ExprNode | (unique, 0x51200, 4) (register, 0x40c8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x38a024 | 181 |
| expr_363 | ExprNode | (unique, 0x51400, 4) (register, 0x4040, 4), (unique, 0x51200, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x38a024 | 182 |
| expr_365 | ExprNode | (register, 0x4058, 8) (unique, 0x100003d4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x38a024 | 183 |
| expr_367 | ExprNode | (unique, 0x100003d4, 4) (unique, 0x51400, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x38a028 | 184 |
| expr_369 | ExprNode | (unique, 0x100003d8, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_370 | StmtNode | assignment | 0x38a028 | 185 |
| expr_371 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003d8, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x38a02c | 186 |
| expr_373 | ExprNode | None (ram, 0x38a04c, 1) | — | — |
| stmt_374 | StmtNode | load | 0x38a030 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x38a030 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_378 | StmtNode | load | 0x38a034 | 189 |
| expr_379 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_380 | StmtNode | load | 0x38a034 | 190 |
| expr_381 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x38a034 | 191 |
| expr_383 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x38a034 | 192 |
| expr_385 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x38a038 | 193 |
| expr_387 | ExprNode | (unique, 0x51200, 4) (register, 0x40c8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x38a038 | 194 |
| expr_389 | ExprNode | (unique, 0x51400, 4) (register, 0x4048, 4), (unique, 0x51200, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x38a038 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x38a03c | 196 |
| expr_393 | ExprNode | (unique, 0xab00, 8) (unique, 0x100003d0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x38a03c | 197 |
| expr_395 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | load | 0x38a03c | 198 |
| expr_397 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x38a03c | 199 |
| expr_399 | ExprNode | (register, 0x4058, 8) (unique, 0x4a300, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x38a03c | 200 |
| expr_401 | ExprNode | (unique, 0x100003d0, 4) (unique, 0x51400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x38a040 | 201 |
| expr_403 | ExprNode | (unique, 0x24100, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x4... | — | — |
| stmt_404 | StmtNode | branch | 0x38a044 | 202 |
| expr_405 | ExprNode | None (ram, 0x38a04c, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x38a048 | 203 |
| expr_407 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | load | 0x38a04c | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000324, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x38a04c | 205 |
| expr_411 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (register, 0x4058, 8), (unique, 0... | — | — |
| stmt_412 | StmtNode | assignment | 0x38a04c | 206 |
| expr_413 | ExprNode | (unique, 0x10000218, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x38a04c | 207 |
| expr_415 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x38a04c | 208 |
| expr_417 | ExprNode | (unique, 0x10000324, 8) (unique, 0x100003e0, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x38a04c | 209 |
| expr_419 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100002c2, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x38a050 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x38a054 | 211 |
| expr_423 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x38a058 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (unique, 0x47e00, 8), (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | store | 0x38a05c | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a100, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x38a05c | 214 |
| expr_429 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1ee, 4) | — | — |
| stmt_430 | StmtNode | load | 0x38a060 | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x38a060 | 216 |
| expr_433 | ExprNode | (unique, 0x10000220, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x38a060 | 217 |
| expr_435 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x38a060 | 218 |
| expr_437 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e8, 8), (const, 0x1, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x38a060 | 219 |
| expr_439 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100002ca, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x38a064 | 220 |
| expr_441 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_442 | StmtNode | store | 0x38a064 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x38a064 | 222 |
| expr_445 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1f4, 4) | — | — |
| stmt_446 | StmtNode | load | 0x38a068 | 223 |
| expr_447 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x38a068 | 224 |
| expr_449 | ExprNode | (unique, 0x10000230, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x38a068 | 225 |
| expr_451 | ExprNode | (unique, 0x100002da, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x38a068 | 226 |
| expr_453 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f0, 8), (const, 0x2, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x38a068 | 227 |
| expr_455 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100002da, 8), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x38a06c | 228 |
| expr_457 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_458 | StmtNode | store | 0x38a06c | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x38a06c | 230 |
| expr_461 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1fa, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x38a070 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x389e10 | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x2, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (register, 0x... | inferred |
| 1 | 0x389e10 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x32, 4) | inferred |
| 2 | 0x389e10 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x32, 4) | inferred |
| 3 | 0x389e10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 4 | 0x389e18 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x389e18 | if ((unique, 0x31600, 1)) goto (ram, 0x38a18c, 1) |  | (ram, 0x38a18c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x389e1c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x389e1c | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 8 | 0x389e1c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x389e1c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x389e1c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x389e24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 12 | 0x389e30 | (stack, 0xffffffffffffff99, 3) = subpiece((stack, 0xffffffffffffff98, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff99, 3) | (stack, 0xffffffffffffff98, 4), (const, 0x1, 8) | inferred |
| 13 | 0x389e30 | (stack, 0xffffffffffffff98, 1) = copy((const, 0x42, 1)) | (stack, 0xffffffffffffff98, 1) | (const, 0x42, 1) | inferred |
| 14 | 0x389e38 | (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 15 | 0x389e38 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x4d, 4) | inferred |
| 16 | 0x389e38 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x4d, 4) | inferred |
| 17 | 0x389e38 | (stack, 0xffffffffffffff99, 3) = indirect((stack, 0xffffffffffffff99, 3), (const, 0x4d, 4)) | (stack, 0xffffffffffffff99, 3) | (stack, 0xffffffffffffff99, 3), (const, 0x4d, 4) | inferred |
| 18 | 0x389e38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 19 | 0x389e40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 20 | 0x389e4c | (stack, 0xffffffffffffff98, 4) = piece((stack, 0xffffffffffffff99, 3), (const, 0x4d, 1)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff99, 3), (const, 0x4d, 1) | inferred |
| 21 | 0x389e50 | (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 22 | 0x389e50 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5c, 4) | inferred |
| 23 | 0x389e50 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x5c, 4) | inferred |
| 24 | 0x389e50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 25 | 0x389e58 | (unique, 0x4fd00, 4) = int_mult((unique, 0x47c00, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (unique, 0x47c00, 4), (const, 0x18, 4) | inferred |
| 26 | 0x389e60 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x18, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x18, 4) | inferred |
| 27 | 0x389e64 | (unique, 0x7e200, 4) = int_and((unique, 0x4fd00, 4), (const, 0x18, 4)) | (unique, 0x7e200, 4) | (unique, 0x4fd00, 4), (const, 0x18, 4) | inferred |
| 28 | 0x389e64 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 29 | 0x389e68 | (unique, 0x79a00, 4) = (const, 0x20, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (const, 0x20, 4), (unique, 0x24300, 4) | exact |
| 30 | 0x389e6c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x389e6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x389e6c | (unique, 0x3b200, 4) = phi((unique, 0x10000354, 4), (unique, 0x10000358, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000354, 4), (unique, 0x10000358, 4) | inferred |
| 33 | 0x389e6c | (unique, 0x10000354, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000354, 4) | (unique, 0x3b200, 4) | inferred |
| 34 | 0x389e6c | (unique, 0x10000358, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000358, 4) | (unique, 0x79a00, 4) | inferred |
| 35 | 0x389e70 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x4fd00, 4) | exact |
| 36 | 0x389e74 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 37 | 0x389e78 | (unique, 0x7e200, 4) = int_and((unique, 0x23d00, 4), (const, 0x18, 4)) | (unique, 0x7e200, 4) | (unique, 0x23d00, 4), (const, 0x18, 4) | inferred |
| 38 | 0x389e78 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 39 | 0x389e7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x389e7c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x389e7c | (unique, 0x3b200, 4) = phi((unique, 0x50c00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50c00, 4), (unique, 0x3b200, 4) | inferred |
| 42 | 0x389e80 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x48000, 4) | inferred |
| 43 | 0x389e84 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x36, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x36, 4) | exact |
| 44 | 0x389e88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 45 | 0x389e98 | (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 46 | 0x389e98 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x22f00, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x22f00, 4), (const, 0xa2, 4) | inferred |
| 47 | 0x389e98 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xa2, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xa2, 4) | inferred |
| 48 | 0x389e98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa2, 4) | inferred |
| 49 | 0x389e9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 50 | 0x389ea8 | (stack, 0xffffffffffffff98, 4) = int_and((stack, 0xffffffffffffff98, 4), (const, 0xffff0000, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xffff0000, 4) | inferred |
| 51 | 0x389eac | (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 52 | 0x389eac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb1, 4) | inferred |
| 53 | 0x389eac | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xb1, 4) | inferred |
| 54 | 0x389eac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb1, 4) | inferred |
| 55 | 0x389eb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 56 | 0x389ebc | (stack, 0xffffffffffffff98, 4) = int_and((stack, 0xffffffffffffff98, 4), (const, 0xffff0000, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xffff0000, 4) | inferred |
| 57 | 0x389ec0 | (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 58 | 0x389ec0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc0, 4) | inferred |
| 59 | 0x389ec0 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xc0, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xc0, 4) | inferred |
| 60 | 0x389ec0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc0, 4) | inferred |
| 61 | 0x389ec8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 62 | 0x389ed4 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x36, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x36, 4) | inferred |
| 63 | 0x389ed8 | (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 64 | 0x389ed8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | inferred |
| 65 | 0x389ed8 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xce, 4) | inferred |
| 66 | 0x389ed8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xce, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xce, 4) | inferred |
| 67 | 0x389ee0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 68 | 0x389eec | (stack, 0xffffffffffffff98, 4) = copy((const, 0x28, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x28, 4) | inferred |
| 69 | 0x389ef0 | (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 70 | 0x389ef0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdc, 4) | inferred |
| 71 | 0x389ef0 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xdc, 4) | inferred |
| 72 | 0x389ef0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdc, 4) | inferred |
| 73 | 0x389ef4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 74 | 0x389f04 | (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 75 | 0x389f04 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000036c, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000036c, 4), (const, 0xe9, 4) | inferred |
| 76 | 0x389f04 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xe9, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xe9, 4) | inferred |
| 77 | 0x389f04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 78 | 0x389f04 | (unique, 0x1000036c, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x1000036c, 4) | (unique, 0x47c00, 4) | inferred |
| 79 | 0x389f08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 80 | 0x389f18 | (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 81 | 0x389f18 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000370, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000370, 4), (const, 0xf6, 4) | inferred |
| 82 | 0x389f18 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xf6, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xf6, 4) | inferred |
| 83 | 0x389f18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf6, 4) | inferred |
| 84 | 0x389f18 | (unique, 0x10000370, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000370, 4) | (unique, 0x48000, 4) | inferred |
| 85 | 0x389f1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 86 | 0x389f28 | (stack, 0xffffffffffffff9a, 2) = subpiece((stack, 0xffffffffffffff98, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffff9a, 2) | (stack, 0xffffffffffffff98, 4), (const, 0x2, 8) | inferred |
| 87 | 0x389f28 | (stack, 0xffffffffffffff98, 2) = copy((const, 0x1, 2)) | (stack, 0xffffffffffffff98, 2) | (const, 0x1, 2) | inferred |
| 88 | 0x389f2c | (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 89 | 0x389f2c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x104, 4) | inferred |
| 90 | 0x389f2c | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x104, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x104, 4) | inferred |
| 91 | 0x389f2c | (stack, 0xffffffffffffff9a, 2) = indirect((stack, 0xffffffffffffff9a, 2), (const, 0x104, 4)) | (stack, 0xffffffffffffff9a, 2) | (stack, 0xffffffffffffff9a, 2), (const, 0x104, 4) | inferred |
| 92 | 0x389f2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x104, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x104, 4) | inferred |
| 93 | 0x389f34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 94 | 0x389f40 | (stack, 0xffffffffffffff98, 4) = piece((stack, 0xffffffffffffff9a, 2), (const, 0x18, 2)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff9a, 2), (const, 0x18, 2) | inferred |
| 95 | 0x389f44 | (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 96 | 0x389f44 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x115, 4) | inferred |
| 97 | 0x389f44 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x115, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x115, 4) | inferred |
| 98 | 0x389f44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x115, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x115, 4) | inferred |
| 99 | 0x389f48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 100 | 0x389f54 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x389f58 | (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 102 | 0x389f58 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x123, 4) | inferred |
| 103 | 0x389f58 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x123, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x123, 4) | inferred |
| 104 | 0x389f58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x123, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x123, 4) | inferred |
| 105 | 0x389f5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 106 | 0x389f68 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x389f6c | (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 108 | 0x389f6c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x131, 4) | inferred |
| 109 | 0x389f6c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x131, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x131, 4) | inferred |
| 110 | 0x389f6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x131, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x131, 4) | inferred |
| 111 | 0x389f70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 112 | 0x389f7c | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x389f80 | (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 114 | 0x389f80 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13f, 4) | inferred |
| 115 | 0x389f80 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x13f, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x13f, 4) | inferred |
| 116 | 0x389f80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13f, 4) | inferred |
| 117 | 0x389f84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 118 | 0x389f90 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x389f94 | (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 120 | 0x389f94 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x14d, 4) | inferred |
| 121 | 0x389f94 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x14d, 4) | inferred |
| 122 | 0x389f94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14d, 4) | inferred |
| 123 | 0x389f98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 124 | 0x389fa4 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 125 | 0x389fa8 | (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 126 | 0x389fa8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15b, 4) | inferred |
| 127 | 0x389fa8 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x15b, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x15b, 4) | inferred |
| 128 | 0x389fa8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15b, 4) | inferred |
| 129 | 0x389fac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 130 | 0x389fb8 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 131 | 0x389fbc | (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 132 | 0x389fbc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x169, 4) | inferred |
| 133 | 0x389fbc | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x169, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x169, 4) | inferred |
| 134 | 0x389fbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x169, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x169, 4) | inferred |
| 135 | 0x389fc8 | (unique, 0x1000011c, 8) = int_mult((unique, 0x47e00, 8), (const, 0x3, 8)) | (unique, 0x1000011c, 8) | (unique, 0x47e00, 8), (const, 0x3, 8) | inferred |
| 136 | 0x389fd0 | (unique, 0x1000038c, 8) = (unique, 0x10000384, 8) + (const, 0x248, 8) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (const, 0x248, 8) | exact |
| 137 | 0x389fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x389fd0 | (unique, 0x10000384, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000384, 8) | (ram, 0x99a358, 8) | inferred |
| 139 | 0x389fd0 | (unique, 0xc200, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8) | inferred |
| 140 | 0x389fd4 | (unique, 0x10000394, 8) = (register, 0x4040, 8)((unique, 0x1000011c, 8)) | (unique, 0x10000394, 8) | (register, 0x4040, 8), (unique, 0x1000011c, 8) | inferred |
| 141 | 0x389fd4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x17b, 4) | inferred |
| 142 | 0x389fd4 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x17b, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x17b, 4) | inferred |
| 143 | 0x389fd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17b, 4) | inferred |
| 144 | 0x389fd4 | (register, 0x4000, 8) = cast((unique, 0x10000394, 8)) | (register, 0x4000, 8) | (unique, 0x10000394, 8) | inferred |
| 145 | 0x389fd8 | (unique, 0x78c00, 4) = (unique, 0x48000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48000, 4), (const, 0xffffffff, 4) | exact |
| 146 | 0x389fe0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x78c00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x78c00, 4) | inferred |
| 147 | 0x389fe0 | if ((unique, 0x30c00, 1)) goto (ram, 0x38a168, 1) |  | (ram, 0x38a168, 1), (unique, 0x30c00, 1) | inferred |
| 148 | 0x389fe4 | (unique, 0x10000124, 4) = int_mult((unique, 0x47c00, 4), (const, 0x3, 4)) | (unique, 0x10000124, 4) | (unique, 0x47c00, 4), (const, 0x3, 4) | inferred |
| 149 | 0x389fe8 | (unique, 0x100003a4, 8) = (unique, 0x1000039c, 8) + (const, 0x2, 8) | (unique, 0x100003a4, 8) | (unique, 0x1000039c, 8), (const, 0x2, 8) | exact |
| 150 | 0x389fe8 | (unique, 0x1000039c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8) | inferred |
| 151 | 0x389fe8 | (unique, 0x23700, 8) = cast((unique, 0x100003a4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a4, 8) | inferred |
| 152 | 0x389fec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x389fec | if ((unique, 0x31600, 1)) goto (ram, 0x38a080, 1) |  | (ram, 0x38a080, 1), (unique, 0x31600, 1) | inferred |
| 154 | 0x389fec | (register, 0x40c8, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40c8, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 155 | 0x389fec | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 156 | 0x389fec | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 157 | 0x389fec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 158 | 0x389fec | (unique, 0x10000380, 4) = copy((unique, 0x10000124, 4)) | (unique, 0x10000380, 4) | (unique, 0x10000124, 4) | inferred |
| 159 | 0x389ff0 | (unique, 0x31500, 1) = int_equal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 160 | 0x389ff0 | if ((unique, 0x31500, 1)) goto (ram, 0x38a120, 1) |  | (ram, 0x38a120, 1), (unique, 0x31500, 1) | inferred |
| 161 | 0x389ff4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 162 | 0x389ff8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 163 | 0x389ffc | (unique, 0x1000035c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000035c, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x38a000 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x38a000 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 166 | 0x38a000 | (register, 0x4050, 8) = phi((unique, 0x1000035c, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x1000035c, 8), (unique, 0x23700, 8) | inferred |
| 167 | 0x38a000 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 168 | 0x38a000 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 169 | 0x38a000 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 170 | 0x38a004 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 171 | 0x38a008 | if ((register, 0x108, 1)) goto (ram, 0x38a030, 1) |  | (ram, 0x38a030, 1), (register, 0x108, 1) | inferred |
| 172 | 0x38a00c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 173 | 0x38a010 | if ((register, 0x108, 1)) goto (ram, 0x38a030, 1) |  | (ram, 0x38a030, 1), (register, 0x108, 1) | inferred |
| 174 | 0x38a014 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 175 | 0x38a018 | if ((register, 0x108, 1)) goto (ram, 0x38a048, 1) |  | (ram, 0x38a048, 1), (register, 0x108, 1) | inferred |
| 176 | 0x38a01c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x38a01c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 178 | 0x38a020 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x38a020 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 180 | 0x38a024 | (unique, 0x51200, 4) = int_mult((register, 0x40c8, 4), (unique, 0x48f00, 4)) | (unique, 0x51200, 4) | (register, 0x40c8, 4), (unique, 0x48f00, 4) | inferred |
| 181 | 0x38a024 | (unique, 0x51400, 4) = (register, 0x4040, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4040, 4), (unique, 0x51200, 4) | exact |
| 182 | 0x38a024 | (register, 0x4058, 8) = int_zext((unique, 0x100003d4, 4)) | (register, 0x4058, 8) | (unique, 0x100003d4, 4) | inferred |
| 183 | 0x38a024 | (unique, 0x100003d4, 4) = cast((unique, 0x51400, 4)) | (unique, 0x100003d4, 4) | (unique, 0x51400, 4) | inferred |
| 184 | 0x38a028 | (unique, 0x100003d8, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x100003d8, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 185 | 0x38a028 | (unique, 0x24100, 8) = cast((unique, 0x100003d8, 8)) | (unique, 0x24100, 8) | (unique, 0x100003d8, 8) | inferred |
| 186 | 0x38a02c | branch((ram, 0x38a04c, 1)) |  | (ram, 0x38a04c, 1) | inferred |
| 187 | 0x38a030 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x38a030 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 189 | 0x38a034 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 190 | 0x38a034 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 191 | 0x38a034 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 192 | 0x38a034 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 193 | 0x38a038 | (unique, 0x51200, 4) = int_mult((register, 0x40c8, 4), (unique, 0x48f00, 4)) | (unique, 0x51200, 4) | (register, 0x40c8, 4), (unique, 0x48f00, 4) | inferred |
| 194 | 0x38a038 | (unique, 0x51400, 4) = (register, 0x4048, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4048, 4), (unique, 0x51200, 4) | exact |
| 195 | 0x38a038 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 196 | 0x38a03c | (unique, 0xab00, 8) = int_zext((unique, 0x100003d0, 4)) | (unique, 0xab00, 8) | (unique, 0x100003d0, 4) | inferred |
| 197 | 0x38a03c | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 198 | 0x38a03c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 199 | 0x38a03c | (register, 0x4058, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 8) | (unique, 0x4a300, 1) | inferred |
| 200 | 0x38a03c | (unique, 0x100003d0, 4) = cast((unique, 0x51400, 4)) | (unique, 0x100003d0, 4) | (unique, 0x51400, 4) | inferred |
| 201 | 0x38a040 | (unique, 0x24100, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 202 | 0x38a044 | branch((ram, 0x38a04c, 1)) |  | (ram, 0x38a04c, 1) | inferred |
| 203 | 0x38a048 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 204 | 0x38a04c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000324, 8) | exact |
| 205 | 0x38a04c | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (register, 0x4058, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (register, 0x4058, 8), (unique, 0x24100, 8) | inferred |
| 206 | 0x38a04c | (unique, 0x10000218, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 207 | 0x38a04c | (unique, 0x100002c2, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 208 | 0x38a04c | (unique, 0x10000324, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 209 | 0x38a04c | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 4)) | (unique, 0x100003e0, 8) | (unique, 0x100002c2, 8), (const, 0x0, 4) | inferred |
| 210 | 0x38a050 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 211 | 0x38a054 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | exact |
| 212 | 0x38a058 | (register, 0x108, 1) = int_notequal((unique, 0x47e00, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (unique, 0x47e00, 8), (unique, 0x23700, 8) | inferred |
| 213 | 0x38a05c | *((register, 0x4050, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a100, 1) | exact |
| 214 | 0x38a05c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ee, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ee, 4) | inferred |
| 215 | 0x38a060 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x38a060 | (unique, 0x10000220, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 217 | 0x38a060 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 218 | 0x38a060 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e8, 8), (const, 0x1, 8) | inferred |
| 219 | 0x38a060 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 4)) | (unique, 0x100003e8, 8) | (unique, 0x100002ca, 8), (const, 0x0, 4) | inferred |
| 220 | 0x38a064 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 221 | 0x38a064 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 222 | 0x38a064 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f4, 4) | inferred |
| 223 | 0x38a068 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 224 | 0x38a068 | (unique, 0x10000230, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 225 | 0x38a068 | (unique, 0x100002da, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 226 | 0x38a068 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f0, 8), (const, 0x2, 8) | inferred |
| 227 | 0x38a068 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 4)) | (unique, 0x100003f0, 8) | (unique, 0x100002da, 8), (const, 0x0, 4) | inferred |
| 228 | 0x38a06c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 229 | 0x38a06c | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 230 | 0x38a06c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fa, 4) | inferred |
| 231 | 0x38a070 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 232 | 0x38a074 | if ((register, 0x108, 1)) goto (ram, 0x38a000, 1) |  | (ram, 0x38a000, 1), (register, 0x108, 1) | inferred |
| 233 | 0x38a080 | (unique, 0x31500, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 234 | 0x38a080 | if ((unique, 0x31500, 1)) goto (ram, 0x38a160, 1) |  | (ram, 0x38a160, 1), (unique, 0x31500, 1) | inferred |
| 235 | 0x38a084 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 236 | 0x38a088 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 237 | 0x38a08c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x38a08c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 239 | 0x38a08c | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 240 | 0x38a08c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 241 | 0x38a08c | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 242 | 0x38a08c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 243 | 0x38a08c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 244 | 0x38a090 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 245 | 0x38a094 | if ((register, 0x108, 1)) goto (ram, 0x38a0bc, 1) |  | (ram, 0x38a0bc, 1), (register, 0x108, 1) | inferred |
| 246 | 0x38a098 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 247 | 0x38a09c | if ((register, 0x108, 1)) goto (ram, 0x38a0bc, 1) |  | (ram, 0x38a0bc, 1), (register, 0x108, 1) | inferred |
| 248 | 0x38a0a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 249 | 0x38a0a4 | if ((register, 0x108, 1)) goto (ram, 0x38a0d4, 1) |  | (ram, 0x38a0d4, 1), (register, 0x108, 1) | inferred |
| 250 | 0x38a0a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x38a0a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 252 | 0x38a0ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x38a0ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 254 | 0x38a0b0 | (unique, 0x51200, 4) = int_mult((register, 0x40c8, 4), (unique, 0x48f00, 4)) | (unique, 0x51200, 4) | (register, 0x40c8, 4), (unique, 0x48f00, 4) | inferred |
| 255 | 0x38a0b0 | (unique, 0x51400, 4) = (register, 0x40b0, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x40b0, 4), (unique, 0x51200, 4) | exact |
| 256 | 0x38a0b0 | (register, 0x4040, 8) = int_zext((unique, 0x100003ac, 4)) | (register, 0x4040, 8) | (unique, 0x100003ac, 4) | inferred |
| 257 | 0x38a0b0 | (unique, 0x100003ac, 4) = cast((unique, 0x51400, 4)) | (unique, 0x100003ac, 4) | (unique, 0x51400, 4) | inferred |
| 258 | 0x38a0b4 | (unique, 0x100003b0, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x100003b0, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 259 | 0x38a0b4 | (unique, 0x24100, 8) = cast((unique, 0x100003b0, 8)) | (unique, 0x24100, 8) | (unique, 0x100003b0, 8) | inferred |
| 260 | 0x38a0b8 | branch((ram, 0x38a0d8, 1)) |  | (ram, 0x38a0d8, 1) | inferred |
| 261 | 0x38a0bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x38a0bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 263 | 0x38a0c0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 264 | 0x38a0c0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 265 | 0x38a0c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 266 | 0x38a0c0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 267 | 0x38a0c4 | (unique, 0x51200, 4) = int_mult((register, 0x40c8, 4), (unique, 0x48f00, 4)) | (unique, 0x51200, 4) | (register, 0x40c8, 4), (unique, 0x48f00, 4) | inferred |
| 268 | 0x38a0c4 | (unique, 0x51400, 4) = (register, 0x40e0, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x40e0, 4), (unique, 0x51200, 4) | exact |
| 269 | 0x38a0c8 | (unique, 0xab00, 8) = int_zext((unique, 0x51400, 4)) | (unique, 0xab00, 8) | (unique, 0x51400, 4) | inferred |
| 270 | 0x38a0c8 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 271 | 0x38a0c8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 272 | 0x38a0c8 | (register, 0x4040, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 8) | (unique, 0x4a300, 1) | inferred |
| 273 | 0x38a0cc | (unique, 0x24100, 8) = ptradd((unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 274 | 0x38a0d0 | branch((ram, 0x38a0d8, 1)) |  | (ram, 0x38a0d8, 1) | inferred |
| 275 | 0x38a0d4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 276 | 0x38a0d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000033c, 8) | exact |
| 277 | 0x38a0d8 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 278 | 0x38a0d8 | (unique, 0x10000278, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 279 | 0x38a0d8 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 280 | 0x38a0d8 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 281 | 0x38a0d8 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 4)) | (unique, 0x100003b8, 8) | (unique, 0x100002ea, 8), (const, 0x0, 4) | inferred |
| 282 | 0x38a0dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 283 | 0x38a0e8 | (stack, 0xffffffffffffff9b, 1) = subpiece((stack, 0xffffffffffffff98, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff98, 4), (const, 0x3, 8) | inferred |
| 284 | 0x38a0e8 | (unique, 0x1000013f, 2) = piece((stack, 0xffffffffffffff9b, 1), (unique, 0x4a100, 1)) | (unique, 0x1000013f, 2) | (stack, 0xffffffffffffff9b, 1), (unique, 0x4a100, 1) | inferred |
| 285 | 0x38a0ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 286 | 0x38a0ec | (unique, 0x10000288, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 287 | 0x38a0ec | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 288 | 0x38a0ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c0, 8), (const, 0x1, 8) | inferred |
| 289 | 0x38a0ec | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 4)) | (unique, 0x100003c0, 8) | (unique, 0x100002f2, 8), (const, 0x0, 4) | inferred |
| 290 | 0x38a0f0 | (unique, 0x10000143, 3) = piece((unique, 0x1000013f, 2), (unique, 0x4a100, 1)) | (unique, 0x10000143, 3) | (unique, 0x1000013f, 2), (unique, 0x4a100, 1) | inferred |
| 291 | 0x38a0f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 292 | 0x38a0f4 | (unique, 0x10000298, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 293 | 0x38a0f4 | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 294 | 0x38a0f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c8, 8), (const, 0x2, 8) | inferred |
| 295 | 0x38a0f4 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 4)) | (unique, 0x100003c8, 8) | (unique, 0x10000302, 8), (const, 0x0, 4) | inferred |
| 296 | 0x38a0f8 | (stack, 0xffffffffffffff98, 4) = piece((unique, 0x10000143, 3), (unique, 0x4a100, 1)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000143, 3), (unique, 0x4a100, 1) | inferred |
| 297 | 0x38a0fc | (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x3, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 298 | 0x38a0fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2ef, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2ef, 4) | inferred |
| 299 | 0x38a0fc | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x2ef, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x2ef, 4) | inferred |
| 300 | 0x38a0fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2ef, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2ef, 4) | inferred |
| 301 | 0x38a100 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 302 | 0x38a104 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 303 | 0x38a108 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x4, 4) | exact |
| 304 | 0x38a10c | if ((register, 0x108, 1)) goto (ram, 0x38a08c, 1) |  | (ram, 0x38a08c, 1), (register, 0x108, 1) | inferred |
| 305 | 0x38a120 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 306 | 0x38a120 | (unique, 0x10000364, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000364, 4) | (register, 0x40b0, 4) | inferred |
| 307 | 0x38a124 | (register, 0x40b0, 4) = phi((unique, 0x10000364, 4), (unique, 0x10000380, 4)) | (register, 0x40b0, 4) | (unique, 0x10000364, 4), (unique, 0x10000380, 4) | inferred |
| 308 | 0x38a124 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 309 | 0x38a130 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b0, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 310 | 0x38a130 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x20a, 4) | inferred |
| 311 | 0x38a130 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x20a, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x20a, 4) | inferred |
| 312 | 0x38a130 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20a, 4) | inferred |
| 313 | 0x38a134 | (unique, 0x24300, 4) = int_and((unique, 0x10000313, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x10000313, 4), (const, 0x3, 4) | inferred |
| 314 | 0x38a138 | (unique, 0x10000312, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x10000312, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 315 | 0x38a138 | if ((unique, 0x10000312, 1)) goto (ram, 0x38a160, 1) |  | (ram, 0x38a160, 1), (unique, 0x10000312, 1) | inferred |
| 316 | 0x38a138 | (unique, 0x10000313, 4) = phi((unique, 0x10000374, 4), (unique, 0x10000378, 4), (unique, 0x10000380, 4)) | (unique, 0x10000313, 4) | (unique, 0x10000374, 4), (unique, 0x10000378, 4), (unique, 0x100003... | inferred |
| 317 | 0x38a138 | (unique, 0x10000317, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x10000317, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 318 | 0x38a138 | (unique, 0x1000031b, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (unique, 0x1000031b, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (st... | inferred |
| 319 | 0x38a138 | (unique, 0x1000031c, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x1000031c, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 320 | 0x38a138 | (unique, 0x10000374, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000374, 4) | (register, 0x40b0, 4) | inferred |
| 321 | 0x38a13c | (register, 0x40b0, 4) = (unique, 0x10000313, 4) + (const, 0x1, 4) | (register, 0x40b0, 4) | (unique, 0x10000313, 4), (const, 0x1, 4) | exact |
| 322 | 0x38a140 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 323 | 0x38a14c | (stack, 0xffffffffffffff9c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9c, 1) | (const, 0x0, 1) | inferred |
| 324 | 0x38a150 | (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 325 | 0x38a150 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000317, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000317, 4), (const, 0x224, 4) | inferred |
| 326 | 0x38a150 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x224, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x224, 4) | inferred |
| 327 | 0x38a150 | (ram, 0x99a358, 8) = indirect((unique, 0x1000031c, 8), (const, 0x224, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000031c, 8), (const, 0x224, 4) | inferred |
| 328 | 0x38a15c | (unique, 0x10000378, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000378, 4) | (register, 0x40b0, 4) | inferred |
| 329 | 0x38a160 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0xffffffff, 4) | exact |
| 330 | 0x38a160 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x10000317, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000317, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 331 | 0x38a160 | (stack, 0xffffffffffffff9c, 1) = phi((unique, 0x1000031b, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (unique, 0x1000031b, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 332 | 0x38a160 | (ram, 0x99a358, 8) = phi((unique, 0x1000031c, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x1000031c, 8), (ram, 0x99a358, 8) | inferred |
| 333 | 0x38a164 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x78c00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x78c00, 4) | inferred |
| 334 | 0x38a164 | if ((unique, 0x30c00, 1)) goto (ram, 0x389fec, 1) |  | (ram, 0x389fec, 1), (unique, 0x30c00, 1) | inferred |
| 335 | 0x38a168 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x38a168 | if ((unique, 0x31600, 1)) goto (ram, 0x38a17c, 1) |  | (ram, 0x38a17c, 1), (unique, 0x31600, 1) | inferred |
| 337 | 0x38a168 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 338 | 0x38a168 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 339 | 0x38a168 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 340 | 0x38a174 | (unique, 0x10000400, 8) = (unique, 0x100003f8, 8) + (const, 0x250, 8) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (const, 0x250, 8) | exact |
| 341 | 0x38a174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x38a174 | (unique, 0x100003f8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003f8, 8) | (ram, 0x99a358, 8) | inferred |
| 343 | 0x38a174 | (unique, 0xc200, 8) = cast((unique, 0x10000400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000400, 8) | inferred |
| 344 | 0x38a178 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 345 | 0x38a178 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x240, 4) | inferred |
| 346 | 0x38a178 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x240, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x240, 4) | inferred |
| 347 | 0x38a178 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x240, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x240, 4) | inferred |
| 348 | 0x38a17c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 349 | 0x38a17c | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 350 | 0x38a17c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 351 | 0x38a184 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x38a184 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x244, 4) | inferred |
| 353 | 0x38a184 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x244, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x244, 4) | inferred |
| 354 | 0x38a184 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x244, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x244, 4) | inferred |
| 355 | 0x38a188 | branch((ram, 0x38a190, 1)) |  | (ram, 0x38a190, 1) | inferred |
| 356 | 0x38a18c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 357 | 0x38a190 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 358 | 0x38a190 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 359 | 0x38a190 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 360 | 0x38a1b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 361 | 0x38a1b0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x389ddc\n0x389e18"]
    BB1["Block 1\n0x38a18c\n0x38a18c"]
    BB2["Block 2\n0x389e1c\n0x389e6c"]
    BB3["Block 3\n0x389e6c\n0x389e6c"]
    BB4["Block 4\n0x389e6c\n0x389e7c"]
    BB5["Block 5\n0x389e7c\n0x389e7c"]
    BB6["Block 6\n0x389e7c\n0x389fe0"]
    BB7["Block 7\n0x389fe4\n0x389fe8"]
    BB8["Block 8\n0x389fec\n0x389fec"]
    BB9["Block 9\n0x38a080\n0x38a080"]
    BB10["Block 10\n0x38a084\n0x38a088"]
    BB11["Block 11\n0x38a08c\n0x38a094"]
    BB12["Block 12\n0x38a098\n0x38a09c"]
    BB13["Block 13\n0x38a0bc\n0x38a0d0"]
    BB14["Block 14\n0x38a0a0\n0x38a0a4"]
    BB15["Block 15\n0x38a0d4\n0x38a0d4"]
    BB16["Block 16\n0x38a0a8\n0x38a0b8"]
    BB17["Block 17\n0x38a0d8\n0x38a10c"]
    BB18["Block 18\n0x389ff0\n0x389ff0"]
    BB19["Block 19\n0x38a120\n0x38a120"]
    BB20["Block 20\n0x389ff4\n0x389ffc"]
    BB21["Block 21\n0x38a000\n0x38a008"]
    BB22["Block 22\n0x38a00c\n0x38a010"]
    BB23["Block 23\n0x38a030\n0x38a044"]
    BB24["Block 24\n0x38a014\n0x38a018"]
    BB25["Block 25\n0x38a048\n0x38a048"]
    BB26["Block 26\n0x38a01c\n0x38a02c"]
    BB27["Block 27\n0x38a04c\n0x38a074"]
    BB28["Block 28\n0x38a124\n0x38a138"]
    BB29["Block 29\n0x38a138\n0x38a138"]
    BB30["Block 30\n0x38a140\n0x38a15c"]
    BB31["Block 31\n0x38a160\n0x38a164"]
    BB32["Block 32\n0x38a168\n0x38a168"]
    BB33["Block 33\n0x38a16c\n0x38a178"]
    BB34["Block 34\n0x38a17c\n0x38a188"]
    BB35["Block 35\n0x38a190\n0x38a1b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB35
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB32
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB11
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB28
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB21
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB29
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB8
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x389ddc | 0x389e18 | 0 | 2 |
| 1 | 0x38a18c | 0x38a18c | 1 | 1 |
| 2 | 0x389e1c | 0x389e6c | 1 | 2 |
| 3 | 0x389e6c | 0x389e6c | 1 | 1 |
| 4 | 0x389e6c | 0x389e7c | 2 | 2 |
| 5 | 0x389e7c | 0x389e7c | 1 | 1 |
| 6 | 0x389e7c | 0x389fe0 | 2 | 2 |
| 7 | 0x389fe4 | 0x389fe8 | 1 | 1 |
| 8 | 0x389fec | 0x389fec | 2 | 2 |
| 9 | 0x38a080 | 0x38a080 | 1 | 2 |
| 10 | 0x38a084 | 0x38a088 | 1 | 1 |
| 11 | 0x38a08c | 0x38a094 | 2 | 2 |
| 12 | 0x38a098 | 0x38a09c | 1 | 2 |
| 13 | 0x38a0bc | 0x38a0d0 | 2 | 1 |
| 14 | 0x38a0a0 | 0x38a0a4 | 1 | 2 |
| 15 | 0x38a0d4 | 0x38a0d4 | 1 | 1 |
| 16 | 0x38a0a8 | 0x38a0b8 | 1 | 1 |
| 17 | 0x38a0d8 | 0x38a10c | 3 | 2 |
| 18 | 0x389ff0 | 0x389ff0 | 1 | 2 |
| 19 | 0x38a120 | 0x38a120 | 1 | 1 |
| 20 | 0x389ff4 | 0x389ffc | 1 | 1 |
| 21 | 0x38a000 | 0x38a008 | 2 | 2 |
| 22 | 0x38a00c | 0x38a010 | 1 | 2 |
| 23 | 0x38a030 | 0x38a044 | 2 | 1 |
| 24 | 0x38a014 | 0x38a018 | 1 | 2 |
| 25 | 0x38a048 | 0x38a048 | 1 | 1 |
| 26 | 0x38a01c | 0x38a02c | 1 | 1 |
| 27 | 0x38a04c | 0x38a074 | 3 | 2 |
| 28 | 0x38a124 | 0x38a138 | 2 | 1 |
| 29 | 0x38a138 | 0x38a138 | 3 | 2 |
| 30 | 0x38a140 | 0x38a15c | 1 | 1 |
| 31 | 0x38a160 | 0x38a164 | 2 | 2 |
| 32 | 0x38a168 | 0x38a168 | 2 | 2 |
| 33 | 0x38a16c | 0x38a178 | 1 | 1 |
| 34 | 0x38a17c | 0x38a188 | 2 | 1 |
| 35 | 0x38a190 | 0x38a1b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x389ddc\n0x389e1b"]
    BB1["Block 1\n0x389e1c\n0x389fe3"]
    BB2["Block 2\n0x389fe4\n0x389feb"]
    BB3["Block 3\n0x389fec\n0x389fef"]
    BB4["Block 4\n0x389ff0\n0x389ff3"]
    BB5["Block 5\n0x389ff4\n0x389fff"]
    BB6["Block 6\n0x38a000\n0x38a00b"]
    BB7["Block 7\n0x38a00c\n0x38a013"]
    BB8["Block 8\n0x38a014\n0x38a01b"]
    BB9["Block 9\n0x38a01c\n0x38a02f"]
    BB10["Block 10\n0x38a030\n0x38a047"]
    BB11["Block 11\n0x38a048\n0x38a04b"]
    BB12["Block 12\n0x38a04c\n0x38a077"]
    BB13["Block 13\n0x38a078\n0x38a07f"]
    BB14["Block 14\n0x38a080\n0x38a083"]
    BB15["Block 15\n0x38a084\n0x38a08b"]
    BB16["Block 16\n0x38a08c\n0x38a097"]
    BB17["Block 17\n0x38a098\n0x38a09f"]
    BB18["Block 18\n0x38a0a0\n0x38a0a7"]
    BB19["Block 19\n0x38a0a8\n0x38a0bb"]
    BB20["Block 20\n0x38a0bc\n0x38a0d3"]
    BB21["Block 21\n0x38a0d4\n0x38a0d7"]
    BB22["Block 22\n0x38a0d8\n0x38a10f"]
    BB23["Block 23\n0x38a110\n0x38a11b"]
    BB24["Block 24\n0x38a11c\n0x38a11f"]
    BB25["Block 25\n0x38a120\n0x38a123"]
    BB26["Block 26\n0x38a124\n0x38a13b"]
    BB27["Block 27\n0x38a13c\n0x38a13f"]
    BB28["Block 28\n0x38a140\n0x38a15f"]
    BB29["Block 29\n0x38a160\n0x38a167"]
    BB30["Block 30\n0x38a168\n0x38a16b"]
    BB31["Block 31\n0x38a16c\n0x38a17b"]
    BB32["Block 32\n0x38a17c\n0x38a18b"]
    BB33["Block 33\n0x38a18c\n0x38a18f"]
    BB34["Block 34\n0x38a190\n0x38a1b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB33
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB30
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB26
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB16
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB3
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x389ddc | 0x389e1b | 16 |
| 1 | 0x389e1c | 0x389fe3 | 114 |
| 2 | 0x389fe4 | 0x389feb | 2 |
| 3 | 0x389fec | 0x389fef | 1 |
| 4 | 0x389ff0 | 0x389ff3 | 1 |
| 5 | 0x389ff4 | 0x389fff | 3 |
| 6 | 0x38a000 | 0x38a00b | 3 |
| 7 | 0x38a00c | 0x38a013 | 2 |
| 8 | 0x38a014 | 0x38a01b | 2 |
| 9 | 0x38a01c | 0x38a02f | 5 |
| 10 | 0x38a030 | 0x38a047 | 6 |
| 11 | 0x38a048 | 0x38a04b | 1 |
| 12 | 0x38a04c | 0x38a077 | 11 |
| 13 | 0x38a078 | 0x38a07f | 2 |
| 14 | 0x38a080 | 0x38a083 | 1 |
| 15 | 0x38a084 | 0x38a08b | 2 |
| 16 | 0x38a08c | 0x38a097 | 3 |
| 17 | 0x38a098 | 0x38a09f | 2 |
| 18 | 0x38a0a0 | 0x38a0a7 | 2 |
| 19 | 0x38a0a8 | 0x38a0bb | 5 |
| 20 | 0x38a0bc | 0x38a0d3 | 6 |
| 21 | 0x38a0d4 | 0x38a0d7 | 1 |
| 22 | 0x38a0d8 | 0x38a10f | 14 |
| 23 | 0x38a110 | 0x38a11b | 3 |
| 24 | 0x38a11c | 0x38a11f | 1 |
| 25 | 0x38a120 | 0x38a123 | 1 |
| 26 | 0x38a124 | 0x38a13b | 6 |
| 27 | 0x38a13c | 0x38a13f | 1 |
| 28 | 0x38a140 | 0x38a15f | 8 |
| 29 | 0x38a160 | 0x38a167 | 2 |
| 30 | 0x38a168 | 0x38a16b | 1 |
| 31 | 0x38a16c | 0x38a17b | 4 |
| 32 | 0x38a17c | 0x38a18b | 4 |
| 33 | 0x38a18c | 0x38a18f | 1 |
| 34 | 0x38a190 | 0x38a1b3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 11 | 17 |
| 8 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 21 | 27 |
| 18 | 28 |
| 8 | 29 |
| 29 | 30 |
| 8 | 31 |
| 6 | 32 |
| 32 | 33 |
| 32 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |
| parameter | imageName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtBMPImageWrite["RtBMPImageWrite"]
    RtBMPImageWrite_caller["RtBMPImageWrite"]
    RtBMPImageWrite_caller --> RtBMPImageWrite
    RwStreamOpen_callee["RwStreamOpen"]
    RtBMPImageWrite -->|"call"| RwStreamOpen_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RtBMPImageWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RtBMPImageWrite -->|"call"| RwStreamWrite_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtBMPImageWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RtBMPImageWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RtBMPImageWrite -->|"call"| RwStreamWrite_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtBMPImageWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtBMPImageWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtBMPImageWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtBMPImageWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RtBMPImageWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RtBMPImageWrite -->|"call"| RwStreamWrite_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtBMPImageWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtBMPImageWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtBMPImageWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtBMPImageWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtBMPImageWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RtBMPImageWrite -->|"call"| RwStreamWriteInt32_callee
    None_callee[""]
    RtBMPImageWrite --->|"indirect"| None_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RtBMPImageWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RtBMPImageWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RtBMPImageWrite -->|"call"| RwStreamWrite_callee
    None_callee[""]
    RtBMPImageWrite --->|"indirect"| None_callee
    RwStreamClose_callee["RwStreamClose"]
    RtBMPImageWrite -->|"call"| RwStreamClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtBMPImageWrite` | `—` | `0x32ba50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x389e10` | No | Yes | RwStreamOpen |
| `RwStreamWrite` | `—` | `0x320450` | `0x389e38` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x389e50` | No | Yes | RwStreamWrite |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x389e98` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x389eac` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x389ec0` | No | Yes | RwStreamWrite |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x389ed8` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x389ef0` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x389f04` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x389f18` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x389f2c` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x389f44` | No | Yes | RwStreamWrite |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x389f58` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x389f6c` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x389f80` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x389f94` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x389fa8` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x389fbc` | No | Yes | RwStreamWriteInt32 |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x389fd4` | Yes | No |  |
| `RwStreamWrite` | `—` | `0x320450` | `0x38a0fc` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x38a130` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x38a150` | No | Yes | RwStreamWrite |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38a178` | Yes | No |  |
| `RwStreamClose` | `—` | `0x325d20` | `0x38a184` | No | Yes | RwStreamClose |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946dd8` | — | — | DATA | No | Yes |
| `0x32ba5c` | RtBMPImageWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x869a70` | — | — | INDIRECTION | No | Yes |
| `0x893358` | — | — | DATA | No | Yes |
