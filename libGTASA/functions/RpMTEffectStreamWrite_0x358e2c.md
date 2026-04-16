# Function: `RpMTEffectStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358e2c` |
| **Signature** | `RpMTEffect * RpMTEffectStreamWrite(RpMTEffect * effect, RwStream * stream)` |
| **Return Type** | `RpMTEffect *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x358e2c` .. `0x358f27` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:946
DWARF DIE: 7c8c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358e2c
 * Signature: RpMTEffect * RpMTEffectStreamWrite(RpMTEffect * effect, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStringStreamGetSize @ 0x32e600 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: _rwStringStreamWrite @ 0x3261a0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwPlatformID | RwPlatformID
 * TYPE: RpMTEffect * | RpMTEffect
 * TYPE: RwPlatformID[2] | RwPlatformID[2
 * TYPE: RwChar * | RwChar
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* multiTexEffect.cpp:946
   DWARF DIE: 7c8c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMTEffect * RpMTEffectStreamWrite(RpMTEffect *effect,RwStream *stream)

{
  RwPlatformID RVar1;
  RwUInt32 RVar2;
  RwInt32 RVar3;
  RwStream *pRVar4;
  RwChar *pRVar5;
  RpMTEffect *pRVar6;
  RwPlatformID local_38 [2];
  
                    /* Unresolved local var: RwInt32 chunkSize@[???]
                       Unresolved local var: RpMTEffect * effectOut@[???]
                       Unresolved local var: BinaryEffect binEffect@[???]
                       Unresolved local var: EffectRegEntry * regEntry@[???] */
                    /* Begin: inline RwUInt32 RpMTEffectStreamGetSize(RpMTEffect * effect)
                       Unresolved local var: RwInt32 size@[???] */
  RVar1 = effect->platformID;
  RVar2 = _rwStringStreamGetSize(effect->name);
  RVar3 = (*EffectRegEntries[RVar1].streamGetSize)(effect);
  local_38[0] = effect->platformID;
  RwMemLittleEndian32(local_38,4);
  pRVar4 = _rwStreamWriteVersionedChunkHeader(stream,0x20,RVar2 + RVar3 + 0x28,0x36003,0xffff);
  pRVar6 = (RpMTEffect *)0x0;
  if ((((pRVar4 != (RwStream *)0x0) &&
       (pRVar4 = _rwStreamWriteVersionedChunkHeader(stream,1,4,0x36003,0xffff),
       pRVar6 = (RpMTEffect *)0x0, pRVar4 != (RwStream *)0x0)) &&
      (pRVar4 = RwStreamWrite(stream,local_38,4), pRVar6 = (RpMTEffect *)0x0,
      pRVar4 != (RwStream *)0x0)) &&
     (pRVar5 = _rwStringStreamWrite(effect->name,stream), pRVar6 = (RpMTEffect *)0x0,
     pRVar5 != (RwChar *)0x0)) {
    pRVar6 = (*EffectRegEntries[effect->platformID].streamWrite)(effect,stream);
  }
  return pRVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x358e48` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 1 | `0x358e48` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x358e48` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x358e48` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x358e54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e600, 8), (register, 0x40a8, 8)` | Direct function call |
| 5 | `0x358e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x358e68` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x358e68` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000007c, 8), (register, 0x40b0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x358e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x358e74` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x358e78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 11 | `0x358e78` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x358e7c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer addition |
| 13 | `0x358e80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x358e88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x28, 4)` | Integer addition |
| 15 | `0x358e90` | **CALL** | `` | `(ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 16 | `0x358e90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x358eac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x20, 4), (unique,...` | Direct function call |
| 18 | `0x358eac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x358eb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x358eb0` | **CBRANCH** | `` | `(ram, 0x358f14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x358eb0` | **COPY** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x358ecc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 23 | `0x358ecc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x358ed0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x358ed0` | **CBRANCH** | `` | `(ram, 0x358f14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x358ed0` | **COPY** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x358ed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x358ee0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 29 | `0x358ee0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x358ee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x358ee4` | **CBRANCH** | `` | `(ram, 0x358f14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x358ee4` | **COPY** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x358ef0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3261a0, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 34 | `0x358ef0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x358ef4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x358ef4` | **CBRANCH** | `` | `(ram, 0x358f14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x358ef4` | **COPY** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x358ef8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 39 | `0x358ef8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x358ef8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x358f0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x358f0c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x358f0c` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x358f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x358f10` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x358f10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x358f14` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000004c, 8), (unique, 0x10000054, 8), (unique, 0x1000005c...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x358f24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4008, 8) | ? | — | 96 | 144 | 48 |
| RVar2 | (register, 0x4000, 4) | ? | — | 37 | 62 | 25 |
| RVar1 | (unique, 0x49300, 4) | ? | — | 32 | 33 | 1 |
| pRVar6 | (unique, 0x1000004c, 8) | ? | — | 248 | 410 | 162 |
| pRVar6 | (unique, 0x10000054, 8) | ? | — | 248 | 411 | 163 |
| pRVar6 | (unique, 0x1000005c, 8) | ? | — | 248 | 412 | 164 |
| pRVar6 | (unique, 0x10000064, 8) | ? | — | 248 | 413 | 165 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 167 | 248 | 81 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 144 | 248 | 104 |
| local_38 | (unique, 0x48f00, 4) | ? | — | 57 | 345 | 288 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 345 | 346 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 346 | 347 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 347 | 348 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 348 | 349 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 349 | 350 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 350 | 350 | 0 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 129 | 130 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 96 | 97 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 110 | 111 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 123 | 124 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 55 | 62 | 7 |
| effect | (register, 0x4000, 8) | ? | — | 55 | 424 | 369 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| effect | RpMTEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar6 | RpMTEffect * | (register, 0x4000, 8) |
| pRVar6 | RpMTEffect * | (register, 0x4000, 8) |
| pRVar5 | RwChar * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| effect | RpMTEffect * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar6 | (register, 0x4000, 8) | 0x358f14 | RETURN@0x358f24 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 50

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358e2c | — |
| block_1 | BlockNode | B1 | 0x358eb4 | — |
| block_2 | BlockNode | B2 | 0x358ed4 | — |
| block_3 | BlockNode | B3 | 0x358ee8 | — |
| block_4 | BlockNode | B4 | 0x358ef8 | — |
| block_5 | BlockNode | B5 | 0x358f14 | — |
| stmt_0 | StmtNode | load | 0x358e48 | 0 |
| expr_1 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x358e48 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (unique, 0x49300, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x358e48 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x358e48 | 3 |
| expr_7 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x358e54 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x32e600, 8), (register, 0x40a8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x358e68 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x358e68 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x358e68 | 7 |
| expr_15 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000007c, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x358e68 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | call | 0x358e74 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x358e78 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x358e78 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x358e7c | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x358e80 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x358e88 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x28, 4) | — | — |
| stmt_30 | StmtNode | call | 0x358e90 | 15 |
| expr_31 | ExprNode | None (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x358e90 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x54, 4) | — | — |
| stmt_34 | StmtNode | call | 0x358eac | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x20... | — | — |
| stmt_36 | StmtNode | assignment | 0x358eac | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x60, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x358eb0 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x358eb0 | 20 |
| expr_41 | ExprNode | None (ram, 0x358f14, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x358eb0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x358ecc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_46 | StmtNode | assignment | 0x358ecc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x358ed0 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x358ed0 | 25 |
| expr_51 | ExprNode | None (ram, 0x358f14, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x358ed0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x358ed4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x358ee0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_58 | StmtNode | assignment | 0x358ee0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x358ee4 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x358ee4 | 31 |
| expr_63 | ExprNode | None (ram, 0x358f14, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x358ee4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | call | 0x358ef0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x3261a0, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x358ef0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x81, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x358ef4 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x358ef4 | 36 |
| expr_73 | ExprNode | None (ram, 0x358f14, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x358ef4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x358ef8 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x358ef8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x358ef8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x358f0c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x358f0c | 42 |
| expr_85 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x358f0c | 43 |
| expr_87 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000006c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x358f0c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | call | 0x358f10 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x358f10 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x90, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x358f14 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004c, 8), (unique, 0x10000054, 8), (uniq... | — | — |
| stmt_96 | StmtNode | return | 0x358f24 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x358e48 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 1 | 0x358e48 | (register, 0x40b0, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x40b0, 8) | (unique, 0x49300, 4) | inferred |
| 2 | 0x358e48 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x358e48 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x358e54 | (register, 0x4000, 4) = (ram, 0x32e600, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32e600, 8), (register, 0x40a8, 8) | inferred |
| 5 | 0x358e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x358e68 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 7 | 0x358e68 | (unique, 0x100000cc, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000007c, 8), (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 8 | 0x358e68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8), (const, 0x20, 8) | inferred |
| 9 | 0x358e74 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x358e78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 11 | 0x358e78 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x358e7c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 13 | 0x358e80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 14 | 0x358e88 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x28, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x28, 4) | exact |
| 15 | 0x358e90 | (ram, 0x32e430, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 16 | 0x358e90 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x54, 4) | inferred |
| 17 | 0x358eac | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x20, 4), (unique, 0x22f00, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x20, 4), (uniqu... | inferred |
| 18 | 0x358eac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x60, 4) | inferred |
| 19 | 0x358eb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x358eb0 | if ((unique, 0x31600, 1)) goto (ram, 0x358f14, 1) |  | (ram, 0x358f14, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x358eb0 | (unique, 0x1000004c, 8) = copy((const, 0x0, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x358ecc | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (const, 0x4, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const,... | inferred |
| 23 | 0x358ecc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6e, 4) | inferred |
| 24 | 0x358ed0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x358ed0 | if ((unique, 0x31600, 1)) goto (ram, 0x358f14, 1) |  | (ram, 0x358f14, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x358ed0 | (unique, 0x10000054, 8) = copy((const, 0x0, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x358ed4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 28 | 0x358ee0 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 29 | 0x358ee0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7b, 4) | inferred |
| 30 | 0x358ee4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x358ee4 | if ((unique, 0x31600, 1)) goto (ram, 0x358f14, 1) |  | (ram, 0x358f14, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x358ee4 | (unique, 0x1000005c, 8) = copy((const, 0x0, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x358ef0 | (register, 0x4000, 8) = (ram, 0x3261a0, 8)((register, 0x40a8, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3261a0, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x358ef0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x81, 4) | inferred |
| 35 | 0x358ef4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x358ef4 | if ((unique, 0x31600, 1)) goto (ram, 0x358f14, 1) |  | (ram, 0x358f14, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x358ef4 | (unique, 0x10000064, 8) = copy((const, 0x0, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x358ef8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 39 | 0x358ef8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x358ef8 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x358f0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x358f0c | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 43 | 0x358f0c | (unique, 0x100000dc, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 44 | 0x358f0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (const, 0x18, 8) | inferred |
| 45 | 0x358f10 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x358f10 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x90, 4) | inferred |
| 47 | 0x358f14 | (register, 0x4000, 8) = phi((unique, 0x1000004c, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8), (unique, 0x10000064, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000004c, 8), (unique, 0x10000054, 8), (unique, 0x100000... | inferred |
| 48 | 0x358f24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x358e2c\n0x358eb0"]
    BB1["Block 1\n0x358eb4\n0x358ed0"]
    BB2["Block 2\n0x358ed4\n0x358ee4"]
    BB3["Block 3\n0x358ee8\n0x358ef4"]
    BB4["Block 4\n0x358ef8\n0x358f10"]
    BB5["Block 5\n0x358f14\n0x358f24"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358e2c | 0x358eb0 | 0 | 2 |
| 1 | 0x358eb4 | 0x358ed0 | 1 | 2 |
| 2 | 0x358ed4 | 0x358ee4 | 1 | 2 |
| 3 | 0x358ee8 | 0x358ef4 | 1 | 2 |
| 4 | 0x358ef8 | 0x358f10 | 1 | 1 |
| 5 | 0x358f14 | 0x358f24 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x358e2c\n0x358eb3"]
    BB1["Block 1\n0x358eb4\n0x358ed3"]
    BB2["Block 2\n0x358ed4\n0x358ee7"]
    BB3["Block 3\n0x358ee8\n0x358ef7"]
    BB4["Block 4\n0x358ef8\n0x358f13"]
    BB5["Block 5\n0x358f14\n0x358f27"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358e2c | 0x358eb3 | 34 |
| 1 | 0x358eb4 | 0x358ed3 | 8 |
| 2 | 0x358ed4 | 0x358ee7 | 5 |
| 3 | 0x358ee8 | 0x358ef7 | 4 |
| 4 | 0x358ef8 | 0x358f13 | 7 |
| 5 | 0x358f14 | 0x358f27 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | effect | RpMTEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e600, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x3261a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectStreamWrite["RpMTEffectStreamWrite"]
    RpMTEffectDictStreamWrite_caller["RpMTEffectDictStreamWrite"]
    RpMTEffectDictStreamWrite_caller --> RpMTEffectStreamWrite
    RpMTEffectWrite_caller["RpMTEffectWrite"]
    RpMTEffectWrite_caller --> RpMTEffectStreamWrite
    _rwStringStreamGetSize_callee["_rwStringStreamGetSize"]
    RpMTEffectStreamWrite -->|"call"| _rwStringStreamGetSize_callee
    None_callee[""]
    RpMTEffectStreamWrite --->|"indirect"| None_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RpMTEffectStreamWrite -->|"call"| RwMemLittleEndian32_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpMTEffectStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpMTEffectStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RpMTEffectStreamWrite -->|"call"| RwStreamWrite_callee
    _rwStringStreamWrite_callee["_rwStringStreamWrite"]
    RpMTEffectStreamWrite -->|"call"| _rwStringStreamWrite_callee
    None_callee[""]
    RpMTEffectStreamWrite --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMTEffectDictStreamWrite` | `—` | `0x358cd4` |
| `RpMTEffectWrite` | `—` | `0x35972c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStringStreamGetSize` | `—` | `0x32e600` | `0x358e54` | No | Yes | _rwStringStreamGetSize |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358e74` | Yes | No |  |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x358e90` | No | Yes | RwMemLittleEndian32 |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x358eac` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x358ecc` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwStreamWrite` | `—` | `0x320450` | `0x358ee0` | No | Yes | RwStreamWrite |
| `_rwStringStreamWrite` | `—` | `0x3261a0` | `0x358ef0` | No | Yes | _rwStringStreamWrite |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358f10` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c90` | — | — | INDIRECTION | No | Yes |
| `0x88bdf8` | — | — | DATA | No | Yes |
| `0x358e00` | RpMTEffectDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35975c` | RpMTEffectWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpMTEffectStreamWrite | — | WRITE | Yes | Yes |
