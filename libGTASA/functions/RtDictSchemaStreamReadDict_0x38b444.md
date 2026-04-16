# Function: `RtDictSchemaStreamReadDict`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b444` |
| **Signature** | `RtDict * RtDictSchemaStreamReadDict(RtDictSchema * schema, RwStream * stream)` |
| **Return Type** | `RtDict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x38b444` .. `0x38b55f` |

## Function Metadata

**Comment:**

rtdict.cpp:666
DWARF DIE: 167e27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b444
 * Signature: RtDict * RtDictSchemaStreamReadDict(RtDictSchema * schema, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RtDictSchemaCreateDict @ 0x38ae60 | (global)
 * CALLEE: _rwSListGetNewEntry @ 0x322840 | (global)
 * CALLEE: RtDictDestroy @ 0x38b2d0 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: undefined8 * | undefined8
 * TYPE: RtDictSchema * | RtDictSchema
 * TYPE: RtDict * | RtDict
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RtDictEntryType void * | typedef RtDictEntryType void
 * TYPE: int[2] | int[2
 * TYPE: uint | uint
 */

/* rtdict.cpp:666
   DWARF DIE: 167e27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtDict * RtDictSchemaStreamReadDict(RtDictSchema *schema,RwStream *stream)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RtDict *pRVar3;
  undefined8 *puVar4;
  RtDictEntryType pvVar5;
  int local_40 [2];
  uint local_38;
  RwUInt32 local_34;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RtDict * dict@[???]
                       Unresolved local var: BinaryDict binDict@[???] */
  RVar1 = RwStreamFindChunk(stream,1,&local_34,&local_38);
  if (RVar1 != 0) {
    if (local_38 < schema->compatibilityVersion) {
      pRVar3 = (*schema->streamReadCompatibilityCB)(stream);
      return pRVar3;
    }
    RVar2 = RwStreamRead(stream,local_40,local_34);
    if (RVar2 != 0) {
      RwMemNative32(local_40,4);
      pRVar3 = RtDictSchemaCreateDict(schema);
      if (pRVar3 == (RtDict *)0x0) {
        return (RtDict *)0x0;
      }
      while( true ) {
        if (local_40[0] == 0) {
          return pRVar3;
        }
        local_40[0] = local_40[0] + -1;
        RVar1 = RwStreamFindChunk(stream,schema->entryChunkType,&local_34,&local_38);
        if ((RVar1 == 0) ||
           (pvVar5 = (*schema->streamReadCB)(stream), pvVar5 == (RtDictEntryType)0x0)) break;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RtDictEntryType entry@[???]
                       Begin: inline RtDictEntryType RtDictAddEntry(RtDict * dict, RtDictEntryType
                       entry) */
        puVar4 = _rwSListGetNewEntry(pRVar3->entries,pRVar3->schema->dictChunkType | 0x30000);
        *puVar4 = pvVar5;
        (*pRVar3->schema->addRefCB)(pvVar5);
        (*schema->destroyCB)(pvVar5);
      }
      RtDictDestroy(pRVar3);
    }
  }
  return (RtDict *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b444` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x38b444` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38b464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38b468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38b470` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4008, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 5 | `0x38b470` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x38b470` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x38b470` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x38b474` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x38b474` | **CBRANCH** | `` | `(ram, 0x38b544, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x38b47c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x38b47c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x38b480` | **INT_LESS** | `(register, 0x105, 1)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 13 | `0x38b484` | **CBRANCH** | `` | `(ram, 0x38b49c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x38b488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x38b488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x38b490` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x38b4a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x8, 8), (stack...` | Direct function call |
| 18 | `0x38b4a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x38b4ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x38b4ac` | **CBRANCH** | `` | `(ram, 0x38b544, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x38b4b8` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 22 | `0x38b4b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x38b4c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x38ae60, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x38b4c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x38b4c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x38b4c8` | **CBRANCH** | `` | `(ram, 0x38b500, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x38b4d0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 28 | `0x38b4d0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 29 | `0x38b4d0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x38b4d0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x38b4d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x38b4d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x38b4d8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x30000, 4)` | Bitwise OR |
| 34 | `0x38b4dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322840, 8), (unique, 0x48700, 8), (unique, 0x59b00, 4)` | Direct function call |
| 35 | `0x38b4dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x38b4e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8)` | Store value to memory address |
| 37 | `0x38b4e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 38 | `0x38b4e4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x38b4ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x38b4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x38b4f0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x38b4f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x38b4f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x38b4f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x38b4fc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x38b4fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x38b500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x38b504` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 49 | `0x38b50c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x38b50c` | **CBRANCH** | `` | `(ram, 0x38b548, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x38b510` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x38b510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x38b514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x38b518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x38b520` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 56 | `0x38b520` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100000f6, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x38b520` | **COPY** | `(unique, 0x100000f6, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 58 | `0x38b524` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x38b524` | **CBRANCH** | `` | `(ram, 0x38b53c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x38b528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x38b528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x38b530` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x38b530` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x38b538` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x38b538` | **CBRANCH** | `` | `(ram, 0x38b4d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x38b53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x38b540` | **CALL** | `` | `(ram, 0x38b2d0, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x38b540` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x38b548` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x38b548` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x38b548` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 72 | `0x38b548` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 73 | `0x38b55c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 74 | `0x38b55c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 75 | `0x38b55c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 76 | `0x38b55c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 576 | 576 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 106 | 576 | 470 |
| RVar2 | (register, 0x4000, 4) | ? | — | 106 | 107 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 45 | 46 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 148 | 149 | 1 |
| puVar4 | (register, 0x4000, 8) | ? | — | 176 | 178 | 2 |
| schema | (register, 0x4000, 8) | ? | — | 115 | 701 | 586 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 69 | 711 | 642 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 115 | 708 | 593 |
| stream | (register, 0x4008, 8) | ? | — | 45 | 156 | 111 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 156 | 192 | 36 |
| local_40 | (unique, 0x100000f6, 4) | ? | — | 550 | 715 | 165 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 546 | 546 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 546 | 547 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 547 | 548 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 548 | 549 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 549 | 557 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 552 | 553 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 553 | 554 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 554 | 557 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 123 | 557 | 434 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 550 | 559 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 551 | 559 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 555 | 559 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 555 | 555 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 561 | 561 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 54 | 561 | 507 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| schema | RtDictSchema * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar4 | undefined8 * | (register, 0x4000, 8) |
| schema | RtDictSchema * | (register, 0x4000, 8) |
| pRVar3 | RtDict * | (register, 0x4000, 8) |
| pRVar3 | RtDict * | (register, 0x4000, 8) |
| pvVar5 | typedef RtDictEntryType void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x38b500 | INT_ADD@0x38b504, INT_EQUAL@0x38b50c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x38b53c | INDIRECT@0x38b540 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 68

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b444 | — |
| block_1 | BlockNode | B1 | 0x38b478 | — |
| block_2 | BlockNode | B2 | 0x38b488 | — |
| block_3 | BlockNode | B3 | 0x38b49c | — |
| block_4 | BlockNode | B4 | 0x38b4b0 | — |
| block_5 | BlockNode | B5 | 0x38b500 | — |
| block_6 | BlockNode | B6 | 0x38b510 | — |
| block_7 | BlockNode | B7 | 0x38b528 | — |
| block_8 | BlockNode | B8 | 0x38b53c | — |
| block_9 | BlockNode | B9 | 0x38b4d0 | — |
| block_10 | BlockNode | B10 | 0x38b548 | — |
| block_11 | BlockNode | B11 | 0x38b548 | — |
| block_12 | BlockNode | B12 | 0x38b544 | — |
| stmt_0 | StmtNode | assignment | 0x38b444 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38b444 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38b464 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38b468 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x38b470 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_10 | StmtNode | assignment | 0x38b470 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38b470 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38b470 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38b474 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x38b474 | 9 |
| expr_19 | ExprNode | None (ram, 0x38b544, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x38b47c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38b47c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38b480 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x38b484 | 13 |
| expr_27 | ExprNode | None (ram, 0x38b49c, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | load | 0x38b488 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38b488 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_32 | StmtNode | call | 0x38b490 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | call | 0x38b4a8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x38b4a8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x6a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38b4ac | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x38b4ac | 20 |
| expr_41 | ExprNode | None (ram, 0x38b544, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x38b4b8 | 21 |
| expr_43 | ExprNode | None (ram, 0x324250, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38b4b8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x70, 4) | — | — |
| stmt_46 | StmtNode | call | 0x38b4c0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x38ae60, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x38b4c0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x73, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38b4c8 | 25 |
| expr_51 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x38b4c8 | 26 |
| expr_53 | ExprNode | None (ram, 0x38b500, 1), (unique, 0x31400, 1) | — | — |
| stmt_54 | StmtNode | load | 0x38b4d0 | 27 |
| expr_55 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x38b4d0 | 28 |
| expr_57 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x38b4d0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x38b4d0 | 30 |
| expr_61 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x38b4d4 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38b4d4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x38b4d8 | 33 |
| expr_67 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x30000, 4) | — | — |
| stmt_68 | StmtNode | call | 0x38b4dc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x322840, 8), (unique, 0x48700, 8), (unique, 0x59... | — | — |
| stmt_70 | StmtNode | assignment | 0x38b4dc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xb0, 4) | — | — |
| stmt_72 | StmtNode | store | 0x38b4e0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | load | 0x38b4e4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x38b4e4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x38b4ec | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x38b4ec | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | call | 0x38b4f0 | 41 |
| expr_83 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x38b4f0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xba, 4) | — | — |
| stmt_86 | StmtNode | load | 0x38b4f4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38b4f4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | call | 0x38b4fc | 45 |
| expr_91 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x38b4fc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38b500 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x38b504 | 48 |
| expr_97 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x38b50c | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffc0, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x38b50c | 50 |
| expr_101 | ExprNode | None (ram, 0x38b548, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | load | 0x38b510 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x38b510 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x38b514 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x38b518 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x38b520 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4008, 8), (unique, 0x4... | — | — |
| stmt_112 | StmtNode | assignment | 0x38b520 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x100000f6, 4), (const, 0x94, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38b520 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f6, 4) (unique, 0x78c00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38b524 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x38b524 | 59 |
| expr_119 | ExprNode | None (ram, 0x38b53c, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | load | 0x38b528 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x38b528 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_124 | StmtNode | call | 0x38b530 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x38b530 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x9c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x38b538 | 64 |
| expr_129 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x38b538 | 65 |
| expr_131 | ExprNode | None (ram, 0x38b4d0, 1), (unique, 0x31400, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x38b53c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | call | 0x38b540 | 67 |
| expr_135 | ExprNode | None (ram, 0x38b2d0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x38b540 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xa2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x38b548 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x38b548 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x38b548 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x38b548 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | return | 0x38b55c | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | return | 0x38b55c | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | return | 0x38b55c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | return | 0x38b55c | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b444 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x38b444 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x38b464 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 3 | 0x38b468 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 4 | 0x38b470 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4008, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4008, 8), (const, 0x1, 4), (unique... | inferred |
| 5 | 0x38b470 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2d, 4) | inferred |
| 6 | 0x38b470 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2d, 4) | inferred |
| 7 | 0x38b470 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2d, 4) | inferred |
| 8 | 0x38b474 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x38b474 | if ((unique, 0x31500, 1)) goto (ram, 0x38b544, 1) |  | (ram, 0x38b544, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x38b47c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x38b47c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x38b480 | (register, 0x105, 1) = int_less((stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4) | inferred |
| 13 | 0x38b484 | if ((register, 0x105, 1)) goto (ram, 0x38b49c, 1) |  | (ram, 0x38b49c, 1), (register, 0x105, 1) | inferred |
| 14 | 0x38b488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x38b488 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 16 | 0x38b490 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x38b4a8 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4008, 8), (register, 0x8, 8), (stack, 0xffffffffffffffcc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x8, 8), (sta... | inferred |
| 18 | 0x38b4a8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x6a, 4) | inferred |
| 19 | 0x38b4ac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x38b4ac | if ((unique, 0x31500, 1)) goto (ram, 0x38b544, 1) |  | (ram, 0x38b544, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x38b4b8 | (ram, 0x324250, 8)((register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x324250, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 22 | 0x38b4b8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x70, 4) | inferred |
| 23 | 0x38b4c0 | (register, 0x4000, 8) = (ram, 0x38ae60, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x38ae60, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x38b4c0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x73, 4) | inferred |
| 25 | 0x38b4c8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x38b4c8 | if ((unique, 0x31400, 1)) goto (ram, 0x38b500, 1) |  | (ram, 0x38b500, 1), (unique, 0x31400, 1) | inferred |
| 27 | 0x38b4d0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 28 | 0x38b4d0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 29 | 0x38b4d0 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x38b4d0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x38b4d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x38b4d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 33 | 0x38b4d8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x30000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x30000, 4) | inferred |
| 34 | 0x38b4dc | (register, 0x4000, 8) = (ram, 0x322840, 8)((unique, 0x48700, 8), (unique, 0x59b00, 4)) | (register, 0x4000, 8) | (ram, 0x322840, 8), (unique, 0x48700, 8), (unique, 0x59b00, 4) | inferred |
| 35 | 0x38b4dc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xb0, 4) | inferred |
| 36 | 0x38b4e0 | *((register, 0x4000, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 37 | 0x38b4e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 38 | 0x38b4e4 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x38b4ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x38b4ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 41 | 0x38b4f0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x38b4f0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xba, 4) | inferred |
| 43 | 0x38b4f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x38b4f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 45 | 0x38b4fc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x38b4fc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4) | inferred |
| 47 | 0x38b500 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 48 | 0x38b504 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffc0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4) | exact |
| 49 | 0x38b50c | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0x0, 4) | inferred |
| 50 | 0x38b50c | if ((unique, 0x31500, 1)) goto (ram, 0x38b548, 1) |  | (ram, 0x38b548, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x38b510 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x38b510 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 53 | 0x38b514 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 54 | 0x38b518 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 55 | 0x38b520 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (u... | inferred |
| 56 | 0x38b520 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x100000f6, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x100000f6, 4), (const, 0x94, 4) | inferred |
| 57 | 0x38b520 | (unique, 0x100000f6, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100000f6, 4) | (unique, 0x78c00, 4) | inferred |
| 58 | 0x38b524 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x38b524 | if ((unique, 0x31500, 1)) goto (ram, 0x38b53c, 1) |  | (ram, 0x38b53c, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x38b528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x38b528 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 62 | 0x38b530 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x38b530 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x9c, 4) | inferred |
| 64 | 0x38b538 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x38b538 | if ((unique, 0x31400, 1)) goto (ram, 0x38b4d0, 1) |  | (ram, 0x38b4d0, 1), (unique, 0x31400, 1) | inferred |
| 66 | 0x38b53c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 67 | 0x38b540 | (ram, 0x38b2d0, 8)((register, 0x4000, 8)) |  | (ram, 0x38b2d0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x38b540 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xa2, 4) | inferred |
| 69 | 0x38b548 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x38b548 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x38b548 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x38b548 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x38b55c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x38b55c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x38b55c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x38b55c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x38b444\n0x38b474"]
    BB1["Block 1\n0x38b478\n0x38b484"]
    BB2["Block 2\n0x38b488\n0x38b55c"]
    BB3["Block 3\n0x38b49c\n0x38b4ac"]
    BB4["Block 4\n0x38b4b0\n0x38b4c8"]
    BB5["Block 5\n0x38b500\n0x38b50c"]
    BB6["Block 6\n0x38b510\n0x38b524"]
    BB7["Block 7\n0x38b528\n0x38b538"]
    BB8["Block 8\n0x38b53c\n0x38b540"]
    BB9["Block 9\n0x38b4d0\n0x38b4fc"]
    BB10["Block 10\n0x38b548\n0x38b55c"]
    BB11["Block 11\n0x38b548\n0x38b55c"]
    BB12["Block 12\n0x38b544\n0x38b55c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b444 | 0x38b474 | 0 | 2 |
| 1 | 0x38b478 | 0x38b484 | 1 | 2 |
| 2 | 0x38b488 | 0x38b55c | 1 | 0 |
| 3 | 0x38b49c | 0x38b4ac | 1 | 2 |
| 4 | 0x38b4b0 | 0x38b4c8 | 1 | 2 |
| 5 | 0x38b500 | 0x38b50c | 2 | 2 |
| 6 | 0x38b510 | 0x38b524 | 1 | 2 |
| 7 | 0x38b528 | 0x38b538 | 1 | 2 |
| 8 | 0x38b53c | 0x38b540 | 2 | 1 |
| 9 | 0x38b4d0 | 0x38b4fc | 1 | 1 |
| 10 | 0x38b548 | 0x38b55c | 1 | 0 |
| 11 | 0x38b548 | 0x38b55c | 1 | 0 |
| 12 | 0x38b544 | 0x38b55c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x38b444\n0x38b477"]
    BB1["Block 1\n0x38b478\n0x38b487"]
    BB2["Block 2\n0x38b488\n0x38b49b"]
    BB3["Block 3\n0x38b49c\n0x38b4af"]
    BB4["Block 4\n0x38b4b0\n0x38b4cb"]
    BB5["Block 5\n0x38b4cc\n0x38b4cf"]
    BB6["Block 6\n0x38b4d0\n0x38b4ff"]
    BB7["Block 7\n0x38b500\n0x38b50f"]
    BB8["Block 8\n0x38b510\n0x38b527"]
    BB9["Block 9\n0x38b528\n0x38b53b"]
    BB10["Block 10\n0x38b53c\n0x38b543"]
    BB11["Block 11\n0x38b544\n0x38b547"]
    BB12["Block 12\n0x38b548\n0x38b55f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b444 | 0x38b477 | 13 |
| 1 | 0x38b478 | 0x38b487 | 4 |
| 2 | 0x38b488 | 0x38b49b | 5 |
| 3 | 0x38b49c | 0x38b4af | 5 |
| 4 | 0x38b4b0 | 0x38b4cb | 7 |
| 5 | 0x38b4cc | 0x38b4cf | 1 |
| 6 | 0x38b4d0 | 0x38b4ff | 12 |
| 7 | 0x38b500 | 0x38b50f | 4 |
| 8 | 0x38b510 | 0x38b527 | 6 |
| 9 | 0x38b528 | 0x38b53b | 5 |
| 10 | 0x38b53c | 0x38b543 | 2 |
| 11 | 0x38b544 | 0x38b547 | 1 |
| 12 | 0x38b548 | 0x38b55f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 4 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | schema | RtDictSchema * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x38ae60, 8) |
| call_arg | callee: (ram, 0x322840, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x38b2d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictSchemaStreamReadDict["RtDictSchemaStreamReadDict"]
    RtDictSchemaStreamReadDict_caller["RtDictSchemaStreamReadDict"]
    RtDictSchemaStreamReadDict_caller --> RtDictSchemaStreamReadDict
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RtDictSchemaStreamReadDict -->|"call"| RwStreamFindChunk_callee
    None_callee[""]
    RtDictSchemaStreamReadDict --->|"indirect"| None_callee
    RwStreamRead_callee["RwStreamRead"]
    RtDictSchemaStreamReadDict -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RtDictSchemaStreamReadDict -->|"call"| RwMemNative32_callee
    RtDictSchemaCreateDict_callee["RtDictSchemaCreateDict"]
    RtDictSchemaStreamReadDict -->|"call"| RtDictSchemaCreateDict_callee
    _rwSListGetNewEntry_callee["_rwSListGetNewEntry"]
    RtDictSchemaStreamReadDict -->|"call"| _rwSListGetNewEntry_callee
    None_callee[""]
    RtDictSchemaStreamReadDict --->|"indirect"| None_callee
    None_callee[""]
    RtDictSchemaStreamReadDict --->|"indirect"| None_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RtDictSchemaStreamReadDict -->|"call"| RwStreamFindChunk_callee
    None_callee[""]
    RtDictSchemaStreamReadDict --->|"indirect"| None_callee
    RtDictDestroy_callee["RtDictDestroy"]
    RtDictSchemaStreamReadDict -->|"call"| RtDictDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtDictSchemaStreamReadDict` | `—` | `0x319190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x38b470` | No | Yes | RwStreamFindChunk |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38b490` | Yes | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x38b4a8` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x38b4b8` | No | Yes | RwMemNative32 |
| `RtDictSchemaCreateDict` | `—` | `0x38ae60` | `0x38b4c0` | No | No |  |
| `_rwSListGetNewEntry` | `—` | `0x322840` | `0x38b4dc` | No | Yes | _rwSListGetNewEntry |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38b4f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38b4fc` | Yes | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x38b520` | No | Yes | RwStreamFindChunk |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38b530` | Yes | No |  |
| `RtDictDestroy` | `—` | `0x38b2d0` | `0x38b540` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d978` | — | — | DATA | No | Yes |
| `0x31919c` | RtDictSchemaStreamReadDict | — | COMPUTED_CALL | Yes | Yes |
| `0x869b48` | — | — | INDIRECTION | No | Yes |
| `0x893718` | — | — | DATA | No | Yes |
