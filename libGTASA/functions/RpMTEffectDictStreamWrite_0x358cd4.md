# Function: `RpMTEffectDictStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358cd4` |
| **Signature** | `RpMTEffectDict * RpMTEffectDictStreamWrite(RpMTEffectDict * dict, RwStream * stream)` |
| **Return Type** | `RpMTEffectDict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x358cd4` .. `0x358e2b` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:399
DWARF DIE: 7c7d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358cd4
 * Signature: RpMTEffectDict * RpMTEffectDictStreamWrite(RpMTEffectDict * dict, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStringStreamGetSize @ 0x32e600 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: RpMTEffectStreamWrite @ 0x358e2c | (global)
 * TYPE: int[2] | int[2
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwStream * | RwStream
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpMTEffectDict * | RpMTEffectDict
 * TYPE: RwLLLink * * | RwLLLink
 * TYPE: RpMTEffect * | RpMTEffect
 * TYPE: int | int
 */

/* multiTexEffect.cpp:399
   DWARF DIE: 7c7d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMTEffectDict * RpMTEffectDictStreamWrite(RpMTEffectDict *dict,RwStream *stream)

{
  uint uVar1;
  RwUInt32 RVar2;
  RwInt32 RVar3;
  RwStream *pRVar4;
  RpMTEffect *pRVar5;
  int size;
  RwLLLink **ppRVar6;
  RpMTEffectDict *pRVar7;
  int local_58 [2];
  
                    /* Unresolved local var: Iterator iter@[???]
                       Unresolved local var: RwUInt32 length@[???]
                       Unresolved local var: BinaryEffectDict binDict@[???] */
  pRVar7 = (RpMTEffectDict *)(dict->effectList).link.next;
  size = 0x10;
                    /* Begin: inline RwUInt32 RpMTEffectDictStreamGetSize(RpMTEffectDict * dict)
                       Unresolved local var: Iterator iter@[???]
                       Unresolved local var: RwUInt32 size@[???] */
  if (pRVar7 != dict) {
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpMTEffect * effect@[???]
                       Begin: inline RwUInt32 RpMTEffectStreamGetSize(RpMTEffect * effect) */
      ppRVar6 = &pRVar7[-2].dictListLink.prev;
      uVar1 = *(uint *)ppRVar6;
      RVar2 = _rwStringStreamGetSize((RwChar *)(pRVar7 + -1));
      RVar3 = (*EffectRegEntries[uVar1].streamGetSize)((RpMTEffect *)ppRVar6);
      pRVar7 = (RpMTEffectDict *)(pRVar7->effectList).link.next;
      size = size + RVar2 + RVar3 + 0x34;
    } while (pRVar7 != dict);
    if (size == 0) {
      return (RpMTEffectDict *)0x0;
    }
  }
  pRVar4 = _rwStreamWriteVersionedChunkHeader(stream,0x21,size,0x36003,0xffff);
  if ((pRVar4 != (RwStream *)0x0) &&
     (pRVar4 = _rwStreamWriteVersionedChunkHeader(stream,1,4,0x36003,0xffff),
     pRVar4 != (RwStream *)0x0)) {
    local_58[0] = 0;
    pRVar7 = (RpMTEffectDict *)(dict->effectList).link.next;
    if (pRVar7 != dict) {
      local_58[0] = 0;
      do {
        pRVar7 = (RpMTEffectDict *)(pRVar7->effectList).link.next;
        local_58[0] = local_58[0] + 1;
      } while (pRVar7 != dict);
    }
    RwMemLittleEndian32(local_58,4);
    pRVar4 = RwStreamWrite(stream,local_58,4);
    if (pRVar4 != (RwStream *)0x0) {
      pRVar7 = (RpMTEffectDict *)(dict->effectList).link.next;
      while( true ) {
        if (pRVar7 == dict) {
          return dict;
        }
                    /* Begin: lexical_block_1
                       Unresolved local var: RpMTEffect * effect@[???] */
        pRVar5 = RpMTEffectStreamWrite((RpMTEffect *)&pRVar7[-2].dictListLink.prev,stream);
        if (pRVar5 == (RpMTEffect *)0x0) break;
        pRVar7 = (RpMTEffectDict *)(pRVar7->effectList).link.next;
      }
    }
  }
  return (RpMTEffectDict *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x358cf4` | **LOAD** | `(unique, 0x100001ae, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 1 | `0x358cf4` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x358cf4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x358cf4` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x358cf4` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x100001ae, 8)` | Type cast without changing bit representation |
| 5 | `0x358cfc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 6 | `0x358d00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 7 | `0x358d04` | **CBRANCH** | `` | `(ram, 0x358d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x358d14` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x358d14` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x358d18` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 11 | `0x358d18` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x358d18` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x358d18` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x358d18` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x358d18` | **CAST** | `(unique, 0x100001b6, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 16 | `0x358d1c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x358d20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e600, 8), (unique, 0x100001be, 8)` | Direct function call |
| 18 | `0x358d20` | **CAST** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x358d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x358d28` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x358d28` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x1000008e, 8), (register, 0x40b8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x358d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x358d34` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100001c6, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x358d34` | **CAST** | `(unique, 0x100001c6, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 25 | `0x358d38` | **LOAD** | `(unique, 0x100001ce, 8)` | `(const, 0x1b1, 4), (unique, 0x10000183, 8)` | Load value from memory address |
| 26 | `0x358d38` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x358d38` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x358d38` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x358d38` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x100001ce, 8)` | Type cast without changing bit representation |
| 30 | `0x358d3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | Integer addition |
| 31 | `0x358d40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Integer addition |
| 32 | `0x358d44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x34, 4)` | Integer addition |
| 33 | `0x358d48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 34 | `0x358d4c` | **CBRANCH** | `` | `(ram, 0x358d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x358d50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x358d50` | **CBRANCH** | `` | `(ram, 0x358e08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x358d54` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x358d6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x21, 4), (registe...` | Direct function call |
| 39 | `0x358d70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x358d70` | **CBRANCH** | `` | `(ram, 0x358e08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x358d8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 42 | `0x358d90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x358d90` | **CBRANCH** | `` | `(ram, 0x358e08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x358d94` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x358d98` | **LOAD** | `(unique, 0x100001d6, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8)` | Load value from memory address |
| 46 | `0x358d98` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x358d98` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x358d98` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x358d98` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 50 | `0x358d9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 51 | `0x358da0` | **CBRANCH** | `` | `(ram, 0x358dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x358da4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x358da8` | **LOAD** | `(unique, 0x100001de, 8)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 54 | `0x358da8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x358da8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x358da8` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x358da8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x358da8` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x358da8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 60 | `0x358dac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x358db0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 62 | `0x358db4` | **CBRANCH** | `` | `(ram, 0x358da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x358dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x358dbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x358dc4` | **CALL** | `` | `(ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 66 | `0x358dc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x358dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x358dd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 69 | `0x358dd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x358dd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x358dd8` | **CBRANCH** | `` | `(ram, 0x358e08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x358ddc` | **LOAD** | `(unique, 0x100001e6, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 73 | `0x358ddc` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x358ddc` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x358ddc` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x358ddc` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 77 | `0x358de0` | **INT_EQUAL** | `(unique, 0x10000136, 1)` | `(unique, 0x1000012e, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 78 | `0x358de4` | **CBRANCH** | `` | `(ram, 0x358df8, 1), (unique, 0x10000136, 1)` | Conditional branch based on boolean condition |
| 79 | `0x358de4` | **MULTIEQUAL** | `(unique, 0x1000012e, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x358de4` | **MULTIEQUAL** | `(unique, 0x10000137, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x358dec` | **LOAD** | `(unique, 0x100001f6, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8)` | Load value from memory address |
| 82 | `0x358dec` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x358dec` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x358dec` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x358dec` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| 86 | `0x358df8` | **PTRADD** | `(unique, 0x10000106, 8)` | `(unique, 0x1000012e, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20...` | Pointer arithmetic with element-size scaling |
| 87 | `0x358df8` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x358df8` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x358e00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x358e2c, 8), (unique, 0x100001ee, 8), (register, 0x4008, 8)` | Direct function call |
| 90 | `0x358e00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000137, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x358e00` | **CAST** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x358e04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x358e04` | **CBRANCH** | `` | `(ram, 0x358dec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 94 | `0x358e0c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x358e0c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 96 | `0x358e0c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x358e28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 98 | `0x358e28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 99 | `0x358e28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (unique, 0x22f00, 4) | ? | — | 164 | 676 | 512 |
| local_58 | (unique, 0x10000137, 4) | ? | — | 672 | 828 | 156 |
| local_58 | (register, 0x4048, 4) | ? | — | 164 | 660 | 496 |
| local_58 | (register, 0x4048, 4) | ? | — | 659 | 660 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 144 | 676 | 532 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 670 | 676 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 670 | 671 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 671 | 828 | 157 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 672 | 828 | 156 |
| RVar3 | (register, 0x4000, 4) | ? | — | 77 | 90 | 13 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 125 | 126 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 139 | 140 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 201 | 202 | 1 |
| uVar1 | (unique, 0x49300, 4) | ? | — | 64 | 65 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 68 | 83 | 15 |
| dict | (register, 0x4000, 8) | ? | — | 47 | 844 | 797 |
| ppRVar6 | (register, 0x40b0, 8) | ? | — | 830 | 854 | 24 |
| stream | (register, 0x4008, 8) | ? | — | 125 | 261 | 136 |
| pRVar7 | (unique, 0x1000012e, 8) | ? | — | 210 | 826 | 616 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 584 | 816 | 232 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 151 | 856 | 705 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 172 | 857 | 685 |
| pRVar7 | (register, 0x40a8, 8) | ? | — | 826 | 858 | 32 |
| pRVar7 | (register, 0x40a8, 8) | ? | — | 826 | 860 | 34 |
| pRVar7 | (register, 0x40c0, 8) | ? | — | 626 | 814 | 188 |
| pRVar7 | (register, 0x40c0, 8) | ? | — | 105 | 855 | 750 |
| pRVar7 | (register, 0x40c0, 8) | ? | — | 47 | 851 | 804 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 261 | 262 | 1 |
| size | (unique, 0x22f00, 4) | ? | — | 97 | 649 | 552 |
| size | (register, 0x40a8, 4) | ? | — | 125 | 649 | 524 |
| size | (register, 0x40a8, 4) | ? | — | 83 | 647 | 564 |
| size | (register, 0x40a8, 4) | ? | — | 647 | 650 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RpMTEffectDict * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| dict | RpMTEffectDict * | (register, 0x4000, 8) |
| pRVar5 | RpMTEffect * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (unique, 0x10000137, 4) | 0x358de4 | INDIRECT@0x358e00 |
| local_58 | (register, 0x4048, 4) | 0x358da8 | INT_ADD@0x358dac |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x358dbc | INDIRECT@0x358dc4 |
| pRVar7 | (unique, 0x1000012e, 8) | 0x358de4 | INT_EQUAL@0x358de0, PTRADD@0x358df8, PTRSUB@0x358dec |
| pRVar7 | (register, 0x4040, 8) | 0x358da8 | PTRSUB@0x358da8 |
| pRVar7 | (register, 0x40c0, 8) | 0x358d14 | PTRADD@0x358d18, PTRADD@0x358d1c, PTRSUB@0x358d38 |
| size | (register, 0x40a8, 4) | 0x358d54 | CALL@0x358d6c |
| size | (register, 0x40a8, 4) | 0x358d14 | INT_ADD@0x358d3c |

### SSA Def-Use Graph

Nodes: 32 | Edges: 86

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358cd4 | — |
| block_1 | BlockNode | B1 | 0x358d14 | — |
| block_2 | BlockNode | B2 | 0x358d50 | — |
| block_3 | BlockNode | B3 | 0x358e08 | — |
| block_4 | BlockNode | B4 | 0x358d54 | — |
| block_5 | BlockNode | B5 | 0x358d74 | — |
| block_6 | BlockNode | B6 | 0x358d94 | — |
| block_7 | BlockNode | B7 | 0x358da4 | — |
| block_8 | BlockNode | B8 | 0x358da8 | — |
| block_9 | BlockNode | B9 | 0x358dbc | — |
| block_10 | BlockNode | B10 | 0x358ddc | — |
| block_11 | BlockNode | B11 | 0x358de4 | — |
| block_12 | BlockNode | B12 | 0x358e0c | — |
| block_13 | BlockNode | B13 | 0x358df8 | — |
| block_14 | BlockNode | B14 | 0x358dec | — |
| block_15 | BlockNode | B15 | 0x358e08 | — |
| stmt_0 | StmtNode | load | 0x358cf4 | 0 |
| expr_1 | ExprNode | (unique, 0x100001ae, 8) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x358cf4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x358cf4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x358cf4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x358cf4 | 4 |
| expr_9 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001ae, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x358cfc | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 4) (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x358d00 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x358d04 | 7 |
| expr_15 | ExprNode | None (ram, 0x358d54, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x358d14 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x358d14 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 4) (unique, 0x22f00, 4), (register, 0x40a8, 4) | — | — |
| stmt_20 | StmtNode | load | 0x358d18 | 10 |
| expr_21 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100001b6, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x358d18 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (unique, 0x49300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x358d18 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a6, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x358d18 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x358d18 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x358d18 | 15 |
| expr_31 | ExprNode | (unique, 0x100001b6, 8) (register, 0x40b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x358d1c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_34 | StmtNode | call | 0x358d20 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32e600, 8), (unique, 0x100001be, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x358d20 | 18 |
| expr_37 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | load | 0x358d28 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x358d28 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x358d28 | 21 |
| expr_43 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x1000008e, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x358d28 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | call | 0x358d34 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100001c6, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x358d34 | 24 |
| expr_49 | ExprNode | (unique, 0x100001c6, 8) (register, 0x40b0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x358d38 | 25 |
| expr_51 | ExprNode | (unique, 0x100001ce, 8) (const, 0x1b1, 4), (unique, 0x10000183, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x358d38 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ce, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x358d38 | 27 |
| expr_55 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x358d38 | 28 |
| expr_57 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x358d38 | 29 |
| expr_59 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001ce, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x358d3c | 30 |
| expr_61 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x358d40 | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x358d44 | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x34, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x358d48 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x358d4c | 34 |
| expr_69 | ExprNode | None (ram, 0x358d14, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x358d50 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x358d50 | 36 |
| expr_73 | ExprNode | None (ram, 0x358e08, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x358d54 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | call | 0x358d6c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x21... | — | — |
| stmt_78 | StmtNode | assignment | 0x358d70 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x358d70 | 40 |
| expr_81 | ExprNode | None (ram, 0x358e08, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x358d8c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_84 | StmtNode | assignment | 0x358d90 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x358d90 | 43 |
| expr_87 | ExprNode | None (ram, 0x358e08, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x358d94 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | load | 0x358d98 | 45 |
| expr_91 | ExprNode | (unique, 0x100001d6, 8) (const, 0x1b1, 4), (unique, 0x1000018b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x358d98 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x358d98 | 47 |
| expr_95 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x358d98 | 48 |
| expr_97 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x358d98 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x358d9c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x358da0 | 51 |
| expr_103 | ExprNode | None (ram, 0x358dbc, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x358da4 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | load | 0x358da8 | 53 |
| expr_107 | ExprNode | (unique, 0x100001de, 8) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x358da8 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x358da8 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x358da8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000de, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x358da8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x358da8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x358da8 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x100001de, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x358dac | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x358db0 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x358db4 | 62 |
| expr_125 | ExprNode | None (ram, 0x358da8, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x358dbc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (unique, 0x22f... | — | — |
| stmt_128 | StmtNode | assignment | 0x358dbc | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x358dc4 | 65 |
| expr_131 | ExprNode | None (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x358dc4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x358dc8 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x358dd4 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_138 | StmtNode | assignment | 0x358dd4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x358dd8 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x358dd8 | 71 |
| expr_143 | ExprNode | None (ram, 0x358e08, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x358ddc | 72 |
| expr_145 | ExprNode | (unique, 0x100001e6, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x358ddc | 73 |
| expr_147 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x358ddc | 74 |
| expr_149 | ExprNode | (unique, 0x10000163, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x358ddc | 75 |
| expr_151 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x358ddc | 76 |
| expr_153 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x358de0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000136, 1) (unique, 0x1000012e, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x358de4 | 78 |
| expr_157 | ExprNode | None (ram, 0x358df8, 1), (unique, 0x10000136, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x358de4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000012e, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x358de4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000137, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_162 | StmtNode | load | 0x358dec | 81 |
| expr_163 | ExprNode | (unique, 0x100001f6, 8) (const, 0x1b1, 4), (unique, 0x100001a3, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x358dec | 82 |
| expr_165 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x358dec | 83 |
| expr_167 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x358dec | 84 |
| expr_169 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x358dec | 85 |
| expr_171 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x358df8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000106, 8) (unique, 0x1000012e, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_174 | StmtNode | assignment | 0x358df8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x358df8 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x358e00 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x358e2c, 8), (unique, 0x100001ee, 8), (register,... | — | — |
| stmt_180 | StmtNode | assignment | 0x358e00 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000137, 4), (const, 0x105, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x358e00 | 91 |
| expr_183 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x358e04 | 92 |
| expr_185 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x358e04 | 93 |
| expr_187 | ExprNode | None (ram, 0x358dec, 1), (unique, 0x31400, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x358e0c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x358e0c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x358e0c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | return | 0x358e28 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | return | 0x358e28 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | return | 0x358e28 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x358cf4 | (unique, 0x100001ae, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001ae, 8) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 1 | 0x358cf4 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x358cf4 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x358cf4 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x358cf4 | (register, 0x40c0, 8) = cast((unique, 0x100001ae, 8)) | (register, 0x40c0, 8) | (unique, 0x100001ae, 8) | inferred |
| 5 | 0x358cfc | (register, 0x40a8, 4) = copy((const, 0x10, 4)) | (register, 0x40a8, 4) | (const, 0x10, 4) | inferred |
| 6 | 0x358d00 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x358d04 | if ((register, 0x108, 1)) goto (ram, 0x358d54, 1) |  | (ram, 0x358d54, 1), (register, 0x108, 1) | inferred |
| 8 | 0x358d14 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 9 | 0x358d14 | (register, 0x40a8, 4) = phi((unique, 0x22f00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x22f00, 4), (register, 0x40a8, 4) | inferred |
| 10 | 0x358d18 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 11 | 0x358d18 | (register, 0x40b8, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x40b8, 8) | (unique, 0x49300, 4) | inferred |
| 12 | 0x358d18 | (unique, 0x100000a6, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20, 8)) | (unique, 0x100000a6, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20... | inferred |
| 13 | 0x358d18 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x10, 8)) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x10, 8) | inferred |
| 14 | 0x358d18 | (register, 0x40b0, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 15 | 0x358d18 | (unique, 0x100001b6, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001b6, 8) | (register, 0x40b0, 8) | inferred |
| 16 | 0x358d1c | (register, 0x4000, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x20... | inferred |
| 17 | 0x358d20 | (register, 0x4000, 4) = (ram, 0x32e600, 8)((unique, 0x100001be, 8)) | (register, 0x4000, 4) | (ram, 0x32e600, 8), (unique, 0x100001be, 8) | inferred |
| 18 | 0x358d20 | (unique, 0x100001be, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x358d28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x358d28 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 21 | 0x358d28 | (unique, 0x1000011e, 8) = ptradd((unique, 0x1000008e, 8), (register, 0x40b8, 8), (const, 0x28, 8)) | (unique, 0x1000011e, 8) | (unique, 0x1000008e, 8), (register, 0x40b8, 8), (const, 0x28, 8) | inferred |
| 22 | 0x358d28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8), (const, 0x20, 8) | inferred |
| 23 | 0x358d34 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100001c6, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100001c6, 8) | inferred |
| 24 | 0x358d34 | (unique, 0x100001c6, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001c6, 8) | (register, 0x40b0, 8) | inferred |
| 25 | 0x358d38 | (unique, 0x100001ce, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001ce, 8) | (const, 0x1b1, 4), (unique, 0x10000183, 8) | exact |
| 26 | 0x358d38 | (unique, 0x100000ce, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x358d38 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 28 | 0x358d38 | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x358d38 | (register, 0x40c0, 8) = cast((unique, 0x100001ce, 8)) | (register, 0x40c0, 8) | (unique, 0x100001ce, 8) | inferred |
| 30 | 0x358d3c | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4000, 4) | exact |
| 31 | 0x358d40 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4000, 4) | exact |
| 32 | 0x358d44 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x34, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x34, 4) | exact |
| 33 | 0x358d48 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x358d4c | if ((register, 0x108, 1)) goto (ram, 0x358d14, 1) |  | (ram, 0x358d14, 1), (register, 0x108, 1) | inferred |
| 35 | 0x358d50 | (unique, 0x31500, 1) = int_equal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x358d50 | if ((unique, 0x31500, 1)) goto (ram, 0x358e08, 1) |  | (ram, 0x358e08, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x358d54 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 38 | 0x358d6c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x21, 4), (register, 0x40a8, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x21, 4), (regis... | inferred |
| 39 | 0x358d70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x358d70 | if ((unique, 0x31600, 1)) goto (ram, 0x358e08, 1) |  | (ram, 0x358e08, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x358d8c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (const, 0x4, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const,... | inferred |
| 42 | 0x358d90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x358d90 | if ((unique, 0x31600, 1)) goto (ram, 0x358e08, 1) |  | (ram, 0x358e08, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x358d94 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x358d98 | (unique, 0x100001d6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d6, 8) | (const, 0x1b1, 4), (unique, 0x1000018b, 8) | exact |
| 46 | 0x358d98 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x358d98 | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 48 | 0x358d98 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 49 | 0x358d98 | (register, 0x4040, 8) = cast((unique, 0x100001d6, 8)) | (register, 0x4040, 8) | (unique, 0x100001d6, 8) | inferred |
| 50 | 0x358d9c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x358da0 | if ((register, 0x108, 1)) goto (ram, 0x358dbc, 1) |  | (ram, 0x358dbc, 1), (register, 0x108, 1) | inferred |
| 52 | 0x358da4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x358da8 | (unique, 0x100001de, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001de, 8) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 54 | 0x358da8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x358da8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 56 | 0x358da8 | (unique, 0x100000de, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x358da8 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 58 | 0x358da8 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 59 | 0x358da8 | (register, 0x4040, 8) = cast((unique, 0x100001de, 8)) | (register, 0x4040, 8) | (unique, 0x100001de, 8) | inferred |
| 60 | 0x358dac | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 61 | 0x358db0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x358db4 | if ((register, 0x108, 1)) goto (ram, 0x358da8, 1) |  | (ram, 0x358da8, 1), (register, 0x108, 1) | inferred |
| 63 | 0x358dbc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (unique, 0x22f00, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (unique, 0x22f00, 4) | inferred |
| 64 | 0x358dbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 65 | 0x358dc4 | (ram, 0x32e430, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 66 | 0x358dc4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4) | inferred |
| 67 | 0x358dc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 68 | 0x358dd4 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 69 | 0x358dd4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4) | inferred |
| 70 | 0x358dd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x358dd8 | if ((unique, 0x31600, 1)) goto (ram, 0x358e08, 1) |  | (ram, 0x358e08, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x358ddc | (unique, 0x100001e6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001e6, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 73 | 0x358ddc | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x358ddc | (unique, 0x10000163, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 75 | 0x358ddc | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 76 | 0x358ddc | (register, 0x40a8, 8) = cast((unique, 0x100001e6, 8)) | (register, 0x40a8, 8) | (unique, 0x100001e6, 8) | inferred |
| 77 | 0x358de0 | (unique, 0x10000136, 1) = int_equal((unique, 0x1000012e, 8), (register, 0x4000, 8)) | (unique, 0x10000136, 1) | (unique, 0x1000012e, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x358de4 | if ((unique, 0x10000136, 1)) goto (ram, 0x358df8, 1) |  | (ram, 0x358df8, 1), (unique, 0x10000136, 1) | inferred |
| 79 | 0x358de4 | (unique, 0x1000012e, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x1000012e, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 80 | 0x358de4 | (unique, 0x10000137, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000137, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 81 | 0x358dec | (unique, 0x100001f6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001f6, 8) | (const, 0x1b1, 4), (unique, 0x100001a3, 8) | exact |
| 82 | 0x358dec | (unique, 0x100000fe, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 83 | 0x358dec | (unique, 0x1000016b, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 84 | 0x358dec | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 85 | 0x358dec | (register, 0x40a8, 8) = cast((unique, 0x100001f6, 8)) | (register, 0x40a8, 8) | (unique, 0x100001f6, 8) | inferred |
| 86 | 0x358df8 | (unique, 0x10000106, 8) = ptradd((unique, 0x1000012e, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20, 8)) | (unique, 0x10000106, 8) | (unique, 0x1000012e, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 87 | 0x358df8 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x10, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x10, 8) | inferred |
| 88 | 0x358df8 | (register, 0x4000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 89 | 0x358e00 | (register, 0x4000, 8) = (ram, 0x358e2c, 8)((unique, 0x100001ee, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x358e2c, 8), (unique, 0x100001ee, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x358e00 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000137, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000137, 4), (const, 0x105, 4) | inferred |
| 91 | 0x358e00 | (unique, 0x100001ee, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x358e04 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x358e04 | if ((unique, 0x31400, 1)) goto (ram, 0x358dec, 1) |  | (ram, 0x358dec, 1), (unique, 0x31400, 1) | inferred |
| 94 | 0x358e0c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x358e0c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x358e0c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x358e28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x358e28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x358e28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x358cd4\n0x358d04"]
    BB1["Block 1\n0x358d14\n0x358d4c"]
    BB2["Block 2\n0x358d50\n0x358d50"]
    BB3["Block 3\n0x358e08\n0x358e28"]
    BB4["Block 4\n0x358d54\n0x358d70"]
    BB5["Block 5\n0x358d74\n0x358d90"]
    BB6["Block 6\n0x358d94\n0x358da0"]
    BB7["Block 7\n0x358da4\n0x358da4"]
    BB8["Block 8\n0x358da8\n0x358db4"]
    BB9["Block 9\n0x358dbc\n0x358dd8"]
    BB10["Block 10\n0x358ddc\n0x358de4"]
    BB11["Block 11\n0x358de4\n0x358de4"]
    BB12["Block 12\n0x358e0c\n0x358e28"]
    BB13["Block 13\n0x358df8\n0x358e04"]
    BB14["Block 14\n0x358dec\n0x358df4"]
    BB15["Block 15\n0x358e08\n0x358e28"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358cd4 | 0x358d04 | 0 | 2 |
| 1 | 0x358d14 | 0x358d4c | 2 | 2 |
| 2 | 0x358d50 | 0x358d50 | 1 | 2 |
| 3 | 0x358e08 | 0x358e28 | 1 | 0 |
| 4 | 0x358d54 | 0x358d70 | 2 | 2 |
| 5 | 0x358d74 | 0x358d90 | 1 | 2 |
| 6 | 0x358d94 | 0x358da0 | 1 | 2 |
| 7 | 0x358da4 | 0x358da4 | 1 | 1 |
| 8 | 0x358da8 | 0x358db4 | 2 | 2 |
| 9 | 0x358dbc | 0x358dd8 | 2 | 2 |
| 10 | 0x358ddc | 0x358de4 | 1 | 1 |
| 11 | 0x358de4 | 0x358de4 | 2 | 2 |
| 12 | 0x358e0c | 0x358e28 | 1 | 0 |
| 13 | 0x358df8 | 0x358e04 | 1 | 2 |
| 14 | 0x358dec | 0x358df4 | 1 | 1 |
| 15 | 0x358e08 | 0x358e28 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x358cd4\n0x358d07"]
    BB1["Block 1\n0x358d08\n0x358d13"]
    BB2["Block 2\n0x358d14\n0x358d4f"]
    BB3["Block 3\n0x358d50\n0x358d53"]
    BB4["Block 4\n0x358d54\n0x358d73"]
    BB5["Block 5\n0x358d74\n0x358d93"]
    BB6["Block 6\n0x358d94\n0x358da3"]
    BB7["Block 7\n0x358da4\n0x358da7"]
    BB8["Block 8\n0x358da8\n0x358db7"]
    BB9["Block 9\n0x358db8\n0x358dbb"]
    BB10["Block 10\n0x358dbc\n0x358ddb"]
    BB11["Block 11\n0x358ddc\n0x358de7"]
    BB12["Block 12\n0x358de8\n0x358deb"]
    BB13["Block 13\n0x358dec\n0x358df7"]
    BB14["Block 14\n0x358df8\n0x358e07"]
    BB15["Block 15\n0x358e08\n0x358e0b"]
    BB16["Block 16\n0x358e0c\n0x358e2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358cd4 | 0x358d07 | 13 |
| 1 | 0x358d08 | 0x358d13 | 3 |
| 2 | 0x358d14 | 0x358d4f | 15 |
| 3 | 0x358d50 | 0x358d53 | 1 |
| 4 | 0x358d54 | 0x358d73 | 8 |
| 5 | 0x358d74 | 0x358d93 | 8 |
| 6 | 0x358d94 | 0x358da3 | 4 |
| 7 | 0x358da4 | 0x358da7 | 1 |
| 8 | 0x358da8 | 0x358db7 | 4 |
| 9 | 0x358db8 | 0x358dbb | 1 |
| 10 | 0x358dbc | 0x358ddb | 8 |
| 11 | 0x358ddc | 0x358de7 | 3 |
| 12 | 0x358de8 | 0x358deb | 1 |
| 13 | 0x358dec | 0x358df7 | 3 |
| 14 | 0x358df8 | 0x358e07 | 4 |
| 15 | 0x358e08 | 0x358e0b | 1 |
| 16 | 0x358e0c | 0x358e2b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RpMTEffectDict * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e600, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x358e2c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectDictStreamWrite["RpMTEffectDictStreamWrite"]
    _rwStringStreamGetSize_callee["_rwStringStreamGetSize"]
    RpMTEffectDictStreamWrite -->|"call"| _rwStringStreamGetSize_callee
    None_callee[""]
    RpMTEffectDictStreamWrite --->|"indirect"| None_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpMTEffectDictStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpMTEffectDictStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RpMTEffectDictStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RpMTEffectDictStreamWrite -->|"call"| RwStreamWrite_callee
    RpMTEffectStreamWrite_callee["RpMTEffectStreamWrite"]
    RpMTEffectDictStreamWrite -->|"call"| RpMTEffectStreamWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStringStreamGetSize` | `—` | `0x32e600` | `0x358d20` | No | Yes | _rwStringStreamGetSize |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358d34` | Yes | No |  |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x358d6c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x358d8c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x358dc4` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x358dd4` | No | Yes | RwStreamWrite |
| `RpMTEffectStreamWrite` | `—` | `0x358e2c` | `0x358e00` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c88` | — | — | INDIRECTION | No | Yes |
| `0x88bdc8` | — | — | DATA | No | Yes |
