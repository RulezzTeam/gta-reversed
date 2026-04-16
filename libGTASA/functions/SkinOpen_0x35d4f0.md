# Function: `SkinOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35d4f0` |
| **Signature** | `void * SkinOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x35d4f0` .. `0x35d5bf` |

## Function Metadata

**Comment:**

rpskin.cpp:558
DWARF DIE: 92e84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35d4f0
 * Signature: void * SkinOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineGetPluginOffset @ 0x31a770 | (global)
 * CALLEE: _rpSkinPipelinesCreate @ 0x31ffd0 | (global)
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: uint | uint
 */

/* rpskin.cpp:558
   DWARF DIE: 92e84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * SkinOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  RwUInt32 pipes;
  RwInt32 RVar1;
  uint uVar2;
  
  if (_rpSkinGlobals.module.numInstances == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 pipes@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwBool success@[???]
                       Begin: inline RwBool MatfxPluginIsAttached(void) */
    RVar1 = RwEngineGetPluginOffset(0x120);
    uVar2 = 3;
                    /* Begin: inline RwBool ToonPluginIsAttached(void) */
    if (RVar1 == -1) {
      uVar2 = 1;
    }
    RVar1 = RwEngineGetPluginOffset(0x12e);
    pipes = uVar2 | 4;
    if (RVar1 == -1) {
      pipes = uVar2;
    }
    _rpSkinPipelinesCreate(pipes);
    _rpSkinGlobals.freeList =
         RwFreeListCreateAndPreallocateSpace
                   (0x68,_rpSkinFreeListBlockSize,4,_rpSkinFreeListPreallocBlocks,&_rpSkinFreeList);
    _rpSkinGlobals.matrixCache.unaligned =
         (SkinUnaligned)(**(code **)((long)RwEngineInstance + 0x248))(0x400f);
    memset(_rpSkinGlobals.matrixCache.unaligned,0,0x400f);
    _rpSkinGlobals.matrixCache.aligned =
         (RwMatrix *)((long)_rpSkinGlobals.matrixCache.unaligned + 0xfU & 0xfffffffffffffff0);
  }
  _rpSkinGlobals.module.numInstances = _rpSkinGlobals.module.numInstances + 1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35d510` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9947cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x35d510` | **CBRANCH** | `` | `(ram, 0x35d5a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x35d518` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a770, 8), (const, 0x120, 4)` | Direct function call |
| 3 | `0x35d518` | **INDIRECT** | `(ram, 0x9521e8, 4)` | `(ram, 0x9521e8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x35d518` | **INDIRECT** | `(ram, 0x9521ec, 4)` | `(ram, 0x9521ec, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x35d518` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x35d518` | **INDIRECT** | `(ram, 0x9947b0, 8)` | `(ram, 0x9947b0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x35d518` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x35d518` | **INDIRECT** | `(ram, 0x9947cc, 4)` | `(ram, 0x9947cc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x35d518` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35d51c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 11 | `0x35d520` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 12 | `0x35d528` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x35d528` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 14 | `0x35d528` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x35d52c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a770, 8), (const, 0x12e, 4)` | Direct function call |
| 16 | `0x35d52c` | **INDIRECT** | `(ram, 0x9521e8, 4)` | `(ram, 0x9521e8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35d52c` | **INDIRECT** | `(ram, 0x9521ec, 4)` | `(ram, 0x9521ec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35d52c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x35d52c` | **INDIRECT** | `(ram, 0x9947b0, 8)` | `(ram, 0x9947b0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x35d52c` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x35d52c` | **INDIRECT** | `(ram, 0x9947cc, 4)` | `(ram, 0x9947cc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35d52c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x35d530` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3c500, 4), (const, 0x4, 4)` | Bitwise OR |
| 24 | `0x35d534` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 25 | `0x35d538` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x35d538` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000045, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x35d538` | **COPY** | `(unique, 0x10000041, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 28 | `0x35d538` | **COPY** | `(unique, 0x10000045, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 29 | `0x35d53c` | **CALL** | `` | `(ram, 0x31ffd0, 8), (unique, 0x3b200, 4)` | Direct function call |
| 30 | `0x35d53c` | **INDIRECT** | `(ram, 0x9521e8, 4)` | `(ram, 0x9521e8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35d53c` | **INDIRECT** | `(ram, 0x9521ec, 4)` | `(ram, 0x9521ec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x35d53c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x35d53c` | **INDIRECT** | `(ram, 0x9947b0, 8)` | `(ram, 0x9947b0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x35d53c` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x35d53c` | **INDIRECT** | `(ram, 0x9947cc, 4)` | `(ram, 0x9947cc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x35d53c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x35d560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (const, 0x68, 4), (ram, 0x9521e8, 4), (const, 0x4...` | Direct function call |
| 38 | `0x35d560` | **INDIRECT** | `(ram, 0x9521e8, 4)` | `(ram, 0x9521e8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x35d560` | **INDIRECT** | `(ram, 0x9521ec, 4)` | `(ram, 0x9521ec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x35d560` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x35d560` | **INDIRECT** | `(ram, 0x9947b0, 8)` | `(ram, 0x9947b0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x35d560` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x35d560` | **INDIRECT** | `(ram, 0x9947cc, 4)` | `(ram, 0x9947cc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x35d560` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x35d560` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x996010, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x35d578` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x248, 8)` | Integer addition |
| 47 | `0x35d578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x35d578` | **CAST** | `(unique, 0x10000049, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 49 | `0x35d578` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 50 | `0x35d57c` | **CALLIND** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x400f, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x35d57c` | **INDIRECT** | `(ram, 0x9521e8, 4)` | `(ram, 0x9521e8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x35d57c` | **INDIRECT** | `(ram, 0x9521ec, 4)` | `(ram, 0x9521ec, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x35d57c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x35d57c` | **INDIRECT** | `(ram, 0x9947b0, 8)` | `(ram, 0x9947b0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x35d57c` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(register, 0x4000, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x35d57c` | **INDIRECT** | `(ram, 0x9947cc, 4)` | `(ram, 0x9947cc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x35d57c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x35d57c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 59 | `0x35d58c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 60 | `0x35d58c` | **INDIRECT** | `(ram, 0x9521e8, 4)` | `(ram, 0x9521e8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x35d58c` | **INDIRECT** | `(ram, 0x9521ec, 4)` | `(ram, 0x9521ec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x35d58c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x35d58c` | **INDIRECT** | `(ram, 0x9947b0, 8)` | `(register, 0x4000, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x35d58c` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x35d58c` | **INDIRECT** | `(ram, 0x9947cc, 4)` | `(ram, 0x9947cc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35d58c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35d598` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000061, 8), (const, 0xf, 8)` | Integer addition |
| 68 | `0x35d598` | **CAST** | `(unique, 0x10000061, 8)` | `(ram, 0x9947b0, 8)` | Type cast without changing bit representation |
| 69 | `0x35d59c` | **INT_AND** | `(unique, 0x10000069, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 70 | `0x35d59c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 71 | `0x35d5a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x35d5a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x9947cc, 4), (ram, 0x9947cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x35d5a4` | **MULTIEQUAL** | `(ram, 0x9521e8, 4)` | `(ram, 0x9521e8, 4), (ram, 0x9521e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x35d5a4` | **MULTIEQUAL** | `(ram, 0x9521ec, 4)` | `(ram, 0x9521ec, 4), (ram, 0x9521ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x35d5a4` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x35d5a4` | **MULTIEQUAL** | `(ram, 0x9947b0, 8)` | `(ram, 0x9947b0, 8), (ram, 0x9947b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x35d5a4` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x35d5a4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x35d5a8` | **COPY** | `(ram, 0x9947cc, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 80 | `0x35d5ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 81 | `0x35d5bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 82 | `0x35d5bc` | **COPY** | `(ram, 0x9521e8, 4)` | `(ram, 0x9521e8, 4)` | Direct copy/assignment of a value |
| 83 | `0x35d5bc` | **COPY** | `(ram, 0x9521ec, 4)` | `(ram, 0x9521ec, 4)` | Direct copy/assignment of a value |
| 84 | `0x35d5bc` | **COPY** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8)` | Direct copy/assignment of a value |
| 85 | `0x35d5bc` | **COPY** | `(ram, 0x9947b0, 8)` | `(ram, 0x9947b0, 8)` | Direct copy/assignment of a value |
| 86 | `0x35d5bc` | **COPY** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8)` | Direct copy/assignment of a value |
| 87 | `0x35d5bc` | **COPY** | `(ram, 0x9947cc, 4)` | `(ram, 0x9947cc, 4)` | Direct copy/assignment of a value |
| 88 | `0x35d5bc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 139 | 139 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| pipes | (unique, 0x3b200, 4) | ? | — | 74 | 184 | 110 |
| pipes | (unique, 0x10000041, 4) | ? | — | 184 | 454 | 270 |
| pipes | (unique, 0x10000045, 4) | ? | — | 184 | 455 | 271 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 56 | 455 | 399 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 52 | 186 | 134 |
| uVar2 | (register, 0x4040, 4) | ? | — | 186 | 341 | 155 |
| RVar1 | (register, 0x4000, 4) | ? | — | 33 | 39 | 6 |
| RVar1 | (register, 0x4000, 4) | ? | — | 55 | 63 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pipes | (unique, 0x3b200, 4) | 0x35d538 | CALL@0x35d53c |
| uVar2 | (unique, 0x3c500, 4) | 0x35d528 | INT_OR@0x35d530, COPY@0x35d538 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 18

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35d4f0 | — |
| block_1 | BlockNode | B1 | 0x35d514 | — |
| block_2 | BlockNode | B2 | 0x35d528 | — |
| block_3 | BlockNode | B3 | 0x35d528 | — |
| block_4 | BlockNode | B4 | 0x35d538 | — |
| block_5 | BlockNode | B5 | 0x35d538 | — |
| block_6 | BlockNode | B6 | 0x35d5a4 | — |
| stmt_0 | StmtNode | assignment | 0x35d510 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0x9947cc, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x35d510 | 1 |
| expr_3 | ExprNode | None (ram, 0x35d5a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | call | 0x35d518 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31a770, 8), (const, 0x120, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35d518 | 3 |
| expr_7 | ExprNode | (ram, 0x9521e8, 4) (ram, 0x9521e8, 4), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35d518 | 4 |
| expr_9 | ExprNode | (ram, 0x9521ec, 4) (ram, 0x9521ec, 4), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35d518 | 5 |
| expr_11 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35d518 | 6 |
| expr_13 | ExprNode | (ram, 0x9947b0, 8) (ram, 0x9947b0, 8), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35d518 | 7 |
| expr_15 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35d518 | 8 |
| expr_17 | ExprNode | (ram, 0x9947cc, 4) (ram, 0x9947cc, 4), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35d518 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35d51c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35d520 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x35d528 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35d528 | 13 |
| expr_27 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35d528 | 14 |
| expr_29 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_30 | StmtNode | call | 0x35d52c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31a770, 8), (const, 0x12e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35d52c | 16 |
| expr_33 | ExprNode | (ram, 0x9521e8, 4) (ram, 0x9521e8, 4), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35d52c | 17 |
| expr_35 | ExprNode | (ram, 0x9521ec, 4) (ram, 0x9521ec, 4), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35d52c | 18 |
| expr_37 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x37, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35d52c | 19 |
| expr_39 | ExprNode | (ram, 0x9947b0, 8) (ram, 0x9947b0, 8), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35d52c | 20 |
| expr_41 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35d52c | 21 |
| expr_43 | ExprNode | (ram, 0x9947cc, 4) (ram, 0x9947cc, 4), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35d52c | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35d530 | 23 |
| expr_47 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3c500, 4), (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35d534 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x35d538 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x35d538 | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000041, 4), (unique, 0x10000045, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35d538 | 27 |
| expr_55 | ExprNode | (unique, 0x10000041, 4) (unique, 0x59b00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35d538 | 28 |
| expr_57 | ExprNode | (unique, 0x10000045, 4) (unique, 0x3c500, 4) | — | — |
| stmt_58 | StmtNode | call | 0x35d53c | 29 |
| expr_59 | ExprNode | None (ram, 0x31ffd0, 8), (unique, 0x3b200, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35d53c | 30 |
| expr_61 | ExprNode | (ram, 0x9521e8, 4) (ram, 0x9521e8, 4), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35d53c | 31 |
| expr_63 | ExprNode | (ram, 0x9521ec, 4) (ram, 0x9521ec, 4), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35d53c | 32 |
| expr_65 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35d53c | 33 |
| expr_67 | ExprNode | (ram, 0x9947b0, 8) (ram, 0x9947b0, 8), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35d53c | 34 |
| expr_69 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35d53c | 35 |
| expr_71 | ExprNode | (ram, 0x9947cc, 4) (ram, 0x9947cc, 4), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35d53c | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_74 | StmtNode | call | 0x35d560 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (const, 0x68, 4), (ram, 0x9521e8, 4... | — | — |
| stmt_76 | StmtNode | assignment | 0x35d560 | 38 |
| expr_77 | ExprNode | (ram, 0x9521e8, 4) (ram, 0x9521e8, 4), (const, 0x5e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35d560 | 39 |
| expr_79 | ExprNode | (ram, 0x9521ec, 4) (ram, 0x9521ec, 4), (const, 0x5e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35d560 | 40 |
| expr_81 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x5e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35d560 | 41 |
| expr_83 | ExprNode | (ram, 0x9947b0, 8) (ram, 0x9947b0, 8), (const, 0x5e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35d560 | 42 |
| expr_85 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35d560 | 43 |
| expr_87 | ExprNode | (ram, 0x9947cc, 4) (ram, 0x9947cc, 4), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35d560 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x35d560 | 45 |
| expr_91 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x996010, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35d578 | 46 |
| expr_93 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x248, 8) | — | — |
| stmt_94 | StmtNode | load | 0x35d578 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35d578 | 48 |
| expr_97 | ExprNode | (unique, 0x10000049, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35d578 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8) | — | — |
| stmt_100 | StmtNode | call | 0x35d57c | 50 |
| expr_101 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x400f, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35d57c | 51 |
| expr_103 | ExprNode | (ram, 0x9521e8, 4) (ram, 0x9521e8, 4), (const, 0x6b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35d57c | 52 |
| expr_105 | ExprNode | (ram, 0x9521ec, 4) (ram, 0x9521ec, 4), (const, 0x6b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35d57c | 53 |
| expr_107 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x6b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35d57c | 54 |
| expr_109 | ExprNode | (ram, 0x9947b0, 8) (ram, 0x9947b0, 8), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35d57c | 55 |
| expr_111 | ExprNode | (ram, 0x9947c0, 8) (register, 0x4000, 8), (const, 0x6b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35d57c | 56 |
| expr_113 | ExprNode | (ram, 0x9947cc, 4) (ram, 0x9947cc, 4), (const, 0x6b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35d57c | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35d57c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x10000059, 8) | — | — |
| stmt_118 | StmtNode | call | 0x35d58c | 59 |
| expr_119 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x40... | — | — |
| stmt_120 | StmtNode | assignment | 0x35d58c | 60 |
| expr_121 | ExprNode | (ram, 0x9521e8, 4) (ram, 0x9521e8, 4), (const, 0x72, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35d58c | 61 |
| expr_123 | ExprNode | (ram, 0x9521ec, 4) (ram, 0x9521ec, 4), (const, 0x72, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35d58c | 62 |
| expr_125 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x72, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35d58c | 63 |
| expr_127 | ExprNode | (ram, 0x9947b0, 8) (register, 0x4000, 8), (const, 0x72, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35d58c | 64 |
| expr_129 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x72, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35d58c | 65 |
| expr_131 | ExprNode | (ram, 0x9947cc, 4) (ram, 0x9947cc, 4), (const, 0x72, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35d58c | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35d598 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000061, 8), (const, 0xf, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35d598 | 68 |
| expr_137 | ExprNode | (unique, 0x10000061, 8) (ram, 0x9947b0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x35d59c | 69 |
| expr_139 | ExprNode | (unique, 0x10000069, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35d59c | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (unique, 0x10000069, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35d5a4 | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x35d5a4 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (ram, 0x9947cc, 4), (ram, 0x9947cc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x35d5a4 | 73 |
| expr_147 | ExprNode | (ram, 0x9521e8, 4) (ram, 0x9521e8, 4), (ram, 0x9521e8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x35d5a4 | 74 |
| expr_149 | ExprNode | (ram, 0x9521ec, 4) (ram, 0x9521ec, 4), (ram, 0x9521ec, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x35d5a4 | 75 |
| expr_151 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (register, 0x4048, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35d5a4 | 76 |
| expr_153 | ExprNode | (ram, 0x9947b0, 8) (ram, 0x9947b0, 8), (ram, 0x9947b0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35d5a4 | 77 |
| expr_155 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35d5a4 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35d5a8 | 79 |
| expr_159 | ExprNode | (ram, 0x9947cc, 4) (unique, 0x22f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35d5ac | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | return | 0x35d5bc | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35d5bc | 82 |
| expr_165 | ExprNode | (ram, 0x9521e8, 4) (ram, 0x9521e8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x35d5bc | 83 |
| expr_167 | ExprNode | (ram, 0x9521ec, 4) (ram, 0x9521ec, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x35d5bc | 84 |
| expr_169 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35d5bc | 85 |
| expr_171 | ExprNode | (ram, 0x9947b0, 8) (ram, 0x9947b0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35d5bc | 86 |
| expr_173 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35d5bc | 87 |
| expr_175 | ExprNode | (ram, 0x9947cc, 4) (ram, 0x9947cc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x35d5bc | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35d510 | (unique, 0x31300, 1) = int_equal((ram, 0x9947cc, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9947cc, 4), (const, 0x0, 4) | inferred |
| 1 | 0x35d510 | if ((unique, 0x31300, 1)) goto (ram, 0x35d5a4, 1) |  | (ram, 0x35d5a4, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x35d518 | (register, 0x4000, 4) = (ram, 0x31a770, 8)((const, 0x120, 4)) | (register, 0x4000, 4) | (ram, 0x31a770, 8), (const, 0x120, 4) | inferred |
| 3 | 0x35d518 | (ram, 0x9521e8, 4) = indirect((ram, 0x9521e8, 4), (const, 0x21, 4)) | (ram, 0x9521e8, 4) | (ram, 0x9521e8, 4), (const, 0x21, 4) | inferred |
| 4 | 0x35d518 | (ram, 0x9521ec, 4) = indirect((ram, 0x9521ec, 4), (const, 0x21, 4)) | (ram, 0x9521ec, 4) | (ram, 0x9521ec, 4), (const, 0x21, 4) | inferred |
| 5 | 0x35d518 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x21, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x21, 4) | inferred |
| 6 | 0x35d518 | (ram, 0x9947b0, 8) = indirect((ram, 0x9947b0, 8), (const, 0x21, 4)) | (ram, 0x9947b0, 8) | (ram, 0x9947b0, 8), (const, 0x21, 4) | inferred |
| 7 | 0x35d518 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x21, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x21, 4) | inferred |
| 8 | 0x35d518 | (ram, 0x9947cc, 4) = indirect((ram, 0x9947cc, 4), (const, 0x21, 4)) | (ram, 0x9947cc, 4) | (ram, 0x9947cc, 4), (const, 0x21, 4) | inferred |
| 9 | 0x35d518 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 10 | 0x35d51c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 11 | 0x35d520 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 12 | 0x35d528 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x35d528 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 14 | 0x35d528 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 15 | 0x35d52c | (register, 0x4000, 4) = (ram, 0x31a770, 8)((const, 0x12e, 4)) | (register, 0x4000, 4) | (ram, 0x31a770, 8), (const, 0x12e, 4) | inferred |
| 16 | 0x35d52c | (ram, 0x9521e8, 4) = indirect((ram, 0x9521e8, 4), (const, 0x37, 4)) | (ram, 0x9521e8, 4) | (ram, 0x9521e8, 4), (const, 0x37, 4) | inferred |
| 17 | 0x35d52c | (ram, 0x9521ec, 4) = indirect((ram, 0x9521ec, 4), (const, 0x37, 4)) | (ram, 0x9521ec, 4) | (ram, 0x9521ec, 4), (const, 0x37, 4) | inferred |
| 18 | 0x35d52c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x37, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x37, 4) | inferred |
| 19 | 0x35d52c | (ram, 0x9947b0, 8) = indirect((ram, 0x9947b0, 8), (const, 0x37, 4)) | (ram, 0x9947b0, 8) | (ram, 0x9947b0, 8), (const, 0x37, 4) | inferred |
| 20 | 0x35d52c | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x37, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x37, 4) | inferred |
| 21 | 0x35d52c | (ram, 0x9947cc, 4) = indirect((ram, 0x9947cc, 4), (const, 0x37, 4)) | (ram, 0x9947cc, 4) | (ram, 0x9947cc, 4), (const, 0x37, 4) | inferred |
| 22 | 0x35d52c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 23 | 0x35d530 | (unique, 0x59b00, 4) = int_or((unique, 0x3c500, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x3c500, 4), (const, 0x4, 4) | inferred |
| 24 | 0x35d534 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 25 | 0x35d538 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x35d538 | (unique, 0x3b200, 4) = phi((unique, 0x10000041, 4), (unique, 0x10000045, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000041, 4), (unique, 0x10000045, 4) | inferred |
| 27 | 0x35d538 | (unique, 0x10000041, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000041, 4) | (unique, 0x59b00, 4) | inferred |
| 28 | 0x35d538 | (unique, 0x10000045, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000045, 4) | (unique, 0x3c500, 4) | inferred |
| 29 | 0x35d53c | (ram, 0x31ffd0, 8)((unique, 0x3b200, 4)) |  | (ram, 0x31ffd0, 8), (unique, 0x3b200, 4) | inferred |
| 30 | 0x35d53c | (ram, 0x9521e8, 4) = indirect((ram, 0x9521e8, 4), (const, 0x4a, 4)) | (ram, 0x9521e8, 4) | (ram, 0x9521e8, 4), (const, 0x4a, 4) | inferred |
| 31 | 0x35d53c | (ram, 0x9521ec, 4) = indirect((ram, 0x9521ec, 4), (const, 0x4a, 4)) | (ram, 0x9521ec, 4) | (ram, 0x9521ec, 4), (const, 0x4a, 4) | inferred |
| 32 | 0x35d53c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x4a, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x4a, 4) | inferred |
| 33 | 0x35d53c | (ram, 0x9947b0, 8) = indirect((ram, 0x9947b0, 8), (const, 0x4a, 4)) | (ram, 0x9947b0, 8) | (ram, 0x9947b0, 8), (const, 0x4a, 4) | inferred |
| 34 | 0x35d53c | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x4a, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x4a, 4) | inferred |
| 35 | 0x35d53c | (ram, 0x9947cc, 4) = indirect((ram, 0x9947cc, 4), (const, 0x4a, 4)) | (ram, 0x9947cc, 4) | (ram, 0x9947cc, 4), (const, 0x4a, 4) | inferred |
| 36 | 0x35d53c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 37 | 0x35d560 | (register, 0x4000, 8) = (ram, 0x322520, 8)((const, 0x68, 4), (ram, 0x9521e8, 4), (const, 0x4, 4), (ram, 0x9521ec, 4), (unique, 0x10000039, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (const, 0x68, 4), (ram, 0x9521e8, 4), (const, 0... | inferred |
| 38 | 0x35d560 | (ram, 0x9521e8, 4) = indirect((ram, 0x9521e8, 4), (const, 0x5e, 4)) | (ram, 0x9521e8, 4) | (ram, 0x9521e8, 4), (const, 0x5e, 4) | inferred |
| 39 | 0x35d560 | (ram, 0x9521ec, 4) = indirect((ram, 0x9521ec, 4), (const, 0x5e, 4)) | (ram, 0x9521ec, 4) | (ram, 0x9521ec, 4), (const, 0x5e, 4) | inferred |
| 40 | 0x35d560 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x5e, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x5e, 4) | inferred |
| 41 | 0x35d560 | (ram, 0x9947b0, 8) = indirect((ram, 0x9947b0, 8), (const, 0x5e, 4)) | (ram, 0x9947b0, 8) | (ram, 0x9947b0, 8), (const, 0x5e, 4) | inferred |
| 42 | 0x35d560 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x5e, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x5e, 4) | inferred |
| 43 | 0x35d560 | (ram, 0x9947cc, 4) = indirect((ram, 0x9947cc, 4), (const, 0x5e, 4)) | (ram, 0x9947cc, 4) | (ram, 0x9947cc, 4), (const, 0x5e, 4) | inferred |
| 44 | 0x35d560 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 45 | 0x35d560 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x996010, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x996010, 8) | inferred |
| 46 | 0x35d578 | (unique, 0x10000051, 8) = (unique, 0x10000049, 8) + (const, 0x248, 8) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x248, 8) | exact |
| 47 | 0x35d578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x35d578 | (unique, 0x10000049, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000049, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x35d578 | (unique, 0xc200, 8) = cast((unique, 0x10000051, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8) | inferred |
| 50 | 0x35d57c | (unique, 0x10000059, 8) = (register, 0x4040, 8)((const, 0x400f, 8)) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x400f, 8) | inferred |
| 51 | 0x35d57c | (ram, 0x9521e8, 4) = indirect((ram, 0x9521e8, 4), (const, 0x6b, 4)) | (ram, 0x9521e8, 4) | (ram, 0x9521e8, 4), (const, 0x6b, 4) | inferred |
| 52 | 0x35d57c | (ram, 0x9521ec, 4) = indirect((ram, 0x9521ec, 4), (const, 0x6b, 4)) | (ram, 0x9521ec, 4) | (ram, 0x9521ec, 4), (const, 0x6b, 4) | inferred |
| 53 | 0x35d57c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x6b, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x6b, 4) | inferred |
| 54 | 0x35d57c | (ram, 0x9947b0, 8) = indirect((ram, 0x9947b0, 8), (const, 0x6b, 4)) | (ram, 0x9947b0, 8) | (ram, 0x9947b0, 8), (const, 0x6b, 4) | inferred |
| 55 | 0x35d57c | (ram, 0x9947c0, 8) = indirect((register, 0x4000, 8), (const, 0x6b, 4)) | (ram, 0x9947c0, 8) | (register, 0x4000, 8), (const, 0x6b, 4) | inferred |
| 56 | 0x35d57c | (ram, 0x9947cc, 4) = indirect((ram, 0x9947cc, 4), (const, 0x6b, 4)) | (ram, 0x9947cc, 4) | (ram, 0x9947cc, 4), (const, 0x6b, 4) | inferred |
| 57 | 0x35d57c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 58 | 0x35d57c | (register, 0x4000, 8) = cast((unique, 0x10000059, 8)) | (register, 0x4000, 8) | (unique, 0x10000059, 8) | inferred |
| 59 | 0x35d58c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x400f, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 60 | 0x35d58c | (ram, 0x9521e8, 4) = indirect((ram, 0x9521e8, 4), (const, 0x72, 4)) | (ram, 0x9521e8, 4) | (ram, 0x9521e8, 4), (const, 0x72, 4) | inferred |
| 61 | 0x35d58c | (ram, 0x9521ec, 4) = indirect((ram, 0x9521ec, 4), (const, 0x72, 4)) | (ram, 0x9521ec, 4) | (ram, 0x9521ec, 4), (const, 0x72, 4) | inferred |
| 62 | 0x35d58c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x72, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x72, 4) | inferred |
| 63 | 0x35d58c | (ram, 0x9947b0, 8) = indirect((register, 0x4000, 8), (const, 0x72, 4)) | (ram, 0x9947b0, 8) | (register, 0x4000, 8), (const, 0x72, 4) | inferred |
| 64 | 0x35d58c | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x72, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x72, 4) | inferred |
| 65 | 0x35d58c | (ram, 0x9947cc, 4) = indirect((ram, 0x9947cc, 4), (const, 0x72, 4)) | (ram, 0x9947cc, 4) | (ram, 0x9947cc, 4), (const, 0x72, 4) | inferred |
| 66 | 0x35d58c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 67 | 0x35d598 | (unique, 0x23700, 8) = (unique, 0x10000061, 8) + (const, 0xf, 8) | (unique, 0x23700, 8) | (unique, 0x10000061, 8), (const, 0xf, 8) | exact |
| 68 | 0x35d598 | (unique, 0x10000061, 8) = cast((ram, 0x9947b0, 8)) | (unique, 0x10000061, 8) | (ram, 0x9947b0, 8) | inferred |
| 69 | 0x35d59c | (unique, 0x10000069, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x10000069, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 70 | 0x35d59c | (register, 0x4048, 8) = cast((unique, 0x10000069, 8)) | (register, 0x4048, 8) | (unique, 0x10000069, 8) | inferred |
| 71 | 0x35d5a4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 72 | 0x35d5a4 | (register, 0x4040, 4) = phi((ram, 0x9947cc, 4), (ram, 0x9947cc, 4)) | (register, 0x4040, 4) | (ram, 0x9947cc, 4), (ram, 0x9947cc, 4) | inferred |
| 73 | 0x35d5a4 | (ram, 0x9521e8, 4) = phi((ram, 0x9521e8, 4), (ram, 0x9521e8, 4)) | (ram, 0x9521e8, 4) | (ram, 0x9521e8, 4), (ram, 0x9521e8, 4) | inferred |
| 74 | 0x35d5a4 | (ram, 0x9521ec, 4) = phi((ram, 0x9521ec, 4), (ram, 0x9521ec, 4)) | (ram, 0x9521ec, 4) | (ram, 0x9521ec, 4), (ram, 0x9521ec, 4) | inferred |
| 75 | 0x35d5a4 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (register, 0x4048, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (register, 0x4048, 8) | inferred |
| 76 | 0x35d5a4 | (ram, 0x9947b0, 8) = phi((ram, 0x9947b0, 8), (ram, 0x9947b0, 8)) | (ram, 0x9947b0, 8) | (ram, 0x9947b0, 8), (ram, 0x9947b0, 8) | inferred |
| 77 | 0x35d5a4 | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | inferred |
| 78 | 0x35d5a4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 79 | 0x35d5a8 | (ram, 0x9947cc, 4) = copy((unique, 0x22f00, 4)) | (ram, 0x9947cc, 4) | (unique, 0x22f00, 4) | inferred |
| 80 | 0x35d5ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x35d5bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x35d5bc | (ram, 0x9521e8, 4) = copy((ram, 0x9521e8, 4)) | (ram, 0x9521e8, 4) | (ram, 0x9521e8, 4) | inferred |
| 83 | 0x35d5bc | (ram, 0x9521ec, 4) = copy((ram, 0x9521ec, 4)) | (ram, 0x9521ec, 4) | (ram, 0x9521ec, 4) | inferred |
| 84 | 0x35d5bc | (ram, 0x9947a8, 8) = copy((ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8) | inferred |
| 85 | 0x35d5bc | (ram, 0x9947b0, 8) = copy((ram, 0x9947b0, 8)) | (ram, 0x9947b0, 8) | (ram, 0x9947b0, 8) | inferred |
| 86 | 0x35d5bc | (ram, 0x9947c0, 8) = copy((ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8) | inferred |
| 87 | 0x35d5bc | (ram, 0x9947cc, 4) = copy((ram, 0x9947cc, 4)) | (ram, 0x9947cc, 4) | (ram, 0x9947cc, 4) | inferred |
| 88 | 0x35d5bc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x35d4f0\n0x35d510"]
    BB1["Block 1\n0x35d514\n0x35d528"]
    BB2["Block 2\n0x35d528\n0x35d528"]
    BB3["Block 3\n0x35d528\n0x35d538"]
    BB4["Block 4\n0x35d538\n0x35d538"]
    BB5["Block 5\n0x35d538\n0x35d5a0"]
    BB6["Block 6\n0x35d5a4\n0x35d5bc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35d4f0 | 0x35d510 | 0 | 2 |
| 1 | 0x35d514 | 0x35d528 | 1 | 2 |
| 2 | 0x35d528 | 0x35d528 | 1 | 1 |
| 3 | 0x35d528 | 0x35d538 | 2 | 2 |
| 4 | 0x35d538 | 0x35d538 | 1 | 1 |
| 5 | 0x35d538 | 0x35d5a0 | 2 | 1 |
| 6 | 0x35d5a4 | 0x35d5bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35d4f0\n0x35d513"]
    BB1["Block 1\n0x35d514\n0x35d5a3"]
    BB2["Block 2\n0x35d5a4\n0x35d5bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35d4f0 | 0x35d513 | 9 |
| 1 | 0x35d514 | 0x35d5a3 | 36 |
| 2 | 0x35d5a4 | 0x35d5bf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a770, 8) |
| call_arg | callee: (ram, 0x31a770, 8) |
| call_arg | callee: (ram, 0x31ffd0, 8) |
| call_arg | callee: (ram, 0x322520, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SkinOpen["SkinOpen"]
    RwEngineGetPluginOffset_callee["RwEngineGetPluginOffset"]
    SkinOpen -->|"call"| RwEngineGetPluginOffset_callee
    RwEngineGetPluginOffset_callee["RwEngineGetPluginOffset"]
    SkinOpen -->|"call"| RwEngineGetPluginOffset_callee
    _rpSkinPipelinesCreate_callee["_rpSkinPipelinesCreate"]
    SkinOpen -->|"call"| _rpSkinPipelinesCreate_callee
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    SkinOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
    None_callee[""]
    SkinOpen --->|"indirect"| None_callee
    memset_callee["memset"]
    SkinOpen -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineGetPluginOffset` | `—` | `0x31a770` | `0x35d518` | No | Yes | RwEngineGetPluginOffset |
| `RwEngineGetPluginOffset` | `—` | `0x31a770` | `0x35d52c` | No | Yes | RwEngineGetPluginOffset |
| `_rpSkinPipelinesCreate` | `—` | `0x31ffd0` | `0x35d53c` | No | Yes | _rpSkinPipelinesCreate |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x35d560` | No | Yes | RwFreeListCreateAndPreallocateSpace |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35d57c` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x35d58c` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867fc8` | — | — | INDIRECTION | No | Yes |
| `0x88ca58` | — | — | DATA | No | Yes |
| `0x35d410` | RpSkinPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | SkinOpen | — | WRITE | Yes | Yes |
