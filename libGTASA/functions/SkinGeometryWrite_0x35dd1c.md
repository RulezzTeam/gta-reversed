# Function: `SkinGeometryWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35dd1c` |
| **Signature** | `RwStream * SkinGeometryWrite(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x35dd1c` .. `0x35de0f` |

## Function Metadata

**Comment:**

rpskin.cpp:910
DWARF DIE: 93a77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35dd1c
 * Signature: RwStream * SkinGeometryWrite(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: RwStreamWriteReal @ 0x32b6d0 | (global)
 * CALLEE: _rpSkinSplitDataStreamWrite @ 0x330660 | (global)
 * CALLEE: _rpSkinGeometryNativeWrite @ 0x32ffa0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: RpSkin * | RpSkin
 * TYPE: uint | uint
 */

/* rpskin.cpp:910
   DWARF DIE: 93a77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
SkinGeometryWrite(RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
                 RwInt32 sizeInObject)

{
  int iVar1;
  RwStream *pRVar2;
  RpSkin *skin;
  uint local_24;
  
                    /* Unresolved local var: RpSkin * skin@[???]
                       Unresolved local var: RpGeometry * geometry@[???] */
  skin = *(RpSkin **)((long)object + (long)_rpSkinGlobals.geometryOffset);
  if (skin == (RpSkin *)0x0) {
    return stream;
  }
  if ((*(byte *)((long)object + 0x13) & 1) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 numVertices@[???]
                       Unresolved local var: RwUInt32 skinInfo@[???]
                       Unresolved local var: RwStream * success@[???] */
    iVar1 = *(int *)((long)object + 0x1c);
    local_24 = ((skin->vertexMaps).maxWeights & 0xff) << 0x10 |
               ((skin->boneData).numUsedBones & 0xff) << 8 | (uint)(byte)(skin->boneData).numBones;
    pRVar2 = RwStreamWriteInt32(stream,(RwInt32 *)&local_24,4);
    if (pRVar2 == (RwStream *)0x0) {
      return (RwStream *)0x0;
    }
    pRVar2 = RwStreamWrite(stream,(skin->boneData).usedBoneList,(skin->boneData).numUsedBones);
    if (pRVar2 == (RwStream *)0x0) {
      return (RwStream *)0x0;
    }
    pRVar2 = RwStreamWriteInt32(stream,(RwInt32 *)(skin->vertexMaps).matrixIndices,iVar1 << 2);
    if (pRVar2 == (RwStream *)0x0) {
      return (RwStream *)0x0;
    }
    pRVar2 = RwStreamWriteReal(stream,&((skin->vertexMaps).matrixWeights)->w0,iVar1 << 4);
    if (pRVar2 == (RwStream *)0x0) {
      return (RwStream *)0x0;
    }
    pRVar2 = RwStreamWriteReal(stream,(RwReal *)(skin->boneData).invBoneToSkinMat,
                               (skin->boneData).numBones << 6);
    if (pRVar2 == (RwStream *)0x0) {
      return (RwStream *)0x0;
    }
    pRVar2 = _rpSkinSplitDataStreamWrite(stream,skin);
  }
  else {
    pRVar2 = _rpSkinGeometryNativeWrite(stream,object);
  }
  if (pRVar2 == (RwStream *)0x0) {
    return (RwStream *)0x0;
  }
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35dd38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35dd3c` | **INT_ADD** | `(unique, 0x10000156, 8)` | `(unique, 0x1000014e, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x35dd3c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x35dd3c` | **CAST** | `(unique, 0x1000014e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 4 | `0x35dd3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 5 | `0x35dd40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x35dd40` | **CBRANCH** | `` | `(ram, 0x35ddfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x35dd44` | **INT_ADD** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0x13, 8)` | Integer addition |
| 8 | `0x35dd44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x35dd44` | **CAST** | `(unique, 0x1000015e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 10 | `0x35dd44` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 11 | `0x35dd48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x35dd48` | **CBRANCH** | `` | `(ram, 0x35dde8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x35dd48` | **INT_AND** | `(unique, 0x1000005f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x35dd4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 15 | `0x35dd4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35dd4c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x35dd50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x35dd50` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x35dd50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000086, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x35dd54` | **LOAD** | `(unique, 0x1000014a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 21 | `0x35dd54` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x35dd54` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x35dd54` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000014a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x35dd58` | **INT_ADD** | `(unique, 0x10000176, 8)` | `(unique, 0x1000016e, 8), (const, 0x1c, 8)` | Integer addition |
| 25 | `0x35dd58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x35dd58` | **CAST** | `(unique, 0x1000016e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 27 | `0x35dd58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 28 | `0x35dd5c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000064, 4), (const, 0x10, 4)` | Left bit shift |
| 29 | `0x35dd5c` | **INT_AND** | `(unique, 0x10000064, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 30 | `0x35dd60` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x7f400, 4), (unique, 0x10000053, 4)` | Bitwise OR |
| 31 | `0x35dd60` | **INT_LEFT** | `(unique, 0x10000053, 4)` | `(unique, 0x1000006c, 4), (const, 0x8, 4)` | Left bit shift |
| 32 | `0x35dd60` | **INT_AND** | `(unique, 0x1000006c, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 33 | `0x35dd64` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4050, 4)` | Bitwise OR |
| 34 | `0x35dd64` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x35dd68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x35dd78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1000017e, 8), (...` | Direct function call |
| 37 | `0x35dd78` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x5a100, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x35dd78` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x35dd78` | **CAST** | `(unique, 0x1000017e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x35dd7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x35dd7c` | **CBRANCH** | `` | `(ram, 0x35ddf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x35dd80` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x35dd80` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x35dd80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x35dd84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x35dd84` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x35dd84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x35dd8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 49 | `0x35dd8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x35dd8c` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x35dd90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x35dd90` | **CBRANCH** | `` | `(ram, 0x35ddf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x35dd94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x35dd94` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x35dd94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x35dd98` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 57 | `0x35dda0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x10000186, 8), (...` | Direct function call |
| 58 | `0x35dda0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x35dda0` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x35dda0` | **CAST** | `(unique, 0x10000186, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 61 | `0x35dda4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x35dda4` | **CBRANCH** | `` | `(ram, 0x35ddf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x35dda8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x35dda8` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x35dda8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x35ddac` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Left bit shift |
| 67 | `0x35ddb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b6d0, 8), (register, 0x4000, 8), (unique, 0x1000018e, 8), (...` | Direct function call |
| 68 | `0x35ddb4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x35ddb4` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x35ddb4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x35ddb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x35ddb8` | **CBRANCH** | `` | `(ram, 0x35ddf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x35ddbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000133, 8)` | Load value from memory address |
| 74 | `0x35ddbc` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x35ddbc` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x35ddc0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x35ddc0` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x35ddc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x35ddc8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Left bit shift |
| 80 | `0x35ddcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b6d0, 8), (register, 0x4000, 8), (unique, 0x10000196, 8), (...` | Direct function call |
| 81 | `0x35ddcc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x35ddcc` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x35ddcc` | **CAST** | `(unique, 0x10000196, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 84 | `0x35ddd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 85 | `0x35ddd0` | **CBRANCH** | `` | `(ram, 0x35ddf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x35dddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330660, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 87 | `0x35dddc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x35dddc` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x35ddf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ffa0, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 90 | `0x35ddf0` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x35ddf4` | **INT_EQUAL** | `(unique, 0x100000fe, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x35ddf4` | **CBRANCH** | `` | `(ram, 0x35ddfc, 1), (unique, 0x100000fe, 1)` | Conditional branch based on boolean condition |
| 93 | `0x35ddf4` | **MULTIEQUAL** | `(unique, 0x100000ff, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x35ddf4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x35ddfc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x35ddfc` | **COPY** | `(ram, 0x9947a0, 4)` | `(unique, 0x100000ff, 4)` | Direct copy/assignment of a value |
| 97 | `0x35ddfc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x35ddfc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 99 | `0x35ddfc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x35ddfc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x35ddfc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x35ddfc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x35ddfc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x35de0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 105 | `0x35de0c` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 106 | `0x35de0c` | **COPY** | `(ram, 0x9947a0, 4)` | `(unique, 0x100000ff, 4)` | Direct copy/assignment of a value |
| 107 | `0x35de0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 108 | `0x35de0c` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 109 | `0x35de0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 110 | `0x35de0c` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 111 | `0x35de0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 112 | `0x35de0c` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 113 | `0x35de0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 114 | `0x35de0c` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 115 | `0x35de0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 116 | `0x35de0c` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 117 | `0x35de0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 118 | `0x35de0c` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 119 | `0x35de0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 95 | 524 | 429 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 167 | 563 | 396 |
| offsetInObject | (register, 0x4018, 4) | ? | — | — | — | — |
| pRVar2 | (register, 0x4000, 8) | ? | — | 168 | 507 | 339 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 167 | 507 | 340 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 141 | 507 | 366 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 95 | 96 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 105 | 106 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 114 | 115 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 123 | 124 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 135 | 136 | 1 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 54 | 119 | 65 |
| sizeInObject | (register, 0x4020, 4) | ? | — | — | — | — |
| skin | (register, 0x40a0, 8) | ? | — | 33 | 503 | 470 |
| local_24 | (unique, 0x5a100, 4) | ? | — | 81 | 428 | 347 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 428 | 429 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 429 | 430 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 430 | 431 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 431 | 432 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 432 | 433 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 433 | 433 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| binaryLength | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x35ddf4 | INT_EQUAL@0x35ddf4 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 57

## Decompiler AST

Nodes: 259 | Edges: 258

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35dd1c | — |
| block_1 | BlockNode | B1 | 0x35ddfc | — |
| block_2 | BlockNode | B2 | 0x35dd44 | — |
| block_3 | BlockNode | B3 | 0x35dde8 | — |
| block_4 | BlockNode | B4 | 0x35dd4c | — |
| block_5 | BlockNode | B5 | 0x35ddf8 | — |
| block_6 | BlockNode | B6 | 0x35dd80 | — |
| block_7 | BlockNode | B7 | 0x35ddf8 | — |
| block_8 | BlockNode | B8 | 0x35dd94 | — |
| block_9 | BlockNode | B9 | 0x35ddf8 | — |
| block_10 | BlockNode | B10 | 0x35dda8 | — |
| block_11 | BlockNode | B11 | 0x35ddf8 | — |
| block_12 | BlockNode | B12 | 0x35ddbc | — |
| block_13 | BlockNode | B13 | 0x35ddf8 | — |
| block_14 | BlockNode | B14 | 0x35ddd4 | — |
| block_15 | BlockNode | B15 | 0x35ddf4 | — |
| block_16 | BlockNode | B16 | 0x35ddfc | — |
| block_17 | BlockNode | B17 | 0x35ddf8 | — |
| stmt_0 | StmtNode | assignment | 0x35dd38 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35dd3c | 1 |
| expr_3 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000014e, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x35dd3c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35dd3c | 3 |
| expr_7 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35dd3c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000156, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35dd40 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x35dd40 | 6 |
| expr_13 | ExprNode | None (ram, 0x35ddfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x35dd44 | 7 |
| expr_15 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (const, 0x13, 8) | — | — |
| stmt_16 | StmtNode | load | 0x35dd44 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35dd44 | 9 |
| expr_19 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35dd44 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000166, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35dd48 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005f, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x35dd48 | 12 |
| expr_25 | ExprNode | None (ram, 0x35dde8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35dd48 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | load | 0x35dd4c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35dd4c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35dd4c | 16 |
| expr_33 | ExprNode | (unique, 0x1000007e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x35dd50 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35dd50 | 18 |
| expr_37 | ExprNode | (unique, 0x10000086, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35dd50 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000086, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x35dd54 | 20 |
| expr_41 | ExprNode | (unique, 0x1000014a, 4) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35dd54 | 21 |
| expr_43 | ExprNode | (unique, 0x10000096, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35dd54 | 22 |
| expr_45 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35dd54 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000014a, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35dd58 | 24 |
| expr_49 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000016e, 8), (const, 0x1c, 8) | — | — |
| stmt_50 | StmtNode | load | 0x35dd58 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35dd58 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35dd58 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000176, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35dd5c | 28 |
| expr_57 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000064, 4), (const, 0x10, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35dd5c | 29 |
| expr_59 | ExprNode | (unique, 0x10000064, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35dd60 | 30 |
| expr_61 | ExprNode | (unique, 0x28800, 4) (unique, 0x7f400, 4), (unique, 0x10000053, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35dd60 | 31 |
| expr_63 | ExprNode | (unique, 0x10000053, 4) (unique, 0x1000006c, 4), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35dd60 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35dd64 | 33 |
| expr_67 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4050, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35dd64 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x35dd68 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_72 | StmtNode | call | 0x35dd78 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_74 | StmtNode | assignment | 0x35dd78 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x5a100, 4), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x35dd78 | 38 |
| expr_77 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35dd78 | 39 |
| expr_79 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35dd7c | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x35dd7c | 41 |
| expr_83 | ExprNode | None (ram, 0x35ddf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x35dd80 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35dd80 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35dd80 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x35dd84 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35dd84 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35dd84 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | call | 0x35dd8c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x35dd8c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x69, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35dd8c | 50 |
| expr_101 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x69, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35dd90 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x35dd90 | 52 |
| expr_105 | ExprNode | None (ram, 0x35ddf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x35dd94 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35dd94 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c6, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35dd94 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35dd98 | 56 |
| expr_113 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | call | 0x35dda0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_116 | StmtNode | assignment | 0x35dda0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x35dda0 | 59 |
| expr_119 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x72, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x35dda0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000186, 8) (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35dda4 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x35dda4 | 62 |
| expr_125 | ExprNode | None (ram, 0x35ddf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x35dda8 | 63 |
| expr_127 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35dda8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d6, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35dda8 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d6, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35ddac | 66 |
| expr_133 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_134 | StmtNode | call | 0x35ddb4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x32b6d0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_136 | StmtNode | assignment | 0x35ddb4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x7b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35ddb4 | 69 |
| expr_139 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x7b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x35ddb4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x35ddb8 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x35ddb8 | 72 |
| expr_145 | ExprNode | None (ram, 0x35ddf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x35ddbc | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000133, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35ddbc | 74 |
| expr_149 | ExprNode | (unique, 0x100000e6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35ddbc | 75 |
| expr_151 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x35ddc0 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35ddc0 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ee, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35ddc0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ee, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35ddc8 | 79 |
| expr_159 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_160 | StmtNode | call | 0x35ddcc | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x32b6d0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x35ddcc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x87, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35ddcc | 82 |
| expr_165 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x87, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x35ddcc | 83 |
| expr_167 | ExprNode | (unique, 0x10000196, 8) (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35ddd0 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x35ddd0 | 85 |
| expr_171 | ExprNode | None (ram, 0x35ddf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | call | 0x35dddc | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x330660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x35dddc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x35dddc | 88 |
| expr_177 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x8d, 4) | — | — |
| stmt_178 | StmtNode | call | 0x35ddf0 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x32ffa0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x35ddf0 | 90 |
| expr_181 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0xa7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x35ddf4 | 91 |
| expr_183 | ExprNode | (unique, 0x100000fe, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x35ddf4 | 92 |
| expr_185 | ExprNode | None (ram, 0x35ddfc, 1), (unique, 0x100000fe, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x35ddf4 | 93 |
| expr_187 | ExprNode | (unique, 0x100000ff, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x35ddf4 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35ddfc | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x35ddfc | 96 |
| expr_193 | ExprNode | (ram, 0x9947a0, 4) (unique, 0x100000ff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35ddfc | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x35ddfc | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x35ddfc | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x35ddfc | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x35ddfc | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x35ddfc | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x35ddfc | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | return | 0x35de0c | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x35de0c | 105 |
| expr_211 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x35de0c | 106 |
| expr_213 | ExprNode | (ram, 0x9947a0, 4) (unique, 0x100000ff, 4) | — | — |
| stmt_214 | StmtNode | return | 0x35de0c | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x35de0c | 108 |
| expr_217 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_218 | StmtNode | return | 0x35de0c | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x35de0c | 110 |
| expr_221 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_222 | StmtNode | return | 0x35de0c | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x35de0c | 112 |
| expr_225 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_226 | StmtNode | return | 0x35de0c | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x35de0c | 114 |
| expr_229 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_230 | StmtNode | return | 0x35de0c | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x35de0c | 116 |
| expr_233 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_234 | StmtNode | return | 0x35de0c | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x35de0c | 118 |
| expr_237 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_238 | StmtNode | return | 0x35de0c | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35dd38 | (register, 0x4040, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4040, 8) | (ram, 0x9947a0, 4) | inferred |
| 1 | 0x35dd3c | (unique, 0x10000156, 8) = (unique, 0x1000014e, 8) + (register, 0x4040, 8) | (unique, 0x10000156, 8) | (unique, 0x1000014e, 8), (register, 0x4040, 8) | exact |
| 2 | 0x35dd3c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x35dd3c | (unique, 0x1000014e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000014e, 8) | (register, 0x4010, 8) | inferred |
| 4 | 0x35dd3c | (unique, 0xe300, 8) = cast((unique, 0x10000156, 8)) | (unique, 0xe300, 8) | (unique, 0x10000156, 8) | inferred |
| 5 | 0x35dd40 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35dd40 | if ((unique, 0x31600, 1)) goto (ram, 0x35ddfc, 1) |  | (ram, 0x35ddfc, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x35dd44 | (unique, 0x10000166, 8) = (unique, 0x1000015e, 8) + (const, 0x13, 8) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (const, 0x13, 8) | exact |
| 8 | 0x35dd44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x35dd44 | (unique, 0x1000015e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000015e, 8) | (register, 0x4010, 8) | inferred |
| 10 | 0x35dd44 | (unique, 0xbc00, 8) = cast((unique, 0x10000166, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000166, 8) | inferred |
| 11 | 0x35dd48 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005f, 1), (const, 0x0, 1) | inferred |
| 12 | 0x35dd48 | if ((unique, 0x30c00, 1)) goto (ram, 0x35dde8, 1) |  | (ram, 0x35dde8, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x35dd48 | (unique, 0x1000005f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000005f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 14 | 0x35dd4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 15 | 0x35dd4c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 16 | 0x35dd4c | (unique, 0x1000007e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x35dd50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x35dd50 | (unique, 0x10000086, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x35dd50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000086, 8), (const, 0x4, 8) | inferred |
| 20 | 0x35dd54 | (unique, 0x1000014a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000014a, 4) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 21 | 0x35dd54 | (unique, 0x10000096, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x35dd54 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 23 | 0x35dd54 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000014a, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000014a, 4), (const, 0x0, 4) | inferred |
| 24 | 0x35dd58 | (unique, 0x10000176, 8) = (unique, 0x1000016e, 8) + (const, 0x1c, 8) | (unique, 0x10000176, 8) | (unique, 0x1000016e, 8), (const, 0x1c, 8) | exact |
| 25 | 0x35dd58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x35dd58 | (unique, 0x1000016e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000016e, 8) | (register, 0x4010, 8) | inferred |
| 27 | 0x35dd58 | (unique, 0xc000, 8) = cast((unique, 0x10000176, 8)) | (unique, 0xc000, 8) | (unique, 0x10000176, 8) | inferred |
| 28 | 0x35dd5c | (unique, 0x7f400, 4) = int_left((unique, 0x10000064, 4), (const, 0x10, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000064, 4), (const, 0x10, 4) | inferred |
| 29 | 0x35dd5c | (unique, 0x10000064, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x10000064, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 30 | 0x35dd60 | (unique, 0x28800, 4) = int_or((unique, 0x7f400, 4), (unique, 0x10000053, 4)) | (unique, 0x28800, 4) | (unique, 0x7f400, 4), (unique, 0x10000053, 4) | inferred |
| 31 | 0x35dd60 | (unique, 0x10000053, 4) = int_left((unique, 0x1000006c, 4), (const, 0x8, 4)) | (unique, 0x10000053, 4) | (unique, 0x1000006c, 4), (const, 0x8, 4) | inferred |
| 32 | 0x35dd60 | (unique, 0x1000006c, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x1000006c, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 33 | 0x35dd64 | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4050, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4050, 4) | inferred |
| 34 | 0x35dd64 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x35dd68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 36 | 0x35dd78 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x1000017e, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1000017e, 8),... | inferred |
| 37 | 0x35dd78 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x5a100, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x5a100, 4), (const, 0x5f, 4) | inferred |
| 38 | 0x35dd78 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x5f, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x5f, 4) | inferred |
| 39 | 0x35dd78 | (unique, 0x1000017e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017e, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x35dd7c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x35dd7c | if ((unique, 0x31600, 1)) goto (ram, 0x35ddf8, 1) |  | (ram, 0x35ddf8, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x35dd80 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x35dd80 | (unique, 0x100000a6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x35dd80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 45 | 0x35dd84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x35dd84 | (unique, 0x100000b6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x35dd84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8), (const, 0x4, 8) | inferred |
| 48 | 0x35dd8c | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 49 | 0x35dd8c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x69, 4) | inferred |
| 50 | 0x35dd8c | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x69, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x69, 4) | inferred |
| 51 | 0x35dd90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x35dd90 | if ((unique, 0x31600, 1)) goto (ram, 0x35ddf8, 1) |  | (ram, 0x35ddf8, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x35dd94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x35dd94 | (unique, 0x100000c6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x100000c6, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 55 | 0x35dd94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x8, 8) | inferred |
| 56 | 0x35dd98 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 57 | 0x35dda0 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x10000186, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x10000186, 8),... | inferred |
| 58 | 0x35dda0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | inferred |
| 59 | 0x35dda0 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x72, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x72, 4) | inferred |
| 60 | 0x35dda0 | (unique, 0x10000186, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000186, 8) | (register, 0x4008, 8) | inferred |
| 61 | 0x35dda4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x35dda4 | if ((unique, 0x31600, 1)) goto (ram, 0x35ddf8, 1) |  | (ram, 0x35ddf8, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x35dda8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x35dda8 | (unique, 0x100000d6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x100000d6, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 65 | 0x35dda8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8), (const, 0x10, 8) | inferred |
| 66 | 0x35ddac | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 67 | 0x35ddb4 | (register, 0x4000, 8) = (ram, 0x32b6d0, 8)((register, 0x4000, 8), (unique, 0x1000018e, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x32b6d0, 8), (register, 0x4000, 8), (unique, 0x1000018e, 8),... | inferred |
| 68 | 0x35ddb4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x7b, 4) | inferred |
| 69 | 0x35ddb4 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x7b, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x7b, 4) | inferred |
| 70 | 0x35ddb4 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000018e, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 71 | 0x35ddb8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x35ddb8 | if ((unique, 0x31600, 1)) goto (ram, 0x35ddf8, 1) |  | (ram, 0x35ddf8, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x35ddbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000133, 8) | exact |
| 74 | 0x35ddbc | (unique, 0x100000e6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 75 | 0x35ddbc | (unique, 0x10000133, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 76 | 0x35ddc0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x35ddc0 | (unique, 0x100000ee, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x35ddc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ee, 8), (const, 0x10, 8) | inferred |
| 79 | 0x35ddc8 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 80 | 0x35ddcc | (register, 0x4000, 8) = (ram, 0x32b6d0, 8)((register, 0x4000, 8), (unique, 0x10000196, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x32b6d0, 8), (register, 0x4000, 8), (unique, 0x10000196, 8),... | inferred |
| 81 | 0x35ddcc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x87, 4) | inferred |
| 82 | 0x35ddcc | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x87, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x87, 4) | inferred |
| 83 | 0x35ddcc | (unique, 0x10000196, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000196, 8) | (register, 0x4008, 8) | inferred |
| 84 | 0x35ddd0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x35ddd0 | if ((unique, 0x31600, 1)) goto (ram, 0x35ddf8, 1) |  | (ram, 0x35ddf8, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x35dddc | (register, 0x4000, 8) = (ram, 0x330660, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x330660, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 87 | 0x35dddc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4) | inferred |
| 88 | 0x35dddc | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x8d, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x8d, 4) | inferred |
| 89 | 0x35ddf0 | (register, 0x4000, 8) = (ram, 0x32ffa0, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x32ffa0, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 90 | 0x35ddf0 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0xa7, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0xa7, 4) | inferred |
| 91 | 0x35ddf4 | (unique, 0x100000fe, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x35ddf4 | if ((unique, 0x100000fe, 1)) goto (ram, 0x35ddfc, 1) |  | (ram, 0x35ddfc, 1), (unique, 0x100000fe, 1) | inferred |
| 93 | 0x35ddf4 | (unique, 0x100000ff, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (unique, 0x100000ff, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 94 | 0x35ddf4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x35ddfc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x35ddfc | (ram, 0x9947a0, 4) = copy((unique, 0x100000ff, 4)) | (ram, 0x9947a0, 4) | (unique, 0x100000ff, 4) | inferred |
| 97 | 0x35ddfc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x35ddfc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x35ddfc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x35ddfc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x35ddfc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x35ddfc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x35ddfc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x35de0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x35de0c | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 106 | 0x35de0c | (ram, 0x9947a0, 4) = copy((unique, 0x100000ff, 4)) | (ram, 0x9947a0, 4) | (unique, 0x100000ff, 4) | inferred |
| 107 | 0x35de0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x35de0c | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 109 | 0x35de0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x35de0c | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 111 | 0x35de0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x35de0c | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 113 | 0x35de0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x35de0c | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 115 | 0x35de0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x35de0c | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 117 | 0x35de0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x35de0c | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 119 | 0x35de0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x35dd1c\n0x35dd40"]
    BB1["Block 1\n0x35ddfc\n0x35de0c"]
    BB2["Block 2\n0x35dd44\n0x35dd48"]
    BB3["Block 3\n0x35dde8\n0x35ddf4"]
    BB4["Block 4\n0x35dd4c\n0x35dd7c"]
    BB5["Block 5\n0x35ddf8\n0x35de0c"]
    BB6["Block 6\n0x35dd80\n0x35dd90"]
    BB7["Block 7\n0x35ddf8\n0x35de0c"]
    BB8["Block 8\n0x35dd94\n0x35dda4"]
    BB9["Block 9\n0x35ddf8\n0x35de0c"]
    BB10["Block 10\n0x35dda8\n0x35ddb8"]
    BB11["Block 11\n0x35ddf8\n0x35de0c"]
    BB12["Block 12\n0x35ddbc\n0x35ddd0"]
    BB13["Block 13\n0x35ddf8\n0x35de0c"]
    BB14["Block 14\n0x35ddd4\n0x35dde0"]
    BB15["Block 15\n0x35ddf4\n0x35ddf4"]
    BB16["Block 16\n0x35ddfc\n0x35de0c"]
    BB17["Block 17\n0x35ddf8\n0x35de0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35dd1c | 0x35dd40 | 0 | 2 |
| 1 | 0x35ddfc | 0x35de0c | 1 | 0 |
| 2 | 0x35dd44 | 0x35dd48 | 1 | 2 |
| 3 | 0x35dde8 | 0x35ddf4 | 1 | 1 |
| 4 | 0x35dd4c | 0x35dd7c | 1 | 2 |
| 5 | 0x35ddf8 | 0x35de0c | 1 | 0 |
| 6 | 0x35dd80 | 0x35dd90 | 1 | 2 |
| 7 | 0x35ddf8 | 0x35de0c | 1 | 0 |
| 8 | 0x35dd94 | 0x35dda4 | 1 | 2 |
| 9 | 0x35ddf8 | 0x35de0c | 1 | 0 |
| 10 | 0x35dda8 | 0x35ddb8 | 1 | 2 |
| 11 | 0x35ddf8 | 0x35de0c | 1 | 0 |
| 12 | 0x35ddbc | 0x35ddd0 | 1 | 2 |
| 13 | 0x35ddf8 | 0x35de0c | 1 | 0 |
| 14 | 0x35ddd4 | 0x35dde0 | 1 | 1 |
| 15 | 0x35ddf4 | 0x35ddf4 | 2 | 2 |
| 16 | 0x35ddfc | 0x35de0c | 1 | 0 |
| 17 | 0x35ddf8 | 0x35de0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x35dd1c\n0x35dd43"]
    BB1["Block 1\n0x35dd44\n0x35dd4b"]
    BB2["Block 2\n0x35dd4c\n0x35dd7f"]
    BB3["Block 3\n0x35dd80\n0x35dd93"]
    BB4["Block 4\n0x35dd94\n0x35dda7"]
    BB5["Block 5\n0x35dda8\n0x35ddbb"]
    BB6["Block 6\n0x35ddbc\n0x35ddd3"]
    BB7["Block 7\n0x35ddd4\n0x35dde3"]
    BB8["Block 8\n0x35dde4\n0x35dde7"]
    BB9["Block 9\n0x35dde8\n0x35ddf7"]
    BB10["Block 10\n0x35ddf8\n0x35ddfb"]
    BB11["Block 11\n0x35ddfc\n0x35de0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35dd1c | 0x35dd43 | 10 |
| 1 | 0x35dd44 | 0x35dd4b | 2 |
| 2 | 0x35dd4c | 0x35dd7f | 13 |
| 3 | 0x35dd80 | 0x35dd93 | 5 |
| 4 | 0x35dd94 | 0x35dda7 | 5 |
| 5 | 0x35dda8 | 0x35ddbb | 5 |
| 6 | 0x35ddbc | 0x35ddd3 | 6 |
| 7 | 0x35ddd4 | 0x35dde3 | 4 |
| 8 | 0x35dde4 | 0x35dde7 | 1 |
| 9 | 0x35dde8 | 0x35ddf7 | 4 |
| 10 | 0x35ddf8 | 0x35ddfb | 1 |
| 11 | 0x35ddfc | 0x35de0f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 12 |
| 12 | 14 |
| 2 | 15 |
| 0 | 16 |
| 2 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | binaryLength | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32b6d0, 8) |
| call_arg | callee: (ram, 0x32b6d0, 8) |
| call_arg | callee: (ram, 0x330660, 8) |
| call_arg | callee: (ram, 0x32ffa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SkinGeometryWrite["SkinGeometryWrite"]
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    SkinGeometryWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    SkinGeometryWrite -->|"call"| RwStreamWrite_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    SkinGeometryWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteReal_callee["RwStreamWriteReal"]
    SkinGeometryWrite -->|"call"| RwStreamWriteReal_callee
    RwStreamWriteReal_callee["RwStreamWriteReal"]
    SkinGeometryWrite -->|"call"| RwStreamWriteReal_callee
    _rpSkinSplitDataStreamWrite_callee["_rpSkinSplitDataStreamWrite"]
    SkinGeometryWrite -->|"call"| _rpSkinSplitDataStreamWrite_callee
    _rpSkinGeometryNativeWrite_callee["_rpSkinGeometryNativeWrite"]
    SkinGeometryWrite -->|"call"| _rpSkinGeometryNativeWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35dd78` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x35dd8c` | No | Yes | RwStreamWrite |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35dda0` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteReal` | `—` | `0x32b6d0` | `0x35ddb4` | No | Yes | RwStreamWriteReal |
| `RwStreamWriteReal` | `—` | `0x32b6d0` | `0x35ddcc` | No | Yes | RwStreamWriteReal |
| `_rpSkinSplitDataStreamWrite` | `—` | `0x330660` | `0x35dddc` | No | Yes | _rpSkinSplitDataStreamWrite |
| `_rpSkinGeometryNativeWrite` | `—` | `0x32ffa0` | `0x35ddf0` | No | Yes | _rpSkinGeometryNativeWrite |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868038` | — | — | INDIRECTION | No | Yes |
| `0x88cbf0` | — | — | DATA | No | Yes |
| `0x35d4d0` | RpSkinPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | SkinGeometryWrite | — | WRITE | Yes | Yes |
