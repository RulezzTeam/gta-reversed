# Function: `RwTexDictionaryStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36c988` |
| **Signature** | `RwTexDictionary * RwTexDictionaryStreamWrite(RwTexDictionary * texDict, RwStream * stream)` |
| **Return Type** | `RwTexDictionary *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x36c988` .. `0x36cabf` |

## Function Metadata

**Comment:**

babintex.cpp:1028
DWARF DIE: d0525
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36c988
 * Signature: RwTexDictionary * RwTexDictionaryStreamWrite(RwTexDictionary * texDict, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryForAllTextures @ 0x32dce0 | (global)
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: _rwPluginRegistryWriteDataChunks @ 0x32dfa0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: RwStream * | RwStream
 * TYPE: undefined2[4] | undefined2[4
 */

/* babintex.cpp:1028
   DWARF DIE: d0525
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexDictionary * RwTexDictionaryStreamWrite(RwTexDictionary *texDict,RwStream *stream)

{
  int size;
  RwInt32 RVar1;
  RwStream *pRVar2;
  RwPluginRegistry *pRVar3;
  undefined2[4] local_38 [4];
  RwStream *local_30;
  int local_28;
  
                    /* Unresolved local var: RwUInt32 length@[???]
                       Unresolved local var: rwStreamTexDictionary binTexDict@[???]
                       Unresolved local var: nativeTextureWriteInfo info@[???] */
                    /* Begin: inline RwUInt32 RwTexDictionaryStreamGetSize(RwTexDictionary *
                       texDict) */
  local_30 = (RwStream *)CONCAT44(local_30._4_4_,0x10);
  local_28 = 1;
  RwTexDictionaryForAllTextures(texDict,addNativeTextureSize,&local_30);
  if (local_28 != 0) {
    RVar1 = _rwPluginRegistryGetSize(&texDictTKList,texDict);
    size = RVar1 + (int)local_30 + 0xc;
    if (size != 0) {
      pRVar2 = _rwStreamWriteVersionedChunkHeader(stream,0x16,size,0x36003,0xffff);
      if (pRVar2 == (RwStream *)0x0) {
        return (RwTexDictionary *)0x0;
      }
      pRVar2 = _rwStreamWriteVersionedChunkHeader(stream,1,4,0x36003,0xffff);
      if (pRVar2 == (RwStream *)0x0) {
        return (RwTexDictionary *)0x0;
      }
      local_38[0] = 0;
      RwTexDictionaryForAllTextures(texDict,countTexturesInDictionary,local_38);
      RwMemLittleEndian32(local_38,4);
      pRVar2 = RwStreamWrite(stream,local_38,4);
      if (pRVar2 == (RwStream *)0x0) {
        return (RwTexDictionary *)0x0;
      }
      local_28 = 1;
      local_30 = stream;
      RwTexDictionaryForAllTextures(texDict,writeNativeTexture,&local_30);
      pRVar3 = _rwPluginRegistryWriteDataChunks(&texDictTKList,stream,texDict);
      if (pRVar3 != (RwPluginRegistry *)0x0) {
        if (local_28 == 0) {
          return (RwTexDictionary *)0x0;
        }
        return texDict;
      }
      return (RwTexDictionary *)0x0;
    }
  }
  return (RwTexDictionary *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36c9ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36c9b4` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x36c9b4` | **PIECE** | `(unique, 0x100000e0, 8)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10, 4)` | Concatenate two values into a larger one |
| 3 | `0x36c9b4` | **CAST** | `(stack, 0xffffffffffffffd0, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 4 | `0x36c9b8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 5 | `0x36c9bc` | **CALL** | `` | `(ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x10000083, 8), (...` | Direct function call |
| 6 | `0x36c9bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36c9bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36c9bc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0x36c8f8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36c9c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x36c9c4` | **CBRANCH** | `` | `(ram, 0x36caa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x36c9d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x1000009b, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x36c9d4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x36c9d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36c9d4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0x95a6c8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36c9d8` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x36c9dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffd0, 4)` | Integer addition |
| 17 | `0x36c9e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 18 | `0x36c9e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x36c9e4` | **CBRANCH** | `` | `(ram, 0x36caa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x36c9fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x16, 4), (unique,...` | Direct function call |
| 21 | `0x36c9fc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x36c9fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x36ca00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x36ca00` | **CBRANCH** | `` | `(ram, 0x36caa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x36ca1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 26 | `0x36ca1c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x36ca1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x36ca20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x36ca20` | **CBRANCH** | `` | `(ram, 0x36caa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x36ca2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x36ca34` | **COPY** | `(stack, 0xffffffffffffffc8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 32 | `0x36ca38` | **CALL** | `` | `(ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x1000008b, 8), (...` | Direct function call |
| 33 | `0x36ca38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x36ca38` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x36ca38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x36ca38` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0x36cac0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x36ca3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x36ca44` | **CALL** | `` | `(ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 39 | `0x36ca44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x36ca44` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x36ca44` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x36ca48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x36ca54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 44 | `0x36ca54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x36ca54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x36ca54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x36ca58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x36ca58` | **CBRANCH** | `` | `(ram, 0x36caa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x36ca68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x36ca74` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 51 | `0x36ca78` | **CALL** | `` | `(ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x10000093, 8), (...` | Direct function call |
| 52 | `0x36ca78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x36ca78` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(unique, 0x100000d8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x36ca78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x36ca78` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0x36cad0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x36ca78` | **COPY** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 57 | `0x36ca8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dfa0, 8), (unique, 0x100000a3, 8), (register, 0x4008, 8), (...` | Direct function call |
| 58 | `0x36ca8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x36ca8c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x36ca8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x36ca8c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0x95a6c8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x36ca90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x36ca90` | **CBRANCH** | `` | `(ram, 0x36cab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x36ca98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x36ca9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x36caa8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x36caa8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 68 | `0x36caa8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x36caa8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x36caa8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x36caa8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x36caa8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x36cab4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 74 | `0x36cab4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 75 | `0x36cab4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 76 | `0x36cab4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 77 | `0x36cab4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 78 | `0x36cab4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 79 | `0x36cab4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 55 | 62 | 7 |
| size | (unique, 0x22f00, 4) | ? | — | 69 | 85 | 16 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 176 | 177 | 1 |
| texDict | (register, 0x4000, 8) | ? | — | 44 | 587 | 543 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 85 | 86 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 99 | 100 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 144 | 145 | 1 |
| stream | (register, 0x4008, 8) | ? | — | 85 | 604 | 519 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 42 | 512 | 470 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 48 | 513 | 465 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 513 | 514 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 514 | 515 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 515 | 516 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 516 | 517 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 517 | 518 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 518 | 518 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 167 | 519 | 352 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 519 | 520 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 187 | 520 | 333 |
| local_30 | (unique, 0x100000d8, 8) | ? | — | 508 | 604 | 96 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 499 | 499 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 501 | 605 | 104 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 501 | 502 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 498 | 503 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 503 | 504 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 504 | 505 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 505 | 506 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 506 | 507 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 507 | 507 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 508 | 509 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 509 | 509 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 121 | 491 | 370 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 491 | 492 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 492 | 493 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 493 | 494 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 494 | 495 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 495 | 495 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texDict | RwTexDictionary * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RwPluginRegistry * | (register, 0x4000, 8) |
| texDict | RwTexDictionary * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 37 | Edges: 79

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36c988 | — |
| block_1 | BlockNode | B1 | 0x36c9c8 | — |
| block_2 | BlockNode | B2 | 0x36c9e8 | — |
| block_3 | BlockNode | B3 | 0x36ca04 | — |
| block_4 | BlockNode | B4 | 0x36ca24 | — |
| block_5 | BlockNode | B5 | 0x36ca5c | — |
| block_6 | BlockNode | B6 | 0x36caa8 | — |
| block_7 | BlockNode | B7 | 0x36ca94 | — |
| block_8 | BlockNode | B8 | 0x36ca9c | — |
| block_9 | BlockNode | B9 | 0x36caa8 | — |
| block_10 | BlockNode | B10 | 0x36caa8 | — |
| block_11 | BlockNode | B11 | 0x36caa8 | — |
| block_12 | BlockNode | B12 | 0x36caa8 | — |
| block_13 | BlockNode | B13 | 0x36caa4 | — |
| stmt_0 | StmtNode | assignment | 0x36c9ac | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36c9b4 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36c9b4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e0, 8) (stack, 0xffffffffffffffd4, 4), (const, 0x10, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36c9b4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd0, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36c9b8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | call | 0x36c9bc | 5 |
| expr_11 | ExprNode | None (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x10000083, 8), (uni... | — | — |
| stmt_12 | StmtNode | assignment | 0x36c9bc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36c9bc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36c9bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0x36c8f8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36c9c4 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x36c9c4 | 10 |
| expr_21 | ExprNode | None (ram, 0x36caa4, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x36c9d4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x1000009b, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x36c9d4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36c9d4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36c9d4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0x95a6c8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36c9d8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36c9dc | 16 |
| expr_33 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36c9e0 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36c9e4 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x36c9e4 | 19 |
| expr_39 | ExprNode | None (ram, 0x36caa4, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x36c9fc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x16... | — | — |
| stmt_42 | StmtNode | assignment | 0x36c9fc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x55, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36c9fc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x55, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36ca00 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x36ca00 | 24 |
| expr_49 | ExprNode | None (ram, 0x36caa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x36ca1c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_52 | StmtNode | assignment | 0x36ca1c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x63, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36ca1c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x63, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36ca20 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x36ca20 | 29 |
| expr_59 | ExprNode | None (ram, 0x36caa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x36ca2c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36ca34 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 2) (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | call | 0x36ca38 | 32 |
| expr_65 | ExprNode | None (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x1000008b, 8), (uni... | — | — |
| stmt_66 | StmtNode | assignment | 0x36ca38 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x7b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36ca38 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x7b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36ca38 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36ca38 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0x36cac0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36ca3c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x36ca44 | 38 |
| expr_77 | ExprNode | None (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x36ca44 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x85, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36ca44 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x85, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36ca44 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x85, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36ca48 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x36ca54 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_88 | StmtNode | assignment | 0x36ca54 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x90, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36ca54 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x90, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36ca54 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x90, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x36ca58 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x36ca58 | 48 |
| expr_97 | ExprNode | None (ram, 0x36caa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x36ca68 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36ca74 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | call | 0x36ca78 | 51 |
| expr_103 | ExprNode | None (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x10000093, 8), (uni... | — | — |
| stmt_104 | StmtNode | assignment | 0x36ca78 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0xa9, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x36ca78 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd0, 8) (unique, 0x100000d8, 8), (const, 0xa9, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x36ca78 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa9, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36ca78 | 55 |
| expr_111 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0x36cad0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36ca78 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | call | 0x36ca8c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x32dfa0, 8), (unique, 0x100000a3, 8), (register,... | — | — |
| stmt_116 | StmtNode | assignment | 0x36ca8c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0xb0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x36ca8c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xb0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x36ca8c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36ca8c | 61 |
| expr_123 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0x95a6c8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x36ca90 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x36ca90 | 63 |
| expr_127 | ExprNode | None (ram, 0x36cab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x36ca98 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x36ca9c | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x36caa8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x36caa8 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x36caa8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x36caa8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x36caa8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x36caa8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x36caa8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | return | 0x36cab4 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | return | 0x36cab4 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | return | 0x36cab4 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | return | 0x36cab4 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | return | 0x36cab4 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | return | 0x36cab4 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | return | 0x36cab4 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36c9ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x36c9b4 | (stack, 0xffffffffffffffd4, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x4, 8) | inferred |
| 2 | 0x36c9b4 | (unique, 0x100000e0, 8) = piece((stack, 0xffffffffffffffd4, 4), (const, 0x10, 4)) | (unique, 0x100000e0, 8) | (stack, 0xffffffffffffffd4, 4), (const, 0x10, 4) | inferred |
| 3 | 0x36c9b4 | (stack, 0xffffffffffffffd0, 8) = cast((unique, 0x100000e0, 8)) | (stack, 0xffffffffffffffd0, 8) | (unique, 0x100000e0, 8) | inferred |
| 4 | 0x36c9b8 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x1, 4) | inferred |
| 5 | 0x36c9bc | (ram, 0x32dce0, 8)((register, 0x4000, 8), (unique, 0x10000083, 8), (unique, 0x23700, 8)) |  | (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x10000083, 8),... | inferred |
| 6 | 0x36c9bc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x2c, 4) | inferred |
| 7 | 0x36c9bc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | inferred |
| 8 | 0x36c9bc | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0x36c8f8, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0x36c8f8, 8) | inferred |
| 9 | 0x36c9c4 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x0, 4) | inferred |
| 10 | 0x36c9c4 | if ((unique, 0x31500, 1)) goto (ram, 0x36caa4, 1) |  | (ram, 0x36caa4, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x36c9d4 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x1000009b, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x1000009b, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x36c9d4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x37, 4) | inferred |
| 13 | 0x36c9d4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x37, 4) | inferred |
| 14 | 0x36c9d4 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6c8, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0x95a6c8, 8) | inferred |
| 15 | 0x36c9d8 | (stack, 0xffffffffffffffd0, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x36c9dc | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (stack, 0xffffffffffffffd0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffffd0, 4) | exact |
| 17 | 0x36c9e0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 18 | 0x36c9e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x36c9e4 | if ((unique, 0x31500, 1)) goto (ram, 0x36caa4, 1) |  | (ram, 0x36caa4, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x36c9fc | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x16, 4), (unique, 0x22f00, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x16, 4), (uniqu... | inferred |
| 21 | 0x36c9fc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x55, 4) | inferred |
| 22 | 0x36c9fc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x55, 4) | inferred |
| 23 | 0x36ca00 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x36ca00 | if ((unique, 0x31600, 1)) goto (ram, 0x36caa8, 1) |  | (ram, 0x36caa8, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x36ca1c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (const, 0x4, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const,... | inferred |
| 26 | 0x36ca1c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x63, 4) | inferred |
| 27 | 0x36ca1c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x63, 4) | inferred |
| 28 | 0x36ca20 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x36ca20 | if ((unique, 0x31600, 1)) goto (ram, 0x36caa8, 1) |  | (ram, 0x36caa8, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x36ca2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 31 | 0x36ca34 | (stack, 0xffffffffffffffc8, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffc8, 2) | (const, 0x0, 2) | inferred |
| 32 | 0x36ca38 | (ram, 0x32dce0, 8)((register, 0x4000, 8), (unique, 0x1000008b, 8), (unique, 0x23700, 8)) |  | (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x1000008b, 8),... | inferred |
| 33 | 0x36ca38 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x7b, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x7b, 4) | inferred |
| 34 | 0x36ca38 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x7b, 4) | inferred |
| 35 | 0x36ca38 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4) | inferred |
| 36 | 0x36ca38 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0x36cac0, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0x36cac0, 8) | inferred |
| 37 | 0x36ca3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 38 | 0x36ca44 | (ram, 0x32e430, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 39 | 0x36ca44 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x85, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x85, 4) | inferred |
| 40 | 0x36ca44 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x85, 4) | inferred |
| 41 | 0x36ca44 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x85, 4) | inferred |
| 42 | 0x36ca48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 43 | 0x36ca54 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 44 | 0x36ca54 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x90, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x90, 4) | inferred |
| 45 | 0x36ca54 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x90, 4) | inferred |
| 46 | 0x36ca54 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x90, 4) | inferred |
| 47 | 0x36ca58 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x36ca58 | if ((unique, 0x31600, 1)) goto (ram, 0x36caa8, 1) |  | (ram, 0x36caa8, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x36ca68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 50 | 0x36ca74 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x1, 4) | inferred |
| 51 | 0x36ca78 | (ram, 0x32dce0, 8)((register, 0x4000, 8), (unique, 0x10000093, 8), (unique, 0x23700, 8)) |  | (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x10000093, 8),... | inferred |
| 52 | 0x36ca78 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0xa9, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0xa9, 4) | inferred |
| 53 | 0x36ca78 | (stack, 0xffffffffffffffd0, 8) = indirect((unique, 0x100000d8, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffffd0, 8) | (unique, 0x100000d8, 8), (const, 0xa9, 4) | inferred |
| 54 | 0x36ca78 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa9, 4) | inferred |
| 55 | 0x36ca78 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0x36cad0, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0x36cad0, 8) | inferred |
| 56 | 0x36ca78 | (unique, 0x100000d8, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8) | inferred |
| 57 | 0x36ca8c | (register, 0x4000, 8) = (ram, 0x32dfa0, 8)((unique, 0x100000a3, 8), (register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32dfa0, 8), (unique, 0x100000a3, 8), (register, 0x4008, 8),... | inferred |
| 58 | 0x36ca8c | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0xb0, 4) | inferred |
| 59 | 0x36ca8c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xb0, 4) | inferred |
| 60 | 0x36ca8c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb0, 4) | inferred |
| 61 | 0x36ca8c | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6c8, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0x95a6c8, 8) | inferred |
| 62 | 0x36ca90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x36ca90 | if ((unique, 0x31600, 1)) goto (ram, 0x36cab8, 1) |  | (ram, 0x36cab8, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x36ca98 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x0, 4) | inferred |
| 65 | 0x36ca9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x36caa8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x36caa8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x36caa8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x36caa8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x36caa8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x36caa8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x36caa8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x36cab4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x36cab4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x36cab4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x36cab4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x36cab4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x36cab4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x36cab4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined2 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x36c988\n0x36c9c4"]
    BB1["Block 1\n0x36c9c8\n0x36c9e4"]
    BB2["Block 2\n0x36c9e8\n0x36ca00"]
    BB3["Block 3\n0x36ca04\n0x36ca20"]
    BB4["Block 4\n0x36ca24\n0x36ca58"]
    BB5["Block 5\n0x36ca5c\n0x36ca90"]
    BB6["Block 6\n0x36caa8\n0x36cabc"]
    BB7["Block 7\n0x36ca94\n0x36ca9c"]
    BB8["Block 8\n0x36ca9c\n0x36cab4"]
    BB9["Block 9\n0x36caa8\n0x36cab4"]
    BB10["Block 10\n0x36caa8\n0x36cab4"]
    BB11["Block 11\n0x36caa8\n0x36cab4"]
    BB12["Block 12\n0x36caa8\n0x36cab4"]
    BB13["Block 13\n0x36caa4\n0x36cab4"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36c988 | 0x36c9c4 | 0 | 2 |
| 1 | 0x36c9c8 | 0x36c9e4 | 1 | 2 |
| 2 | 0x36c9e8 | 0x36ca00 | 1 | 2 |
| 3 | 0x36ca04 | 0x36ca20 | 1 | 2 |
| 4 | 0x36ca24 | 0x36ca58 | 1 | 2 |
| 5 | 0x36ca5c | 0x36ca90 | 1 | 2 |
| 6 | 0x36caa8 | 0x36cabc | 1 | 0 |
| 7 | 0x36ca94 | 0x36ca9c | 1 | 2 |
| 8 | 0x36ca9c | 0x36cab4 | 1 | 0 |
| 9 | 0x36caa8 | 0x36cab4 | 1 | 0 |
| 10 | 0x36caa8 | 0x36cab4 | 1 | 0 |
| 11 | 0x36caa8 | 0x36cab4 | 1 | 0 |
| 12 | 0x36caa8 | 0x36cab4 | 1 | 0 |
| 13 | 0x36caa4 | 0x36cab4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x36c988\n0x36c9c7"]
    BB1["Block 1\n0x36c9c8\n0x36c9e7"]
    BB2["Block 2\n0x36c9e8\n0x36ca03"]
    BB3["Block 3\n0x36ca04\n0x36ca23"]
    BB4["Block 4\n0x36ca24\n0x36ca5b"]
    BB5["Block 5\n0x36ca5c\n0x36ca93"]
    BB6["Block 6\n0x36ca94\n0x36caa3"]
    BB7["Block 7\n0x36caa4\n0x36caa7"]
    BB8["Block 8\n0x36caa8\n0x36cab7"]
    BB9["Block 9\n0x36cab8\n0x36cabf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36c988 | 0x36c9c7 | 16 |
| 1 | 0x36c9c8 | 0x36c9e7 | 8 |
| 2 | 0x36c9e8 | 0x36ca03 | 7 |
| 3 | 0x36ca04 | 0x36ca23 | 8 |
| 4 | 0x36ca24 | 0x36ca5b | 14 |
| 5 | 0x36ca5c | 0x36ca93 | 14 |
| 6 | 0x36ca94 | 0x36caa3 | 4 |
| 7 | 0x36caa4 | 0x36caa7 | 1 |
| 8 | 0x36caa8 | 0x36cab7 | 4 |
| 9 | 0x36cab8 | 0x36cabf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 7 |
| 7 | 8 |
| 2 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texDict | RwTexDictionary * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dce0, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32dce0, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32dce0, 8) |
| call_arg | callee: (ram, 0x32dfa0, 8) |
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
    RwTexDictionaryStreamWrite["RwTexDictionaryStreamWrite"]
    RwTexDictionaryStreamWrite_caller["RwTexDictionaryStreamWrite"]
    RwTexDictionaryStreamWrite_caller --> RwTexDictionaryStreamWrite
    RwTexDictionaryForAllTextures_callee["RwTexDictionaryForAllTextures"]
    RwTexDictionaryStreamWrite -->|"call"| RwTexDictionaryForAllTextures_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RwTexDictionaryStreamWrite -->|"call"| _rwPluginRegistryGetSize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RwTexDictionaryStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RwTexDictionaryStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwTexDictionaryForAllTextures_callee["RwTexDictionaryForAllTextures"]
    RwTexDictionaryStreamWrite -->|"call"| RwTexDictionaryForAllTextures_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RwTexDictionaryStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RwTexDictionaryStreamWrite -->|"call"| RwStreamWrite_callee
    RwTexDictionaryForAllTextures_callee["RwTexDictionaryForAllTextures"]
    RwTexDictionaryStreamWrite -->|"call"| RwTexDictionaryForAllTextures_callee
    _rwPluginRegistryWriteDataChunks_callee["_rwPluginRegistryWriteDataChunks"]
    RwTexDictionaryStreamWrite -->|"call"| _rwPluginRegistryWriteDataChunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTexDictionaryStreamWrite` | `—` | `0x32adc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryForAllTextures` | `—` | `0x32dce0` | `0x36c9bc` | No | Yes | RwTexDictionaryForAllTextures |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x36c9d4` | No | Yes | _rwPluginRegistryGetSize |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x36c9fc` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x36ca1c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwTexDictionaryForAllTextures` | `—` | `0x32dce0` | `0x36ca38` | No | Yes | RwTexDictionaryForAllTextures |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x36ca44` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x36ca54` | No | Yes | RwStreamWrite |
| `RwTexDictionaryForAllTextures` | `—` | `0x32dce0` | `0x36ca78` | No | Yes | RwTexDictionaryForAllTextures |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x32dfa0` | `0x36ca8c` | No | Yes | _rwPluginRegistryWriteDataChunks |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946790` | — | — | DATA | No | Yes |
| `0x32adcc` | RwTexDictionaryStreamWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x8687f8` | — | — | INDIRECTION | No | Yes |
| `0x88ea68` | — | — | DATA | No | Yes |
