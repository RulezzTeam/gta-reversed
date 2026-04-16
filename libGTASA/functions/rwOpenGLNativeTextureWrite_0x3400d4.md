# Function: `_rwOpenGLNativeTextureWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3400d4` |
| **Signature** | `RwBool _rwOpenGLNativeTextureWrite(void * inStream, void * inTexture, RwInt32 size)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x3400d4` .. `0x34022b` |

## Function Metadata

**Comment:**

bantexgl.cpp:218
DWARF DIE: 197b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3400d4
 * Signature: RwBool _rwOpenGLNativeTextureWrite(void * inStream, void * inTexture, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CreateTextureData @ 0x31ba50 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: RwPlatformID | RwPlatformID
 * TYPE: /DWARF/bastdogl.h/NativeTextureInfo
pack()
Structure NativeTextureInfo {
   0   RwUInt8   1   numLev | /DWARF/bastdogl.h/NativeTextureInfo
pack()
Structure NativeTextureInfo {
   0   RwUInt8   1   numLevels   ""
   1   RwUInt8   1   cube   ""
   2   RwUInt8   1   alpha   ""
   4   RwUInt16   2   width   ""
   6   RwUInt16   2   height   ""
   8   RwUInt32   4   format   ""
   12   RwUInt32   4   allPixelSize   ""
   16   RwUInt8 *   8   allPixelData   ""
}
Length: 24 Alignment: 8
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: uint | uint
 * TYPE: RwStream * | RwStream
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bantexgl.cpp:218
   DWARF DIE: 197b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLNativeTextureWrite(void *inStream,void *inTexture,RwInt32 size)

{
  int size_00;
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  RwBool RVar4;
  RwStream *pRVar5;
  NativeTextureInfo local_c0;
  RwPlatformID local_a8;
  uint local_a4;
  uint uStack_a0;
  uint local_9c;
  NativeTextureInfo local_88;
  undefined1[32] auStack_68 [32];
  long local_48;
  
                    /* Unresolved local var: RwTexture * texture@[???]
                       Unresolved local var: RwStream * stream@[???]
                       Unresolved local var: RwInt32 bytesRemaining@[???]
                       Unresolved local var: RwTextureFilterMode textureFilterMode@[???]
                       Unresolved local var: RwTextureAddressMode textureAddressMode@[???]
                       Unresolved local var: _rwOpenGLNativeTexture nativeTexture@[???]
                       Unresolved local var: NativeTextureInfo textureInfo@[???]
                       Unresolved local var: _rwOpenGLNativeTextureNames nTextureName@[???] */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  CreateTextureData(&local_88,es2TextureType,*(RwRaster **)inTexture);
  local_c0.format = local_88.format;
  local_c0.allPixelSize = local_88.allPixelSize;
  uVar3 = local_c0._8_8_;
  local_c0.numLevels = local_88.numLevels;
  local_c0.cube = local_88.cube;
  local_c0.alpha = local_88.alpha;
  local_c0._3_1_ = local_88._3_1_;
  local_c0.width = local_88.width;
  local_c0.height = local_88.height;
  local_c0.allPixelSize = local_88.allPixelSize;
  local_c0.allPixelData = local_88.allPixelData;
  local_a8 = es2TextureType;
  size_00 = local_c0.allPixelSize + 0x78;
  local_c0._8_8_ = uVar3;
  pRVar5 = _rwStreamWriteVersionedChunkHeader(inStream,1,size_00,0x36003,0xffff);
  RVar4 = 0;
  if (pRVar5 != (RwStream *)0x0) {
    uVar1 = *(uint *)((long)inTexture + 0x60);
    local_a4 = uVar1 & 0xff;
    uStack_a0 = uVar1 >> 8 & 0xf;
    local_9c = uVar1 >> 0xc & 0xf;
    pRVar5 = RwStreamWrite(inStream,&local_a8,0x20);
    RVar4 = 0;
    if (pRVar5 != (RwStream *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x1e0))(&local_88,(long)inTexture + 0x20);
      (**(code **)((long)RwEngineInstance + 0x1e0))(auStack_68,(long)inTexture + 0x40);
      pRVar5 = RwStreamWrite(inStream,&local_88,0x40);
      RVar4 = 0;
      if (((pRVar5 != (RwStream *)0x0) &&
          (pRVar5 = RwStreamWrite(inStream,&local_c0,0x18), RVar4 = 0, pRVar5 != (RwStream *)0x0))
         && (pRVar5 = RwStreamWrite(inStream,local_c0.allPixelData,local_c0.allPixelSize), RVar4 = 0
            , pRVar5 != (RwStream *)0x0)) {
        free(local_c0.allPixelData);
        RVar4 = 1;
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return RVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3400d4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3400ec` | **CALLOTHER** | `(unique, 0x1000005a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x3400f0` | **INT_ADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x3400f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3400f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 5 | `0x340104` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 6 | `0x340104` | **CAST** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x340110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x340118` | **CALL** | `` | `(ram, 0x31ba50, 8), (unique, 0x23700, 8), (ram, 0x952110, 4), (regist...` | Direct function call |
| 9 | `0x340118` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x340118` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x340118` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x340118` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x340118` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x340118` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x340118` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x340118` | **INDIRECT** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x340118` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x34012c` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x34012c` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x34012c` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 21 | `0x34012c` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 22 | `0x34012c` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 23 | `0x34012c` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x34012c` | **SUBPIECE** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x34012c` | **SUBPIECE** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x34012c` | **SUBPIECE** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x34012c` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x34012c` | **SUBPIECE** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x34012c` | **PIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff44, 2)` | Concatenate two values into a larger one |
| 30 | `0x34012c` | **PIECE** | `(stack, 0xffffffffffffff43, 5)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff43, 1)` | Concatenate two values into a larger one |
| 31 | `0x34012c` | **PIECE** | `(stack, 0xffffffffffffff42, 6)` | `(stack, 0xffffffffffffff43, 5), (stack, 0xffffffffffffff42, 1)` | Concatenate two values into a larger one |
| 32 | `0x34012c` | **PIECE** | `(stack, 0xffffffffffffff41, 7)` | `(stack, 0xffffffffffffff42, 6), (stack, 0xffffffffffffff41, 1)` | Concatenate two values into a larger one |
| 33 | `0x34012c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff41, 7), (stack, 0xffffffffffffff40, 1)` | Concatenate two values into a larger one |
| 34 | `0x34012c` | **COPY** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff78, 1)` | Direct copy/assignment of a value |
| 35 | `0x34012c` | **COPY** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff79, 1)` | Direct copy/assignment of a value |
| 36 | `0x34012c` | **COPY** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff7a, 1)` | Direct copy/assignment of a value |
| 37 | `0x34012c` | **COPY** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff7b, 1)` | Direct copy/assignment of a value |
| 38 | `0x34012c` | **COPY** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff7c, 2)` | Direct copy/assignment of a value |
| 39 | `0x34012c` | **COPY** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff7e, 2)` | Direct copy/assignment of a value |
| 40 | `0x34012c` | **COPY** | `(unique, 0x100000e8, 8)` | `(stack, 0xffffffffffffff48, 8)` | Direct copy/assignment of a value |
| 41 | `0x340130` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x340134` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff88, 8)` | Direct copy/assignment of a value |
| 43 | `0x340138` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0x952110, 4)` | Direct copy/assignment of a value |
| 44 | `0x340140` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x78, 4)` | Integer addition |
| 45 | `0x340150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 46 | `0x340150` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x340150` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x100000f0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x340150` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x340150` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x340150` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x340150` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x340150` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x340150` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x340150` | **INDIRECT** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x340150` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x340150` | **COPY** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8)` | Direct copy/assignment of a value |
| 57 | `0x340154` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x340154` | **CBRANCH** | `` | `(ram, 0x340200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x340154` | **COPY** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x340158` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x60, 8)` | Integer addition |
| 61 | `0x340158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x340158` | **CAST** | `(unique, 0x10000108, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 63 | `0x340158` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 64 | `0x34015c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x340168` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 66 | `0x34016c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x34016c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 68 | `0x340170` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x340170` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 70 | `0x34017c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 71 | `0x34017c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34017c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34017c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34017c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34017c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x24300, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34017c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x81f00, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34017c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x81f00, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34017c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34017c` | **INDIRECT** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34017c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x340180` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x340180` | **CBRANCH** | `` | `(ram, 0x340200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x340180` | **COPY** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x34018c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000118, 8), (const, 0x20, 8)` | Integer addition |
| 85 | `0x34018c` | **CAST** | `(unique, 0x10000118, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 86 | `0x340190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x34019c` | **INT_ADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x1e0, 8)` | Integer addition |
| 88 | `0x34019c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x34019c` | **CAST** | `(unique, 0x10000120, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 90 | `0x34019c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 91 | `0x3401a0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 92 | `0x3401a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3401a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3401a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3401a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3401a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3401a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3401a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3401a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3401a0` | **INDIRECT** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3401a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3401a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3401ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000130, 8), (const, 0x40, 8)` | Integer addition |
| 104 | `0x3401ac` | **CAST** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 105 | `0x3401b0` | **INT_ADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x1e0, 8)` | Integer addition |
| 106 | `0x3401b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x3401b0` | **CAST** | `(unique, 0x10000138, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 108 | `0x3401b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 109 | `0x3401b4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x3401b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3401b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3401b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3401b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3401b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3401b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3401b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3401b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3401b4` | **INDIRECT** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3401b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3401b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3401c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 122 | `0x3401c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3401c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3401c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3401c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3401c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3401c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3401c4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3401c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3401c4` | **INDIRECT** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3401c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3401c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x3401c8` | **CBRANCH** | `` | `(ram, 0x340200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3401c8` | **COPY** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x3401d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 136 | `0x3401d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3401d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3401d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3401d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3401d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3401d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3401d8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3401d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3401d8` | **INDIRECT** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3401d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3401dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x3401dc` | **CBRANCH** | `` | `(ram, 0x340200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3401dc` | **COPY** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x3401e4` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x3401ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff50...` | Direct function call |
| 151 | `0x3401ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3401ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3401ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3401ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3401ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3401ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3401ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3401ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3401ec` | **INDIRECT** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3401ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3401f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x3401f0` | **CBRANCH** | `` | `(ram, 0x340200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3401f0` | **COPY** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x3401f8` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff50, 8)` | Direct function call |
| 165 | `0x3401f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3401f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3401f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3401f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3401f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3401f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3401f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3401f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3401f8` | **INDIRECT** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3401f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3401fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 176 | `0x340200` | **INT_ADD** | `(unique, 0x10000148, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 177 | `0x340200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x340200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x340200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x340200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x340200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x340200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x340200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x340200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x340200` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x340200` | **MULTIEQUAL** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4), (ram, 0x952110, 4), (ram, 0x952110, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x340200` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x340200` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000098, 4), (unique, 0x100000a0...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x340200` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 190 | `0x340208` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 191 | `0x34020c` | **CBRANCH** | `` | `(ram, 0x340228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x340224` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 193 | `0x340224` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 194 | `0x340224` | **COPY** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4)` | Direct copy/assignment of a value |
| 195 | `0x340224` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 196 | `0x340228` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 197 | `0x340228` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 198 | `0x340228` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x340228` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x340228` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x340228` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x340228` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x340228` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x340228` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x340228` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x340228` | **INDIRECT** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x340228` | **COPY** | `(ram, 0x952110, 4)` | `(ram, 0x952110, 4)` | Direct copy/assignment of a value |
| 208 | `0x340228` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x340228` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a8 | (unique, 0x48f00, 4) | ? | — | 70 | 624 | 554 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 624 | 633 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 625 | 633 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 626 | 627 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 627 | 628 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 628 | 633 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 629 | 633 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 630 | 633 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 631 | 633 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 632 | 633 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 632 | 632 | 0 |
| local_c0 | (unique, 0x100000f0, 8) | ? | — | 602 | 861 | 259 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 840 | 860 | 20 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 602 | 611 | 9 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 603 | 611 | 8 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 604 | 605 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 605 | 606 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 606 | 611 | 5 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 600 | 611 | 11 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 608 | 611 | 3 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 609 | 611 | 2 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 610 | 611 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 610 | 610 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 667 | 667 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 667 | 848 | 181 |
| RVar4 | (unique, 0x10000090, 4) | ? | — | 825 | 831 | 6 |
| RVar4 | (unique, 0x10000098, 4) | ? | — | 826 | 831 | 5 |
| RVar4 | (unique, 0x100000a0, 4) | ? | — | 827 | 831 | 4 |
| RVar4 | (unique, 0x100000a8, 4) | ? | — | 828 | 831 | 3 |
| RVar4 | (unique, 0x100000b0, 4) | ? | — | 829 | 831 | 2 |
| RVar4 | (register, 0x4000, 4) | ? | — | 419 | 831 | 412 |
| RVar4 | (register, 0x4000, 4) | ? | — | 830 | 831 | 1 |
| local_a4 | (unique, 0x24300, 4) | ? | — | 104 | 636 | 532 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 634 | 634 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 634 | 635 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 635 | 644 | 9 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 636 | 644 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 637 | 638 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 638 | 639 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 639 | 644 | 5 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 640 | 644 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 641 | 644 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 642 | 644 | 2 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 643 | 644 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 643 | 643 | 0 |
| local_9c | (unique, 0x81f00, 4) | ? | — | 120 | 658 | 538 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 656 | 656 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 656 | 657 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 657 | 666 | 9 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 658 | 666 | 8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 659 | 660 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 660 | 661 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 661 | 666 | 5 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 662 | 666 | 4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 663 | 666 | 3 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 664 | 666 | 2 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 665 | 666 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 665 | 665 | 0 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 89 | 90 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 131 | 132 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 196 | 197 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 205 | 206 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 215 | 216 | 1 |
| lVar2 | (unique, 0x1000005a, 8) | ? | — | 29 | 292 | 263 |
| uVar3 | (unique, 0x100000e8, 8) | ? | — | 860 | 861 | 1 |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 700 | 670 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 700 | 701 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 701 | 710 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 702 | 710 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 703 | 704 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 704 | 705 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 705 | 710 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 706 | 710 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 707 | 710 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 708 | 710 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 231 | 710 | 479 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 709 | 709 | 0 |
| size_00 | (unique, 0x22f00, 4) | ? | — | 78 | 89 | 11 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 93 | 115 | 22 |
| uStack_a0 | (unique, 0x81f00, 4) | ? | — | 112 | 647 | 535 |
| uStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 645 | 645 | 0 |
| uStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 645 | 646 | 1 |
| uStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 646 | 655 | 9 |
| uStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 647 | 655 | 8 |
| uStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 648 | 649 | 1 |
| uStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 649 | 650 | 1 |
| uStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 650 | 655 | 5 |
| uStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 651 | 655 | 4 |
| uStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 652 | 655 | 3 |
| uStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 653 | 655 | 2 |
| uStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 654 | 655 | 1 |
| uStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 654 | 654 | 0 |
| inStream | (register, 0x4000, 8) | ? | — | 89 | 215 | 126 |
| inTexture | (register, 0x4008, 8) | ? | — | 863 | 869 | 6 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inStream | void * | 1 |
| inTexture | void * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar4 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar4 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x340200 | INDIRECT@0x340228 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | 0x340200 | INDIRECT@0x340228 |
| RVar4 | (register, 0x4000, 4) | 0x340200 | COPY@0x340224 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x340200 | INDIRECT@0x340228 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x340200 | INDIRECT@0x340228 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x340200 | INT_EQUAL@0x340208, INDIRECT@0x340228 |
| uStack_a0 | (stack, 0xffffffffffffff60, 4) | 0x340200 | INDIRECT@0x340228 |

### SSA Def-Use Graph

Nodes: 95 | Edges: 220

## Decompiler AST

Nodes: 430 | Edges: 429

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3400d4 | — |
| block_1 | BlockNode | B1 | 0x340158 | — |
| block_2 | BlockNode | B2 | 0x340184 | — |
| block_3 | BlockNode | B3 | 0x3401cc | — |
| block_4 | BlockNode | B4 | 0x3401e0 | — |
| block_5 | BlockNode | B5 | 0x3401f4 | — |
| block_6 | BlockNode | B6 | 0x340200 | — |
| block_7 | BlockNode | B7 | 0x340228 | — |
| block_8 | BlockNode | B8 | 0x340210 | — |
| stmt_0 | StmtNode | assignment | 0x3400d4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3400ec | 1 |
| expr_3 | ExprNode | (unique, 0x1000005a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3400f0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3400f0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3400f0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x340104 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x340104 | 6 |
| expr_13 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x340110 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_16 | StmtNode | call | 0x340118 | 8 |
| expr_17 | ExprNode | None (ram, 0x31ba50, 8), (unique, 0x23700, 8), (ram, 0x952110, 4), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x340118 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x340118 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x340118 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x340118 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x340118 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x340118 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x340118 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x340118 | 16 |
| expr_33 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x340118 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34012c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34012c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34012c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x34012c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34012c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34012c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34012c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff78, 8), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34012c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff78, 8), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34012c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff78, 8), (const, 0x3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34012c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff78, 8), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34012c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff78, 8), (const, 0x6, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34012c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff46, 2), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x34012c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff43, 5) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x34012c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff42, 6) (stack, 0xffffffffffffff43, 5), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x34012c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff41, 7) (stack, 0xffffffffffffff42, 6), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x34012c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff41, 7), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x34012c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff78, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x34012c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff79, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x34012c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff7a, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x34012c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff7b, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x34012c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff44, 2) (stack, 0xffffffffffffff7c, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x34012c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff46, 2) (stack, 0xffffffffffffff7e, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x34012c | 40 |
| expr_81 | ExprNode | (unique, 0x100000e8, 8) (stack, 0xffffffffffffff48, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x340130 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x340134 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x340138 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (ram, 0x952110, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x340140 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x78, 4) | — | — |
| stmt_90 | StmtNode | call | 0x340150 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_92 | StmtNode | assignment | 0x340150 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x59, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x340150 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff48, 8) (unique, 0x100000f0, 8), (const, 0x59, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x340150 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x59, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x340150 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x48f00, 4), (const, 0x59, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x340150 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x59, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x340150 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x59, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x340150 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x59, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x340150 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x59, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x340150 | 54 |
| expr_109 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4), (const, 0x59, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x340150 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x340150 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x340154 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x340154 | 58 |
| expr_117 | ExprNode | None (ram, 0x340200, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x340154 | 59 |
| expr_119 | ExprNode | (unique, 0x10000090, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x340158 | 60 |
| expr_121 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x60, 8) | — | — |
| stmt_122 | StmtNode | load | 0x340158 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x340158 | 62 |
| expr_125 | ExprNode | (unique, 0x10000108, 8) (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x340158 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34015c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x340168 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34016c | 66 |
| expr_133 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34016c | 67 |
| expr_135 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x340170 | 68 |
| expr_137 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x340170 | 69 |
| expr_139 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_140 | StmtNode | call | 0x34017c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_142 | StmtNode | assignment | 0x34017c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x83, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34017c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x83, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34017c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x83, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34017c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x83, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34017c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x24300, 4), (const, 0x83, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34017c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x81f00, 4), (const, 0x83, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34017c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x81f00, 4), (const, 0x83, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34017c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34017c | 79 |
| expr_159 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4), (const, 0x83, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34017c | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x340180 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x340180 | 82 |
| expr_165 | ExprNode | None (ram, 0x340200, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x340180 | 83 |
| expr_167 | ExprNode | (unique, 0x10000098, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34018c | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000118, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x34018c | 85 |
| expr_171 | ExprNode | (unique, 0x10000118, 8) (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x340190 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x34019c | 87 |
| expr_175 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x1e0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x34019c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34019c | 89 |
| expr_179 | ExprNode | (unique, 0x10000120, 8) (ram, 0x99a358, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x34019c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000128, 8) | — | — |
| stmt_182 | StmtNode | call | 0x3401a0 | 91 |
| expr_183 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3401a0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xa4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3401a0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xa4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3401a0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xa4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3401a0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xa4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3401a0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xa4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3401a0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xa4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3401a0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xa4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3401a0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3401a0 | 100 |
| expr_201 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4), (const, 0xa4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3401a0 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3401a8 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3401ac | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000130, 8), (const, 0x40, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3401ac | 104 |
| expr_209 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3401b0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x1e0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3401b0 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3401b0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000138, 8) (ram, 0x99a358, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3401b0 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000140, 8) | — | — |
| stmt_218 | StmtNode | call | 0x3401b4 | 109 |
| expr_219 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3401b4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xb9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3401b4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xb9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3401b4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xb9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3401b4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3401b4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xb9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3401b4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3401b4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3401b4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3401b4 | 118 |
| expr_237 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4), (const, 0xb9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3401b4 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3401b8 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_242 | StmtNode | call | 0x3401c4 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_244 | StmtNode | assignment | 0x3401c4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xc4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3401c4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xc4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3401c4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xc4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3401c4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3401c4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xc4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3401c4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xc4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3401c4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xc4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3401c4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3401c4 | 130 |
| expr_261 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4), (const, 0xc4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3401c4 | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3401c8 | 132 |
| expr_265 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x3401c8 | 133 |
| expr_267 | ExprNode | None (ram, 0x340200, 1), (unique, 0x31600, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3401c8 | 134 |
| expr_269 | ExprNode | (unique, 0x100000a0, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | call | 0x3401d8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x3401d8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xcd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3401d8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xcd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3401d8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xcd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3401d8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xcd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3401d8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xcd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3401d8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xcd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3401d8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xcd, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3401d8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3401d8 | 144 |
| expr_289 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4), (const, 0xcd, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3401d8 | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcd, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3401dc | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x3401dc | 147 |
| expr_295 | ExprNode | None (ram, 0x340200, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3401dc | 148 |
| expr_297 | ExprNode | (unique, 0x100000a8, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3401e4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff48, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | call | 0x3401ec | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4000, 8), (stack, 0xff... | — | — |
| stmt_302 | StmtNode | assignment | 0x3401ec | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xd7, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3401ec | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xd7, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3401ec | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xd7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3401ec | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xd7, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3401ec | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xd7, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3401ec | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xd7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3401ec | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xd7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3401ec | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3401ec | 159 |
| expr_319 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4), (const, 0xd7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3401ec | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3401f0 | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x3401f0 | 162 |
| expr_325 | ExprNode | None (ram, 0x340200, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3401f0 | 163 |
| expr_327 | ExprNode | (unique, 0x100000b0, 4) (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | call | 0x3401f8 | 164 |
| expr_329 | ExprNode | None (ram, 0x32dd10, 8), (stack, 0xffffffffffffff50, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3401f8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xdd, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3401f8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xdd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3401f8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xdd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3401f8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xdd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3401f8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xdd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3401f8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xdd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3401f8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xdd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3401f8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xdd, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3401f8 | 173 |
| expr_347 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4), (const, 0xdd, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3401f8 | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdd, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3401fc | 175 |
| expr_351 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x340200 | 176 |
| expr_353 | ExprNode | (unique, 0x10000148, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_354 | StmtNode | load | 0x340200 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x340200 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x340200 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x340200 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x340200 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x340200 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x340200 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x340200 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x340200 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x340200 | 186 |
| expr_373 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4), (ram, 0x952110, 4), (ram, 0x952110, 4)... | — | — |
| stmt_374 | StmtNode | assignment | 0x340200 | 187 |
| expr_375 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_376 | StmtNode | assignment | 0x340200 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 4) (unique, 0x10000090, 4), (unique, 0x10000098, 4), (uniq... | — | — |
| stmt_378 | StmtNode | assignment | 0x340200 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x340208 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x34020c | 191 |
| expr_383 | ExprNode | None (ram, 0x340228, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | return | 0x340224 | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x340224 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x340224 | 194 |
| expr_389 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x340224 | 195 |
| expr_391 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_392 | StmtNode | call | 0x340228 | 196 |
| expr_393 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_394 | StmtNode | return | 0x340228 | 197 |
| expr_395 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x340228 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x10c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x340228 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x10c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x340228 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x10c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x340228 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x10c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x340228 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x10c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x340228 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x10c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x340228 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x10c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x340228 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x10c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x340228 | 206 |
| expr_413 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4), (const, 0x10c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x340228 | 207 |
| expr_415 | ExprNode | (ram, 0x952110, 4) (ram, 0x952110, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x340228 | 208 |
| expr_417 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x340228 | 209 |
| expr_419 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3400d4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x3400ec | (unique, 0x1000005a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000005a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x3400f0 | (unique, 0x100000f8, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100000f8, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 3 | 0x3400f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3400f0 | (unique, 0xc200, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8) | inferred |
| 5 | 0x340104 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 6 | 0x340104 | (unique, 0x10000100, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x340110 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 8 | 0x340118 | (ram, 0x31ba50, 8)((unique, 0x23700, 8), (ram, 0x952110, 4), (register, 0x4008, 8)) |  | (ram, 0x31ba50, 8), (unique, 0x23700, 8), (ram, 0x952110, 4), (regi... | inferred |
| 9 | 0x340118 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x35, 4) | inferred |
| 10 | 0x340118 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x35, 4) | inferred |
| 11 | 0x340118 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x35, 4) | inferred |
| 12 | 0x340118 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x35, 4) | inferred |
| 13 | 0x340118 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x35, 4) | inferred |
| 14 | 0x340118 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x35, 4) | inferred |
| 15 | 0x340118 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x35, 4) | inferred |
| 16 | 0x340118 | (ram, 0x952110, 4) = indirect((ram, 0x952110, 4), (const, 0x35, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4), (const, 0x35, 4) | inferred |
| 17 | 0x340118 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 18 | 0x34012c | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | inferred |
| 19 | 0x34012c | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | inferred |
| 20 | 0x34012c | (stack, 0xffffffffffffff48, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 21 | 0x34012c | (stack, 0xffffffffffffff48, 4) = copy((stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 22 | 0x34012c | (stack, 0xffffffffffffff4c, 4) = copy((stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 23 | 0x34012c | (stack, 0xffffffffffffff78, 1) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 4) | inferred |
| 24 | 0x34012c | (stack, 0xffffffffffffff79, 1) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x1, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff78, 8), (const, 0x1, 4) | inferred |
| 25 | 0x34012c | (stack, 0xffffffffffffff7a, 1) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x2, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff78, 8), (const, 0x2, 4) | inferred |
| 26 | 0x34012c | (stack, 0xffffffffffffff7b, 1) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x3, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff78, 8), (const, 0x3, 4) | inferred |
| 27 | 0x34012c | (stack, 0xffffffffffffff7c, 2) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 4) | inferred |
| 28 | 0x34012c | (stack, 0xffffffffffffff7e, 2) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x6, 4)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff78, 8), (const, 0x6, 4) | inferred |
| 29 | 0x34012c | (stack, 0xffffffffffffff44, 4) = piece((stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff44, 2)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff44, 2) | inferred |
| 30 | 0x34012c | (stack, 0xffffffffffffff43, 5) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff43, 1)) | (stack, 0xffffffffffffff43, 5) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff43, 1) | inferred |
| 31 | 0x34012c | (stack, 0xffffffffffffff42, 6) = piece((stack, 0xffffffffffffff43, 5), (stack, 0xffffffffffffff42, 1)) | (stack, 0xffffffffffffff42, 6) | (stack, 0xffffffffffffff43, 5), (stack, 0xffffffffffffff42, 1) | inferred |
| 32 | 0x34012c | (stack, 0xffffffffffffff41, 7) = piece((stack, 0xffffffffffffff42, 6), (stack, 0xffffffffffffff41, 1)) | (stack, 0xffffffffffffff41, 7) | (stack, 0xffffffffffffff42, 6), (stack, 0xffffffffffffff41, 1) | inferred |
| 33 | 0x34012c | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff41, 7), (stack, 0xffffffffffffff40, 1)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff41, 7), (stack, 0xffffffffffffff40, 1) | inferred |
| 34 | 0x34012c | (stack, 0xffffffffffffff40, 1) = copy((stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff78, 1) | inferred |
| 35 | 0x34012c | (stack, 0xffffffffffffff41, 1) = copy((stack, 0xffffffffffffff79, 1)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff79, 1) | inferred |
| 36 | 0x34012c | (stack, 0xffffffffffffff42, 1) = copy((stack, 0xffffffffffffff7a, 1)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff7a, 1) | inferred |
| 37 | 0x34012c | (stack, 0xffffffffffffff43, 1) = copy((stack, 0xffffffffffffff7b, 1)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff7b, 1) | inferred |
| 38 | 0x34012c | (stack, 0xffffffffffffff44, 2) = copy((stack, 0xffffffffffffff7c, 2)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff7c, 2) | inferred |
| 39 | 0x34012c | (stack, 0xffffffffffffff46, 2) = copy((stack, 0xffffffffffffff7e, 2)) | (stack, 0xffffffffffffff46, 2) | (stack, 0xffffffffffffff7e, 2) | inferred |
| 40 | 0x34012c | (unique, 0x100000e8, 8) = copy((stack, 0xffffffffffffff48, 8)) | (unique, 0x100000e8, 8) | (stack, 0xffffffffffffff48, 8) | inferred |
| 41 | 0x340130 | (stack, 0xffffffffffffff4c, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 42 | 0x340134 | (stack, 0xffffffffffffff50, 8) = copy((stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff88, 8) | inferred |
| 43 | 0x340138 | (unique, 0x48f00, 4) = copy((ram, 0x952110, 4)) | (unique, 0x48f00, 4) | (ram, 0x952110, 4) | inferred |
| 44 | 0x340140 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff4c, 4) + (const, 0x78, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x78, 4) | exact |
| 45 | 0x340150 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x22f00, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 46 | 0x340150 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x59, 4) | inferred |
| 47 | 0x340150 | (stack, 0xffffffffffffff48, 8) = indirect((unique, 0x100000f0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff48, 8) | (unique, 0x100000f0, 8), (const, 0x59, 4) | inferred |
| 48 | 0x340150 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x59, 4) | inferred |
| 49 | 0x340150 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x59, 4) | inferred |
| 50 | 0x340150 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x59, 4) | inferred |
| 51 | 0x340150 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x59, 4) | inferred |
| 52 | 0x340150 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x59, 4) | inferred |
| 53 | 0x340150 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x59, 4) | inferred |
| 54 | 0x340150 | (ram, 0x952110, 4) = indirect((ram, 0x952110, 4), (const, 0x59, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4), (const, 0x59, 4) | inferred |
| 55 | 0x340150 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 56 | 0x340150 | (unique, 0x100000f0, 8) = copy((unique, 0x100000e8, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8) | inferred |
| 57 | 0x340154 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x340154 | if ((unique, 0x31600, 1)) goto (ram, 0x340200, 1) |  | (ram, 0x340200, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x340154 | (unique, 0x10000090, 4) = copy((const, 0x0, 4)) | (unique, 0x10000090, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x340158 | (unique, 0x10000110, 8) = (unique, 0x10000108, 8) + (const, 0x60, 8) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x60, 8) | exact |
| 61 | 0x340158 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x340158 | (unique, 0x10000108, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000108, 8) | (register, 0x4008, 8) | inferred |
| 63 | 0x340158 | (unique, 0xc000, 8) = cast((unique, 0x10000110, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8) | inferred |
| 64 | 0x34015c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 65 | 0x340168 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 66 | 0x34016c | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 67 | 0x34016c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 68 | 0x340170 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 69 | 0x340170 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 70 | 0x34017c | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 71 | 0x34017c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x83, 4) | inferred |
| 72 | 0x34017c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x83, 4) | inferred |
| 73 | 0x34017c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x83, 4) | inferred |
| 74 | 0x34017c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x83, 4) | inferred |
| 75 | 0x34017c | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x24300, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x24300, 4), (const, 0x83, 4) | inferred |
| 76 | 0x34017c | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x81f00, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x81f00, 4), (const, 0x83, 4) | inferred |
| 77 | 0x34017c | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x81f00, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x81f00, 4), (const, 0x83, 4) | inferred |
| 78 | 0x34017c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x83, 4) | inferred |
| 79 | 0x34017c | (ram, 0x952110, 4) = indirect((ram, 0x952110, 4), (const, 0x83, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4), (const, 0x83, 4) | inferred |
| 80 | 0x34017c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 81 | 0x340180 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x340180 | if ((unique, 0x31600, 1)) goto (ram, 0x340200, 1) |  | (ram, 0x340200, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x340180 | (unique, 0x10000098, 4) = copy((const, 0x0, 4)) | (unique, 0x10000098, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x34018c | (unique, 0x23700, 8) = (unique, 0x10000118, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (unique, 0x10000118, 8), (const, 0x20, 8) | exact |
| 85 | 0x34018c | (unique, 0x10000118, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000118, 8) | (register, 0x4008, 8) | inferred |
| 86 | 0x340190 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 87 | 0x34019c | (unique, 0x10000128, 8) = (unique, 0x10000120, 8) + (const, 0x1e0, 8) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x1e0, 8) | exact |
| 88 | 0x34019c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x34019c | (unique, 0x10000120, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000120, 8) | (ram, 0x99a358, 8) | inferred |
| 90 | 0x34019c | (unique, 0xc200, 8) = cast((unique, 0x10000128, 8)) | (unique, 0xc200, 8) | (unique, 0x10000128, 8) | inferred |
| 91 | 0x3401a0 | (register, 0x4040, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x3401a0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa4, 4) | inferred |
| 93 | 0x3401a0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xa4, 4) | inferred |
| 94 | 0x3401a0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa4, 4) | inferred |
| 95 | 0x3401a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa4, 4) | inferred |
| 96 | 0x3401a0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xa4, 4) | inferred |
| 97 | 0x3401a0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xa4, 4) | inferred |
| 98 | 0x3401a0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xa4, 4) | inferred |
| 99 | 0x3401a0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa4, 4) | inferred |
| 100 | 0x3401a0 | (ram, 0x952110, 4) = indirect((ram, 0x952110, 4), (const, 0xa4, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4), (const, 0xa4, 4) | inferred |
| 101 | 0x3401a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa4, 4) | inferred |
| 102 | 0x3401a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 103 | 0x3401ac | (unique, 0x23700, 8) = (unique, 0x10000130, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (unique, 0x10000130, 8), (const, 0x40, 8) | exact |
| 104 | 0x3401ac | (unique, 0x10000130, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8) | inferred |
| 105 | 0x3401b0 | (unique, 0x10000140, 8) = (unique, 0x10000138, 8) + (const, 0x1e0, 8) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x1e0, 8) | exact |
| 106 | 0x3401b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x3401b0 | (unique, 0x10000138, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000138, 8) | (ram, 0x99a358, 8) | inferred |
| 108 | 0x3401b0 | (unique, 0xc200, 8) = cast((unique, 0x10000140, 8)) | (unique, 0xc200, 8) | (unique, 0x10000140, 8) | inferred |
| 109 | 0x3401b4 | (register, 0x4040, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x3401b4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xb9, 4) | inferred |
| 111 | 0x3401b4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xb9, 4) | inferred |
| 112 | 0x3401b4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb9, 4) | inferred |
| 113 | 0x3401b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb9, 4) | inferred |
| 114 | 0x3401b4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xb9, 4) | inferred |
| 115 | 0x3401b4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb9, 4) | inferred |
| 116 | 0x3401b4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb9, 4) | inferred |
| 117 | 0x3401b4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb9, 4) | inferred |
| 118 | 0x3401b4 | (ram, 0x952110, 4) = indirect((ram, 0x952110, 4), (const, 0xb9, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4), (const, 0xb9, 4) | inferred |
| 119 | 0x3401b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb9, 4) | inferred |
| 120 | 0x3401b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 121 | 0x3401c4 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x40, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 122 | 0x3401c4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xc4, 4) | inferred |
| 123 | 0x3401c4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xc4, 4) | inferred |
| 124 | 0x3401c4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xc4, 4) | inferred |
| 125 | 0x3401c4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc4, 4) | inferred |
| 126 | 0x3401c4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xc4, 4) | inferred |
| 127 | 0x3401c4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xc4, 4) | inferred |
| 128 | 0x3401c4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xc4, 4) | inferred |
| 129 | 0x3401c4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc4, 4) | inferred |
| 130 | 0x3401c4 | (ram, 0x952110, 4) = indirect((ram, 0x952110, 4), (const, 0xc4, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4), (const, 0xc4, 4) | inferred |
| 131 | 0x3401c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc4, 4) | inferred |
| 132 | 0x3401c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x3401c8 | if ((unique, 0x31600, 1)) goto (ram, 0x340200, 1) |  | (ram, 0x340200, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x3401c8 | (unique, 0x100000a0, 4) = copy((const, 0x0, 4)) | (unique, 0x100000a0, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x3401d8 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x18, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 136 | 0x3401d8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xcd, 4) | inferred |
| 137 | 0x3401d8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xcd, 4) | inferred |
| 138 | 0x3401d8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xcd, 4) | inferred |
| 139 | 0x3401d8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xcd, 4) | inferred |
| 140 | 0x3401d8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xcd, 4) | inferred |
| 141 | 0x3401d8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xcd, 4) | inferred |
| 142 | 0x3401d8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xcd, 4) | inferred |
| 143 | 0x3401d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4) | inferred |
| 144 | 0x3401d8 | (ram, 0x952110, 4) = indirect((ram, 0x952110, 4), (const, 0xcd, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4), (const, 0xcd, 4) | inferred |
| 145 | 0x3401d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcd, 4) | inferred |
| 146 | 0x3401dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3401dc | if ((unique, 0x31600, 1)) goto (ram, 0x340200, 1) |  | (ram, 0x340200, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x3401dc | (unique, 0x100000a8, 4) = copy((const, 0x0, 4)) | (unique, 0x100000a8, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x3401e4 | (stack, 0xffffffffffffff4c, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x4, 8) | inferred |
| 150 | 0x3401ec | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff4c, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 151 | 0x3401ec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd7, 4) | inferred |
| 152 | 0x3401ec | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xd7, 4) | inferred |
| 153 | 0x3401ec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xd7, 4) | inferred |
| 154 | 0x3401ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd7, 4) | inferred |
| 155 | 0x3401ec | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xd7, 4) | inferred |
| 156 | 0x3401ec | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xd7, 4) | inferred |
| 157 | 0x3401ec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xd7, 4) | inferred |
| 158 | 0x3401ec | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4) | inferred |
| 159 | 0x3401ec | (ram, 0x952110, 4) = indirect((ram, 0x952110, 4), (const, 0xd7, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4), (const, 0xd7, 4) | inferred |
| 160 | 0x3401ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd7, 4) | inferred |
| 161 | 0x3401f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x3401f0 | if ((unique, 0x31600, 1)) goto (ram, 0x340200, 1) |  | (ram, 0x340200, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x3401f0 | (unique, 0x100000b0, 4) = copy((const, 0x0, 4)) | (unique, 0x100000b0, 4) | (const, 0x0, 4) | inferred |
| 164 | 0x3401f8 | (ram, 0x32dd10, 8)((stack, 0xffffffffffffff50, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 165 | 0x3401f8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xdd, 4) | inferred |
| 166 | 0x3401f8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xdd, 4) | inferred |
| 167 | 0x3401f8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xdd, 4) | inferred |
| 168 | 0x3401f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xdd, 4) | inferred |
| 169 | 0x3401f8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xdd, 4) | inferred |
| 170 | 0x3401f8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xdd, 4) | inferred |
| 171 | 0x3401f8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xdd, 4) | inferred |
| 172 | 0x3401f8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xdd, 4) | inferred |
| 173 | 0x3401f8 | (ram, 0x952110, 4) = indirect((ram, 0x952110, 4), (const, 0xdd, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4), (const, 0xdd, 4) | inferred |
| 174 | 0x3401f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdd, 4) | inferred |
| 175 | 0x3401fc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 176 | 0x340200 | (unique, 0x10000148, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x10000148, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 177 | 0x340200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x340200 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 179 | 0x340200 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 180 | 0x340200 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 181 | 0x340200 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 182 | 0x340200 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 183 | 0x340200 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 184 | 0x340200 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 185 | 0x340200 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 186 | 0x340200 | (ram, 0x952110, 4) = phi((ram, 0x952110, 4), (ram, 0x952110, 4), (ram, 0x952110, 4), (ram, 0x952110, 4), (ram, 0x952110, 4), (ram, 0x952110, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4), (ram, 0x952110, 4), (ram, 0x952110, 4), (ram, 0... | inferred |
| 187 | 0x340200 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 188 | 0x340200 | (register, 0x4000, 4) = phi((unique, 0x10000090, 4), (unique, 0x10000098, 4), (unique, 0x100000a0, 4), (unique, 0x100000a8, 4), (unique, 0x100000b0, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000090, 4), (unique, 0x10000098, 4), (unique, 0x100000... | inferred |
| 189 | 0x340200 | (unique, 0xc200, 8) = cast((unique, 0x10000148, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8) | inferred |
| 190 | 0x340208 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 191 | 0x34020c | if ((register, 0x108, 1)) goto (ram, 0x340228, 1) |  | (ram, 0x340228, 1), (register, 0x108, 1) | inferred |
| 192 | 0x340224 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 193 | 0x340224 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 194 | 0x340224 | (ram, 0x952110, 4) = copy((ram, 0x952110, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4) | inferred |
| 195 | 0x340224 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 196 | 0x340228 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 197 | 0x340228 | return  |  | (const, 0x1, 4) | inferred |
| 198 | 0x340228 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x10c, 4) | inferred |
| 199 | 0x340228 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x10c, 4) | inferred |
| 200 | 0x340228 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x10c, 4) | inferred |
| 201 | 0x340228 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x10c, 4) | inferred |
| 202 | 0x340228 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x10c, 4) | inferred |
| 203 | 0x340228 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x10c, 4) | inferred |
| 204 | 0x340228 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x10c, 4) | inferred |
| 205 | 0x340228 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x10c, 4) | inferred |
| 206 | 0x340228 | (ram, 0x952110, 4) = indirect((ram, 0x952110, 4), (const, 0x10c, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4), (const, 0x10c, 4) | inferred |
| 207 | 0x340228 | (ram, 0x952110, 4) = copy((ram, 0x952110, 4)) | (ram, 0x952110, 4) | (ram, 0x952110, 4) | inferred |
| 208 | 0x340228 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10c, 4) | inferred |
| 209 | 0x340228 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1[16] | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3400d4\n0x340154"]
    BB1["Block 1\n0x340158\n0x340180"]
    BB2["Block 2\n0x340184\n0x3401c8"]
    BB3["Block 3\n0x3401cc\n0x3401dc"]
    BB4["Block 4\n0x3401e0\n0x3401f0"]
    BB5["Block 5\n0x3401f4\n0x3401fc"]
    BB6["Block 6\n0x340200\n0x34020c"]
    BB7["Block 7\n0x340228\n0x340228"]
    BB8["Block 8\n0x340210\n0x340224"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3400d4 | 0x340154 | 0 | 2 |
| 1 | 0x340158 | 0x340180 | 1 | 2 |
| 2 | 0x340184 | 0x3401c8 | 1 | 2 |
| 3 | 0x3401cc | 0x3401dc | 1 | 2 |
| 4 | 0x3401e0 | 0x3401f0 | 1 | 2 |
| 5 | 0x3401f4 | 0x3401fc | 1 | 1 |
| 6 | 0x340200 | 0x34020c | 6 | 2 |
| 7 | 0x340228 | 0x340228 | 1 | 0 |
| 8 | 0x340210 | 0x340224 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3400d4\n0x340157"]
    BB1["Block 1\n0x340158\n0x340183"]
    BB2["Block 2\n0x340184\n0x3401cb"]
    BB3["Block 3\n0x3401cc\n0x3401df"]
    BB4["Block 4\n0x3401e0\n0x3401f3"]
    BB5["Block 5\n0x3401f4\n0x3401ff"]
    BB6["Block 6\n0x340200\n0x34020f"]
    BB7["Block 7\n0x340210\n0x340227"]
    BB8["Block 8\n0x340228\n0x34022b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3400d4 | 0x340157 | 33 |
| 1 | 0x340158 | 0x340183 | 11 |
| 2 | 0x340184 | 0x3401cb | 18 |
| 3 | 0x3401cc | 0x3401df | 5 |
| 4 | 0x3401e0 | 0x3401f3 | 5 |
| 5 | 0x3401f4 | 0x3401ff | 3 |
| 6 | 0x340200 | 0x34020f | 4 |
| 7 | 0x340210 | 0x340227 | 6 |
| 8 | 0x340228 | 0x34022b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inStream | void * |
| parameter | inTexture | void * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31ba50, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLNativeTextureWrite["_rwOpenGLNativeTextureWrite"]
    None_callee[""]
    _rwOpenGLNativeTextureWrite -->|"call"| None_callee
    CreateTextureData_callee["CreateTextureData"]
    _rwOpenGLNativeTextureWrite -->|"call"| CreateTextureData_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    _rwOpenGLNativeTextureWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwStreamWrite_callee["RwStreamWrite"]
    _rwOpenGLNativeTextureWrite -->|"call"| RwStreamWrite_callee
    None_callee[""]
    _rwOpenGLNativeTextureWrite --->|"indirect"| None_callee
    None_callee[""]
    _rwOpenGLNativeTextureWrite --->|"indirect"| None_callee
    RwStreamWrite_callee["RwStreamWrite"]
    _rwOpenGLNativeTextureWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    _rwOpenGLNativeTextureWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    _rwOpenGLNativeTextureWrite -->|"call"| RwStreamWrite_callee
    free_callee["free"]
    _rwOpenGLNativeTextureWrite -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    _rwOpenGLNativeTextureWrite -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3400ec` | No | No |  |
| `CreateTextureData` | `—` | `0x31ba50` | `0x340118` | No | Yes | CreateTextureData |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x340150` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwStreamWrite` | `—` | `0x320450` | `0x34017c` | No | Yes | RwStreamWrite |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3401a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3401b4` | Yes | No |  |
| `RwStreamWrite` | `—` | `0x320450` | `0x3401c4` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x3401d8` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x3401ec` | No | Yes | RwStreamWrite |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3401f8` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x340228` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9220a8` | — | — | DATA | No | Yes |
| `0x866f80` | — | — | INDIRECTION | No | Yes |
| `0x8887b8` | — | — | DATA | No | Yes |
