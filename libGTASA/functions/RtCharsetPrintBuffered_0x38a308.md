# Function: `RtCharsetPrintBuffered`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38a308` |
| **Signature** | `RtCharset * RtCharsetPrintBuffered(RtCharset * charSet, RwChar * string, RwInt32 x, RwInt32 y, RwBool hideSpaces)` |
| **Return Type** | `RtCharset *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x38a308` .. `0x38a477` |

## Function Metadata

**Comment:**

chrprint.cpp:549
DWARF DIE: 161a19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38a308
 * Signature: RtCharset * RtCharsetPrintBuffered(RtCharset * charSet, RwChar * string, RwInt32 x, RwInt32 y, RwBool hideSpaces)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rtCharsetAtariFontGet @ 0x324d90 | (global)
 * CALLEE: RtCharsetBufferFlush @ 0x38a1b4 | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: CharsetProcessString @ 0x38a478 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RtCharset * | RtCharset
 * TYPE: /DWARF/rtcharse.h/RtCharsetDesc
pack()
Structure RtCharsetDesc {
   0   RwInt32   4   width   ""
    | /DWARF/rtcharse.h/RtCharsetDesc
pack()
Structure RtCharsetDesc {
   0   RwInt32   4   width   ""
   4   RwInt32   4   height   ""
   8   RwInt32   4   width_internal   ""
   12   RwInt32   4   height_internal   ""
   16   RwInt32   4   count   ""
   20   RwInt32   4   tilewidth   ""
   24   RwInt32   4   tileheight   ""
}
Length: 28 Alignment: 4
 * TYPE: RwChar * | RwChar
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 */

/* chrprint.cpp:549
   DWARF DIE: 161a19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtCharset *
RtCharsetPrintBuffered(RtCharset *charSet,RwChar *string,RwInt32 x,RwInt32 y,RwBool hideSpaces)

{
  uint length;
  int iVar1;
  RwInt32 RVar2;
  size_t sVar3;
  RwImVertexIndex indexOffset;
  RtCharsetDesc local_80;
  RwInt32 RStack_54;
  
                    /* Unresolved local var: RwInt32 numChars@[???]
                       Unresolved local var: RtCharset * result@[???] */
  iVar1 = (**(code **)((long)RwEngineInstance + 0x220))(string);
  if (iVar1 == 0) {
    charSet = (RtCharset *)0x0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 temp@[???]
                       Unresolved local var: RtCharsetDesc desc@[???]
                       Unresolved local var: RwUInt32 length@[???] */
    _rtCharsetAtariFontGet(&local_80,&RStack_54);
    if ((_rtgBuffer.charSet != (RtCharset *)0x0) && (_rtgBuffer.charSet != charSet)) {
      RtCharsetBufferFlush();
    }
    _rtgBuffer.charSet = charSet;
    sVar3 = strlen((char *)string);
    iVar1 = (int)sVar3;
    while (iVar1 != 0) {
      length = 0x400 - _rtgBuffer.numChars;
      indexOffset = (RwImVertexIndex)(_rtgBuffer.numChars << 2);
      if ((uint)sVar3 < length) {
        RVar2 = CharsetProcessString
                          (string,(uint)sVar3,charSet,x,y,
                           _rtgBuffer.vertices + (_rtgBuffer.numChars << 2),
                           _rtgBuffer.indices + _rtgBuffer.numChars * 6,indexOffset,hideSpaces);
        _rtgBuffer.numChars = _rtgBuffer.numChars + RVar2;
        break;
      }
      RVar2 = CharsetProcessString
                        (string,length,charSet,x,y,_rtgBuffer.vertices + (_rtgBuffer.numChars << 2),
                         _rtgBuffer.indices + _rtgBuffer.numChars * 6,indexOffset,hideSpaces);
      _rtgBuffer.numChars = _rtgBuffer.numChars + RVar2;
      RtCharsetBufferFlush();
      string = string + length;
      x = x + local_80.width * length;
      _rtgBuffer.charSet = charSet;
      sVar3 = strlen((char *)string);
      iVar1 = (int)sVar3;
    }
    if (_rtgBuffer.numChars == 0) {
      _rtgBuffer.charSet = (RtCharset *)0x0;
    }
  }
  return charSet;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38a34c` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x220, 8)` | Integer addition |
| 1 | `0x38a34c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x38a34c` | **CAST** | `(unique, 0x10000107, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x38a34c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 4 | `0x38a350` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x38a350` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x38a350` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x38a350` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x38a350` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x38a350` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x38a350` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x38a354` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x38a354` | **CBRANCH** | `` | `(ram, 0x38a41c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x38a358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x38a35c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x38a360` | **CALL** | `` | `(ram, 0x324d90, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x38a360` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x38a360` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x38a360` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x38a360` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x38a360` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x38a360` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x38a370` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99b060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x38a370` | **CBRANCH** | `` | `(ram, 0x38a380, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x38a374` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x99b060, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 25 | `0x38a378` | **CBRANCH** | `` | `(ram, 0x38a380, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x38a37c` | **CALL** | `` | `(ram, 0x38a1b4, 8)` | Direct function call |
| 27 | `0x38a37c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x38a37c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x38a37c` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x38a37c` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x38a37c` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x38a37c` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x38a380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x38a380` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x38a380` | **MULTIEQUAL** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (ram, 0x99b068, 4), (ram, 0x99b068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x38a380` | **MULTIEQUAL** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (ram, 0x99b070, 8), (ram, 0x99b070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x38a380` | **MULTIEQUAL** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (ram, 0x99b078, 8), (ram, 0x99b078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x38a388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000117, 8)` | Direct function call |
| 39 | `0x38a388` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x38a388` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x38a388` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(unique, 0x100000f7, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x38a388` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x38a388` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x38a388` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x38a388` | **COPY** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 46 | `0x38a388` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 47 | `0x38a394` | **INT_NOTEQUAL** | `(unique, 0x10000093, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x38a394` | **CBRANCH** | `` | `(ram, 0x38a414, 1), (unique, 0x10000093, 1)` | Conditional branch based on boolean condition |
| 49 | `0x38a394` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x38a394` | **MULTIEQUAL** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x38a394` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(register, 0x4010, 4), (unique, 0x51400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x38a394` | **MULTIEQUAL** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x38a394` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x38a394` | **MULTIEQUAL** | `(unique, 0x100000ac, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x38a394` | **MULTIEQUAL** | `(unique, 0x100000b4, 8)` | `(ram, 0x99b060, 8), (ram, 0x99b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x38a394` | **MULTIEQUAL** | `(unique, 0x100000bc, 4)` | `(ram, 0x99b068, 4), (ram, 0x99b068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x38a394` | **MULTIEQUAL** | `(unique, 0x100000c0, 8)` | `(ram, 0x99b070, 8), (ram, 0x99b070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x38a394` | **MULTIEQUAL** | `(unique, 0x100000c8, 8)` | `(ram, 0x99b078, 8), (ram, 0x99b078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x38a394` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x38a3a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x400, 4), (unique, 0x100000bc, 4)` | Integer subtraction |
| 61 | `0x38a3a8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100000bc, 4), (const, 0x2, 4)` | Left bit shift |
| 62 | `0x38a3b0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100000bc, 4), (const, 0x6, 4)` | Integer multiplication |
| 63 | `0x38a3b4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 64 | `0x38a3b4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x100000a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x38a3b8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x38a3b8` | **PTRADD** | `(register, 0x4028, 8)` | `(unique, 0x100000c0, 8), (unique, 0x83300, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x38a3bc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x38a3bc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000c8, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x38a3c0` | **CBRANCH** | `` | `(ram, 0x38a424, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x38a3c0` | **SUBPIECE** | `(register, 0x4038, 2)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x38a3dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38a478, 8), (unique, 0x10000094, 8), (unique, 0x79a00, 4), (r...` | Direct function call |
| 72 | `0x38a3dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100000a8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x38a3dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000ac, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x38a3dc` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(unique, 0x100000b4, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x38a3dc` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(unique, 0x100000bc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x38a3dc` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(unique, 0x100000c0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x38a3dc` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(unique, 0x100000c8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x38a3e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x99b068, 4), (register, 0x4000, 4)` | Integer addition |
| 79 | `0x38a3ec` | **CALL** | `` | `(ram, 0x38a1b4, 8)` | Direct function call |
| 80 | `0x38a3ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x38a3ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x38a3ec` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x38a3ec` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(unique, 0x23d00, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x38a3ec` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x38a3ec` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x38a3f4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x38a3f4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000094, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x38a400` | **INT_MULT** | `(unique, 0x51200, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 89 | `0x38a400` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x1000009c, 4), (unique, 0x51200, 4)` | Integer addition |
| 90 | `0x38a404` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x1000011f, 8)` | Direct function call |
| 91 | `0x38a404` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x38a404` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x38a404` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(unique, 0x100000ff, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x38a404` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x38a404` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x38a404` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x38a404` | **COPY** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x38a404` | **CAST** | `(unique, 0x1000011f, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 99 | `0x38a410` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x38a41c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x38a420` | **BRANCH** | `` | `(ram, 0x38a454, 1)` | Unconditional jump to target address |
| 102 | `0x38a43c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38a478, 8), (unique, 0x10000094, 8), (register, 0x4040, 4), (...` | Direct function call |
| 103 | `0x38a43c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000ac, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x38a43c` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(unique, 0x100000b4, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x38a43c` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(unique, 0x100000bc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x38a43c` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(unique, 0x100000c0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x38a43c` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(unique, 0x100000c8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x38a444` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x99b068, 4), (register, 0x4000, 4)` | Integer addition |
| 109 | `0x38a44c` | **INT_EQUAL** | `(unique, 0x100000d6, 1)` | `(unique, 0x100000d2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x38a44c` | **CBRANCH** | `` | `(ram, 0x38a454, 1), (unique, 0x100000d6, 1)` | Conditional branch based on boolean condition |
| 111 | `0x38a44c` | **MULTIEQUAL** | `(unique, 0x100000d2, 4)` | `(unique, 0x23d00, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x38a44c` | **MULTIEQUAL** | `(unique, 0x100000d7, 8)` | `(ram, 0x99a358, 8), (unique, 0x100000ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x38a44c` | **MULTIEQUAL** | `(unique, 0x100000df, 8)` | `(ram, 0x99b060, 8), (unique, 0x100000b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x38a44c` | **MULTIEQUAL** | `(unique, 0x100000e7, 8)` | `(ram, 0x99b070, 8), (unique, 0x100000c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x38a44c` | **MULTIEQUAL** | `(unique, 0x100000ef, 8)` | `(ram, 0x99b078, 8), (unique, 0x100000c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x38a450` | **COPY** | `(ram, 0x99b060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 117 | `0x38a454` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 118 | `0x38a454` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x38a454` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100000d7, 8), (unique, 0x100000d7, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x38a454` | **MULTIEQUAL** | `(ram, 0x99b060, 8)` | `(unique, 0x100000df, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x38a454` | **MULTIEQUAL** | `(ram, 0x99b068, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000d2, 4), (ram, 0x99b068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x38a454` | **MULTIEQUAL** | `(ram, 0x99b070, 8)` | `(unique, 0x100000e7, 8), (unique, 0x100000e7, 8), (ram, 0x99b070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x38a454` | **MULTIEQUAL** | `(ram, 0x99b078, 8)` | `(unique, 0x100000ef, 8), (unique, 0x100000ef, 8), (ram, 0x99b078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x38a474` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 125 | `0x38a474` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 126 | `0x38a474` | **COPY** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8)` | Direct copy/assignment of a value |
| 127 | `0x38a474` | **COPY** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4)` | Direct copy/assignment of a value |
| 128 | `0x38a474` | **COPY** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8)` | Direct copy/assignment of a value |
| 129 | `0x38a474` | **COPY** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 55 | 56 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 102 | 1070 | 968 |
| iVar1 | (register, 0x4040, 4) | ? | — | 662 | 1070 | 408 |
| iVar1 | (register, 0x4040, 4) | ? | — | 671 | 1070 | 399 |
| length | (unique, 0x79a00, 4) | ? | — | 114 | 192 | 78 |
| sVar3 | (unique, 0x100000a0, 8) | ? | — | 663 | 1063 | 400 |
| sVar3 | (register, 0x4000, 8) | ? | — | 97 | 1063 | 966 |
| sVar3 | (register, 0x4000, 8) | ? | — | 198 | 1063 | 865 |
| RVar2 | (register, 0x4000, 4) | ? | — | 261 | 268 | 7 |
| RVar2 | (register, 0x4000, 4) | ? | — | 161 | 168 | 7 |
| charSet | (register, 0x4000, 8) | ? | — | 85 | 1080 | 995 |
| charSet | (register, 0x4098, 8) | ? | — | 211 | 739 | 528 |
| charSet | (register, 0x4098, 8) | ? | — | 276 | 739 | 463 |
| local_80 | (unique, 0x100000a8, 4) | ? | — | 827 | 1064 | 237 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 822 | 822 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 822 | 823 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 823 | 834 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 824 | 834 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 825 | 834 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 825 | 1064 | 239 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 827 | 828 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 192 | 829 | 637 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 829 | 1064 | 235 |
| string | (unique, 0x22800, 8) | ? | — | 185 | 1084 | 899 |
| string | (unique, 0x10000094, 8) | ? | — | 161 | 1061 | 900 |
| string | (register, 0x4008, 8) | ? | — | 55 | 1083 | 1028 |
| x | (unique, 0x51400, 4) | ? | — | 195 | 1062 | 867 |
| x | (unique, 0x1000009c, 4) | ? | — | 161 | 1062 | 901 |
| x | (register, 0x4010, 4) | ? | — | 1062 | 1062 | 0 |
| y | (register, 0x4018, 4) | ? | — | 161 | 261 | 100 |
| hideSpaces | (register, 0x4020, 4) | ? | — | 161 | 261 | 100 |
| indexOffset | (register, 0x4038, 2) | ? | — | 161 | 797 | 636 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| charSet | RtCharset * | 3 |
| string | RwChar * | 3 |
| x | typedef RwInt32 sdword | 3 |
| y | typedef RwInt32 sdword | 1 |
| hideSpaces | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar3 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar3 | typedef size_t ulong | (register, 0x4000, 8) |
| charSet | RtCharset * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x38a394 | INT_NOTEQUAL@0x38a394 |
| sVar3 | (unique, 0x100000a0, 8) | 0x38a394 | SUBPIECE@0x38a3b4 |
| charSet | (register, 0x4098, 8) | 0x38a454 | COPY@0x38a454 |
| local_80 | (unique, 0x100000a8, 4) | 0x38a394 | INDIRECT@0x38a3dc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x38a380 | INDIRECT@0x38a388 |
| string | (unique, 0x10000094, 8) | 0x38a394 | CALL@0x38a43c, CALL@0x38a3dc, PTRADD@0x38a3f4 |
| x | (unique, 0x1000009c, 4) | 0x38a394 | CALL@0x38a43c, CALL@0x38a3dc, INT_ADD@0x38a400 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 82

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38a308 | — |
| block_1 | BlockNode | B1 | 0x38a41c | — |
| block_2 | BlockNode | B2 | 0x38a358 | — |
| block_3 | BlockNode | B3 | 0x38a374 | — |
| block_4 | BlockNode | B4 | 0x38a37c | — |
| block_5 | BlockNode | B5 | 0x38a380 | — |
| block_6 | BlockNode | B6 | 0x38a394 | — |
| block_7 | BlockNode | B7 | 0x38a3a0 | — |
| block_8 | BlockNode | B8 | 0x38a424 | — |
| block_9 | BlockNode | B9 | 0x38a3c4 | — |
| block_10 | BlockNode | B10 | 0x38a44c | — |
| block_11 | BlockNode | B11 | 0x38a450 | — |
| block_12 | BlockNode | B12 | 0x38a454 | — |
| stmt_0 | StmtNode | assignment | 0x38a34c | 0 |
| expr_1 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x220, 8) | — | — |
| stmt_2 | StmtNode | load | 0x38a34c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38a34c | 2 |
| expr_5 | ExprNode | (unique, 0x10000107, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38a34c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_8 | StmtNode | call | 0x38a350 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38a350 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38a350 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38a350 | 7 |
| expr_15 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38a350 | 8 |
| expr_17 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38a350 | 9 |
| expr_19 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38a350 | 10 |
| expr_21 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38a354 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x38a354 | 12 |
| expr_25 | ExprNode | None (ram, 0x38a41c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x38a358 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38a35c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_30 | StmtNode | call | 0x38a360 | 15 |
| expr_31 | ExprNode | None (ram, 0x324d90, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38a360 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38a360 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38a360 | 18 |
| expr_37 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x49, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38a360 | 19 |
| expr_39 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x49, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38a360 | 20 |
| expr_41 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x49, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38a360 | 21 |
| expr_43 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x49, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38a370 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (ram, 0x99b060, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x38a370 | 23 |
| expr_47 | ExprNode | None (ram, 0x38a380, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x38a374 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0x99b060, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x38a378 | 25 |
| expr_51 | ExprNode | None (ram, 0x38a380, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | call | 0x38a37c | 26 |
| expr_53 | ExprNode | None (ram, 0x38a1b4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x38a37c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x5c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38a37c | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38a37c | 29 |
| expr_59 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x5c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38a37c | 30 |
| expr_61 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x5c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x38a37c | 31 |
| expr_63 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x38a37c | 32 |
| expr_65 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x38a380 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x38a380 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x38a380 | 35 |
| expr_71 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (ram, 0x99b068, 4), (ram, 0x99b068, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38a380 | 36 |
| expr_73 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (ram, 0x99b070, 8), (ram, 0x99b070, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38a380 | 37 |
| expr_75 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (ram, 0x99b078, 8), (ram, 0x99b078, 8) | — | — |
| stmt_76 | StmtNode | call | 0x38a388 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000117, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x38a388 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x61, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x38a388 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38a388 | 41 |
| expr_83 | ExprNode | (ram, 0x99b060, 8) (unique, 0x100000f7, 8), (const, 0x61, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38a388 | 42 |
| expr_85 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x61, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x38a388 | 43 |
| expr_87 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x61, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x38a388 | 44 |
| expr_89 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x61, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x38a388 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x38a388 | 46 |
| expr_93 | ExprNode | (unique, 0x10000117, 8) (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x38a394 | 47 |
| expr_95 | ExprNode | (unique, 0x10000093, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x38a394 | 48 |
| expr_97 | ExprNode | None (ram, 0x38a414, 1), (unique, 0x10000093, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x38a394 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x38a394 | 50 |
| expr_101 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (unique, 0x22800, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x38a394 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009c, 4) (register, 0x4010, 4), (unique, 0x51400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38a394 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x38a394 | 53 |
| expr_107 | ExprNode | (unique, 0x100000a8, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xfffffffffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x38a394 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ac, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x38a394 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b4, 8) (ram, 0x99b060, 8), (ram, 0x99b060, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38a394 | 56 |
| expr_113 | ExprNode | (unique, 0x100000bc, 4) (ram, 0x99b068, 4), (ram, 0x99b068, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38a394 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c0, 8) (ram, 0x99b070, 8), (ram, 0x99b070, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x38a394 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c8, 8) (ram, 0x99b078, 8), (ram, 0x99b078, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x38a394 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38a3a4 | 60 |
| expr_121 | ExprNode | (unique, 0x79a00, 4) (const, 0x400, 4), (unique, 0x100000bc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x38a3a8 | 61 |
| expr_123 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x100000bc, 4), (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x38a3b0 | 62 |
| expr_125 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x100000bc, 4), (const, 0x6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x38a3b4 | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (unique, 0x79a00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x38a3b4 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (unique, 0x100000a0, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x38a3b8 | 65 |
| expr_131 | ExprNode | (unique, 0x83300, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x38a3b8 | 66 |
| expr_133 | ExprNode | (register, 0x4028, 8) (unique, 0x100000c0, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_134 | StmtNode | assignment | 0x38a3bc | 67 |
| expr_135 | ExprNode | (unique, 0xab00, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x38a3bc | 68 |
| expr_137 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000c8, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | branch | 0x38a3c0 | 69 |
| expr_139 | ExprNode | None (ram, 0x38a424, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x38a3c0 | 70 |
| expr_141 | ExprNode | (register, 0x4038, 2) (unique, 0x4fd00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | call | 0x38a3dc | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x38a478, 8), (unique, 0x10000094, 8), (unique, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x38a3dc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100000a8, 4), (const, 0xa1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x38a3dc | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000ac, 8), (const, 0xa1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x38a3dc | 74 |
| expr_149 | ExprNode | (ram, 0x99b060, 8) (unique, 0x100000b4, 8), (const, 0xa1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x38a3dc | 75 |
| expr_151 | ExprNode | (ram, 0x99b068, 4) (unique, 0x100000bc, 4), (const, 0xa1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x38a3dc | 76 |
| expr_153 | ExprNode | (ram, 0x99b070, 8) (unique, 0x100000c0, 8), (const, 0xa1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x38a3dc | 77 |
| expr_155 | ExprNode | (ram, 0x99b078, 8) (unique, 0x100000c8, 8), (const, 0xa1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x38a3e4 | 78 |
| expr_157 | ExprNode | (unique, 0x23d00, 4) (ram, 0x99b068, 4), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | call | 0x38a3ec | 79 |
| expr_159 | ExprNode | None (ram, 0x38a1b4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x38a3ec | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xaf, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x38a3ec | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xaf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x38a3ec | 82 |
| expr_165 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0xaf, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x38a3ec | 83 |
| expr_167 | ExprNode | (ram, 0x99b068, 4) (unique, 0x23d00, 4), (const, 0xaf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x38a3ec | 84 |
| expr_169 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0xaf, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x38a3ec | 85 |
| expr_171 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0xaf, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x38a3f4 | 86 |
| expr_173 | ExprNode | (unique, 0xab00, 8) (unique, 0x79a00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x38a3f4 | 87 |
| expr_175 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000094, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_176 | StmtNode | assignment | 0x38a400 | 88 |
| expr_177 | ExprNode | (unique, 0x51200, 4) (stack, 0xffffffffffffff80, 4), (unique, 0x79a00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x38a400 | 89 |
| expr_179 | ExprNode | (unique, 0x51400, 4) (unique, 0x1000009c, 4), (unique, 0x51200, 4) | — | — |
| stmt_180 | StmtNode | call | 0x38a404 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x1000011f, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x38a404 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x38a404 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x38a404 | 93 |
| expr_187 | ExprNode | (ram, 0x99b060, 8) (unique, 0x100000ff, 8), (const, 0xc6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x38a404 | 94 |
| expr_189 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0xc6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x38a404 | 95 |
| expr_191 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0xc6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x38a404 | 96 |
| expr_193 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0xc6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x38a404 | 97 |
| expr_195 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x38a404 | 98 |
| expr_197 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x22800, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x38a410 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x38a41c | 100 |
| expr_201 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x38a420 | 101 |
| expr_203 | ExprNode | None (ram, 0x38a454, 1) | — | — |
| stmt_204 | StmtNode | call | 0x38a43c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x38a478, 8), (unique, 0x10000094, 8), (register,... | — | — |
| stmt_206 | StmtNode | assignment | 0x38a43c | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000ac, 8), (const, 0x105, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x38a43c | 104 |
| expr_209 | ExprNode | (ram, 0x99b060, 8) (unique, 0x100000b4, 8), (const, 0x105, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x38a43c | 105 |
| expr_211 | ExprNode | (ram, 0x99b068, 4) (unique, 0x100000bc, 4), (const, 0x105, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x38a43c | 106 |
| expr_213 | ExprNode | (ram, 0x99b070, 8) (unique, 0x100000c0, 8), (const, 0x105, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x38a43c | 107 |
| expr_215 | ExprNode | (ram, 0x99b078, 8) (unique, 0x100000c8, 8), (const, 0x105, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x38a444 | 108 |
| expr_217 | ExprNode | (unique, 0x23d00, 4) (ram, 0x99b068, 4), (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x38a44c | 109 |
| expr_219 | ExprNode | (unique, 0x100000d6, 1) (unique, 0x100000d2, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x38a44c | 110 |
| expr_221 | ExprNode | None (ram, 0x38a454, 1), (unique, 0x100000d6, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x38a44c | 111 |
| expr_223 | ExprNode | (unique, 0x100000d2, 4) (unique, 0x23d00, 4), (unique, 0x100000bc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x38a44c | 112 |
| expr_225 | ExprNode | (unique, 0x100000d7, 8) (ram, 0x99a358, 8), (unique, 0x100000ac, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x38a44c | 113 |
| expr_227 | ExprNode | (unique, 0x100000df, 8) (ram, 0x99b060, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x38a44c | 114 |
| expr_229 | ExprNode | (unique, 0x100000e7, 8) (ram, 0x99b070, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x38a44c | 115 |
| expr_231 | ExprNode | (unique, 0x100000ef, 8) (ram, 0x99b078, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x38a450 | 116 |
| expr_233 | ExprNode | (ram, 0x99b060, 8) (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x38a454 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x38a454 | 118 |
| expr_237 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_238 | StmtNode | assignment | 0x38a454 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000d7, 8), (unique, 0x100000d7, 8), (ram, 0x... | — | — |
| stmt_240 | StmtNode | assignment | 0x38a454 | 120 |
| expr_241 | ExprNode | (ram, 0x99b060, 8) (unique, 0x100000df, 8), (ram, 0x99b060, 8), (ram, 0x99b06... | — | — |
| stmt_242 | StmtNode | assignment | 0x38a454 | 121 |
| expr_243 | ExprNode | (ram, 0x99b068, 4) (unique, 0x100000d2, 4), (unique, 0x100000d2, 4), (ram, 0x... | — | — |
| stmt_244 | StmtNode | assignment | 0x38a454 | 122 |
| expr_245 | ExprNode | (ram, 0x99b070, 8) (unique, 0x100000e7, 8), (unique, 0x100000e7, 8), (ram, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x38a454 | 123 |
| expr_247 | ExprNode | (ram, 0x99b078, 8) (unique, 0x100000ef, 8), (unique, 0x100000ef, 8), (ram, 0x... | — | — |
| stmt_248 | StmtNode | return | 0x38a474 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x38a474 | 125 |
| expr_251 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x38a474 | 126 |
| expr_253 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x38a474 | 127 |
| expr_255 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x38a474 | 128 |
| expr_257 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x38a474 | 129 |
| expr_259 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38a34c | (unique, 0x1000010f, 8) = (unique, 0x10000107, 8) + (const, 0x220, 8) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x220, 8) | exact |
| 1 | 0x38a34c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x38a34c | (unique, 0x10000107, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000107, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x38a34c | (unique, 0xc200, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8) | inferred |
| 4 | 0x38a350 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x38a350 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x37, 4) | inferred |
| 6 | 0x38a350 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 7 | 0x38a350 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x37, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x37, 4) | inferred |
| 8 | 0x38a350 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x37, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x37, 4) | inferred |
| 9 | 0x38a350 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x37, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x37, 4) | inferred |
| 10 | 0x38a350 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x37, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x37, 4) | inferred |
| 11 | 0x38a354 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x38a354 | if ((unique, 0x31500, 1)) goto (ram, 0x38a41c, 1) |  | (ram, 0x38a41c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x38a358 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 14 | 0x38a35c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 15 | 0x38a360 | (ram, 0x324d90, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x324d90, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x38a360 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x49, 4) | inferred |
| 17 | 0x38a360 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 18 | 0x38a360 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x49, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x49, 4) | inferred |
| 19 | 0x38a360 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x49, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x49, 4) | inferred |
| 20 | 0x38a360 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x49, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x49, 4) | inferred |
| 21 | 0x38a360 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x49, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x49, 4) | inferred |
| 22 | 0x38a370 | (unique, 0x31600, 1) = int_notequal((ram, 0x99b060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99b060, 8), (const, 0x0, 8) | inferred |
| 23 | 0x38a370 | if ((unique, 0x31600, 1)) goto (ram, 0x38a380, 1) |  | (ram, 0x38a380, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x38a374 | (register, 0x108, 1) = int_notequal((ram, 0x99b060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99b060, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x38a378 | if ((register, 0x108, 1)) goto (ram, 0x38a380, 1) |  | (ram, 0x38a380, 1), (register, 0x108, 1) | inferred |
| 26 | 0x38a37c | (ram, 0x38a1b4, 8)() |  | (ram, 0x38a1b4, 8) | inferred |
| 27 | 0x38a37c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x5c, 4) | inferred |
| 28 | 0x38a37c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 29 | 0x38a37c | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x5c, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x5c, 4) | inferred |
| 30 | 0x38a37c | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x5c, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x5c, 4) | inferred |
| 31 | 0x38a37c | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x5c, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x5c, 4) | inferred |
| 32 | 0x38a37c | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x5c, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x5c, 4) | inferred |
| 33 | 0x38a380 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 34 | 0x38a380 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 35 | 0x38a380 | (ram, 0x99b068, 4) = phi((ram, 0x99b068, 4), (ram, 0x99b068, 4), (ram, 0x99b068, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (ram, 0x99b068, 4), (ram, 0x99b068, 4) | inferred |
| 36 | 0x38a380 | (ram, 0x99b070, 8) = phi((ram, 0x99b070, 8), (ram, 0x99b070, 8), (ram, 0x99b070, 8)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (ram, 0x99b070, 8), (ram, 0x99b070, 8) | inferred |
| 37 | 0x38a380 | (ram, 0x99b078, 8) = phi((ram, 0x99b078, 8), (ram, 0x99b078, 8), (ram, 0x99b078, 8)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (ram, 0x99b078, 8), (ram, 0x99b078, 8) | inferred |
| 38 | 0x38a388 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000117, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000117, 8) | inferred |
| 39 | 0x38a388 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x61, 4) | inferred |
| 40 | 0x38a388 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 41 | 0x38a388 | (ram, 0x99b060, 8) = indirect((unique, 0x100000f7, 8), (const, 0x61, 4)) | (ram, 0x99b060, 8) | (unique, 0x100000f7, 8), (const, 0x61, 4) | inferred |
| 42 | 0x38a388 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x61, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x61, 4) | inferred |
| 43 | 0x38a388 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x61, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x61, 4) | inferred |
| 44 | 0x38a388 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x61, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x61, 4) | inferred |
| 45 | 0x38a388 | (unique, 0x100000f7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x38a388 | (unique, 0x10000117, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000117, 8) | (register, 0x4008, 8) | inferred |
| 47 | 0x38a394 | (unique, 0x10000093, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000093, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 48 | 0x38a394 | if ((unique, 0x10000093, 1)) goto (ram, 0x38a414, 1) |  | (ram, 0x38a414, 1), (unique, 0x10000093, 1) | inferred |
| 49 | 0x38a394 | (register, 0x4040, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x38a394 | (unique, 0x10000094, 8) = phi((register, 0x4008, 8), (unique, 0x22800, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (unique, 0x22800, 8) | inferred |
| 51 | 0x38a394 | (unique, 0x1000009c, 4) = phi((register, 0x4010, 4), (unique, 0x51400, 4)) | (unique, 0x1000009c, 4) | (register, 0x4010, 4), (unique, 0x51400, 4) | inferred |
| 52 | 0x38a394 | (unique, 0x100000a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x38a394 | (unique, 0x100000a8, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x100000a8, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 54 | 0x38a394 | (unique, 0x100000ac, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100000ac, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 55 | 0x38a394 | (unique, 0x100000b4, 8) = phi((ram, 0x99b060, 8), (ram, 0x99b060, 8)) | (unique, 0x100000b4, 8) | (ram, 0x99b060, 8), (ram, 0x99b060, 8) | inferred |
| 56 | 0x38a394 | (unique, 0x100000bc, 4) = phi((ram, 0x99b068, 4), (ram, 0x99b068, 4)) | (unique, 0x100000bc, 4) | (ram, 0x99b068, 4), (ram, 0x99b068, 4) | inferred |
| 57 | 0x38a394 | (unique, 0x100000c0, 8) = phi((ram, 0x99b070, 8), (ram, 0x99b070, 8)) | (unique, 0x100000c0, 8) | (ram, 0x99b070, 8), (ram, 0x99b070, 8) | inferred |
| 58 | 0x38a394 | (unique, 0x100000c8, 8) = phi((ram, 0x99b078, 8), (ram, 0x99b078, 8)) | (unique, 0x100000c8, 8) | (ram, 0x99b078, 8), (ram, 0x99b078, 8) | inferred |
| 59 | 0x38a394 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 60 | 0x38a3a4 | (unique, 0x79a00, 4) = (const, 0x400, 4) - (unique, 0x100000bc, 4) | (unique, 0x79a00, 4) | (const, 0x400, 4), (unique, 0x100000bc, 4) | exact |
| 61 | 0x38a3a8 | (unique, 0x4fd00, 4) = int_left((unique, 0x100000bc, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x100000bc, 4), (const, 0x2, 4) | inferred |
| 62 | 0x38a3b0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x100000bc, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (unique, 0x100000bc, 4), (const, 0x6, 4) | inferred |
| 63 | 0x38a3b4 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x79a00, 4) | inferred |
| 64 | 0x38a3b4 | (register, 0x4040, 4) = subpiece((unique, 0x100000a0, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x100000a0, 8), (const, 0x0, 4) | inferred |
| 65 | 0x38a3b8 | (unique, 0x83300, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0x83300, 8) | (unique, 0x4fd00, 4) | inferred |
| 66 | 0x38a3b8 | (register, 0x4028, 8) = ptradd((unique, 0x100000c0, 8), (unique, 0x83300, 8), (const, 0x1c, 8)) | (register, 0x4028, 8) | (unique, 0x100000c0, 8), (unique, 0x83300, 8), (const, 0x1c, 8) | inferred |
| 67 | 0x38a3bc | (unique, 0xab00, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0xab00, 8) | (unique, 0x4fd00, 4) | inferred |
| 68 | 0x38a3bc | (unique, 0x22800, 8) = ptradd((unique, 0x100000c8, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (unique, 0x100000c8, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 69 | 0x38a3c0 | if ((register, 0x105, 1)) goto (ram, 0x38a424, 1) |  | (ram, 0x38a424, 1), (register, 0x105, 1) | inferred |
| 70 | 0x38a3c0 | (register, 0x4038, 2) = subpiece((unique, 0x4fd00, 4), (const, 0x0, 4)) | (register, 0x4038, 2) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x38a3dc | (register, 0x4000, 4) = (ram, 0x38a478, 8)((unique, 0x10000094, 8), (unique, 0x79a00, 4), (register, 0x4000, 8), (unique, 0x1000009c, 4), (register, 0x4018, 4), (register, 0x4028, 8), (unique, 0x22800, 8), (register, 0x4038, 2), (register, 0x4020, 4)) | (register, 0x4000, 4) | (ram, 0x38a478, 8), (unique, 0x10000094, 8), (unique, 0x79a00, 4), ... | inferred |
| 72 | 0x38a3dc | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100000a8, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100000a8, 4), (const, 0xa1, 4) | inferred |
| 73 | 0x38a3dc | (ram, 0x99a358, 8) = indirect((unique, 0x100000ac, 8), (const, 0xa1, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000ac, 8), (const, 0xa1, 4) | inferred |
| 74 | 0x38a3dc | (ram, 0x99b060, 8) = indirect((unique, 0x100000b4, 8), (const, 0xa1, 4)) | (ram, 0x99b060, 8) | (unique, 0x100000b4, 8), (const, 0xa1, 4) | inferred |
| 75 | 0x38a3dc | (ram, 0x99b068, 4) = indirect((unique, 0x100000bc, 4), (const, 0xa1, 4)) | (ram, 0x99b068, 4) | (unique, 0x100000bc, 4), (const, 0xa1, 4) | inferred |
| 76 | 0x38a3dc | (ram, 0x99b070, 8) = indirect((unique, 0x100000c0, 8), (const, 0xa1, 4)) | (ram, 0x99b070, 8) | (unique, 0x100000c0, 8), (const, 0xa1, 4) | inferred |
| 77 | 0x38a3dc | (ram, 0x99b078, 8) = indirect((unique, 0x100000c8, 8), (const, 0xa1, 4)) | (ram, 0x99b078, 8) | (unique, 0x100000c8, 8), (const, 0xa1, 4) | inferred |
| 78 | 0x38a3e4 | (unique, 0x23d00, 4) = (ram, 0x99b068, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (ram, 0x99b068, 4), (register, 0x4000, 4) | exact |
| 79 | 0x38a3ec | (ram, 0x38a1b4, 8)() |  | (ram, 0x38a1b4, 8) | inferred |
| 80 | 0x38a3ec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xaf, 4) | inferred |
| 81 | 0x38a3ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xaf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xaf, 4) | inferred |
| 82 | 0x38a3ec | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0xaf, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0xaf, 4) | inferred |
| 83 | 0x38a3ec | (ram, 0x99b068, 4) = indirect((unique, 0x23d00, 4), (const, 0xaf, 4)) | (ram, 0x99b068, 4) | (unique, 0x23d00, 4), (const, 0xaf, 4) | inferred |
| 84 | 0x38a3ec | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0xaf, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0xaf, 4) | inferred |
| 85 | 0x38a3ec | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0xaf, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0xaf, 4) | inferred |
| 86 | 0x38a3f4 | (unique, 0xab00, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0xab00, 8) | (unique, 0x79a00, 4) | inferred |
| 87 | 0x38a3f4 | (unique, 0x22800, 8) = ptradd((unique, 0x10000094, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x10000094, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 88 | 0x38a400 | (unique, 0x51200, 4) = int_mult((stack, 0xffffffffffffff80, 4), (unique, 0x79a00, 4)) | (unique, 0x51200, 4) | (stack, 0xffffffffffffff80, 4), (unique, 0x79a00, 4) | inferred |
| 89 | 0x38a400 | (unique, 0x51400, 4) = (unique, 0x1000009c, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x1000009c, 4), (unique, 0x51200, 4) | exact |
| 90 | 0x38a404 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x1000011f, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x1000011f, 8) | inferred |
| 91 | 0x38a404 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc6, 4) | inferred |
| 92 | 0x38a404 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc6, 4) | inferred |
| 93 | 0x38a404 | (ram, 0x99b060, 8) = indirect((unique, 0x100000ff, 8), (const, 0xc6, 4)) | (ram, 0x99b060, 8) | (unique, 0x100000ff, 8), (const, 0xc6, 4) | inferred |
| 94 | 0x38a404 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0xc6, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0xc6, 4) | inferred |
| 95 | 0x38a404 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0xc6, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0xc6, 4) | inferred |
| 96 | 0x38a404 | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0xc6, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0xc6, 4) | inferred |
| 97 | 0x38a404 | (unique, 0x100000ff, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x38a404 | (unique, 0x1000011f, 8) = cast((unique, 0x22800, 8)) | (unique, 0x1000011f, 8) | (unique, 0x22800, 8) | inferred |
| 99 | 0x38a410 | (register, 0x4040, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 100 | 0x38a41c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x38a420 | branch((ram, 0x38a454, 1)) |  | (ram, 0x38a454, 1) | inferred |
| 102 | 0x38a43c | (register, 0x4000, 4) = (ram, 0x38a478, 8)((unique, 0x10000094, 8), (register, 0x4040, 4), (register, 0x4000, 8), (unique, 0x1000009c, 4), (register, 0x4018, 4), (register, 0x4028, 8), (unique, 0x22800, 8), (register, 0x4038, 2), (register, 0x4020, 4)) | (register, 0x4000, 4) | (ram, 0x38a478, 8), (unique, 0x10000094, 8), (register, 0x4040, 4),... | inferred |
| 103 | 0x38a43c | (ram, 0x99a358, 8) = indirect((unique, 0x100000ac, 8), (const, 0x105, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000ac, 8), (const, 0x105, 4) | inferred |
| 104 | 0x38a43c | (ram, 0x99b060, 8) = indirect((unique, 0x100000b4, 8), (const, 0x105, 4)) | (ram, 0x99b060, 8) | (unique, 0x100000b4, 8), (const, 0x105, 4) | inferred |
| 105 | 0x38a43c | (ram, 0x99b068, 4) = indirect((unique, 0x100000bc, 4), (const, 0x105, 4)) | (ram, 0x99b068, 4) | (unique, 0x100000bc, 4), (const, 0x105, 4) | inferred |
| 106 | 0x38a43c | (ram, 0x99b070, 8) = indirect((unique, 0x100000c0, 8), (const, 0x105, 4)) | (ram, 0x99b070, 8) | (unique, 0x100000c0, 8), (const, 0x105, 4) | inferred |
| 107 | 0x38a43c | (ram, 0x99b078, 8) = indirect((unique, 0x100000c8, 8), (const, 0x105, 4)) | (ram, 0x99b078, 8) | (unique, 0x100000c8, 8), (const, 0x105, 4) | inferred |
| 108 | 0x38a444 | (unique, 0x23d00, 4) = (ram, 0x99b068, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (ram, 0x99b068, 4), (register, 0x4000, 4) | exact |
| 109 | 0x38a44c | (unique, 0x100000d6, 1) = int_equal((unique, 0x100000d2, 4), (const, 0x0, 4)) | (unique, 0x100000d6, 1) | (unique, 0x100000d2, 4), (const, 0x0, 4) | inferred |
| 110 | 0x38a44c | if ((unique, 0x100000d6, 1)) goto (ram, 0x38a454, 1) |  | (ram, 0x38a454, 1), (unique, 0x100000d6, 1) | inferred |
| 111 | 0x38a44c | (unique, 0x100000d2, 4) = phi((unique, 0x23d00, 4), (unique, 0x100000bc, 4)) | (unique, 0x100000d2, 4) | (unique, 0x23d00, 4), (unique, 0x100000bc, 4) | inferred |
| 112 | 0x38a44c | (unique, 0x100000d7, 8) = phi((ram, 0x99a358, 8), (unique, 0x100000ac, 8)) | (unique, 0x100000d7, 8) | (ram, 0x99a358, 8), (unique, 0x100000ac, 8) | inferred |
| 113 | 0x38a44c | (unique, 0x100000df, 8) = phi((ram, 0x99b060, 8), (unique, 0x100000b4, 8)) | (unique, 0x100000df, 8) | (ram, 0x99b060, 8), (unique, 0x100000b4, 8) | inferred |
| 114 | 0x38a44c | (unique, 0x100000e7, 8) = phi((ram, 0x99b070, 8), (unique, 0x100000c0, 8)) | (unique, 0x100000e7, 8) | (ram, 0x99b070, 8), (unique, 0x100000c0, 8) | inferred |
| 115 | 0x38a44c | (unique, 0x100000ef, 8) = phi((ram, 0x99b078, 8), (unique, 0x100000c8, 8)) | (unique, 0x100000ef, 8) | (ram, 0x99b078, 8), (unique, 0x100000c8, 8) | inferred |
| 116 | 0x38a450 | (ram, 0x99b060, 8) = copy((const, 0x0, 8)) | (ram, 0x99b060, 8) | (const, 0x0, 8) | inferred |
| 117 | 0x38a454 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 118 | 0x38a454 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 119 | 0x38a454 | (ram, 0x99a358, 8) = phi((unique, 0x100000d7, 8), (unique, 0x100000d7, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100000d7, 8), (unique, 0x100000d7, 8), (ram, 0x99a358, 8) | inferred |
| 120 | 0x38a454 | (ram, 0x99b060, 8) = phi((unique, 0x100000df, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (unique, 0x100000df, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8) | inferred |
| 121 | 0x38a454 | (ram, 0x99b068, 4) = phi((unique, 0x100000d2, 4), (unique, 0x100000d2, 4), (ram, 0x99b068, 4)) | (ram, 0x99b068, 4) | (unique, 0x100000d2, 4), (unique, 0x100000d2, 4), (ram, 0x99b068, 4) | inferred |
| 122 | 0x38a454 | (ram, 0x99b070, 8) = phi((unique, 0x100000e7, 8), (unique, 0x100000e7, 8), (ram, 0x99b070, 8)) | (ram, 0x99b070, 8) | (unique, 0x100000e7, 8), (unique, 0x100000e7, 8), (ram, 0x99b070, 8) | inferred |
| 123 | 0x38a454 | (ram, 0x99b078, 8) = phi((unique, 0x100000ef, 8), (unique, 0x100000ef, 8), (ram, 0x99b078, 8)) | (ram, 0x99b078, 8) | (unique, 0x100000ef, 8), (unique, 0x100000ef, 8), (ram, 0x99b078, 8) | inferred |
| 124 | 0x38a474 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x38a474 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 126 | 0x38a474 | (ram, 0x99b060, 8) = copy((ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8) | inferred |
| 127 | 0x38a474 | (ram, 0x99b068, 4) = copy((ram, 0x99b068, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4) | inferred |
| 128 | 0x38a474 | (ram, 0x99b070, 8) = copy((ram, 0x99b070, 8)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8) | inferred |
| 129 | 0x38a474 | (ram, 0x99b078, 8) = copy((ram, 0x99b078, 8)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x38a308\n0x38a354"]
    BB1["Block 1\n0x38a41c\n0x38a420"]
    BB2["Block 2\n0x38a358\n0x38a370"]
    BB3["Block 3\n0x38a374\n0x38a378"]
    BB4["Block 4\n0x38a37c\n0x38a37c"]
    BB5["Block 5\n0x38a380\n0x38a394"]
    BB6["Block 6\n0x38a394\n0x38a394"]
    BB7["Block 7\n0x38a3a0\n0x38a3c0"]
    BB8["Block 8\n0x38a424\n0x38a44c"]
    BB9["Block 9\n0x38a3c4\n0x38a410"]
    BB10["Block 10\n0x38a44c\n0x38a44c"]
    BB11["Block 11\n0x38a450\n0x38a450"]
    BB12["Block 12\n0x38a454\n0x38a474"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB6
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38a308 | 0x38a354 | 0 | 2 |
| 1 | 0x38a41c | 0x38a420 | 1 | 1 |
| 2 | 0x38a358 | 0x38a370 | 1 | 2 |
| 3 | 0x38a374 | 0x38a378 | 1 | 2 |
| 4 | 0x38a37c | 0x38a37c | 1 | 1 |
| 5 | 0x38a380 | 0x38a394 | 3 | 1 |
| 6 | 0x38a394 | 0x38a394 | 2 | 2 |
| 7 | 0x38a3a0 | 0x38a3c0 | 1 | 2 |
| 8 | 0x38a424 | 0x38a44c | 1 | 1 |
| 9 | 0x38a3c4 | 0x38a410 | 1 | 1 |
| 10 | 0x38a44c | 0x38a44c | 2 | 2 |
| 11 | 0x38a450 | 0x38a450 | 1 | 1 |
| 12 | 0x38a454 | 0x38a474 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x38a308\n0x38a357"]
    BB1["Block 1\n0x38a358\n0x38a373"]
    BB2["Block 2\n0x38a374\n0x38a37b"]
    BB3["Block 3\n0x38a37c\n0x38a37f"]
    BB4["Block 4\n0x38a380\n0x38a397"]
    BB5["Block 5\n0x38a398\n0x38a39f"]
    BB6["Block 6\n0x38a3a0\n0x38a3c3"]
    BB7["Block 7\n0x38a3c4\n0x38a413"]
    BB8["Block 8\n0x38a414\n0x38a417"]
    BB9["Block 9\n0x38a418\n0x38a41b"]
    BB10["Block 10\n0x38a41c\n0x38a423"]
    BB11["Block 11\n0x38a424\n0x38a44f"]
    BB12["Block 12\n0x38a450\n0x38a453"]
    BB13["Block 13\n0x38a454\n0x38a477"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38a308 | 0x38a357 | 20 |
| 1 | 0x38a358 | 0x38a373 | 7 |
| 2 | 0x38a374 | 0x38a37b | 2 |
| 3 | 0x38a37c | 0x38a37f | 1 |
| 4 | 0x38a380 | 0x38a397 | 6 |
| 5 | 0x38a398 | 0x38a39f | 2 |
| 6 | 0x38a3a0 | 0x38a3c3 | 9 |
| 7 | 0x38a3c4 | 0x38a413 | 20 |
| 8 | 0x38a414 | 0x38a417 | 1 |
| 9 | 0x38a418 | 0x38a41b | 1 |
| 10 | 0x38a41c | 0x38a423 | 2 |
| 11 | 0x38a424 | 0x38a44f | 11 |
| 12 | 0x38a450 | 0x38a453 | 1 |
| 13 | 0x38a454 | 0x38a477 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | charSet | RtCharset * |
| parameter | string | RwChar * |
| parameter | x | typedef RwInt32 sdword |
| parameter | y | typedef RwInt32 sdword |
| parameter | hideSpaces | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324d90, 8) |
| call_arg | callee: (ram, 0x38a1b4, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x38a478, 8) |
| call_arg | callee: (ram, 0x38a1b4, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x38a478, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtCharsetPrintBuffered["RtCharsetPrintBuffered"]
    None_callee[""]
    RtCharsetPrintBuffered --->|"indirect"| None_callee
    _rtCharsetAtariFontGet_callee["_rtCharsetAtariFontGet"]
    RtCharsetPrintBuffered -->|"call"| _rtCharsetAtariFontGet_callee
    RtCharsetBufferFlush_callee["RtCharsetBufferFlush"]
    RtCharsetPrintBuffered -->|"call"| RtCharsetBufferFlush_callee
    strlen_callee["strlen"]
    RtCharsetPrintBuffered -->|"call"| strlen_callee
    CharsetProcessString_callee["CharsetProcessString"]
    RtCharsetPrintBuffered -->|"call"| CharsetProcessString_callee
    RtCharsetBufferFlush_callee["RtCharsetBufferFlush"]
    RtCharsetPrintBuffered -->|"call"| RtCharsetBufferFlush_callee
    strlen_callee["strlen"]
    RtCharsetPrintBuffered -->|"call"| strlen_callee
    CharsetProcessString_callee["CharsetProcessString"]
    RtCharsetPrintBuffered -->|"call"| CharsetProcessString_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38a350` | Yes | No |  |
| `_rtCharsetAtariFontGet` | `—` | `0x324d90` | `0x38a360` | No | Yes | _rtCharsetAtariFontGet |
| `RtCharsetBufferFlush` | `—` | `0x38a1b4` | `0x38a37c` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x38a388` | No | Yes | strlen |
| `CharsetProcessString` | `—` | `0x38a478` | `0x38a3dc` | No | No |  |
| `RtCharsetBufferFlush` | `—` | `0x38a1b4` | `0x38a3ec` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x38a404` | No | Yes | strlen |
| `CharsetProcessString` | `—` | `0x38a478` | `0x38a43c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869a80` | — | — | INDIRECTION | No | Yes |
| `0x8933a8` | — | — | DATA | No | Yes |
