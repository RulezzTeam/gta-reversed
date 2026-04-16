# Function: `RwImageStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372090` |
| **Signature** | `RwImage * RwImageStreamRead(RwStream * stream)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x372090` .. `0x37229f` |

## Function Metadata

**Comment:**

baimage.cpp:2576
DWARF DIE: e3b74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372090
 * Signature: RwImage * RwImageStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: ? @ (register, 0x4058, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwStream * | RwStream
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwImage * | RwImage
 * TYPE: long | long
 * TYPE: uint | uint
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
 */

/* baimage.cpp:2576
   DWARF DIE: e3b74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageStreamRead(RwStream *stream)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  RwUInt32 length;
  RwInt32 RVar4;
  RwBool RVar5;
  RwImage *object;
  RwUInt8 *pRVar6;
  RwRGBA *pRVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  RwUInt32 RStack_60;
  RwUInt32 RStack_5c;
  uint local_58;
  RwInt32 local_54;
  RwInt32 local_50;
  RwUInt32 local_4c;
  RwError local_48;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwImage * image@[???]
                       Unresolved local var: RwInt32 newStride@[???]
                       Unresolved local var: _rwImage imageDesc@[???] */
  RVar5 = RwStreamFindChunk(stream,1,&RStack_5c,&RStack_60);
  if (RVar5 == 0) {
    object = (RwImage *)0x0;
  }
  else {
    RwStreamRead(stream,&local_58,0x10);
    RwMemNative32(&local_58,0x10);
    RVar4 = local_54;
                    /* Begin: inline RwImage * RwImageCreate(RwInt32 width, RwInt32 height, RwInt32
                       depth) */
    object = (RwImage *)
             (**(code **)((long)RwEngineInstance + 0x268))
                       (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0));
    if (object != (RwImage *)0x0) {
      object->flags = 0;
      object->width = local_58;
      object->height = RVar4;
      object->depth = local_50;
      object->cpPixels = (RwUInt8 *)0x0;
      object->palette = (RwRGBA *)0x0;
      _rwPluginRegistryInitObject(&imageTKList,object);
    }
                    /* Begin: inline RwImage * RwImageAllocatePixels(RwImage * image)
                       Unresolved local var: RwUInt32 imageDepth@[???]
                       Unresolved local var: RwUInt32 paletteSize@[???]
                       Unresolved local var: RwUInt32 pixelsSize@[???]
                       Unresolved local var: RwUInt32 totalSize@[???] */
    iVar3 = object->depth;
    uVar1 = (iVar3 + 7 >> 3) * object->width + 3U & 0xfffffffc;
    object->stride = uVar1;
    iVar2 = 0x400;
    if (iVar3 != 8) {
      iVar2 = (uint)(iVar3 == 4) << 6;
    }
    uVar1 = uVar1 * object->height;
    uVar8 = (ulong)(uVar1 + iVar2);
    pRVar6 = (RwUInt8 *)(**(code **)((long)RwEngineInstance + 0x248))(uVar8);
    object->cpPixels = pRVar6;
    if (pRVar6 == (RwUInt8 *)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_48.pluginID = 0;
      local_48.errorCode = _rwerror(-0x7fffffed,uVar8);
      RwErrorSet(&local_48);
    }
    else {
      if ((iVar3 == 8) || (iVar3 == 4)) {
        pRVar7 = (RwRGBA *)(pRVar6 + uVar1);
      }
      else {
        pRVar7 = (RwRGBA *)0x0;
      }
      object->palette = pRVar7;
      object->flags = object->flags | 1;
    }
    length = object->stride;
    if (length == local_4c) {
      RwStreamRead(stream,object->cpPixels,object->height * length);
    }
    else {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwInt32 y@[???] */
      if (0 < local_54) {
        lVar9 = 0;
        lVar10 = 1;
        while( true ) {
          if ((int)local_4c < (int)length) {
            RwStreamRead(stream,object->cpPixels + lVar9,local_4c);
          }
          else {
            RwStreamRead(stream,object->cpPixels + lVar9,length);
            RwStreamSkip(stream,local_4c - length);
          }
          if (local_54 <= lVar10) break;
          lVar9 = lVar9 + (int)length;
          lVar10 = lVar10 + 1;
        }
      }
    }
    if (object->depth < 9) {
      RwStreamRead(stream,object->palette,4 << (ulong)(object->depth & 0x1f));
    }
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372090` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3720ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3720b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 3 | `0x3720b8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3720b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3720b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3720b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3720b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3720b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3720b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3720b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3720bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x3720bc` | **CBRANCH** | `` | `(ram, 0x372198, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3720c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3720cc` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 15 | `0x3720cc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3720cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3720cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3720cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3720cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3720cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3720cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3720cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3720d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3720d8` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x10, 4)` | Direct function call |
| 25 | `0x3720d8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3720d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3720d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3720d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3720d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3720d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3720d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3720d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3720d8` | **COPY** | `(unique, 0x1000017f, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 34 | `0x3720ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3720f8` | **INT_ADD** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x268, 8)` | Integer addition |
| 36 | `0x3720f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3720f8` | **CAST** | `(unique, 0x1000018b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 38 | `0x3720f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 39 | `0x3720fc` | **INT_ADD** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (register, 0x4040, 8)` | Integer addition |
| 40 | `0x3720fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x3720fc` | **CAST** | `(unique, 0x1000019b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 42 | `0x3720fc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 43 | `0x372100` | **CALLIND** | `(unique, 0x100001ab, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x372100` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x372100` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x372100` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x372100` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x372100` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x372100` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x372100` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 51 | `0x372108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x372108` | **CBRANCH** | `` | `(ram, 0x372128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x372118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x372118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 55 | `0x372118` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x372118` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x372118` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x372118` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x372118` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x372118` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x37211c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000017f, 4)` | Store value to memory address |
| 62 | `0x37211c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffb0, 4)` | Store value to memory address |
| 63 | `0x37211c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x37211c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x37211c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x37211c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x37211c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37211c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x372120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x372120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x372120` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x372120` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x372120` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x372120` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x372120` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x372120` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x372124` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x100000af, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x372124` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x372124` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x372124` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x372124` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x372124` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x372124` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x372124` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0x95a660, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x372128` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 86 | `0x372128` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 87 | `0x372128` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x372128` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x372128` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x372128` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x372128` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x372128` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x372128` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x372128` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x37212c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x37212c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x372138` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x7, 4)` | Integer addition |
| 98 | `0x37213c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 99 | `0x372140` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x26500, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 100 | `0x372140` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x3, 4)` | Integer addition |
| 101 | `0x372144` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x51400, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 102 | `0x372148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 103 | `0x372148` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x372148` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x372148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x372150` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 107 | `0x372158` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x6, 4)` | Left bit shift |
| 108 | `0x372158` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x37215c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 110 | `0x372160` | **INT_ADD** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x248, 8)` | Integer addition |
| 111 | `0x372160` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x372160` | **CAST** | `(unique, 0x100001b3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 113 | `0x372160` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 114 | `0x372164` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x372164` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000183, 4), (unique, 0x10000187, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x372164` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| 117 | `0x372164` | **COPY** | `(unique, 0x10000183, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 118 | `0x372164` | **COPY** | `(unique, 0x10000187, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 119 | `0x372168` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 120 | `0x37216c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 121 | `0x37216c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x372174` | **CALLIND** | `(unique, 0x100001c3, 8)` | `(register, 0x4058, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 123 | `0x372174` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x372174` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x372174` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x372174` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x372174` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x372174` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x372174` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 130 | `0x372178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 131 | `0x372178` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x372178` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x372178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x37217c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x37217c` | **CBRANCH** | `` | `(ram, 0x3721a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x372180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 137 | `0x372184` | **CBRANCH** | `` | `(ram, 0x372190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x372188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 139 | `0x37218c` | **CBRANCH** | `` | `(ram, 0x3721c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x372190` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x372190` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x372190` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 143 | `0x372194` | **BRANCH** | `` | `(ram, 0x3721c8, 1)` | Unconditional jump to target address |
| 144 | `0x372198` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 145 | `0x37219c` | **BRANCH** | `` | `(ram, 0x372284, 1)` | Unconditional jump to target address |
| 146 | `0x3721ac` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x3721b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8)` | Direct function call |
| 148 | `0x3721b0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3721b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3721b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3721b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3721b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3721b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3721bc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 155 | `0x3721bc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3721bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3721bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3721bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3721bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3721bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3721c0` | **BRANCH** | `` | `(ram, 0x3721d8, 1)` | Unconditional jump to target address |
| 162 | `0x3721c4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 163 | `0x3721c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 164 | `0x3721c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3721c8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3721cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 167 | `0x3721cc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3721cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3721cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3721d0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 171 | `0x3721d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 172 | `0x3721d4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3721d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3721d4` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3721d8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x3721d8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100001d3, 4)` | Sign-extend integer to a larger bit-width |
| 177 | `0x3721d8` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3721d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3721d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3721d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3721d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3721d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3721d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3721d8` | **CAST** | `(unique, 0x100001d3, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 185 | `0x3721e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (stack, 0xffffffffffffffb4, 4)` | Integer equality comparison (==) |
| 186 | `0x3721e4` | **CBRANCH** | `` | `(ram, 0x372200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3721e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x3721e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3721ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x3721ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3721f4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | Integer multiplication |
| 192 | `0x3721f8` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 193 | `0x3721f8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3721f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3721f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3721f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3721fc` | **BRANCH** | `` | `(ram, 0x372264, 1)` | Unconditional jump to target address |
| 198 | `0x372208` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffac, 4)` | Signed integer less-than (<) |
| 199 | `0x372208` | **CBRANCH** | `` | `(ram, 0x372264, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 200 | `0x37220c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 201 | `0x372210` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 202 | `0x372214` | **BRANCH** | `` | `(ram, 0x372224, 1)` | Unconditional jump to target address |
| 203 | `0x37221c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40a8, 8)` | Integer addition |
| 204 | `0x372220` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 205 | `0x372224` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x372224` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x372224` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x372224` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x372224` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x372224` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x372224` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x372224` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x372224` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x372224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x372230` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x372234` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100001d7, 4), (unique, 0x100001db, 4)` | Signed integer less-than (<) |
| 217 | `0x372234` | **CBRANCH** | `` | `(ram, 0x372240, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x372234` | **CAST** | `(unique, 0x100001d7, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 219 | `0x372234` | **CAST** | `(unique, 0x100001db, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 220 | `0x372238` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (sta...` | Direct function call |
| 221 | `0x372238` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x372238` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x372238` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x372238` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x372238` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x372238` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x37223c` | **BRANCH** | `` | `(ram, 0x372258, 1)` | Unconditional jump to target address |
| 228 | `0x372244` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 229 | `0x372244` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x372244` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x372244` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x372244` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x372244` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x372244` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x372250` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x4cd00, 4)` | Integer subtraction |
| 236 | `0x372254` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x79a00, 4)` | Direct function call |
| 237 | `0x372254` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x372254` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x372254` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x372254` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x372254` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x372254` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x372258` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffac, 4)` | Sign-extend integer to a larger bit-width |
| 244 | `0x372258` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x372258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x372258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x372258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x372258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x372258` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x372260` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Signed integer less-than-or-equal (<=) |
| 251 | `0x372260` | **CBRANCH** | `` | `(ram, 0x372218, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 252 | `0x372264` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x372264` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x372264` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x372264` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x372264` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x372264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x37226c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 259 | `0x37226c` | **CBRANCH** | `` | `(ram, 0x372284, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 260 | `0x372270` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x372270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x372278` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 263 | `0x372278` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 264 | `0x372278` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x4, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 265 | `0x372280` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 266 | `0x372280` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x372280` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x372280` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x372280` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x372284` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 271 | `0x372284` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x372284` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x372284` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x37229c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 275 | `0x37229c` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 276 | `0x37229c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar5 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| RVar4 | (unique, 0x1000017f, 4) | ? | — | 119 | 1497 | 1378 |
| length | (unique, 0x4cd00, 4) | ? | — | 257 | 1511 | 1254 |
| stream | (register, 0x4000, 8) | ? | — | 43 | 429 | 386 |
| iVar3 | (unique, 0x48000, 4) | ? | — | 136 | 229 | 93 |
| uVar8 | (register, 0x40a8, 8) | ? | — | 204 | 440 | 236 |
| pRVar7 | (unique, 0x22800, 8) | ? | — | 956 | 1508 | 552 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 251 | 956 | 705 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 430 | 956 | 526 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 210 | 1507 | 1297 |
| object | (register, 0x4000, 8) | ? | — | 98 | 1504 | 1406 |
| object | (register, 0x40a0, 8) | ? | — | 311 | 1045 | 734 |
| object | (register, 0x40a0, 8) | ? | — | 453 | 1045 | 592 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 415 | 1081 | 666 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 400 | 1081 | 681 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 361 | 1081 | 720 |
| lVar9 | (unique, 0x24100, 8) | ? | — | 408 | 1073 | 665 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 378 | 1073 | 695 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 360 | 1073 | 713 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1188 | 1188 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1188 | 1189 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1189 | 1190 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1190 | 1497 | 307 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1191 | 1206 | 15 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1192 | 1206 | 14 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1193 | 1206 | 13 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1193 | 1205 | 12 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1194 | 1195 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1195 | 1205 | 10 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 358 | 1205 | 847 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1196 | 1203 | 7 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1198 | 1201 | 3 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1196 | 1197 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1197 | 1201 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 390 | 1203 | 813 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1207 | 1207 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1207 | 1208 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1208 | 1209 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 121 | 1209 | 1088 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1169 | 1169 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1169 | 1170 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1170 | 1171 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 115 | 1171 | 1056 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1226 | 1226 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1226 | 1227 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1227 | 1228 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1228 | 1229 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1229 | 1244 | 15 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1230 | 1244 | 14 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1231 | 1244 | 13 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1231 | 1243 | 12 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1232 | 1233 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1233 | 1243 | 10 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 266 | 1243 | 977 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 386 | 1510 | 1124 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1236 | 1239 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 426 | 1235 | 809 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1235 | 1239 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1239 | 1241 | 2 |
| local_48 | (register, 0x4000, 4) | ? | — | 440 | 1271 | 831 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1264 | 1264 | 0 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1264 | 1265 | 1 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1265 | 1266 | 1 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1266 | 1267 | 1 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1267 | 1282 | 15 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1268 | 1282 | 14 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1269 | 1282 | 13 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1269 | 1281 | 12 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1271 | 1281 | 10 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1275 | 1281 | 6 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1275 | 1278 | 3 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1272 | 1279 | 7 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1274 | 1277 | 3 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1272 | 1273 | 1 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1273 | 1277 | 4 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1277 | 1279 | 2 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1276 | 1278 | 2 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1276 | 1276 | 0 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 201 | 582 | 381 |
| iVar2 | (unique, 0x10000183, 4) | ? | — | 582 | 1498 | 916 |
| iVar2 | (unique, 0x10000187, 4) | ? | — | 582 | 1499 | 917 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 161 | 196 | 35 |
| uVar1 | (unique, 0x55e00, 4) | ? | — | 196 | 236 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RwUInt8 * | (register, 0x4000, 8) |
| object | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar7 | (register, 0x4040, 8) | 0x3721c8 | STORE@0x3721cc |
| object | (register, 0x40a0, 8) | 0x372284 | COPY@0x372284 |
| lVar10 | (register, 0x40b8, 8) | 0x372224 | INT_SLESSEQUAL@0x372260, INT_ADD@0x372220 |
| lVar9 | (register, 0x40b0, 8) | 0x372224 | PTRADD@0x372230, INT_ADD@0x37221c |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x372128 | INDIRECT@0x372174 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3721d8 | INT_SLESS@0x372208, MULTIEQUAL@0x372224 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x372224 | INDIRECT@0x372244, INDIRECT@0x372238 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x372258 | MULTIEQUAL@0x372224, INT_SEXT@0x372258 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x372128 | INDIRECT@0x372174 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3721d8 | INT_EQUAL@0x3721e0, MULTIEQUAL@0x372224 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x372224 | CAST@0x372234, INDIRECT@0x372244, INDIRECT@0x372238, CALL@0x372238 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x372258 | MULTIEQUAL@0x372224 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | 0x372128 | INDIRECT@0x372174 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | 0x3721d8 | MULTIEQUAL@0x372224, INDIRECT@0x3721f8, MULTIEQUAL@0x372264 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | 0x372224 | INDIRECT@0x372244, INDIRECT@0x372238 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | 0x372258 | MULTIEQUAL@0x372224, MULTIEQUAL@0x372264 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | 0x372264 | INDIRECT@0x372280 |
| iVar2 | (unique, 0x3b200, 4) | 0x372164 | INT_ADD@0x37216c |

### SSA Def-Use Graph

Nodes: 83 | Edges: 222

## Decompiler AST

Nodes: 580 | Edges: 579

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372090 | — |
| block_1 | BlockNode | B1 | 0x372198 | — |
| block_2 | BlockNode | B2 | 0x3720c0 | — |
| block_3 | BlockNode | B3 | 0x37210c | — |
| block_4 | BlockNode | B4 | 0x372128 | — |
| block_5 | BlockNode | B5 | 0x372164 | — |
| block_6 | BlockNode | B6 | 0x372164 | — |
| block_7 | BlockNode | B7 | 0x3721a0 | — |
| block_8 | BlockNode | B8 | 0x372180 | — |
| block_9 | BlockNode | B9 | 0x372188 | — |
| block_10 | BlockNode | B10 | 0x3721c4 | — |
| block_11 | BlockNode | B11 | 0x372190 | — |
| block_12 | BlockNode | B12 | 0x3721c8 | — |
| block_13 | BlockNode | B13 | 0x3721d8 | — |
| block_14 | BlockNode | B14 | 0x372200 | — |
| block_15 | BlockNode | B15 | 0x37220c | — |
| block_16 | BlockNode | B16 | 0x372224 | — |
| block_17 | BlockNode | B17 | 0x372240 | — |
| block_18 | BlockNode | B18 | 0x372238 | — |
| block_19 | BlockNode | B19 | 0x372258 | — |
| block_20 | BlockNode | B20 | 0x372218 | — |
| block_21 | BlockNode | B21 | 0x3721e8 | — |
| block_22 | BlockNode | B22 | 0x372264 | — |
| block_23 | BlockNode | B23 | 0x372270 | — |
| block_24 | BlockNode | B24 | 0x372284 | — |
| stmt_0 | StmtNode | assignment | 0x372090 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3720ac | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3720b8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_6 | StmtNode | assignment | 0x3720b8 | 3 |
| expr_7 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3720b8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3720b8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3720b8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3720b8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3720b8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3720b8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3720b8 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3720bc | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3720bc | 12 |
| expr_25 | ExprNode | None (ram, 0x372198, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3720c0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3720cc | 14 |
| expr_29 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_30 | StmtNode | assignment | 0x3720cc | 15 |
| expr_31 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3720cc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3720cc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3720cc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3720cc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3720cc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3720cc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3720cc | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3720d0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x3720d8 | 24 |
| expr_49 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x10, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3720d8 | 25 |
| expr_51 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3720d8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3720d8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3720d8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3720d8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x42, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3720d8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x42, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3720d8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x42, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3720d8 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3720d8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000017f, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3720ec | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3720f8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x268, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3720f8 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3720f8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000018b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3720f8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000193, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3720fc | 39 |
| expr_79 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3720fc | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3720fc | 41 |
| expr_83 | ExprNode | (unique, 0x1000019b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3720fc | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_86 | StmtNode | call | 0x372100 | 43 |
| expr_87 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x372100 | 44 |
| expr_89 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x60, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x372100 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x372100 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x60, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x372100 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x60, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x372100 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x60, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x372100 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x372100 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x372108 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x372108 | 52 |
| expr_105 | ExprNode | None (ram, 0x372128, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | store | 0x372118 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | store | 0x372118 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x372118 | 55 |
| expr_111 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x71, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x372118 | 56 |
| expr_113 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x73, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x372118 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x372118 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x372118 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x372118 | 60 |
| expr_121 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x37211c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000017f, 4) | — | — |
| stmt_124 | StmtNode | store | 0x37211c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x37211c | 63 |
| expr_127 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x77, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x37211c | 64 |
| expr_129 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x79, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x37211c | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x77, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x37211c | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x79, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37211c | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37211c | 68 |
| expr_137 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | store | 0x372120 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x372120 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x372120 | 71 |
| expr_143 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x7f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x372120 | 72 |
| expr_145 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x81, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x372120 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x372120 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x81, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x372120 | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x372120 | 76 |
| expr_153 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | call | 0x372124 | 77 |
| expr_155 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x100000af, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x372124 | 78 |
| expr_157 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x372124 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x83, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x372124 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x83, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x372124 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x83, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x372124 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x83, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x372124 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x372124 | 84 |
| expr_169 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0x95a660, 8) | — | — |
| stmt_170 | StmtNode | load | 0x372128 | 85 |
| expr_171 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_172 | StmtNode | load | 0x372128 | 86 |
| expr_173 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x372128 | 87 |
| expr_175 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x372128 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x372128 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x372128 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x372128 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x372128 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x372128 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x372128 | 94 |
| expr_189 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | load | 0x37212c | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37212c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x372138 | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x37213c | 98 |
| expr_197 | ExprNode | (unique, 0x26500, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x372140 | 99 |
| expr_199 | ExprNode | (unique, 0x51200, 4) (unique, 0x26500, 4), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x372140 | 100 |
| expr_201 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x372144 | 101 |
| expr_203 | ExprNode | (unique, 0x24300, 4) (unique, 0x51400, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_204 | StmtNode | store | 0x372148 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x372148 | 103 |
| expr_207 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xa4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x372148 | 104 |
| expr_209 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x372148 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x372150 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x372158 | 107 |
| expr_215 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4048, 4), (const, 0x6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x372158 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x37215c | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x372160 | 110 |
| expr_221 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x248, 8) | — | — |
| stmt_222 | StmtNode | load | 0x372160 | 111 |
| expr_223 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x372160 | 112 |
| expr_225 | ExprNode | (unique, 0x100001b3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x372160 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x372164 | 114 |
| expr_229 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x372164 | 115 |
| expr_231 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000183, 4), (unique, 0x10000187, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x372164 | 116 |
| expr_233 | ExprNode | (register, 0x4060, 4) (const, 0x400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x372164 | 117 |
| expr_235 | ExprNode | (unique, 0x10000183, 4) (register, 0x4060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x372164 | 118 |
| expr_237 | ExprNode | (unique, 0x10000187, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x372168 | 119 |
| expr_239 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (unique, 0x47c00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x37216c | 120 |
| expr_241 | ExprNode | (unique, 0x23d00, 4) (unique, 0x55e00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x37216c | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_244 | StmtNode | call | 0x372174 | 122 |
| expr_245 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4058, 8), (register, 0x40a8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x372174 | 123 |
| expr_247 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xd0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x372174 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xd0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x372174 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xd0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x372174 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x372174 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x372174 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x372174 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_260 | StmtNode | store | 0x372178 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x372178 | 131 |
| expr_263 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xd2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x372178 | 132 |
| expr_265 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x372178 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x37217c | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x37217c | 135 |
| expr_271 | ExprNode | None (ram, 0x3721a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x372180 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x8, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x372184 | 137 |
| expr_275 | ExprNode | None (ram, 0x372190, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x372188 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x4, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x37218c | 139 |
| expr_279 | ExprNode | None (ram, 0x3721c4, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x372190 | 140 |
| expr_281 | ExprNode | (unique, 0xab00, 8) (unique, 0x55e00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x372190 | 141 |
| expr_283 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0... | — | — |
| stmt_284 | StmtNode | assignment | 0x372190 | 142 |
| expr_285 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x372194 | 143 |
| expr_287 | ExprNode | None (ram, 0x3721c8, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x372198 | 144 |
| expr_289 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x37219c | 145 |
| expr_291 | ExprNode | None (ram, 0x372284, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3721ac | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | call | 0x3721b0 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_296 | StmtNode | assignment | 0x3721b0 | 148 |
| expr_297 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x1b8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3721b0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1b8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3721b0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1b8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3721b0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3721b0 | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1b8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3721b8 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_308 | StmtNode | call | 0x3721bc | 154 |
| expr_309 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3721bc | 155 |
| expr_311 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x1c3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3721bc | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1c3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3721bc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1c3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3721bc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1c3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3721bc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x4000, 4), (const, 0x1c3, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3721bc | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c3, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x3721c0 | 161 |
| expr_323 | ExprNode | None (ram, 0x3721d8, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3721c4 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3721c8 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3721c8 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (unique, 0x22800, 8), (register, 0x4040, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3721c8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | store | 0x3721cc | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3721cc | 167 |
| expr_335 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xfb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3721cc | 168 |
| expr_337 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3721cc | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3721d0 | 170 |
| expr_341 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | store | 0x3721d4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x59b00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3721d4 | 172 |
| expr_345 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xff, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3721d4 | 173 |
| expr_347 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xff, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3721d4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | load | 0x3721d8 | 175 |
| expr_351 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3721d8 | 176 |
| expr_353 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001d3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3721d8 | 177 |
| expr_355 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3721d8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x3721d8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x3721d8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x3721d8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x3721d8 | 182 |
| expr_365 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3721d8 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3721d8 | 184 |
| expr_369 | ExprNode | (unique, 0x100001d3, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3721e0 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x3721e4 | 186 |
| expr_373 | ExprNode | None (ram, 0x372200, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | load | 0x3721e8 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3721e8 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | load | 0x3721ec | 189 |
| expr_379 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3721ec | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3721f4 | 191 |
| expr_383 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_384 | StmtNode | call | 0x3721f8 | 192 |
| expr_385 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_386 | StmtNode | assignment | 0x3721f8 | 193 |
| expr_387 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x11a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3721f8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x11a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3721f8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3721f8 | 196 |
| expr_393 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11a, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x3721fc | 197 |
| expr_395 | ExprNode | None (ram, 0x372264, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x372208 | 198 |
| expr_397 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x372208 | 199 |
| expr_399 | ExprNode | None (ram, 0x372264, 1), (unique, 0x2400, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x37220c | 200 |
| expr_401 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x372210 | 201 |
| expr_403 | ExprNode | (register, 0x40b8, 8) (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x372214 | 202 |
| expr_405 | ExprNode | None (ram, 0x372224, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x37221c | 203 |
| expr_407 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x40a8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x372220 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | load | 0x372224 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x372224 | 206 |
| expr_413 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x372224 | 207 |
| expr_415 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x372224 | 208 |
| expr_417 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x372224 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x372224 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x372224 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x372224 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x372224 | 213 |
| expr_427 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x372224 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x372230 | 215 |
| expr_431 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_432 | StmtNode | assignment | 0x372234 | 216 |
| expr_433 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100001d7, 4), (unique, 0x100001db, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x372234 | 217 |
| expr_435 | ExprNode | None (ram, 0x372240, 1), (unique, 0x2b00, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x372234 | 218 |
| expr_437 | ExprNode | (unique, 0x100001d7, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x372234 | 219 |
| expr_439 | ExprNode | (unique, 0x100001db, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_440 | StmtNode | call | 0x372238 | 220 |
| expr_441 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (stack,... | — | — |
| stmt_442 | StmtNode | assignment | 0x372238 | 221 |
| expr_443 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x182, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x372238 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x182, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x372238 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x182, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x372238 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x182, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x372238 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x182, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x372238 | 226 |
| expr_453 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x182, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x37223c | 227 |
| expr_455 | ExprNode | None (ram, 0x372258, 1) | — | — |
| stmt_456 | StmtNode | call | 0x372244 | 228 |
| expr_457 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (unique... | — | — |
| stmt_458 | StmtNode | assignment | 0x372244 | 229 |
| expr_459 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x1a5, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x372244 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1a5, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x372244 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1a5, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x372244 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1a5, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x372244 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1a5, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x372244 | 234 |
| expr_469 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a5, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x372250 | 235 |
| expr_471 | ExprNode | (unique, 0x79a00, 4) (stack, 0xffffffffffffffb4, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_472 | StmtNode | call | 0x372254 | 236 |
| expr_473 | ExprNode | None (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x79a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372090 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x3720ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 2 | 0x3720b8 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 3 | 0x3720b8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2b, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2b, 4) | inferred |
| 4 | 0x3720b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4) | inferred |
| 5 | 0x3720b8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x3720b8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x3720b8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x3720b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x3720b8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x3720b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 11 | 0x3720bc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3720bc | if ((unique, 0x31500, 1)) goto (ram, 0x372198, 1) |  | (ram, 0x372198, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x3720c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 14 | 0x3720cc | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x10, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 15 | 0x3720cc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x38, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x38, 4) | inferred |
| 16 | 0x3720cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x38, 4) | inferred |
| 17 | 0x3720cc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x38, 4) | inferred |
| 18 | 0x3720cc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x38, 4) | inferred |
| 19 | 0x3720cc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x38, 4) | inferred |
| 20 | 0x3720cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x38, 4) | inferred |
| 21 | 0x3720cc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x38, 4) | inferred |
| 22 | 0x3720cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 23 | 0x3720d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 24 | 0x3720d8 | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x10, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x10, 4) | inferred |
| 25 | 0x3720d8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x42, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x42, 4) | inferred |
| 26 | 0x3720d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x42, 4) | inferred |
| 27 | 0x3720d8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x42, 4) | inferred |
| 28 | 0x3720d8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x42, 4) | inferred |
| 29 | 0x3720d8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x42, 4) | inferred |
| 30 | 0x3720d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x42, 4) | inferred |
| 31 | 0x3720d8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x42, 4) | inferred |
| 32 | 0x3720d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 33 | 0x3720d8 | (unique, 0x1000017f, 4) = copy((stack, 0xffffffffffffffac, 4)) | (unique, 0x1000017f, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 34 | 0x3720ec | (register, 0x4040, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4040, 8) | (ram, 0x99a6a0, 4) | inferred |
| 35 | 0x3720f8 | (unique, 0x10000193, 8) = (unique, 0x1000018b, 8) + (const, 0x268, 8) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x268, 8) | exact |
| 36 | 0x3720f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3720f8 | (unique, 0x1000018b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000018b, 8) | (ram, 0x99a358, 8) | inferred |
| 38 | 0x3720f8 | (unique, 0xc200, 8) = cast((unique, 0x10000193, 8)) | (unique, 0xc200, 8) | (unique, 0x10000193, 8) | inferred |
| 39 | 0x3720fc | (unique, 0x100001a3, 8) = (unique, 0x1000019b, 8) + (register, 0x4040, 8) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (register, 0x4040, 8) | exact |
| 40 | 0x3720fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x3720fc | (unique, 0x1000019b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000019b, 8) | (ram, 0x99a358, 8) | inferred |
| 42 | 0x3720fc | (unique, 0xe300, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a3, 8) | inferred |
| 43 | 0x372100 | (unique, 0x100001ab, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x100001ab, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x372100 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x60, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x60, 4) | inferred |
| 45 | 0x372100 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x60, 4) | inferred |
| 46 | 0x372100 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x60, 4) | inferred |
| 47 | 0x372100 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x60, 4) | inferred |
| 48 | 0x372100 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x60, 4) | inferred |
| 49 | 0x372100 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 50 | 0x372100 | (register, 0x4000, 8) = cast((unique, 0x100001ab, 8)) | (register, 0x4000, 8) | (unique, 0x100001ab, 8) | inferred |
| 51 | 0x372108 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x372108 | if ((unique, 0x31600, 1)) goto (ram, 0x372128, 1) |  | (ram, 0x372128, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x372118 | *((unique, 0x100000d7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0x0, 4) | exact |
| 54 | 0x372118 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffa8... | exact |
| 55 | 0x372118 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x71, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x71, 4) | inferred |
| 56 | 0x372118 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x73, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x73, 4) | inferred |
| 57 | 0x372118 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 58 | 0x372118 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 59 | 0x372118 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x372118 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 61 | 0x37211c | *((unique, 0xef00, 8)) = (unique, 0x1000017f, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000017f, 4) | exact |
| 62 | 0x37211c | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffb0... | exact |
| 63 | 0x37211c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x77, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x77, 4) | inferred |
| 64 | 0x37211c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x79, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x79, 4) | inferred |
| 65 | 0x37211c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x77, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x77, 4) | inferred |
| 66 | 0x37211c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x79, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x79, 4) | inferred |
| 67 | 0x37211c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x37211c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 69 | 0x372120 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 70 | 0x372120 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 71 | 0x372120 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x7f, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x7f, 4) | inferred |
| 72 | 0x372120 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x81, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x81, 4) | inferred |
| 73 | 0x372120 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7f, 4) | inferred |
| 74 | 0x372120 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x81, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x81, 4) | inferred |
| 75 | 0x372120 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x372120 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x372124 | (ram, 0x32ece0, 8)((unique, 0x100000af, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x100000af, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x372124 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x83, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x83, 4) | inferred |
| 79 | 0x372124 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x83, 4) | inferred |
| 80 | 0x372124 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x83, 4) | inferred |
| 81 | 0x372124 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x83, 4) | inferred |
| 82 | 0x372124 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x83, 4) | inferred |
| 83 | 0x372124 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 84 | 0x372124 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0x95a660, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0x95a660, 8) | inferred |
| 85 | 0x372128 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 86 | 0x372128 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 87 | 0x372128 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 88 | 0x372128 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 89 | 0x372128 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 90 | 0x372128 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 91 | 0x372128 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 92 | 0x372128 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 93 | 0x372128 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 94 | 0x372128 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 95 | 0x37212c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x37212c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 97 | 0x372138 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x7, 4) | exact |
| 98 | 0x37213c | (unique, 0x26500, 4) = int_sright((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 99 | 0x372140 | (unique, 0x51200, 4) = int_mult((unique, 0x26500, 4), (unique, 0x48f00, 4)) | (unique, 0x51200, 4) | (unique, 0x26500, 4), (unique, 0x48f00, 4) | inferred |
| 100 | 0x372140 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x3, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x3, 4) | exact |
| 101 | 0x372144 | (unique, 0x24300, 4) = int_and((unique, 0x51400, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x51400, 4), (const, 0xfffffffc, 4) | inferred |
| 102 | 0x372148 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 103 | 0x372148 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xa4, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xa4, 4) | inferred |
| 104 | 0x372148 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa4, 4) | inferred |
| 105 | 0x372148 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 106 | 0x372150 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x4, 4) | inferred |
| 107 | 0x372158 | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x6, 4) | inferred |
| 108 | 0x372158 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 109 | 0x37215c | (register, 0x108, 1) = int_notequal((unique, 0x48000, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x8, 4) | inferred |
| 110 | 0x372160 | (unique, 0x100001bb, 8) = (unique, 0x100001b3, 8) + (const, 0x248, 8) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x248, 8) | exact |
| 111 | 0x372160 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x372160 | (unique, 0x100001b3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001b3, 8) | (ram, 0x99a358, 8) | inferred |
| 113 | 0x372160 | (unique, 0xc200, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bb, 8) | inferred |
| 114 | 0x372164 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 115 | 0x372164 | (unique, 0x3b200, 4) = phi((unique, 0x10000183, 4), (unique, 0x10000187, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000183, 4), (unique, 0x10000187, 4) | inferred |
| 116 | 0x372164 | (register, 0x4060, 4) = copy((const, 0x400, 4)) | (register, 0x4060, 4) | (const, 0x400, 4) | inferred |
| 117 | 0x372164 | (unique, 0x10000183, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000183, 4) | (register, 0x4060, 4) | inferred |
| 118 | 0x372164 | (unique, 0x10000187, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x10000187, 4) | (unique, 0x4fd00, 4) | inferred |
| 119 | 0x372168 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x47c00, 4) | inferred |
| 120 | 0x37216c | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (unique, 0x3b200, 4) | exact |
| 121 | 0x37216c | (register, 0x40a8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40a8, 8) | (unique, 0x23d00, 4) | inferred |
| 122 | 0x372174 | (unique, 0x100001c3, 8) = (register, 0x4058, 8)((register, 0x40a8, 8)) | (unique, 0x100001c3, 8) | (register, 0x4058, 8), (register, 0x40a8, 8) | inferred |
| 123 | 0x372174 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xd0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xd0, 4) | inferred |
| 124 | 0x372174 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xd0, 4) | inferred |
| 125 | 0x372174 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd0, 4) | inferred |
| 126 | 0x372174 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4) | inferred |
| 127 | 0x372174 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4) | inferred |
| 128 | 0x372174 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd0, 4) | inferred |
| 129 | 0x372174 | (register, 0x4000, 8) = cast((unique, 0x100001c3, 8)) | (register, 0x4000, 8) | (unique, 0x100001c3, 8) | inferred |
| 130 | 0x372178 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 131 | 0x372178 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xd2, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xd2, 4) | inferred |
| 132 | 0x372178 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd2, 4) | inferred |
| 133 | 0x372178 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 134 | 0x37217c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x37217c | if ((unique, 0x31600, 1)) goto (ram, 0x3721a0, 1) |  | (ram, 0x3721a0, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x372180 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x8, 4) | inferred |
| 137 | 0x372184 | if ((register, 0x108, 1)) goto (ram, 0x372190, 1) |  | (ram, 0x372190, 1), (register, 0x108, 1) | inferred |
| 138 | 0x372188 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x4, 4) | inferred |
| 139 | 0x37218c | if ((register, 0x108, 1)) goto (ram, 0x3721c4, 1) |  | (ram, 0x3721c4, 1), (register, 0x108, 1) | inferred |
| 140 | 0x372190 | (unique, 0xab00, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0xab00, 8) | (unique, 0x55e00, 4) | inferred |
| 141 | 0x372190 | (unique, 0x100001cb, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 142 | 0x372190 | (unique, 0x22800, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0x22800, 8) | (unique, 0x100001cb, 8) | inferred |
| 143 | 0x372194 | branch((ram, 0x3721c8, 1)) |  | (ram, 0x3721c8, 1) | inferred |
| 144 | 0x372198 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 145 | 0x37219c | branch((ram, 0x372284, 1)) |  | (ram, 0x372284, 1) | inferred |
| 146 | 0x3721ac | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 147 | 0x3721b0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8) | inferred |
| 148 | 0x3721b0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x1b8, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x1b8, 4) | inferred |
| 149 | 0x3721b0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1b8, 4) | inferred |
| 150 | 0x3721b0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1b8, 4) | inferred |
| 151 | 0x3721b0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4) | inferred |
| 152 | 0x3721b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b8, 4) | inferred |
| 153 | 0x3721b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 154 | 0x3721bc | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x3721bc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x1c3, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x1c3, 4) | inferred |
| 156 | 0x3721bc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1c3, 4) | inferred |
| 157 | 0x3721bc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1c3, 4) | inferred |
| 158 | 0x3721bc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c3, 4) | inferred |
| 159 | 0x3721bc | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0x1c3, 4) | inferred |
| 160 | 0x3721bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c3, 4) | inferred |
| 161 | 0x3721c0 | branch((ram, 0x3721d8, 1)) |  | (ram, 0x3721d8, 1) | inferred |
| 162 | 0x3721c4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 163 | 0x3721c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 164 | 0x3721c8 | (register, 0x4040, 8) = phi((unique, 0x22800, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x22800, 8), (register, 0x4040, 8) | inferred |
| 165 | 0x3721c8 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x3721cc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 167 | 0x3721cc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xfb, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xfb, 4) | inferred |
| 168 | 0x3721cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfb, 4) | inferred |
| 169 | 0x3721cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 170 | 0x3721d0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 171 | 0x3721d4 | *((unique, 0x10000147, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x59b00, 4) | exact |
| 172 | 0x3721d4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xff, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xff, 4) | inferred |
| 173 | 0x3721d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xff, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xff, 4) | inferred |
| 174 | 0x3721d4 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x3721d8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x3721d8 | (register, 0x40a8, 8) = int_sext((unique, 0x100001d3, 4)) | (register, 0x40a8, 8) | (unique, 0x100001d3, 4) | inferred |
| 177 | 0x3721d8 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 178 | 0x3721d8 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 179 | 0x3721d8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 180 | 0x3721d8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 181 | 0x3721d8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 182 | 0x3721d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 183 | 0x3721d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 184 | 0x3721d8 | (unique, 0x100001d3, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100001d3, 4) | (unique, 0x4cd00, 4) | inferred |
| 185 | 0x3721e0 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 186 | 0x3721e4 | if ((register, 0x108, 1)) goto (ram, 0x372200, 1) |  | (ram, 0x372200, 1), (register, 0x108, 1) | inferred |
| 187 | 0x3721e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x3721e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 189 | 0x3721ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x3721ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 191 | 0x3721f4 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 192 | 0x3721f8 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x55e00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 193 | 0x3721f8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x11a, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x11a, 4) | inferred |
| 194 | 0x3721f8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11a, 4) | inferred |
| 195 | 0x3721f8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4) | inferred |
| 196 | 0x3721f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11a, 4) | inferred |
| 197 | 0x3721fc | branch((ram, 0x372264, 1)) |  | (ram, 0x372264, 1) | inferred |
| 198 | 0x372208 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffffac, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 199 | 0x372208 | if ((unique, 0x2400, 1)) goto (ram, 0x372264, 1) |  | (ram, 0x372264, 1), (unique, 0x2400, 1) | inferred |
| 200 | 0x37220c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 201 | 0x372210 | (register, 0x40b8, 8) = copy((const, 0x1, 8)) | (register, 0x40b8, 8) | (const, 0x1, 8) | inferred |
| 202 | 0x372214 | branch((ram, 0x372224, 1)) |  | (ram, 0x372224, 1) | inferred |
| 203 | 0x37221c | (unique, 0x24100, 8) = (register, 0x40b0, 8) + (register, 0x40a8, 8) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40a8, 8) | exact |
| 204 | 0x372220 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 205 | 0x372224 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x372224 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 207 | 0x372224 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 208 | 0x372224 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 209 | 0x372224 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 210 | 0x372224 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 211 | 0x372224 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 212 | 0x372224 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 213 | 0x372224 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 214 | 0x372224 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 215 | 0x372230 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 216 | 0x372234 | (unique, 0x2b00, 1) = int_sless((unique, 0x100001d7, 4), (unique, 0x100001db, 4)) | (unique, 0x2b00, 1) | (unique, 0x100001d7, 4), (unique, 0x100001db, 4) | inferred |
| 217 | 0x372234 | if ((unique, 0x2b00, 1)) goto (ram, 0x372240, 1) |  | (ram, 0x372240, 1), (unique, 0x2b00, 1) | inferred |
| 218 | 0x372234 | (unique, 0x100001d7, 4) = cast((stack, 0xffffffffffffffb4, 4)) | (unique, 0x100001d7, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 219 | 0x372234 | (unique, 0x100001db, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100001db, 4) | (unique, 0x4cd00, 4) | inferred |
| 220 | 0x372238 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (stack, 0xffffffffffffffb4, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (s... | inferred |
| 221 | 0x372238 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x182, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x182, 4) | inferred |
| 222 | 0x372238 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x182, 4) | inferred |
| 223 | 0x372238 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x182, 4) | inferred |
| 224 | 0x372238 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x182, 4) | inferred |
| 225 | 0x372238 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x182, 4) | inferred |
| 226 | 0x372238 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x182, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x182, 4) | inferred |
| 227 | 0x37223c | branch((ram, 0x372258, 1)) |  | (ram, 0x372258, 1) | inferred |
| 228 | 0x372244 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (unique, 0x4cd00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (u... | inferred |
| 229 | 0x372244 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x1a5, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x1a5, 4) | inferred |
| 230 | 0x372244 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1a5, 4) | inferred |
| 231 | 0x372244 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1a5, 4) | inferred |
| 232 | 0x372244 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a5, 4) | inferred |
| 233 | 0x372244 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1a5, 4) | inferred |
| 234 | 0x372244 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a5, 4) | inferred |
| 235 | 0x372250 | (unique, 0x79a00, 4) = (stack, 0xffffffffffffffb4, 4) - (unique, 0x4cd00, 4) | (unique, 0x79a00, 4) | (stack, 0xffffffffffffffb4, 4), (unique, 0x4cd00, 4) | exact |
| 236 | 0x372254 | (ram, 0x325310, 8)((register, 0x4000, 8), (unique, 0x79a00, 4)) |  | (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x79a00, 4) | inferred |
| 237 | 0x372254 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x1ad, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x1ad, 4) | inferred |
| 238 | 0x372254 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1ad, 4) | inferred |
| 239 | 0x372254 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1ad, 4) | inferred |
| 240 | 0x372254 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ad, 4) | inferred |
| 241 | 0x372254 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1ad, 4) | inferred |
| 242 | 0x372254 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ad, 4) | inferred |
| 243 | 0x372258 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffac, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffac, 4) | inferred |
| 244 | 0x372258 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 245 | 0x372258 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 246 | 0x372258 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 247 | 0x372258 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 248 | 0x372258 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 249 | 0x372258 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 250 | 0x372260 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 251 | 0x372260 | if ((unique, 0x2400, 1)) goto (ram, 0x372218, 1) |  | (ram, 0x372218, 1), (unique, 0x2400, 1) | inferred |
| 252 | 0x372264 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x372264 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 254 | 0x372264 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 255 | 0x372264 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 256 | 0x372264 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 257 | 0x372264 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 258 | 0x37226c | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x9, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 259 | 0x37226c | if ((unique, 0x2800, 1)) goto (ram, 0x372284, 1) |  | (ram, 0x372284, 1), (unique, 0x2800, 1) | inferred |
| 260 | 0x372270 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x372270 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 262 | 0x372278 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 263 | 0x372278 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 264 | 0x372278 | (unique, 0x4f200, 4) = int_left((const, 0x4, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x4, 4), (unique, 0x4f000, 8) | inferred |
| 265 | 0x372280 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4f200, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 266 | 0x372280 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x136, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x136, 4) | inferred |
| 267 | 0x372280 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x136, 4) | inferred |
| 268 | 0x372280 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x136, 4) | inferred |
| 269 | 0x372280 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x136, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x136, 4) | inferred |
| 270 | 0x372284 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 271 | 0x372284 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 272 | 0x372284 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 273 | 0x372284 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 274 | 0x37229c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 275 | 0x37229c | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 276 | 0x37229c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x372090\n0x3720bc"]
    BB1["Block 1\n0x372198\n0x37219c"]
    BB2["Block 2\n0x3720c0\n0x372108"]
    BB3["Block 3\n0x37210c\n0x372124"]
    BB4["Block 4\n0x372128\n0x372164"]
    BB5["Block 5\n0x372164\n0x372164"]
    BB6["Block 6\n0x372164\n0x37217c"]
    BB7["Block 7\n0x3721a0\n0x3721c0"]
    BB8["Block 8\n0x372180\n0x372184"]
    BB9["Block 9\n0x372188\n0x37218c"]
    BB10["Block 10\n0x3721c4\n0x3721c4"]
    BB11["Block 11\n0x372190\n0x372194"]
    BB12["Block 12\n0x3721c8\n0x3721d4"]
    BB13["Block 13\n0x3721d8\n0x3721e4"]
    BB14["Block 14\n0x372200\n0x372208"]
    BB15["Block 15\n0x37220c\n0x372214"]
    BB16["Block 16\n0x372224\n0x372234"]
    BB17["Block 17\n0x372240\n0x372254"]
    BB18["Block 18\n0x372238\n0x37223c"]
    BB19["Block 19\n0x372258\n0x372260"]
    BB20["Block 20\n0x372218\n0x372220"]
    BB21["Block 21\n0x3721e8\n0x3721fc"]
    BB22["Block 22\n0x372264\n0x37226c"]
    BB23["Block 23\n0x372270\n0x372280"]
    BB24["Block 24\n0x372284\n0x37229c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB24
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"fallthrough"| BB16
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372090 | 0x3720bc | 0 | 2 |
| 1 | 0x372198 | 0x37219c | 1 | 1 |
| 2 | 0x3720c0 | 0x372108 | 1 | 2 |
| 3 | 0x37210c | 0x372124 | 1 | 1 |
| 4 | 0x372128 | 0x372164 | 2 | 2 |
| 5 | 0x372164 | 0x372164 | 1 | 1 |
| 6 | 0x372164 | 0x37217c | 2 | 2 |
| 7 | 0x3721a0 | 0x3721c0 | 1 | 1 |
| 8 | 0x372180 | 0x372184 | 1 | 2 |
| 9 | 0x372188 | 0x37218c | 1 | 2 |
| 10 | 0x3721c4 | 0x3721c4 | 1 | 1 |
| 11 | 0x372190 | 0x372194 | 2 | 1 |
| 12 | 0x3721c8 | 0x3721d4 | 2 | 1 |
| 13 | 0x3721d8 | 0x3721e4 | 2 | 2 |
| 14 | 0x372200 | 0x372208 | 1 | 2 |
| 15 | 0x37220c | 0x372214 | 1 | 1 |
| 16 | 0x372224 | 0x372234 | 2 | 2 |
| 17 | 0x372240 | 0x372254 | 1 | 1 |
| 18 | 0x372238 | 0x37223c | 1 | 1 |
| 19 | 0x372258 | 0x372260 | 2 | 2 |
| 20 | 0x372218 | 0x372220 | 1 | 1 |
| 21 | 0x3721e8 | 0x3721fc | 1 | 1 |
| 22 | 0x372264 | 0x37226c | 3 | 2 |
| 23 | 0x372270 | 0x372280 | 1 | 1 |
| 24 | 0x372284 | 0x37229c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x372090\n0x3720bf"]
    BB1["Block 1\n0x3720c0\n0x37210b"]
    BB2["Block 2\n0x37210c\n0x372127"]
    BB3["Block 3\n0x372128\n0x37217f"]
    BB4["Block 4\n0x372180\n0x372187"]
    BB5["Block 5\n0x372188\n0x37218f"]
    BB6["Block 6\n0x372190\n0x372197"]
    BB7["Block 7\n0x372198\n0x37219f"]
    BB8["Block 8\n0x3721a0\n0x3721c3"]
    BB9["Block 9\n0x3721c4\n0x3721c7"]
    BB10["Block 10\n0x3721c8\n0x3721d7"]
    BB11["Block 11\n0x3721d8\n0x3721e7"]
    BB12["Block 12\n0x3721e8\n0x3721ff"]
    BB13["Block 13\n0x372200\n0x37220b"]
    BB14["Block 14\n0x37220c\n0x372217"]
    BB15["Block 15\n0x372218\n0x372223"]
    BB16["Block 16\n0x372224\n0x372237"]
    BB17["Block 17\n0x372238\n0x37223f"]
    BB18["Block 18\n0x372240\n0x372257"]
    BB19["Block 19\n0x372258\n0x372263"]
    BB20["Block 20\n0x372264\n0x37226f"]
    BB21["Block 21\n0x372270\n0x372283"]
    BB22["Block 22\n0x372284\n0x37229f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB22
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372090 | 0x3720bf | 12 |
| 1 | 0x3720c0 | 0x37210b | 19 |
| 2 | 0x37210c | 0x372127 | 7 |
| 3 | 0x372128 | 0x37217f | 22 |
| 4 | 0x372180 | 0x372187 | 2 |
| 5 | 0x372188 | 0x37218f | 2 |
| 6 | 0x372190 | 0x372197 | 2 |
| 7 | 0x372198 | 0x37219f | 2 |
| 8 | 0x3721a0 | 0x3721c3 | 9 |
| 9 | 0x3721c4 | 0x3721c7 | 1 |
| 10 | 0x3721c8 | 0x3721d7 | 4 |
| 11 | 0x3721d8 | 0x3721e7 | 4 |
| 12 | 0x3721e8 | 0x3721ff | 6 |
| 13 | 0x372200 | 0x37220b | 3 |
| 14 | 0x37220c | 0x372217 | 3 |
| 15 | 0x372218 | 0x372223 | 3 |
| 16 | 0x372224 | 0x372237 | 5 |
| 17 | 0x372238 | 0x37223f | 2 |
| 18 | 0x372240 | 0x372257 | 6 |
| 19 | 0x372258 | 0x372263 | 3 |
| 20 | 0x372264 | 0x37226f | 3 |
| 21 | 0x372270 | 0x372283 | 5 |
| 22 | 0x372284 | 0x37229f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 8 | 12 |
| 6 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 13 | 21 |
| 13 | 22 |
| 22 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x100000d7, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4058, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageStreamRead["RwImageStreamRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RwImageStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RwImageStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RwImageStreamRead -->|"call"| RwMemNative32_callee
    None_callee[""]
    RwImageStreamRead --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RwImageStreamRead -->|"call"| _rwPluginRegistryInitObject_callee
    None_callee[""]
    RwImageStreamRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwImageStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwImageStreamRead -->|"call"| RwErrorSet_callee
    RwStreamRead_callee["RwStreamRead"]
    RwImageStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    RwImageStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    RwImageStreamRead -->|"call"| RwStreamRead_callee
    RwStreamSkip_callee["RwStreamSkip"]
    RwImageStreamRead -->|"call"| RwStreamSkip_callee
    RwStreamRead_callee["RwStreamRead"]
    RwImageStreamRead -->|"call"| RwStreamRead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3720b8` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3720cc` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3720d8` | No | Yes | RwMemNative32 |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x372100` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x372124` | No | Yes | _rwPluginRegistryInitObject |
| `(register, 0x4058, 8)` | `—` | `(register, 0x4058, 8)` | `0x372174` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3721b0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3721bc` | No | Yes | RwErrorSet |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3721f8` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x372238` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x372244` | No | Yes | RwStreamRead |
| `RwStreamSkip` | `—` | `0x325310` | `0x372254` | No | Yes | RwStreamSkip |
| `RwStreamRead` | `—` | `0x3291a0` | `0x372280` | No | Yes | RwStreamRead |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868bd0` | — | — | INDIRECTION | No | Yes |
| `0x88f998` | — | — | DATA | No | Yes |
