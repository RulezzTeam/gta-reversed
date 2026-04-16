# Function: `RtDictStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b560` |
| **Signature** | `RtDict * RtDictStreamWrite(RtDict * dict, RwStream * stream)` |
| **Return Type** | `RtDict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x38b560` .. `0x38b6bf` |

## Function Metadata

**Comment:**

rtdict.cpp:739
DWARF DIE: 167f23
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b560
 * Signature: RtDict * RtDictStreamWrite(RtDict * dict, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetEnd @ 0x323400 | (global)
 * CALLEE: _rwSListGetBegin @ 0x32c490 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: int[2] | int[2
 * TYPE: typedef RtDictEntryType void * | typedef RtDictEntryType void
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: RtDict * | RtDict
 */

/* rtdict.cpp:739
   DWARF DIE: 167f23
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtDict * RtDictStreamWrite(RtDict *dict,RwStream *stream)

{
  RwUInt32 RVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  RwStream *pRVar4;
  void *pvVar5;
  void *pvVar6;
  RtDictEntryType pvVar7;
  int size;
  undefined8 *puVar8;
  int local_38 [2];
  
                    /* Unresolved local var: RwUInt32 length@[???]
                       Unresolved local var: Iterator.conflict iter@[???]
                       Unresolved local var: BinaryDict binDict@[???] */
                    /* Begin: inline RwUInt32 RtDictStreamGetSize(RtDict * dict)
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: Iterator.conflict iter@[???] */
  puVar2 = _rwSListGetEnd(dict->entries);
  puVar3 = _rwSListGetBegin(dict->entries);
  size = 0x10;
  if (puVar3 != puVar2) {
    do {
      puVar8 = puVar3 + 1;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RtDictEntryConstType entry@[???] */
      RVar1 = (*dict->schema->streamGetSizeCB)((RtDictEntryConstType)*puVar3);
      size = size + RVar1 + 0xc;
      puVar3 = puVar8;
    } while (puVar2 != puVar8);
    if (size == 0) {
      return (RtDict *)0x0;
    }
  }
  pRVar4 = _rwStreamWriteVersionedChunkHeader
                     (stream,dict->schema->dictChunkType,size,0x36003,0xffff);
  if ((pRVar4 != (RwStream *)0x0) &&
     (pRVar4 = _rwStreamWriteVersionedChunkHeader(stream,1,4,0x36003,0xffff),
     pRVar4 != (RwStream *)0x0)) {
    local_38[0] = 0;
    pvVar5 = _rwSListGetEnd(dict->entries);
    pvVar6 = _rwSListGetBegin(dict->entries);
    if (pvVar6 != pvVar5) {
      local_38[0] = (int)((ulong)((long)pvVar5 + (-8 - (long)pvVar6)) >> 3) + 1;
    }
    RwMemLittleEndian32(local_38,4);
    pRVar4 = RwStreamWrite(stream,local_38,4);
    if (pRVar4 != (RwStream *)0x0) {
      puVar2 = _rwSListGetEnd(dict->entries);
      puVar3 = _rwSListGetBegin(dict->entries);
      do {
        if (puVar2 == puVar3) {
          return dict;
        }
                    /* Begin: lexical_block_1
                       Unresolved local var: RtDictEntryConstType entry@[???] */
        pvVar7 = (*dict->schema->streamWriteCB)((RtDictEntryConstType)*puVar3,stream);
        puVar3 = puVar3 + 1;
      } while (pvVar7 != (RtDictEntryType)0x0);
    }
  }
  return (RtDict *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b578` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x38b578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38b580` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323400, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x38b584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x38b584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x38b590` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c490, 8), (register, 0x4040, 8)` | Direct function call |
| 6 | `0x38b598` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 7 | `0x38b59c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 8 | `0x38b5a0` | **CBRANCH** | `` | `(ram, 0x38b5c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x38b5a0` | **COPY** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x38b5a4` | **LOAD** | `(unique, 0x10000139, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 11 | `0x38b5a4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000129, 8), (unique, 0x10000131, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x38b5a4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x38b5a4` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x38b5a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 15 | `0x38b5a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 16 | `0x38b5a8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x38b5ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x38b5ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x38b5b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x38b5b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | Integer addition |
| 21 | `0x38b5b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 22 | `0x38b5bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 23 | `0x38b5c0` | **CBRANCH** | `` | `(ram, 0x38b5a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x38b5c0` | **COPY** | `(unique, 0x10000131, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 25 | `0x38b5c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x38b5c4` | **CBRANCH** | `` | `(ram, 0x38b6a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x38b5c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 28 | `0x38b5c8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x38b5c8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x38b5d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x38b5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x38b5e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 33 | `0x38b5e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x38b5e8` | **CBRANCH** | `` | `(ram, 0x38b6a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x38b604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 36 | `0x38b608` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x38b608` | **CBRANCH** | `` | `(ram, 0x38b6a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x38b60c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x38b610` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x38b610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x38b614` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323400, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x38b614` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x38b618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x38b618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x38b624` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c490, 8), (register, 0x4040, 8)` | Direct function call |
| 46 | `0x38b624` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x38b628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 48 | `0x38b62c` | **CBRANCH** | `` | `(ram, 0x38b648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x38b634` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0xfffffffffffffff8, 8), (unique, 0x10000141, 8)` | Integer subtraction |
| 50 | `0x38b634` | **CAST** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x38b638` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000149, 8), (register, 0x4040, 8)` | Integer addition |
| 52 | `0x38b638` | **CAST** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x38b63c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000151, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 54 | `0x38b63c` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 55 | `0x38b640` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x38b640` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x38b648` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x38b648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x38b650` | **CALL** | `` | `(ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 60 | `0x38b650` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x38b654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x38b660` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 63 | `0x38b660` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x38b664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x38b664` | **CBRANCH** | `` | `(ram, 0x38b6a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x38b668` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x38b668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x38b66c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323400, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x38b66c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x38b670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x38b670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x38b67c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c490, 8), (register, 0x4040, 8)` | Direct function call |
| 73 | `0x38b67c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x38b680` | **COPY** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 75 | `0x38b684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | Integer equality comparison (==) |
| 76 | `0x38b684` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000119, 8), (unique, 0x10000121, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x38b684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x38b688` | **CBRANCH** | `` | `(ram, 0x38b6a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x38b68c` | **LOAD** | `(unique, 0x10000159, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 80 | `0x38b68c` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x38b68c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 82 | `0x38b690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 83 | `0x38b690` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x38b698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x38b698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x38b69c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 87 | `0x38b69c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x38b6a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x38b6a0` | **CBRANCH** | `` | `(ram, 0x38b684, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x38b6a0` | **COPY** | `(unique, 0x10000121, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 91 | `0x38b6a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x38b6a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 93 | `0x38b6a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x38b6bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 95 | `0x38b6bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 96 | `0x38b6bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (unique, 0x10000119, 8) | ? | — | 627 | 818 | 191 |
| puVar3 | (unique, 0x10000121, 8) | ? | — | 627 | 819 | 192 |
| puVar3 | (unique, 0x10000129, 8) | ? | — | 629 | 820 | 191 |
| puVar3 | (unique, 0x10000131, 8) | ? | — | 629 | 821 | 192 |
| puVar3 | (register, 0x4000, 8) | ? | — | 39 | 820 | 781 |
| puVar3 | (register, 0x4000, 8) | ? | — | 196 | 818 | 622 |
| puVar3 | (register, 0x40b0, 8) | ? | — | 202 | 811 | 609 |
| puVar3 | (register, 0x40b8, 8) | ? | — | 54 | 802 | 748 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 104 | 105 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 118 | 119 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 184 | 185 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 61 | 65 | 4 |
| local_38 | (unique, 0x22f00, 4) | ? | — | 158 | 687 | 529 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 123 | 677 | 554 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 677 | 678 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 678 | 687 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 679 | 687 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 679 | 680 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 680 | 681 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 681 | 682 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 682 | 685 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 683 | 685 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 683 | 685 | 2 |
| puVar2 | (register, 0x4000, 8) | ? | — | 33 | 73 | 40 |
| puVar2 | (register, 0x4000, 8) | ? | — | 190 | 202 | 12 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 218 | 219 | 1 |
| size | (unique, 0x22f00, 4) | ? | — | 81 | 643 | 562 |
| size | (register, 0x40a8, 4) | ? | — | 104 | 643 | 539 |
| size | (register, 0x40a8, 4) | ? | — | 65 | 641 | 576 |
| size | (register, 0x40a8, 4) | ? | — | 641 | 644 | 3 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 127 | 824 | 697 |
| pvVar6 | (register, 0x4000, 8) | ? | — | 133 | 823 | 690 |
| dict | (register, 0x4000, 8) | ? | — | 798 | 812 | 14 |
| puVar8 | (register, 0x40b8, 8) | ? | — | 73 | 821 | 748 |
| stream | (register, 0x4008, 8) | ? | — | 104 | 218 | 114 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RtDict * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar3 | undefined8 * | (register, 0x4000, 8) |
| puVar3 | undefined8 * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| puVar2 | undefined8 * | (register, 0x4000, 8) |
| puVar2 | undefined8 * | (register, 0x4000, 8) |
| pvVar7 | typedef RtDictEntryType void * | (register, 0x4000, 8) |
| pvVar5 | void * | (register, 0x4000, 8) |
| pvVar6 | void * | (register, 0x4000, 8) |
| dict | RtDict * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar3 | (register, 0x40b0, 8) | 0x38b684 | INT_EQUAL@0x38b684, PTRADD@0x38b68c, LOAD@0x38b68c |
| puVar3 | (register, 0x40b8, 8) | 0x38b5a4 | PTRADD@0x38b5a4, LOAD@0x38b5a4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x38b648 | INDIRECT@0x38b650 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x38b684 | INDIRECT@0x38b69c |
| size | (register, 0x40a8, 4) | 0x38b5c8 | CALL@0x38b5e4 |
| size | (register, 0x40a8, 4) | 0x38b5a4 | INT_ADD@0x38b5b4 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 91

## Decompiler AST

Nodes: 209 | Edges: 208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b560 | — |
| block_1 | BlockNode | B1 | 0x38b5a4 | — |
| block_2 | BlockNode | B2 | 0x38b5c4 | — |
| block_3 | BlockNode | B3 | 0x38b6a4 | — |
| block_4 | BlockNode | B4 | 0x38b5c8 | — |
| block_5 | BlockNode | B5 | 0x38b5ec | — |
| block_6 | BlockNode | B6 | 0x38b60c | — |
| block_7 | BlockNode | B7 | 0x38b630 | — |
| block_8 | BlockNode | B8 | 0x38b648 | — |
| block_9 | BlockNode | B9 | 0x38b668 | — |
| block_10 | BlockNode | B10 | 0x38b684 | — |
| block_11 | BlockNode | B11 | 0x38b6a8 | — |
| block_12 | BlockNode | B12 | 0x38b68c | — |
| block_13 | BlockNode | B13 | 0x38b6a4 | — |
| stmt_0 | StmtNode | load | 0x38b578 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38b578 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x38b580 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x323400, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x38b584 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38b584 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x38b590 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32c490, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38b598 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 4) (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38b59c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x38b5a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x38b5c8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x38b5a0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x38b5a4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000139, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38b5a4 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000129, 8), (unique, 0x10000131, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38b5a4 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38b5a4 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38b5a4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x10000139, 8) | — | — |
| stmt_30 | StmtNode | load | 0x38b5a8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38b5a8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x38b5ac | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38b5ac | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | call | 0x38b5b0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38b5b4 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38b5b8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38b5bc | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x38b5c0 | 23 |
| expr_47 | ExprNode | None (ram, 0x38b5a4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x38b5c0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000131, 8) (register, 0x40b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38b5c4 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x38b5c4 | 26 |
| expr_53 | ExprNode | None (ram, 0x38b6a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x38b5c8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x38b5c8 | 28 |
| expr_57 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38b5c8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x38b5d8 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x38b5d8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x38b5e4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (unique, 0x4... | — | — |
| stmt_66 | StmtNode | assignment | 0x38b5e8 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x38b5e8 | 34 |
| expr_69 | ExprNode | None (ram, 0x38b6a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x38b604 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_72 | StmtNode | assignment | 0x38b608 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x38b608 | 37 |
| expr_75 | ExprNode | None (ram, 0x38b6a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x38b60c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | load | 0x38b610 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x38b610 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x38b614 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x323400, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x38b614 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7f, 4) | — | — |
| stmt_86 | StmtNode | load | 0x38b618 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38b618 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x38b624 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32c490, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x38b624 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38b628 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x38b62c | 48 |
| expr_97 | ExprNode | None (ram, 0x38b648, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x38b634 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0xfffffffffffffff8, 8), (unique, 0x10000141, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x38b634 | 50 |
| expr_101 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x38b638 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000149, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x38b638 | 52 |
| expr_105 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x38b63c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x10000151, 8), (const, 0x3, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x38b63c | 54 |
| expr_109 | ExprNode | (unique, 0x10000151, 8) (unique, 0x24100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x38b640 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38b640 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38b648 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (unique, 0x22f... | — | — |
| stmt_116 | StmtNode | assignment | 0x38b648 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x38b650 | 59 |
| expr_119 | ExprNode | None (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38b650 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xad, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x38b654 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x38b660 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_126 | StmtNode | assignment | 0x38b660 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x38b664 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x38b664 | 65 |
| expr_131 | ExprNode | None (ram, 0x38b6a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x38b668 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x38b668 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x38b66c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x323400, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x38b66c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xbe, 4) | — | — |
| stmt_140 | StmtNode | load | 0x38b670 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x38b670 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x38b67c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x32c490, 8), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x38b67c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x38b680 | 74 |
| expr_149 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x38b684 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x38b684 | 76 |
| expr_153 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000119, 8), (unique, 0x10000121, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x38b684 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | branch | 0x38b688 | 78 |
| expr_157 | ExprNode | None (ram, 0x38b6a8, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | load | 0x38b68c | 79 |
| expr_159 | ExprNode | (unique, 0x10000159, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x38b68c | 80 |
| expr_161 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x38b68c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (unique, 0x10000159, 8) | — | — |
| stmt_164 | StmtNode | load | 0x38b690 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x38b690 | 83 |
| expr_167 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x38b698 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x38b698 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_172 | StmtNode | call | 0x38b69c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_174 | StmtNode | assignment | 0x38b69c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xda, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x38b6a0 | 88 |
| expr_177 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x38b6a0 | 89 |
| expr_179 | ExprNode | None (ram, 0x38b684, 1), (unique, 0x31400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x38b6a0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000121, 8) (register, 0x40b0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x38b6a8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x38b6a8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x38b6a8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | return | 0x38b6bc | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | return | 0x38b6bc | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | return | 0x38b6bc | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b578 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x38b578 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x38b580 | (register, 0x4000, 8) = (ram, 0x323400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323400, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x38b584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x38b584 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x38b590 | (register, 0x4000, 8) = (ram, 0x32c490, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x32c490, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x38b598 | (register, 0x40a8, 4) = copy((const, 0x10, 4)) | (register, 0x40a8, 4) | (const, 0x10, 4) | inferred |
| 7 | 0x38b59c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x38b5a0 | if ((register, 0x108, 1)) goto (ram, 0x38b5c8, 1) |  | (ram, 0x38b5c8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x38b5a0 | (unique, 0x10000129, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x38b5a4 | (unique, 0x10000139, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000139, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 11 | 0x38b5a4 | (register, 0x40b8, 8) = phi((unique, 0x10000129, 8), (unique, 0x10000131, 8)) | (register, 0x40b8, 8) | (unique, 0x10000129, 8), (unique, 0x10000131, 8) | inferred |
| 12 | 0x38b5a4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x38b5a4 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x38b5a4 | (register, 0x4000, 8) = cast((unique, 0x10000139, 8)) | (register, 0x4000, 8) | (unique, 0x10000139, 8) | inferred |
| 15 | 0x38b5a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 16 | 0x38b5a8 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x38b5ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x38b5ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 19 | 0x38b5b0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x38b5b4 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4000, 4) | exact |
| 21 | 0x38b5b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 22 | 0x38b5bc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 23 | 0x38b5c0 | if ((register, 0x108, 1)) goto (ram, 0x38b5a4, 1) |  | (ram, 0x38b5a4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x38b5c0 | (unique, 0x10000131, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000131, 8) | (register, 0x40b8, 8) | inferred |
| 25 | 0x38b5c4 | (unique, 0x31500, 1) = int_equal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x38b5c4 | if ((unique, 0x31500, 1)) goto (ram, 0x38b6a4, 1) |  | (ram, 0x38b6a4, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x38b5c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 28 | 0x38b5c8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 29 | 0x38b5c8 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x38b5d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x38b5d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 32 | 0x38b5e4 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x40a8, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (r... | inferred |
| 33 | 0x38b5e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x38b5e8 | if ((unique, 0x31600, 1)) goto (ram, 0x38b6a4, 1) |  | (ram, 0x38b6a4, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x38b604 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (const, 0x4, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const,... | inferred |
| 36 | 0x38b608 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x38b608 | if ((unique, 0x31600, 1)) goto (ram, 0x38b6a4, 1) |  | (ram, 0x38b6a4, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x38b60c | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x38b610 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x38b610 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x38b614 | (register, 0x4000, 8) = (ram, 0x323400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323400, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x38b614 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7f, 4) | inferred |
| 43 | 0x38b618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x38b618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 45 | 0x38b624 | (register, 0x4000, 8) = (ram, 0x32c490, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x32c490, 8), (register, 0x4040, 8) | inferred |
| 46 | 0x38b624 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | inferred |
| 47 | 0x38b628 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x38b62c | if ((register, 0x108, 1)) goto (ram, 0x38b648, 1) |  | (ram, 0x38b648, 1), (register, 0x108, 1) | inferred |
| 49 | 0x38b634 | (register, 0x4040, 8) = (const, 0xfffffffffffffff8, 8) - (unique, 0x10000141, 8) | (register, 0x4040, 8) | (const, 0xfffffffffffffff8, 8), (unique, 0x10000141, 8) | exact |
| 50 | 0x38b634 | (unique, 0x10000141, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x38b638 | (unique, 0x24100, 8) = (unique, 0x10000149, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (unique, 0x10000149, 8), (register, 0x4040, 8) | exact |
| 52 | 0x38b638 | (unique, 0x10000149, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x38b63c | (register, 0x4040, 8) = int_right((unique, 0x10000151, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (unique, 0x10000151, 8), (const, 0x3, 8) | inferred |
| 54 | 0x38b63c | (unique, 0x10000151, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000151, 8) | (unique, 0x24100, 8) | inferred |
| 55 | 0x38b640 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 56 | 0x38b640 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 57 | 0x38b648 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (unique, 0x22f00, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x22f00, 4) | inferred |
| 58 | 0x38b648 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 59 | 0x38b650 | (ram, 0x32e430, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 60 | 0x38b650 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xad, 4) | inferred |
| 61 | 0x38b654 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 62 | 0x38b660 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 63 | 0x38b660 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | inferred |
| 64 | 0x38b664 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x38b664 | if ((unique, 0x31600, 1)) goto (ram, 0x38b6a4, 1) |  | (ram, 0x38b6a4, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x38b668 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x38b668 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x38b66c | (register, 0x4000, 8) = (ram, 0x323400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323400, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x38b66c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xbe, 4) | inferred |
| 70 | 0x38b670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x38b670 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 72 | 0x38b67c | (register, 0x4000, 8) = (ram, 0x32c490, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x32c490, 8), (register, 0x4040, 8) | inferred |
| 73 | 0x38b67c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc4, 4) | inferred |
| 74 | 0x38b680 | (unique, 0x10000119, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x38b684 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 76 | 0x38b684 | (register, 0x40b0, 8) = phi((unique, 0x10000119, 8), (unique, 0x10000121, 8)) | (register, 0x40b0, 8) | (unique, 0x10000119, 8), (unique, 0x10000121, 8) | inferred |
| 77 | 0x38b684 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 78 | 0x38b688 | if ((register, 0x108, 1)) goto (ram, 0x38b6a8, 1) |  | (ram, 0x38b6a8, 1), (register, 0x108, 1) | inferred |
| 79 | 0x38b68c | (unique, 0x10000159, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000159, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 80 | 0x38b68c | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 81 | 0x38b68c | (register, 0x4000, 8) = cast((unique, 0x10000159, 8)) | (register, 0x4000, 8) | (unique, 0x10000159, 8) | inferred |
| 82 | 0x38b690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 83 | 0x38b690 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x38b698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x38b698 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 86 | 0x38b69c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 87 | 0x38b69c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xda, 4) | inferred |
| 88 | 0x38b6a0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x38b6a0 | if ((unique, 0x31400, 1)) goto (ram, 0x38b684, 1) |  | (ram, 0x38b684, 1), (unique, 0x31400, 1) | inferred |
| 90 | 0x38b6a0 | (unique, 0x10000121, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000121, 8) | (register, 0x40b0, 8) | inferred |
| 91 | 0x38b6a8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x38b6a8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x38b6a8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x38b6bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x38b6bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x38b6bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x38b560\n0x38b5a0"]
    BB1["Block 1\n0x38b5a4\n0x38b5c0"]
    BB2["Block 2\n0x38b5c4\n0x38b5c4"]
    BB3["Block 3\n0x38b6a4\n0x38b6bc"]
    BB4["Block 4\n0x38b5c8\n0x38b5e8"]
    BB5["Block 5\n0x38b5ec\n0x38b608"]
    BB6["Block 6\n0x38b60c\n0x38b62c"]
    BB7["Block 7\n0x38b630\n0x38b644"]
    BB8["Block 8\n0x38b648\n0x38b664"]
    BB9["Block 9\n0x38b668\n0x38b680"]
    BB10["Block 10\n0x38b684\n0x38b688"]
    BB11["Block 11\n0x38b6a8\n0x38b6bc"]
    BB12["Block 12\n0x38b68c\n0x38b6a0"]
    BB13["Block 13\n0x38b6a4\n0x38b6bc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b560 | 0x38b5a0 | 0 | 2 |
| 1 | 0x38b5a4 | 0x38b5c0 | 2 | 2 |
| 2 | 0x38b5c4 | 0x38b5c4 | 1 | 2 |
| 3 | 0x38b6a4 | 0x38b6bc | 1 | 0 |
| 4 | 0x38b5c8 | 0x38b5e8 | 2 | 2 |
| 5 | 0x38b5ec | 0x38b608 | 1 | 2 |
| 6 | 0x38b60c | 0x38b62c | 1 | 2 |
| 7 | 0x38b630 | 0x38b644 | 1 | 1 |
| 8 | 0x38b648 | 0x38b664 | 2 | 2 |
| 9 | 0x38b668 | 0x38b680 | 1 | 1 |
| 10 | 0x38b684 | 0x38b688 | 2 | 2 |
| 11 | 0x38b6a8 | 0x38b6bc | 1 | 0 |
| 12 | 0x38b68c | 0x38b6a0 | 1 | 2 |
| 13 | 0x38b6a4 | 0x38b6bc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x38b560\n0x38b5a3"]
    BB1["Block 1\n0x38b5a4\n0x38b5c3"]
    BB2["Block 2\n0x38b5c4\n0x38b5c7"]
    BB3["Block 3\n0x38b5c8\n0x38b5eb"]
    BB4["Block 4\n0x38b5ec\n0x38b60b"]
    BB5["Block 5\n0x38b60c\n0x38b62f"]
    BB6["Block 6\n0x38b630\n0x38b647"]
    BB7["Block 7\n0x38b648\n0x38b667"]
    BB8["Block 8\n0x38b668\n0x38b683"]
    BB9["Block 9\n0x38b684\n0x38b68b"]
    BB10["Block 10\n0x38b68c\n0x38b6a3"]
    BB11["Block 11\n0x38b6a4\n0x38b6a7"]
    BB12["Block 12\n0x38b6a8\n0x38b6bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b560 | 0x38b5a3 | 17 |
| 1 | 0x38b5a4 | 0x38b5c3 | 8 |
| 2 | 0x38b5c4 | 0x38b5c7 | 1 |
| 3 | 0x38b5c8 | 0x38b5eb | 9 |
| 4 | 0x38b5ec | 0x38b60b | 8 |
| 5 | 0x38b60c | 0x38b62f | 9 |
| 6 | 0x38b630 | 0x38b647 | 6 |
| 7 | 0x38b648 | 0x38b667 | 8 |
| 8 | 0x38b668 | 0x38b683 | 7 |
| 9 | 0x38b684 | 0x38b68b | 2 |
| 10 | 0x38b68c | 0x38b6a3 | 6 |
| 11 | 0x38b6a4 | 0x38b6a7 | 1 |
| 12 | 0x38b6a8 | 0x38b6bf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RtDict * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323400, 8) |
| call_arg | callee: (ram, 0x32c490, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x323400, 8) |
| call_arg | callee: (ram, 0x32c490, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x323400, 8) |
| call_arg | callee: (ram, 0x32c490, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictStreamWrite["RtDictStreamWrite"]
    _rwSListGetEnd_callee["_rwSListGetEnd"]
    RtDictStreamWrite -->|"call"| _rwSListGetEnd_callee
    _rwSListGetBegin_callee["_rwSListGetBegin"]
    RtDictStreamWrite -->|"call"| _rwSListGetBegin_callee
    None_callee[""]
    RtDictStreamWrite --->|"indirect"| None_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RtDictStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RtDictStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwSListGetEnd_callee["_rwSListGetEnd"]
    RtDictStreamWrite -->|"call"| _rwSListGetEnd_callee
    _rwSListGetBegin_callee["_rwSListGetBegin"]
    RtDictStreamWrite -->|"call"| _rwSListGetBegin_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RtDictStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RtDictStreamWrite -->|"call"| RwStreamWrite_callee
    _rwSListGetEnd_callee["_rwSListGetEnd"]
    RtDictStreamWrite -->|"call"| _rwSListGetEnd_callee
    _rwSListGetBegin_callee["_rwSListGetBegin"]
    RtDictStreamWrite -->|"call"| _rwSListGetBegin_callee
    None_callee[""]
    RtDictStreamWrite --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListGetEnd` | `—` | `0x323400` | `0x38b580` | No | Yes | _rwSListGetEnd |
| `_rwSListGetBegin` | `—` | `0x32c490` | `0x38b590` | No | Yes | _rwSListGetBegin |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38b5b0` | Yes | No |  |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x38b5e4` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x38b604` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwSListGetEnd` | `—` | `0x323400` | `0x38b614` | No | Yes | _rwSListGetEnd |
| `_rwSListGetBegin` | `—` | `0x32c490` | `0x38b624` | No | Yes | _rwSListGetBegin |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x38b650` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x38b660` | No | Yes | RwStreamWrite |
| `_rwSListGetEnd` | `—` | `0x323400` | `0x38b66c` | No | Yes | _rwSListGetEnd |
| `_rwSListGetBegin` | `—` | `0x32c490` | `0x38b67c` | No | Yes | _rwSListGetBegin |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38b69c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869b50` | — | — | INDIRECTION | No | Yes |
| `0x893740` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RtDictStreamWrite | — | WRITE | Yes | Yes |
