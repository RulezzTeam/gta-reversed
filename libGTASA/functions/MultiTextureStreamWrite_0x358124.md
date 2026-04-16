# Function: `MultiTextureStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358124` |
| **Signature** | `RwStream * MultiTextureStreamWrite(RwStream * stream, RwInt32 length, void * object, RwInt32 offset, RwInt32 sizeInObj)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x358124` .. `0x35820b` |

## Function Metadata

**Comment:**

multiTex.cpp:346
DWARF DIE: 791f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358124
 * Signature: RwStream * MultiTextureStreamWrite(RwStream * stream, RwInt32 length, void * object, RwInt32 offset, RwInt32 sizeInObj)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineGetVersion @ 0x32f750 | (global)
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: _rpMatFXStreamWriteTexture @ 0x31af90 | (global)
 * CALLEE: _rwStringStreamWrite @ 0x3261a0 | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwChar * | RwChar
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 */

/* multiTex.cpp:346
   DWARF DIE: 791f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
MultiTextureStreamWrite
          (RwStream *stream,RwInt32 length,void *object,RwInt32 offset,RwInt32 sizeInObj)

{
  RwStream *pRVar1;
  RwChar *pRVar2;
  undefined8 *puVar3;
  uint uVar4;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  RwInt32 local_24;
  
                    /* Unresolved local var: RpMultiTexture * multiTexture@[???] */
  puVar3 = *(undefined8 **)((long)object + (long)offset);
  if (puVar3 == (undefined8 *)0x0) {
    return stream;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 version@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: MultiTextureStreamHdr header@[???] */
  local_24 = RwEngineGetVersion();
  pRVar1 = RwStreamWriteInt32(stream,&local_24,4);
  if (pRVar1 != (RwStream *)0x0) {
    local_28 = (undefined1)*(undefined4 *)*puVar3;
    local_27 = (undefined1)*(undefined4 *)(puVar3 + 1);
    local_25 = 0;
    local_26 = puVar3[0xb] != 0;
    pRVar1 = RwStreamWrite(stream,&local_28,4);
    if (pRVar1 != (RwStream *)0x0) {
      if (*(RwUInt32 *)(puVar3 + 1) != 0) {
        pRVar1 = RwStreamWrite(stream,puVar3 + 10,*(RwUInt32 *)(puVar3 + 1));
        if (pRVar1 == (RwStream *)0x0) {
          return (RwStream *)0x0;
        }
        if (*(int *)(puVar3 + 1) != 0) {
          uVar4 = 0;
          do {
            _rpMatFXStreamWriteTexture(stream,(RwTexture *)puVar3[(ulong)uVar4 + 2]);
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(puVar3 + 1));
        }
      }
      if (puVar3[0xb] == 0) {
        return stream;
      }
      pRVar2 = _rwStringStreamWrite((RwChar *)(puVar3[0xb] + 8),stream);
      if (pRVar2 != (RwChar *)0x0) {
        return stream;
      }
    }
  }
  return (RwStream *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x358134` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x358134` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (unique, 0xb700, 8)` | Integer addition |
| 2 | `0x358134` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x358134` | **CAST** | `(unique, 0x100000a2, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 4 | `0x358134` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 5 | `0x35813c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x35813c` | **CBRANCH** | `` | `(ram, 0x3581f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x358140` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f750, 8)` | Direct function call |
| 8 | `0x358148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x358154` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 10 | `0x358154` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x358158` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x358158` | **CBRANCH** | `` | `(ram, 0x3581f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x35815c` | **LOAD** | `(unique, 0x100000b2, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 14 | `0x35815c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 15 | `0x358160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35816c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 17 | `0x358170` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x358174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 19 | `0x358174` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x358174` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x358178` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x35817c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x35817c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x358180` | **COPY** | `(stack, 0xffffffffffffffdb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x358184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x358190` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 27 | `0x358190` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x74700, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x358190` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(unique, 0x74700, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x358190` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(register, 0x108, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x358190` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x358190` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x358194` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x358194` | **CBRANCH** | `` | `(ram, 0x3581f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x358198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 35 | `0x358198` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x358198` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 37 | `0x35819c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x35819c` | **CBRANCH** | `` | `(ram, 0x3581dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3581a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3581a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 41 | `0x3581a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3581a8` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3581a8` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3581a8` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3581a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3581ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x3581ac` | **CBRANCH** | `` | `(ram, 0x3581f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3581b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 49 | `0x3581b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3581b0` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 51 | `0x3581b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x3581b4` | **CBRANCH** | `` | `(ram, 0x3581dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3581b8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x3581bc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x3581bc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3581bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3581bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3581bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3581bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3581bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3581c0` | **LOAD** | `(unique, 0x100000d2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x3581c0` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer addition |
| 63 | `0x3581c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3581c0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 65 | `0x3581c8` | **CALL** | `` | `(ram, 0x31af90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 66 | `0x3581c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3581c8` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3581c8` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3581c8` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3581c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3581cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 72 | `0x3581cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3581cc` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 74 | `0x3581d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 75 | `0x3581d4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 76 | `0x3581d8` | **CBRANCH** | `` | `(ram, 0x3581bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3581dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x3581dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3581dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3581dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3581dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3581dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3581dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3581e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 85 | `0x3581e0` | **CBRANCH** | `` | `(ram, 0x3581f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3581e4` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 87 | `0x3581e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 88 | `0x3581ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3261a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 89 | `0x3581ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3581ec` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3581ec` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3581ec` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3581ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3581f0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x3581f0` | **CBRANCH** | `` | `(ram, 0x3581f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3581f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x3581f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x3581f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 99 | `0x3581f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 100 | `0x3581f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x358208` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 102 | `0x358208` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 103 | `0x358208` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 104 | `0x358208` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 105 | `0x358208` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (register, 0x40a0, 8) | ? | — | 26 | 606 | 580 |
| sizeInObj | (register, 0x4020, 4) | ? | — | — | — | — |
| pRVar2 | (register, 0x4000, 8) | ? | — | 168 | 169 | 1 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 140 | 479 | 339 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 119 | 479 | 360 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 478 | 479 | 1 |
| local_27 | (unique, 0x74700, 1) | ? | — | 282 | 504 | 222 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | ? | — | 504 | 508 | 4 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | ? | — | 505 | 509 | 4 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | ? | — | 506 | 509 | 3 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | ? | — | 506 | 509 | 3 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | ? | — | 507 | 508 | 1 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | ? | — | 507 | 507 | 0 |
| local_26 | (register, 0x108, 1) | ? | — | 81 | 514 | 433 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 514 | 518 | 4 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 515 | 519 | 4 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 516 | 519 | 3 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 516 | 519 | 3 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 517 | 518 | 1 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 517 | 517 | 0 |
| local_28 | (unique, 0x74700, 1) | ? | — | 281 | 494 | 213 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 494 | 498 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 495 | 499 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 496 | 499 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 496 | 499 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 497 | 498 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 497 | 497 | 0 |
| stream | (register, 0x4000, 8) | ? | — | 44 | 593 | 549 |
| length | (register, 0x4008, 4) | ? | — | — | — | — |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 75 | 524 | 449 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 524 | 528 | 4 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 525 | 529 | 4 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 526 | 529 | 3 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 526 | 529 | 3 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 527 | 528 | 1 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 527 | 527 | 0 |
| object | (register, 0x4010, 8) | ? | — | 609 | 609 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 44 | 45 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 92 | 93 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 109 | 110 | 1 |
| local_24 | (register, 0x4000, 4) | ? | — | 31 | 533 | 502 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 533 | 534 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 534 | 538 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 535 | 539 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 536 | 539 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 536 | 539 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 537 | 538 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 537 | 537 | 0 |
| offset | (register, 0x4018, 4) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sizeInObj | typedef RwInt32 sdword | 1 |
| stream | RwStream * | 1 |
| length | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwChar * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40a8, 4) | 0x3581bc | INT_ZEXT@0x3581bc, INT_ADD@0x3581d0 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | 0x3581bc | INDIRECT@0x3581c8 |
| local_27 | (stack, 0xffffffffffffffd9, 1) | 0x3581dc | INDIRECT@0x3581ec |
| local_26 | (stack, 0xffffffffffffffda, 1) | 0x3581bc | INDIRECT@0x3581c8 |
| local_26 | (stack, 0xffffffffffffffda, 1) | 0x3581dc | INDIRECT@0x3581ec |
| local_28 | (stack, 0xffffffffffffffd8, 1) | 0x3581bc | INDIRECT@0x3581c8 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | 0x3581dc | INDIRECT@0x3581ec |
| local_25 | (stack, 0xffffffffffffffdb, 1) | 0x3581bc | INDIRECT@0x3581c8 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | 0x3581dc | INDIRECT@0x3581ec |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x3581bc | INDIRECT@0x3581c8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x3581dc | INDIRECT@0x3581ec |

### SSA Def-Use Graph

Nodes: 49 | Edges: 119

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358124 | — |
| block_1 | BlockNode | B1 | 0x3581f8 | — |
| block_2 | BlockNode | B2 | 0x358140 | — |
| block_3 | BlockNode | B3 | 0x35815c | — |
| block_4 | BlockNode | B4 | 0x358198 | — |
| block_5 | BlockNode | B5 | 0x3581a0 | — |
| block_6 | BlockNode | B6 | 0x3581f4 | — |
| block_7 | BlockNode | B7 | 0x3581b0 | — |
| block_8 | BlockNode | B8 | 0x3581b8 | — |
| block_9 | BlockNode | B9 | 0x3581bc | — |
| block_10 | BlockNode | B10 | 0x3581dc | — |
| block_11 | BlockNode | B11 | 0x3581f8 | — |
| block_12 | BlockNode | B12 | 0x3581e4 | — |
| block_13 | BlockNode | B13 | 0x3581f8 | — |
| block_14 | BlockNode | B14 | 0x3581f4 | — |
| stmt_0 | StmtNode | assignment | 0x358134 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x358134 | 1 |
| expr_3 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (unique, 0xb700, 8) | — | — |
| stmt_4 | StmtNode | load | 0x358134 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x358134 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x358134 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35813c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x35813c | 6 |
| expr_13 | ExprNode | None (ram, 0x3581f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x358140 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x32f750, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x358148 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_18 | StmtNode | call | 0x358154 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_20 | StmtNode | assignment | 0x358154 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x358158 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x358158 | 12 |
| expr_25 | ExprNode | None (ram, 0x3581f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x35815c | 13 |
| expr_27 | ExprNode | (unique, 0x100000b2, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35815c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x358160 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x35816c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x358170 | 17 |
| expr_35 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x358174 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x358174 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x358174 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x358178 | 21 |
| expr_43 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | load | 0x35817c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35817c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x358180 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffdb, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x358184 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x358190 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_54 | StmtNode | assignment | 0x358190 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd8, 1) (unique, 0x74700, 1), (const, 0x5c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x358190 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd9, 1) (unique, 0x74700, 1), (const, 0x5c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x358190 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffda, 1) (register, 0x108, 1), (const, 0x5c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x358190 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x5c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x358190 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x358194 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x358194 | 33 |
| expr_67 | ExprNode | None (ram, 0x3581f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x358198 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x358198 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x358198 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c2, 8) (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35819c | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x35819c | 38 |
| expr_77 | ExprNode | None (ram, 0x3581dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3581a0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x3581a8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_82 | StmtNode | assignment | 0x3581a8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x6d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3581a8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x6d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3581a8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x6d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3581a8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x6d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3581a8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3581ac | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x3581ac | 47 |
| expr_95 | ExprNode | None (ram, 0x3581f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | load | 0x3581b0 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3581b0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3581b0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ca, 8) (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3581b4 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3581b4 | 52 |
| expr_105 | ExprNode | None (ram, 0x3581dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3581b8 | 53 |
| expr_107 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3581bc | 54 |
| expr_109 | ExprNode | (unique, 0xab00, 8) (register, 0x40a8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3581bc | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3581bc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x3581bc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x3581bc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x3581bc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x3581bc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | load | 0x3581c0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000d2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3581c0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000082, 8) (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3581c0 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (unique, 0x10000082, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x3581c0 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_130 | StmtNode | call | 0x3581c8 | 65 |
| expr_131 | ExprNode | None (ram, 0x31af90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3581c8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x85, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3581c8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x85, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3581c8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x85, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3581c8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x85, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3581c8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | — | — |
| stmt_142 | StmtNode | load | 0x3581cc | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3581cc | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3581cc | 73 |
| expr_147 | ExprNode | (unique, 0x100000da, 8) (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3581d0 | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3581d4 | 75 |
| expr_151 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3581d8 | 76 |
| expr_153 | ExprNode | None (ram, 0x3581bc, 1), (register, 0x105, 1) | — | — |
| stmt_154 | StmtNode | load | 0x3581dc | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3581dc | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x3581dc | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x3581dc | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x3581dc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x3581dc | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x3581dc | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3581e0 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x3581e0 | 85 |
| expr_171 | ExprNode | None (ram, 0x3581f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3581e4 | 86 |
| expr_173 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3581e4 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_176 | StmtNode | call | 0x3581ec | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x3261a0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x3581ec | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0xa8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3581ec | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0xa8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3581ec | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0xa8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3581ec | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0xa8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3581ec | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3581f0 | 94 |
| expr_189 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x3581f0 | 95 |
| expr_191 | ExprNode | None (ram, 0x3581f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3581f8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3581f8 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3581f8 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3581f8 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3581f8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | return | 0x358208 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | return | 0x358208 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | return | 0x358208 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | return | 0x358208 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | return | 0x358208 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x358134 | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 1 | 0x358134 | (unique, 0x100000aa, 8) = (unique, 0x100000a2, 8) + (unique, 0xb700, 8) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (unique, 0xb700, 8) | exact |
| 2 | 0x358134 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x358134 | (unique, 0x100000a2, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000a2, 8) | (register, 0x4010, 8) | inferred |
| 4 | 0x358134 | (unique, 0xe300, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xe300, 8) | (unique, 0x100000aa, 8) | inferred |
| 5 | 0x35813c | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35813c | if ((unique, 0x31600, 1)) goto (ram, 0x3581f8, 1) |  | (ram, 0x3581f8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x358140 | (register, 0x4000, 4) = (ram, 0x32f750, 8)() | (register, 0x4000, 4) | (ram, 0x32f750, 8) | inferred |
| 8 | 0x358148 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 9 | 0x358154 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 10 | 0x358154 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x2c, 4) | inferred |
| 11 | 0x358158 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x358158 | if ((unique, 0x31600, 1)) goto (ram, 0x3581f4, 1) |  | (ram, 0x3581f4, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x35815c | (unique, 0x100000b2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b2, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 14 | 0x35815c | (register, 0x4040, 8) = cast((unique, 0x100000b2, 8)) | (register, 0x4040, 8) | (unique, 0x100000b2, 8) | inferred |
| 15 | 0x358160 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 16 | 0x35816c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 17 | 0x358170 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x358174 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 19 | 0x358174 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x358174 | (unique, 0x100000ba, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000ba, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x358178 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x35817c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x35817c | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 24 | 0x358180 | (stack, 0xffffffffffffffdb, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffdb, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x358184 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x358190 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 27 | 0x358190 | (stack, 0xffffffffffffffd8, 1) = indirect((unique, 0x74700, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffd8, 1) | (unique, 0x74700, 1), (const, 0x5c, 4) | inferred |
| 28 | 0x358190 | (stack, 0xffffffffffffffd9, 1) = indirect((unique, 0x74700, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffd9, 1) | (unique, 0x74700, 1), (const, 0x5c, 4) | inferred |
| 29 | 0x358190 | (stack, 0xffffffffffffffda, 1) = indirect((register, 0x108, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffda, 1) | (register, 0x108, 1), (const, 0x5c, 4) | inferred |
| 30 | 0x358190 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x5c, 4) | inferred |
| 31 | 0x358190 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x5c, 4) | inferred |
| 32 | 0x358194 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x358194 | if ((unique, 0x31600, 1)) goto (ram, 0x3581f4, 1) |  | (ram, 0x3581f4, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x358198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 35 | 0x358198 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 36 | 0x358198 | (unique, 0x100000c2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000c2, 8) | (unique, 0xc000, 8) | inferred |
| 37 | 0x35819c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x35819c | if ((unique, 0x31500, 1)) goto (ram, 0x3581dc, 1) |  | (ram, 0x3581dc, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x3581a0 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3581a8 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 41 | 0x3581a8 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x6d, 4) | inferred |
| 42 | 0x3581a8 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x6d, 4) | inferred |
| 43 | 0x3581a8 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x6d, 4) | inferred |
| 44 | 0x3581a8 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x6d, 4) | inferred |
| 45 | 0x3581a8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4) | inferred |
| 46 | 0x3581ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3581ac | if ((unique, 0x31600, 1)) goto (ram, 0x3581f4, 1) |  | (ram, 0x3581f4, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x3581b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 49 | 0x3581b0 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 50 | 0x3581b0 | (unique, 0x100000ca, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000ca, 8) | (unique, 0xc000, 8) | inferred |
| 51 | 0x3581b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x3581b4 | if ((unique, 0x31500, 1)) goto (ram, 0x3581dc, 1) |  | (ram, 0x3581dc, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x3581b8 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x3581bc | (unique, 0xab00, 8) = int_zext((register, 0x40a8, 4)) | (unique, 0xab00, 8) | (register, 0x40a8, 4) | inferred |
| 55 | 0x3581bc | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 56 | 0x3581bc | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 57 | 0x3581bc | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 58 | 0x3581bc | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 59 | 0x3581bc | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 60 | 0x3581bc | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 61 | 0x3581c0 | (unique, 0x100000d2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x3581c0 | (unique, 0x10000082, 8) = (unique, 0xab00, 8) + (const, 0x2, 8) | (unique, 0x10000082, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | exact |
| 63 | 0x3581c0 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 64 | 0x3581c0 | (register, 0x4008, 8) = cast((unique, 0x100000d2, 8)) | (register, 0x4008, 8) | (unique, 0x100000d2, 8) | inferred |
| 65 | 0x3581c8 | (ram, 0x31af90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31af90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 66 | 0x3581c8 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x85, 4) | inferred |
| 67 | 0x3581c8 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x85, 4) | inferred |
| 68 | 0x3581c8 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x85, 4) | inferred |
| 69 | 0x3581c8 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x85, 4) | inferred |
| 70 | 0x3581c8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | inferred |
| 71 | 0x3581cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 72 | 0x3581cc | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 73 | 0x3581cc | (unique, 0x100000da, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000da, 8) | (unique, 0xc000, 8) | inferred |
| 74 | 0x3581d0 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 75 | 0x3581d4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 76 | 0x3581d8 | if ((register, 0x105, 1)) goto (ram, 0x3581bc, 1) |  | (ram, 0x3581bc, 1), (register, 0x105, 1) | inferred |
| 77 | 0x3581dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x3581dc | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (st... | inferred |
| 79 | 0x3581dc | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (st... | inferred |
| 80 | 0x3581dc | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (st... | inferred |
| 81 | 0x3581dc | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (st... | inferred |
| 82 | 0x3581dc | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 83 | 0x3581dc | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 84 | 0x3581e0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3581e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3581f8, 1) |  | (ram, 0x3581f8, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x3581e4 | (unique, 0x100000e2, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100000e2, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 87 | 0x3581e4 | (unique, 0x23700, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e2, 8) | inferred |
| 88 | 0x3581ec | (register, 0x4000, 8) = (ram, 0x3261a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3261a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x3581ec | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0xa8, 4) | inferred |
| 90 | 0x3581ec | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0xa8, 4) | inferred |
| 91 | 0x3581ec | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0xa8, 4) | inferred |
| 92 | 0x3581ec | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0xa8, 4) | inferred |
| 93 | 0x3581ec | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4) | inferred |
| 94 | 0x3581f0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x3581f0 | if ((unique, 0x31400, 1)) goto (ram, 0x3581f8, 1) |  | (ram, 0x3581f8, 1), (unique, 0x31400, 1) | inferred |
| 96 | 0x3581f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x3581f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x3581f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x3581f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x3581f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x358208 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x358208 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x358208 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x358208 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x358208 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -39 | local_27 | undefined1 | local | 0 | 0 | 0 |
| -38 | local_26 | undefined1 | local | 0 | 0 | 0 |
| -37 | local_25 | undefined1 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x358124\n0x35813c"]
    BB1["Block 1\n0x3581f8\n0x358208"]
    BB2["Block 2\n0x358140\n0x358158"]
    BB3["Block 3\n0x35815c\n0x358194"]
    BB4["Block 4\n0x358198\n0x35819c"]
    BB5["Block 5\n0x3581a0\n0x3581ac"]
    BB6["Block 6\n0x3581f4\n0x358208"]
    BB7["Block 7\n0x3581b0\n0x3581b4"]
    BB8["Block 8\n0x3581b8\n0x3581b8"]
    BB9["Block 9\n0x3581bc\n0x3581d8"]
    BB10["Block 10\n0x3581dc\n0x3581e0"]
    BB11["Block 11\n0x3581f8\n0x358208"]
    BB12["Block 12\n0x3581e4\n0x3581f0"]
    BB13["Block 13\n0x3581f8\n0x358208"]
    BB14["Block 14\n0x3581f4\n0x358208"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358124 | 0x35813c | 0 | 2 |
| 1 | 0x3581f8 | 0x358208 | 1 | 0 |
| 2 | 0x358140 | 0x358158 | 1 | 2 |
| 3 | 0x35815c | 0x358194 | 1 | 2 |
| 4 | 0x358198 | 0x35819c | 1 | 2 |
| 5 | 0x3581a0 | 0x3581ac | 1 | 2 |
| 6 | 0x3581f4 | 0x358208 | 1 | 0 |
| 7 | 0x3581b0 | 0x3581b4 | 1 | 2 |
| 8 | 0x3581b8 | 0x3581b8 | 1 | 1 |
| 9 | 0x3581bc | 0x3581d8 | 2 | 2 |
| 10 | 0x3581dc | 0x3581e0 | 3 | 2 |
| 11 | 0x3581f8 | 0x358208 | 1 | 0 |
| 12 | 0x3581e4 | 0x3581f0 | 1 | 2 |
| 13 | 0x3581f8 | 0x358208 | 1 | 0 |
| 14 | 0x3581f4 | 0x358208 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x358124\n0x35813f"]
    BB1["Block 1\n0x358140\n0x35815b"]
    BB2["Block 2\n0x35815c\n0x358197"]
    BB3["Block 3\n0x358198\n0x35819f"]
    BB4["Block 4\n0x3581a0\n0x3581af"]
    BB5["Block 5\n0x3581b0\n0x3581b7"]
    BB6["Block 6\n0x3581b8\n0x3581bb"]
    BB7["Block 7\n0x3581bc\n0x3581db"]
    BB8["Block 8\n0x3581dc\n0x3581e3"]
    BB9["Block 9\n0x3581e4\n0x3581f3"]
    BB10["Block 10\n0x3581f4\n0x3581f7"]
    BB11["Block 11\n0x3581f8\n0x35820b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358124 | 0x35813f | 7 |
| 1 | 0x358140 | 0x35815b | 7 |
| 2 | 0x35815c | 0x358197 | 15 |
| 3 | 0x358198 | 0x35819f | 2 |
| 4 | 0x3581a0 | 0x3581af | 4 |
| 5 | 0x3581b0 | 0x3581b7 | 2 |
| 6 | 0x3581b8 | 0x3581bb | 1 |
| 7 | 0x3581bc | 0x3581db | 8 |
| 8 | 0x3581dc | 0x3581e3 | 2 |
| 9 | 0x3581e4 | 0x3581f3 | 4 |
| 10 | 0x3581f4 | 0x3581f7 | 1 |
| 11 | 0x3581f8 | 0x35820b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |
| 10 | 12 |
| 0 | 13 |
| 2 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sizeInObj | typedef RwInt32 sdword |
| parameter | stream | RwStream * |
| parameter | length | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f750, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x31af90, 8) |
| call_arg | callee: (ram, 0x3261a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MultiTextureStreamWrite["MultiTextureStreamWrite"]
    RwEngineGetVersion_callee["RwEngineGetVersion"]
    MultiTextureStreamWrite -->|"call"| RwEngineGetVersion_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    MultiTextureStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    MultiTextureStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    MultiTextureStreamWrite -->|"call"| RwStreamWrite_callee
    _rpMatFXStreamWriteTexture_callee["_rpMatFXStreamWriteTexture"]
    MultiTextureStreamWrite -->|"call"| _rpMatFXStreamWriteTexture_callee
    _rwStringStreamWrite_callee["_rwStringStreamWrite"]
    MultiTextureStreamWrite -->|"call"| _rwStringStreamWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineGetVersion` | `—` | `0x32f750` | `0x358140` | No | Yes | RwEngineGetVersion |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x358154` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x358190` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x3581a8` | No | Yes | RwStreamWrite |
| `_rpMatFXStreamWriteTexture` | `—` | `0x31af90` | `0x3581c8` | No | Yes | _rpMatFXStreamWriteTexture |
| `_rwStringStreamWrite` | `—` | `0x3261a0` | `0x3581ec` | No | Yes | _rwStringStreamWrite |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867bc0` | — | — | INDIRECTION | No | Yes |
| `0x88bac0` | — | — | DATA | No | Yes |
| `0x357c40` | _rpMaterialRegisterMultiTexturePlugin | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | MultiTextureStreamWrite | — | WRITE | Yes | Yes |
