# Function: `_rwPluginRegistryReadDataChunks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x380f84` |
| **Signature** | `RwPluginRegistry * _rwPluginRegistryReadDataChunks(RwPluginRegistry * reg, RwStream * stream, void * object)` |
| **Return Type** | `RwPluginRegistry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x380f84` .. `0x3810f7` |

## Function Metadata

**Comment:**

batkbin.cpp:199
DWARF DIE: 13af68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x380f84
 * Signature: RwPluginRegistry * _rwPluginRegistryReadDataChunks(RwPluginRegistry * reg, RwStream * stream, void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: _rwStreamReadChunkHeader @ 0x31eb50 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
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
 * TYPE: RwPluginRegEntry * | RwPluginRegEntry
 */

/* batkbin.cpp:199
   DWARF DIE: 13af68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwPluginRegistry *
_rwPluginRegistryReadDataChunks(RwPluginRegistry *reg,RwStream *stream,void *object)

{
  RwBool RVar1;
  RwStream *pRVar2;
  RwPluginRegEntry *pRVar3;
  RwError local_50;
  RwUInt32 local_44;
  RwUInt32 local_38;
  RwUInt32 local_34;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 length@[???] */
  RVar1 = RwStreamFindChunk(stream,3,&local_34,&local_38);
  if (RVar1 == 0) {
    reg = (RwPluginRegistry *)0x0;
    ChunkError = 1;
  }
  else if (local_38 - 0x34000 >> 2 < 0x801) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwPluginRegEntry * entry@[???] */
    if (local_34 != 0) {
      do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwUInt32 readLength@[???]
                       Unresolved local var: RwUInt32 readType@[???] */
        RVar1 = _rwStreamReadChunkHeader
                          (stream,(RwUInt32 *)&local_50,&local_44,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
        if (RVar1 == 0) goto LAB_003810a8;
        for (pRVar3 = reg->firstRegEntry; pRVar3 != (RwPluginRegEntry *)0x0;
            pRVar3 = pRVar3->nextRegEntry) {
          if (pRVar3->pluginID == local_50.pluginID) {
            if (pRVar3->readCB != (RwPluginDataChunkReadCallBack)0x0) {
              pRVar2 = (*pRVar3->readCB)(stream,local_44,object,pRVar3->offset,pRVar3->size);
              if (pRVar2 != (RwStream *)0x0) goto LAB_00381058;
              goto LAB_003810a8;
            }
            break;
          }
        }
        pRVar2 = RwStreamSkip(stream,local_44);
        if (pRVar2 == (RwStream *)0x0) goto LAB_003810a8;
LAB_00381058:
        local_34 = (-0xc - local_44) + local_34;
      } while (local_34 != 0);
      local_34 = 0;
    }
    for (pRVar3 = reg->firstRegEntry; pRVar3 != (RwPluginRegEntry *)0x0;
        pRVar3 = pRVar3->nextRegEntry) {
      if ((pRVar3->alwaysCB != (RwPluginDataChunkAlwaysCallBack)0x0) &&
         (RVar1 = (*pRVar3->alwaysCB)(object,pRVar3->offset,pRVar3->size), RVar1 == 0))
      goto LAB_003810a8;
    }
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_50.pluginID = 0;
    local_50.errorCode = _rwerror(-0x7ffffffc);
    RwErrorSet(&local_50);
LAB_003810a8:
    reg = (RwPluginRegistry *)0x0;
  }
  return reg;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x380f84` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x380f84` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x380fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x380fb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x380fb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4008, 8), (const, 0x3, 4), (unique, ...` | Direct function call |
| 5 | `0x380fb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x380fb8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x380fb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x380fb8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x380fb8` | **INDIRECT** | `(ram, 0x99a918, 4)` | `(ram, 0x99a918, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x380fbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x380fbc` | **CBRANCH** | `` | `(ram, 0x381074, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x380fc4` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 13 | `0x380fc8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x380fd0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 15 | `0x380fd0` | **CBRANCH** | `` | `(ram, 0x38108c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x380fd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x380fd8` | **CBRANCH** | `` | `(ram, 0x3810c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x380fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x380fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x380fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x380fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x380fe4` | **MULTIEQUAL** | `(ram, 0x99a918, 4)` | `(ram, 0x99a918, 4), (ram, 0x99a918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x380fe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x380ff8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31eb50, 8), (register, 0x4008, 8), (unique, 0x100000fc, 8), (...` | Direct function call |
| 25 | `0x380ff8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x380ff8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x380ff8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x380ff8` | **INDIRECT** | `(ram, 0x99a918, 4)` | `(ram, 0x99a918, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x380ff8` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 30 | `0x380ffc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x380ffc` | **CBRANCH** | `` | `(ram, 0x3810a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x381000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 33 | `0x381004` | **INT_NOTEQUAL** | `(unique, 0x100000e6, 1)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x381004` | **CBRANCH** | `` | `(ram, 0x381048, 1), (unique, 0x100000e6, 1)` | Conditional branch based on boolean condition |
| 35 | `0x381004` | **MULTIEQUAL** | `(unique, 0x100000de, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x38100c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x38100c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x381010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffb0, 4)` | Integer equality comparison (==) |
| 39 | `0x381014` | **CBRANCH** | `` | `(ram, 0x381024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x381018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x381018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x381024` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x381024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x381028` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x381028` | **CBRANCH** | `` | `(ram, 0x381048, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x381030` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 47 | `0x381030` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 48 | `0x381030` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x381030` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x38103c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4008, 8), (stack, 0xfffffffffffff...` | Indirect (virtual/computed) function call |
| 51 | `0x38103c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x38103c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x38103c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x38103c` | **INDIRECT** | `(ram, 0x99a918, 4)` | `(ram, 0x99a918, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x381040` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x381040` | **CBRANCH** | `` | `(ram, 0x381058, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x381050` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325310, 8), (register, 0x4008, 8), (stack, 0xffffffffffffffbc...` | Direct function call |
| 58 | `0x381050` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x381050` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x381050` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x381050` | **INDIRECT** | `(ram, 0x99a918, 4)` | `(ram, 0x99a918, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x381054` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x381054` | **CBRANCH** | `` | `(ram, 0x3810a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x381058` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x381058` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x381058` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x381058` | **MULTIEQUAL** | `(ram, 0x99a918, 4)` | `(ram, 0x99a918, 4), (ram, 0x99a918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x381060` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xfffffff4, 4), (stack, 0xffffffffffffffbc, 4)` | Integer subtraction |
| 69 | `0x381064` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (stack, 0xffffffffffffffcc, 4)` | Integer addition |
| 70 | `0x38106c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x38106c` | **CBRANCH** | `` | `(ram, 0x380fe4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x381070` | **BRANCH** | `` | `(ram, 0x3810cc, 1)` | Unconditional jump to target address |
| 73 | `0x381070` | **COPY** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x381080` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x381084` | **COPY** | `(ram, 0x99a918, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 76 | `0x381088` | **BRANCH** | `` | `(ram, 0x3810ac, 1)` | Unconditional jump to target address |
| 77 | `0x381094` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x381098` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 79 | `0x381098` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x381098` | **INDIRECT** | `(ram, 0x99a918, 4)` | `(ram, 0x99a918, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3810a4` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x8, 8)` | Direct function call |
| 82 | `0x3810a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3810a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3810a4` | **INDIRECT** | `(ram, 0x99a918, 4)` | `(ram, 0x99a918, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3810a8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x3810a8` | **MULTIEQUAL** | `(ram, 0x99a918, 4)` | `(ram, 0x99a918, 4), (ram, 0x99a918, 4), (ram, 0x99a918, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3810ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 88 | `0x3810ac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3810ac` | **MULTIEQUAL** | `(ram, 0x99a918, 4)` | `(unique, 0x100000f4, 4), (ram, 0x99a918, 4), (ram, 0x99a918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3810c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 91 | `0x3810c4` | **COPY** | `(ram, 0x99a918, 4)` | `(ram, 0x99a918, 4)` | Direct copy/assignment of a value |
| 92 | `0x3810cc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 93 | `0x3810cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000005a, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3810cc` | **MULTIEQUAL** | `(ram, 0x99a918, 4)` | `(ram, 0x99a918, 4), (ram, 0x99a918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3810cc` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3810d0` | **INT_NOTEQUAL** | `(unique, 0x100000ef, 1)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x3810d0` | **CBRANCH** | `` | `(ram, 0x3810ac, 1), (unique, 0x100000ef, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3810d0` | **MULTIEQUAL** | `(unique, 0x100000e7, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3810d0` | **MULTIEQUAL** | `(unique, 0x100000f0, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3810d0` | **MULTIEQUAL** | `(unique, 0x100000f4, 4)` | `(ram, 0x99a918, 4), (ram, 0x99a918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3810d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x3810d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3810d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x3810d8` | **CBRANCH** | `` | `(ram, 0x3810ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3810dc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 106 | `0x3810dc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 107 | `0x3810dc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3810dc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3810e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8), (unique, 0x47c00, 4), (...` | Indirect (virtual/computed) function call |
| 110 | `0x3810e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000f0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3810e4` | **INDIRECT** | `(ram, 0x99a918, 4)` | `(unique, 0x100000f4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3810e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x3810e8` | **CBRANCH** | `` | `(ram, 0x3810a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3810ec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x3810ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000f0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3810ec` | **MULTIEQUAL** | `(ram, 0x99a918, 4)` | `(unique, 0x100000f4, 4), (ram, 0x99a918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3810ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e7, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reg | (register, 0x4000, 8) | ? | — | 713 | 960 | 247 |
| reg | (register, 0x4098, 8) | ? | — | 182 | 713 | 531 |
| reg | (register, 0x4098, 8) | ? | — | 212 | 713 | 501 |
| reg | (register, 0x4098, 8) | ? | — | 261 | 713 | 452 |
| stream | (register, 0x4008, 8) | ? | — | 50 | 232 | 182 |
| RVar1 | (register, 0x4000, 4) | ? | — | 50 | 51 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 99 | 100 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 174 | 175 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 783 | 783 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 783 | 792 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 786 | 792 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 132 | 788 | 656 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 787 | 790 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 788 | 790 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 141 | 792 | 651 |
| object | (register, 0x4010, 8) | ? | — | 174 | 232 | 58 |
| local_50 | (register, 0x4000, 4) | ? | — | 251 | 771 | 520 |
| local_50 | (stack, 0xffffffffffffffb4, 4) | ? | — | 771 | 771 | 0 |
| local_34 | (unique, 0x23d00, 4) | ? | — | 146 | 834 | 688 |
| local_34 | (unique, 0x1000005a, 4) | ? | — | 835 | 933 | 98 |
| local_34 | (unique, 0x100000f0, 4) | ? | — | 831 | 969 | 138 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 825 | 825 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 77 | 835 | 758 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 828 | 834 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 828 | 830 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 829 | 832 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 830 | 832 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 146 | 832 | 686 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 835 | 969 | 134 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 831 | 836 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 836 | 969 | 133 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 232 | 233 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 132 | 133 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 811 | 811 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 57 | 811 | 754 |
| pRVar3 | (unique, 0x100000de, 8) | ? | — | 104 | 965 | 861 |
| pRVar3 | (unique, 0x100000e7, 8) | ? | — | 157 | 967 | 810 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 103 | 965 | 862 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 123 | 965 | 842 |
| pRVar3 | (register, 0x40a8, 8) | ? | — | 156 | 967 | 811 |
| pRVar3 | (register, 0x40a8, 8) | ? | — | 178 | 967 | 789 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 4 |
| stream | RwStream * | 1 |
| object | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| reg | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| reg | (register, 0x4098, 8) | 0x3810ac | COPY@0x3810ac |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x380fe4 | INDIRECT@0x380ff8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x381058 | MULTIEQUAL@0x380fe4, INT_SUB@0x381060 |
| local_34 | (unique, 0x100000f0, 4) | 0x3810d0 | INDIRECT@0x3810e4, MULTIEQUAL@0x3810ec |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x380fe4 | INDIRECT@0x380ff8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x381058 | INT_ADD@0x381064 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x3810cc | MULTIEQUAL@0x3810d0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x3810ec | MULTIEQUAL@0x3810d0 |
| pRVar3 | (unique, 0x100000de, 8) | 0x381004 | INT_NOTEQUAL@0x381004, PTRSUB@0x38100c, PTRSUB@0x381024, PTRSUB@0x381030, PTRSUB@0x3810... |
| pRVar3 | (unique, 0x100000e7, 8) | 0x3810d0 | INT_NOTEQUAL@0x3810d0, PTRSUB@0x3810d4, PTRSUB@0x3810dc, PTRSUB@0x3810dc, PTRSUB@0x3810ec |

### SSA Def-Use Graph

Nodes: 41 | Edges: 99

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x380f84 | — |
| block_1 | BlockNode | B1 | 0x381074 | — |
| block_2 | BlockNode | B2 | 0x380fc0 | — |
| block_3 | BlockNode | B3 | 0x38108c | — |
| block_4 | BlockNode | B4 | 0x380fd4 | — |
| block_5 | BlockNode | B5 | 0x380fdc | — |
| block_6 | BlockNode | B6 | 0x380fe4 | — |
| block_7 | BlockNode | B7 | 0x381000 | — |
| block_8 | BlockNode | B8 | 0x381004 | — |
| block_9 | BlockNode | B9 | 0x38100c | — |
| block_10 | BlockNode | B10 | 0x381024 | — |
| block_11 | BlockNode | B11 | 0x38102c | — |
| block_12 | BlockNode | B12 | 0x381018 | — |
| block_13 | BlockNode | B13 | 0x381048 | — |
| block_14 | BlockNode | B14 | 0x381058 | — |
| block_15 | BlockNode | B15 | 0x381070 | — |
| block_16 | BlockNode | B16 | 0x3810cc | — |
| block_17 | BlockNode | B17 | 0x3810d0 | — |
| block_18 | BlockNode | B18 | 0x3810d4 | — |
| block_19 | BlockNode | B19 | 0x3810dc | — |
| block_20 | BlockNode | B20 | 0x3810a8 | — |
| block_21 | BlockNode | B21 | 0x3810ec | — |
| block_22 | BlockNode | B22 | 0x3810ac | — |
| stmt_0 | StmtNode | assignment | 0x380f84 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x380f84 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x380fac | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x380fb0 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x380fb8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4008, 8), (const, 0x3,... | — | — |
| stmt_10 | StmtNode | assignment | 0x380fb8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x380fb8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x380fb8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x380fb8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x380fb8 | 9 |
| expr_19 | ExprNode | (ram, 0x99a918, 4) (ram, 0x99a918, 4), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x380fbc | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x380fbc | 11 |
| expr_23 | ExprNode | None (ram, 0x381074, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x380fc4 | 12 |
| expr_25 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x380fc8 | 13 |
| expr_27 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x380fd0 | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x380fd0 | 15 |
| expr_31 | ExprNode | None (ram, 0x38108c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x380fd8 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x380fd8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3810c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x380fdc | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x380fe4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x380fe4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x380fe4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (unique, 0x23d... | — | — |
| stmt_44 | StmtNode | assignment | 0x380fe4 | 22 |
| expr_45 | ExprNode | (ram, 0x99a918, 4) (ram, 0x99a918, 4), (ram, 0x99a918, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x380fe8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_48 | StmtNode | call | 0x380ff8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x31eb50, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_50 | StmtNode | assignment | 0x380ff8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x63, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x380ff8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x63, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x380ff8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x63, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x380ff8 | 28 |
| expr_57 | ExprNode | (ram, 0x99a918, 4) (ram, 0x99a918, 4), (const, 0x63, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x380ff8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000fc, 8) (register, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x380ffc | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x380ffc | 31 |
| expr_63 | ExprNode | None (ram, 0x3810a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x381000 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x381004 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e6, 1) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x381004 | 34 |
| expr_69 | ExprNode | None (ram, 0x381048, 1), (unique, 0x100000e6, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x381004 | 35 |
| expr_71 | ExprNode | (unique, 0x100000de, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | load | 0x38100c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38100c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x381010 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x381014 | 39 |
| expr_79 | ExprNode | None (ram, 0x381024, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x381018 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x381018 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (const, 0x58, 8) | — | — |
| stmt_84 | StmtNode | load | 0x381024 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x381024 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x381028 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x381028 | 45 |
| expr_91 | ExprNode | None (ram, 0x381048, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x381030 | 46 |
| expr_93 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_94 | StmtNode | load | 0x381030 | 47 |
| expr_95 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x381030 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x381030 | 49 |
| expr_99 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000de, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | call | 0x38103c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4008, 8), (stack, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x38103c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38103c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38103c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xe8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38103c | 54 |
| expr_109 | ExprNode | (ram, 0x99a918, 4) (ram, 0x99a918, 4), (const, 0xe8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x381040 | 55 |
| expr_111 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x381040 | 56 |
| expr_113 | ExprNode | None (ram, 0x381058, 1), (unique, 0x31400, 1) | — | — |
| stmt_114 | StmtNode | call | 0x381050 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x325310, 8), (register, 0x4008, 8), (stack, 0xff... | — | — |
| stmt_116 | StmtNode | assignment | 0x381050 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x84, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x381050 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x84, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x381050 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x84, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x381050 | 61 |
| expr_123 | ExprNode | (ram, 0x99a918, 4) (ram, 0x99a918, 4), (const, 0x84, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x381054 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x381054 | 63 |
| expr_127 | ExprNode | None (ram, 0x3810a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x381058 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x381058 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x381058 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x381058 | 67 |
| expr_135 | ExprNode | (ram, 0x99a918, 4) (ram, 0x99a918, 4), (ram, 0x99a918, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x381060 | 68 |
| expr_137 | ExprNode | (unique, 0x79a00, 4) (const, 0xfffffff4, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x381064 | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x38106c | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x38106c | 71 |
| expr_143 | ExprNode | None (ram, 0x380fe4, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x381070 | 72 |
| expr_145 | ExprNode | None (ram, 0x3810cc, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x381070 | 73 |
| expr_147 | ExprNode | (unique, 0x1000005a, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x381080 | 74 |
| expr_149 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x381084 | 75 |
| expr_151 | ExprNode | (ram, 0x99a918, 4) (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x381088 | 76 |
| expr_153 | ExprNode | None (ram, 0x3810ac, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x381094 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | call | 0x381098 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000004, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x381098 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xfb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x381098 | 80 |
| expr_161 | ExprNode | (ram, 0x99a918, 4) (ram, 0x99a918, 4), (const, 0xfb, 4) | — | — |
| stmt_162 | StmtNode | call | 0x3810a4 | 81 |
| expr_163 | ExprNode | None (ram, 0x31c910, 8), (register, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3810a4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x100, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3810a4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x4000, 4), (const, 0x100, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3810a4 | 84 |
| expr_169 | ExprNode | (ram, 0x99a918, 4) (ram, 0x99a918, 4), (const, 0x100, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3810a8 | 85 |
| expr_171 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3810a8 | 86 |
| expr_173 | ExprNode | (ram, 0x99a918, 4) (ram, 0x99a918, 4), (ram, 0x99a918, 4), (ram, 0x99a918, 4)... | — | — |
| stmt_174 | StmtNode | assignment | 0x3810ac | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3810ac | 88 |
| expr_177 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_178 | StmtNode | assignment | 0x3810ac | 89 |
| expr_179 | ExprNode | (ram, 0x99a918, 4) (unique, 0x100000f4, 4), (ram, 0x99a918, 4), (ram, 0x99a91... | — | — |
| stmt_180 | StmtNode | return | 0x3810c4 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3810c4 | 91 |
| expr_183 | ExprNode | (ram, 0x99a918, 4) (ram, 0x99a918, 4) | — | — |
| stmt_184 | StmtNode | load | 0x3810cc | 92 |
| expr_185 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3810cc | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x1000005a, 4), (stack, 0xfffffffffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x3810cc | 94 |
| expr_189 | ExprNode | (ram, 0x99a918, 4) (ram, 0x99a918, 4), (ram, 0x99a918, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3810cc | 95 |
| expr_191 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3810d0 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ef, 1) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x3810d0 | 97 |
| expr_195 | ExprNode | None (ram, 0x3810ac, 1), (unique, 0x100000ef, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3810d0 | 98 |
| expr_197 | ExprNode | (unique, 0x100000e7, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3810d0 | 99 |
| expr_199 | ExprNode | (unique, 0x100000f0, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x3810d0 | 100 |
| expr_201 | ExprNode | (unique, 0x100000f4, 4) (ram, 0x99a918, 4), (ram, 0x99a918, 4) | — | — |
| stmt_202 | StmtNode | load | 0x3810d4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3810d4 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e7, 8), (const, 0x28, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3810d8 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x3810d8 | 104 |
| expr_209 | ExprNode | None (ram, 0x3810ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | load | 0x3810dc | 105 |
| expr_211 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3810dc | 106 |
| expr_213 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3810dc | 107 |
| expr_215 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3810dc | 108 |
| expr_217 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000e7, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | call | 0x3810e4 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8), (unique, ... | — | — |
| stmt_220 | StmtNode | assignment | 0x3810e4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100000f0, 4), (const, 0xae, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3810e4 | 111 |
| expr_223 | ExprNode | (ram, 0x99a918, 4) (unique, 0x100000f4, 4), (const, 0xae, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3810e8 | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x3810e8 | 113 |
| expr_227 | ExprNode | None (ram, 0x3810a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | load | 0x3810ec | 114 |
| expr_229 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3810ec | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100000f0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x3810ec | 116 |
| expr_233 | ExprNode | (ram, 0x99a918, 4) (unique, 0x100000f4, 4), (ram, 0x99a918, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3810ec | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e7, 8), (const, 0x58, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x380f84 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x380f84 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x380fac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 3 | 0x380fb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 4 | 0x380fb8 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4008, 8), (const, 0x3, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4008, 8), (const, 0x3, 4), (unique... | inferred |
| 5 | 0x380fb8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x32, 4) | inferred |
| 6 | 0x380fb8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | inferred |
| 7 | 0x380fb8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | inferred |
| 8 | 0x380fb8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x32, 4) | inferred |
| 9 | 0x380fb8 | (ram, 0x99a918, 4) = indirect((ram, 0x99a918, 4), (const, 0x32, 4)) | (ram, 0x99a918, 4) | (ram, 0x99a918, 4), (const, 0x32, 4) | inferred |
| 10 | 0x380fbc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x380fbc | if ((unique, 0x31500, 1)) goto (ram, 0x381074, 1) |  | (ram, 0x381074, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x380fc4 | (unique, 0x79000, 4) = (stack, 0xffffffffffffffc8, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4) | exact |
| 13 | 0x380fc8 | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 14 | 0x380fd0 | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 15 | 0x380fd0 | if ((unique, 0x1d00, 1)) goto (ram, 0x38108c, 1) |  | (ram, 0x38108c, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x380fd8 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | inferred |
| 17 | 0x380fd8 | if ((unique, 0x31500, 1)) goto (ram, 0x3810c8, 1) |  | (ram, 0x3810c8, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x380fdc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x380fe4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 20 | 0x380fe4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 21 | 0x380fe4 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (unique, 0x23d00, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (unique, 0x23d00, 4) | inferred |
| 22 | 0x380fe4 | (ram, 0x99a918, 4) = phi((ram, 0x99a918, 4), (ram, 0x99a918, 4)) | (ram, 0x99a918, 4) | (ram, 0x99a918, 4), (ram, 0x99a918, 4) | inferred |
| 23 | 0x380fe8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 24 | 0x380ff8 | (register, 0x4000, 4) = (ram, 0x31eb50, 8)((register, 0x4008, 8), (unique, 0x100000fc, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31eb50, 8), (register, 0x4008, 8), (unique, 0x100000fc, 8),... | inferred |
| 25 | 0x380ff8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x63, 4) | inferred |
| 26 | 0x380ff8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x63, 4) | inferred |
| 27 | 0x380ff8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x63, 4) | inferred |
| 28 | 0x380ff8 | (ram, 0x99a918, 4) = indirect((ram, 0x99a918, 4), (const, 0x63, 4)) | (ram, 0x99a918, 4) | (ram, 0x99a918, 4), (const, 0x63, 4) | inferred |
| 29 | 0x380ff8 | (unique, 0x100000fc, 8) = cast((register, 0x8, 8)) | (unique, 0x100000fc, 8) | (register, 0x8, 8) | inferred |
| 30 | 0x380ffc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x380ffc | if ((unique, 0x31500, 1)) goto (ram, 0x3810a8, 1) |  | (ram, 0x3810a8, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x381000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 33 | 0x381004 | (unique, 0x100000e6, 1) = int_notequal((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 1) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 34 | 0x381004 | if ((unique, 0x100000e6, 1)) goto (ram, 0x381048, 1) |  | (ram, 0x381048, 1), (unique, 0x100000e6, 1) | inferred |
| 35 | 0x381004 | (unique, 0x100000de, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100000de, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 36 | 0x38100c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x38100c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 38 | 0x381010 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 39 | 0x381014 | if ((register, 0x108, 1)) goto (ram, 0x381024, 1) |  | (ram, 0x381024, 1), (register, 0x108, 1) | inferred |
| 40 | 0x381018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x381018 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (const, 0x58, 8) | inferred |
| 42 | 0x381024 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x381024 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (const, 0x10, 8) | inferred |
| 44 | 0x381028 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 45 | 0x381028 | if ((unique, 0x31600, 1)) goto (ram, 0x381048, 1) |  | (ram, 0x381048, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x381030 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 47 | 0x381030 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 48 | 0x381030 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 49 | 0x381030 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000de, 8), (const, 0x4, 8) | inferred |
| 50 | 0x38103c | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4008, 8), (stack, 0xffffffffffffffbc, 4), (register, 0x4010, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4008, 8), (stack, 0xfffffffffff... | inferred |
| 51 | 0x38103c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4) | inferred |
| 52 | 0x38103c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe8, 4) | inferred |
| 53 | 0x38103c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xe8, 4) | inferred |
| 54 | 0x38103c | (ram, 0x99a918, 4) = indirect((ram, 0x99a918, 4), (const, 0xe8, 4)) | (ram, 0x99a918, 4) | (ram, 0x99a918, 4), (const, 0xe8, 4) | inferred |
| 55 | 0x381040 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x381040 | if ((unique, 0x31400, 1)) goto (ram, 0x381058, 1) |  | (ram, 0x381058, 1), (unique, 0x31400, 1) | inferred |
| 57 | 0x381050 | (register, 0x4000, 8) = (ram, 0x325310, 8)((register, 0x4008, 8), (stack, 0xffffffffffffffbc, 4)) | (register, 0x4000, 8) | (ram, 0x325310, 8), (register, 0x4008, 8), (stack, 0xffffffffffffff... | inferred |
| 58 | 0x381050 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x84, 4) | inferred |
| 59 | 0x381050 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x84, 4) | inferred |
| 60 | 0x381050 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x84, 4) | inferred |
| 61 | 0x381050 | (ram, 0x99a918, 4) = indirect((ram, 0x99a918, 4), (const, 0x84, 4)) | (ram, 0x99a918, 4) | (ram, 0x99a918, 4), (const, 0x84, 4) | inferred |
| 62 | 0x381054 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x381054 | if ((unique, 0x31600, 1)) goto (ram, 0x3810a8, 1) |  | (ram, 0x3810a8, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x381058 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 65 | 0x381058 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 66 | 0x381058 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 67 | 0x381058 | (ram, 0x99a918, 4) = phi((ram, 0x99a918, 4), (ram, 0x99a918, 4)) | (ram, 0x99a918, 4) | (ram, 0x99a918, 4), (ram, 0x99a918, 4) | inferred |
| 68 | 0x381060 | (unique, 0x79a00, 4) = (const, 0xfffffff4, 4) - (stack, 0xffffffffffffffbc, 4) | (unique, 0x79a00, 4) | (const, 0xfffffff4, 4), (stack, 0xffffffffffffffbc, 4) | exact |
| 69 | 0x381064 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (stack, 0xffffffffffffffcc, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (stack, 0xffffffffffffffcc, 4) | exact |
| 70 | 0x38106c | (unique, 0x31300, 1) = int_notequal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x38106c | if ((unique, 0x31300, 1)) goto (ram, 0x380fe4, 1) |  | (ram, 0x380fe4, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x381070 | branch((ram, 0x3810cc, 1)) |  | (ram, 0x3810cc, 1) | inferred |
| 73 | 0x381070 | (unique, 0x1000005a, 4) = copy((const, 0x0, 4)) | (unique, 0x1000005a, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x381080 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x381084 | (ram, 0x99a918, 4) = copy((const, 0x1, 4)) | (ram, 0x99a918, 4) | (const, 0x1, 4) | inferred |
| 76 | 0x381088 | branch((ram, 0x3810ac, 1)) |  | (ram, 0x3810ac, 1) | inferred |
| 77 | 0x381094 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x381098 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 79 | 0x381098 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xfb, 4) | inferred |
| 80 | 0x381098 | (ram, 0x99a918, 4) = indirect((ram, 0x99a918, 4), (const, 0xfb, 4)) | (ram, 0x99a918, 4) | (ram, 0x99a918, 4), (const, 0xfb, 4) | inferred |
| 81 | 0x3810a4 | (ram, 0x31c910, 8)((register, 0x8, 8)) |  | (ram, 0x31c910, 8), (register, 0x8, 8) | inferred |
| 82 | 0x3810a4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x100, 4) | inferred |
| 83 | 0x3810a4 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x4000, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x4000, 4), (const, 0x100, 4) | inferred |
| 84 | 0x3810a4 | (ram, 0x99a918, 4) = indirect((ram, 0x99a918, 4), (const, 0x100, 4)) | (ram, 0x99a918, 4) | (ram, 0x99a918, 4), (const, 0x100, 4) | inferred |
| 85 | 0x3810a8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x3810a8 | (ram, 0x99a918, 4) = phi((ram, 0x99a918, 4), (ram, 0x99a918, 4), (ram, 0x99a918, 4), (ram, 0x99a918, 4), (ram, 0x99a918, 4)) | (ram, 0x99a918, 4) | (ram, 0x99a918, 4), (ram, 0x99a918, 4), (ram, 0x99a918, 4), (ram, 0... | inferred |
| 87 | 0x3810ac | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 88 | 0x3810ac | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 89 | 0x3810ac | (ram, 0x99a918, 4) = phi((unique, 0x100000f4, 4), (ram, 0x99a918, 4), (ram, 0x99a918, 4)) | (ram, 0x99a918, 4) | (unique, 0x100000f4, 4), (ram, 0x99a918, 4), (ram, 0x99a918, 4) | inferred |
| 90 | 0x3810c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x3810c4 | (ram, 0x99a918, 4) = copy((ram, 0x99a918, 4)) | (ram, 0x99a918, 4) | (ram, 0x99a918, 4) | inferred |
| 92 | 0x3810cc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 93 | 0x3810cc | (stack, 0xffffffffffffffcc, 4) = phi((unique, 0x1000005a, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x1000005a, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 94 | 0x3810cc | (ram, 0x99a918, 4) = phi((ram, 0x99a918, 4), (ram, 0x99a918, 4)) | (ram, 0x99a918, 4) | (ram, 0x99a918, 4), (ram, 0x99a918, 4) | inferred |
| 95 | 0x3810cc | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 96 | 0x3810d0 | (unique, 0x100000ef, 1) = int_notequal((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 1) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3810d0 | if ((unique, 0x100000ef, 1)) goto (ram, 0x3810ac, 1) |  | (ram, 0x3810ac, 1), (unique, 0x100000ef, 1) | inferred |
| 98 | 0x3810d0 | (unique, 0x100000e7, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x100000e7, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 99 | 0x3810d0 | (unique, 0x100000f0, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x100000f0, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 100 | 0x3810d0 | (unique, 0x100000f4, 4) = phi((ram, 0x99a918, 4), (ram, 0x99a918, 4)) | (unique, 0x100000f4, 4) | (ram, 0x99a918, 4), (ram, 0x99a918, 4) | inferred |
| 101 | 0x3810d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x3810d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e7, 8), (const, 0x28, 8) | inferred |
| 103 | 0x3810d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x3810d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3810ec, 1) |  | (ram, 0x3810ec, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x3810dc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 106 | 0x3810dc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 107 | 0x3810dc | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3810dc | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000e7, 8), (const, 0x4, 8) | inferred |
| 109 | 0x3810e4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8), (unique, 0x47c00, 4),... | inferred |
| 110 | 0x3810e4 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x100000f0, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100000f0, 4), (const, 0xae, 4) | inferred |
| 111 | 0x3810e4 | (ram, 0x99a918, 4) = indirect((unique, 0x100000f4, 4), (const, 0xae, 4)) | (ram, 0x99a918, 4) | (unique, 0x100000f4, 4), (const, 0xae, 4) | inferred |
| 112 | 0x3810e8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 113 | 0x3810e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3810a8, 1) |  | (ram, 0x3810a8, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x3810ec | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x3810ec | (stack, 0xffffffffffffffcc, 4) = phi((unique, 0x100000f0, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100000f0, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 116 | 0x3810ec | (ram, 0x99a918, 4) = phi((unique, 0x100000f4, 4), (ram, 0x99a918, 4)) | (ram, 0x99a918, 4) | (unique, 0x100000f4, 4), (ram, 0x99a918, 4) | inferred |
| 117 | 0x3810ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e7, 8), (const, 0x58, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x380f84\n0x380fbc"]
    BB1["Block 1\n0x381074\n0x381088"]
    BB2["Block 2\n0x380fc0\n0x380fd0"]
    BB3["Block 3\n0x38108c\n0x3810a4"]
    BB4["Block 4\n0x380fd4\n0x380fd8"]
    BB5["Block 5\n0x380fdc\n0x380fe0"]
    BB6["Block 6\n0x380fe4\n0x380ffc"]
    BB7["Block 7\n0x381000\n0x381004"]
    BB8["Block 8\n0x381004\n0x381004"]
    BB9["Block 9\n0x38100c\n0x381014"]
    BB10["Block 10\n0x381024\n0x381028"]
    BB11["Block 11\n0x38102c\n0x381040"]
    BB12["Block 12\n0x381018\n0x38101c"]
    BB13["Block 13\n0x381048\n0x381054"]
    BB14["Block 14\n0x381058\n0x38106c"]
    BB15["Block 15\n0x381070\n0x381070"]
    BB16["Block 16\n0x3810cc\n0x3810d0"]
    BB17["Block 17\n0x3810d0\n0x3810d0"]
    BB18["Block 18\n0x3810d4\n0x3810d8"]
    BB19["Block 19\n0x3810dc\n0x3810e8"]
    BB20["Block 20\n0x3810a8\n0x3810a8"]
    BB21["Block 21\n0x3810ec\n0x3810f0"]
    BB22["Block 22\n0x3810ac\n0x3810c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB20
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB8
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB6
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x380f84 | 0x380fbc | 0 | 2 |
| 1 | 0x381074 | 0x381088 | 1 | 1 |
| 2 | 0x380fc0 | 0x380fd0 | 1 | 2 |
| 3 | 0x38108c | 0x3810a4 | 1 | 1 |
| 4 | 0x380fd4 | 0x380fd8 | 1 | 2 |
| 5 | 0x380fdc | 0x380fe0 | 1 | 1 |
| 6 | 0x380fe4 | 0x380ffc | 2 | 2 |
| 7 | 0x381000 | 0x381004 | 1 | 1 |
| 8 | 0x381004 | 0x381004 | 2 | 2 |
| 9 | 0x38100c | 0x381014 | 1 | 2 |
| 10 | 0x381024 | 0x381028 | 1 | 2 |
| 11 | 0x38102c | 0x381040 | 1 | 2 |
| 12 | 0x381018 | 0x38101c | 1 | 1 |
| 13 | 0x381048 | 0x381054 | 2 | 2 |
| 14 | 0x381058 | 0x38106c | 2 | 2 |
| 15 | 0x381070 | 0x381070 | 1 | 1 |
| 16 | 0x3810cc | 0x3810d0 | 2 | 1 |
| 17 | 0x3810d0 | 0x3810d0 | 2 | 2 |
| 18 | 0x3810d4 | 0x3810d8 | 1 | 2 |
| 19 | 0x3810dc | 0x3810e8 | 1 | 2 |
| 20 | 0x3810a8 | 0x3810a8 | 5 | 1 |
| 21 | 0x3810ec | 0x3810f0 | 2 | 1 |
| 22 | 0x3810ac | 0x3810c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x380f84\n0x380fbf"]
    BB1["Block 1\n0x380fc0\n0x380fd3"]
    BB2["Block 2\n0x380fd4\n0x380fdb"]
    BB3["Block 3\n0x380fdc\n0x380fe3"]
    BB4["Block 4\n0x380fe4\n0x380fff"]
    BB5["Block 5\n0x381000\n0x381007"]
    BB6["Block 6\n0x381008\n0x38100b"]
    BB7["Block 7\n0x38100c\n0x381017"]
    BB8["Block 8\n0x381018\n0x38101f"]
    BB9["Block 9\n0x381020\n0x381023"]
    BB10["Block 10\n0x381024\n0x38102b"]
    BB11["Block 11\n0x38102c\n0x381043"]
    BB12["Block 12\n0x381044\n0x381047"]
    BB13["Block 13\n0x381048\n0x381057"]
    BB14["Block 14\n0x381058\n0x38106f"]
    BB15["Block 15\n0x381070\n0x381073"]
    BB16["Block 16\n0x381074\n0x38108b"]
    BB17["Block 17\n0x38108c\n0x3810a7"]
    BB18["Block 18\n0x3810a8\n0x3810ab"]
    BB19["Block 19\n0x3810ac\n0x3810c7"]
    BB20["Block 20\n0x3810c8\n0x3810cb"]
    BB21["Block 21\n0x3810cc\n0x3810d3"]
    BB22["Block 22\n0x3810d4\n0x3810db"]
    BB23["Block 23\n0x3810dc\n0x3810eb"]
    BB24["Block 24\n0x3810ec\n0x3810f3"]
    BB25["Block 25\n0x3810f4\n0x3810f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB19
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB18
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB22
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x380f84 | 0x380fbf | 15 |
| 1 | 0x380fc0 | 0x380fd3 | 5 |
| 2 | 0x380fd4 | 0x380fdb | 2 |
| 3 | 0x380fdc | 0x380fe3 | 2 |
| 4 | 0x380fe4 | 0x380fff | 7 |
| 5 | 0x381000 | 0x381007 | 2 |
| 6 | 0x381008 | 0x38100b | 1 |
| 7 | 0x38100c | 0x381017 | 3 |
| 8 | 0x381018 | 0x38101f | 2 |
| 9 | 0x381020 | 0x381023 | 1 |
| 10 | 0x381024 | 0x38102b | 2 |
| 11 | 0x38102c | 0x381043 | 6 |
| 12 | 0x381044 | 0x381047 | 1 |
| 13 | 0x381048 | 0x381057 | 4 |
| 14 | 0x381058 | 0x38106f | 6 |
| 15 | 0x381070 | 0x381073 | 1 |
| 16 | 0x381074 | 0x38108b | 6 |
| 17 | 0x38108c | 0x3810a7 | 7 |
| 18 | 0x3810a8 | 0x3810ab | 1 |
| 19 | 0x3810ac | 0x3810c7 | 7 |
| 20 | 0x3810c8 | 0x3810cb | 1 |
| 21 | 0x3810cc | 0x3810d3 | 2 |
| 22 | 0x3810d4 | 0x3810db | 2 |
| 23 | 0x3810dc | 0x3810eb | 4 |
| 24 | 0x3810ec | 0x3810f3 | 2 |
| 25 | 0x3810f4 | 0x3810f7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 8 | 13 |
| 8 | 14 |
| 14 | 15 |
| 4 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 2 | 20 |
| 18 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | stream | RwStream * |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x31eb50, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryReadDataChunks["_rwPluginRegistryReadDataChunks"]
    _rwPluginRegistryReadDataChunks_caller["_rwPluginRegistryReadDataChunks"]
    _rwPluginRegistryReadDataChunks_caller --> _rwPluginRegistryReadDataChunks
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rwPluginRegistryReadDataChunks -->|"call"| RwStreamFindChunk_callee
    _rwStreamReadChunkHeader_callee["_rwStreamReadChunkHeader"]
    _rwPluginRegistryReadDataChunks -->|"call"| _rwStreamReadChunkHeader_callee
    None_callee[""]
    _rwPluginRegistryReadDataChunks --->|"indirect"| None_callee
    RwStreamSkip_callee["RwStreamSkip"]
    _rwPluginRegistryReadDataChunks -->|"call"| RwStreamSkip_callee
    _rwerror_callee["_rwerror"]
    _rwPluginRegistryReadDataChunks -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwPluginRegistryReadDataChunks -->|"call"| RwErrorSet_callee
    None_callee[""]
    _rwPluginRegistryReadDataChunks --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x330430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x380fb8` | No | Yes | RwStreamFindChunk |
| `_rwStreamReadChunkHeader` | `—` | `0x31eb50` | `0x380ff8` | No | Yes | _rwStreamReadChunkHeader |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x38103c` | Yes | No |  |
| `RwStreamSkip` | `—` | `0x325310` | `0x381050` | No | Yes | RwStreamSkip |
| `_rwerror` | `—` | `0x32c620` | `0x381098` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3810a4` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3810e4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9492c8` | — | — | DATA | No | Yes |
| `0x33043c` | _rwPluginRegistryReadDataChunks | — | COMPUTED_CALL | Yes | Yes |
| `0x8695e0` | — | — | INDIRECTION | No | Yes |
| `0x8920b8` | — | — | DATA | No | Yes |
