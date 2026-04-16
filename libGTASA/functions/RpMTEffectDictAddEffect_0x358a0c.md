# Function: `RpMTEffectDictAddEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358a0c` |
| **Signature** | `RpMTEffectDict * RpMTEffectDictAddEffect(RpMTEffectDict * dict, RpMTEffect * effect)` |
| **Return Type** | `RpMTEffectDict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x358a0c` .. `0x358acf` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:694
DWARF DIE: 7c5e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358a0c
 * Signature: RpMTEffectDict * RpMTEffectDictAddEffect(RpMTEffectDict * dict, RpMTEffect * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMTEffectDictRemoveEffect @ 0x3592e4 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef rpMTEffectDestroyCallBack _func_void_RpMTEffect_ptr * | typedef rpMTEffectDestroyCallBack _func_void_RpMTEffect_ptr
 * TYPE: RpMTEffectDict * | RpMTEffectDict
 * TYPE: RpMTEffect * | RpMTEffect
 */

/* multiTexEffect.cpp:694
   DWARF DIE: 7c5e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMTEffectDict * RpMTEffectDictAddEffect(RpMTEffectDict *dict,RpMTEffect *effect)

{
  RwUInt32 RVar1;
  rpMTEffectDestroyCallBack p_Var2;
  RwLLLink *pRVar3;
  
  pRVar3 = &effect->dictLink;
  if (pRVar3->next != (RwLLLink *)0x0) {
                    /* Begin: inline void RpMTEffectDestroy(RpMTEffect * effect) */
    ((effect->dictLink).prev)->next = pRVar3->next;
    ((effect->dictLink).next)->prev = (effect->dictLink).prev;
    RVar1 = effect->refCount - 1;
    effect->refCount = RVar1;
    if (RVar1 == 0) {
      RpMTEffectDictRemoveEffect(effect);
      if ((effect->platformID == 0) ||
         (p_Var2 = EffectRegEntries[effect->platformID].destroy,
         p_Var2 == (rpMTEffectDestroyCallBack)0x0)) {
        p_Var2 = *(rpMTEffectDestroyCallBack *)((long)RwEngineInstance + 0x250);
      }
      (*p_Var2)(effect);
    }
  }
  (effect->dictLink).next = (dict->effectList).link.next;
  (effect->dictLink).prev = (RwLLLink *)dict;
  ((dict->effectList).link.next)->prev = pRVar3;
  (dict->effectList).link.next = pRVar3;
  effect->refCount = effect->refCount + 1;
  return dict;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x358a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 1 | `0x358a24` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x358a24` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x358a2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x358a2c` | **CBRANCH** | `` | `(ram, 0x358a98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x358a30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x358a30` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x358a30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x358a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x4040, 8)` | Store value to memory address |
| 9 | `0x358a38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x358a38` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x358a3c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 12 | `0x358a3c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 13 | `0x358a3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x358a3c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x358a3c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x358a3c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x358a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 18 | `0x358a40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x358a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x358a44` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 21 | `0x358a44` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x358a48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer subtraction |
| 23 | `0x358a4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 24 | `0x358a4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x358a50` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x358a50` | **CBRANCH** | `` | `(ram, 0x358a9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x358a58` | **CALL** | `` | `(ram, 0x3592e4, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x358a58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x358a5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 30 | `0x358a5c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x358a5c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x358a60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x358a60` | **CBRANCH** | `` | `(ram, 0x358a7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x358a74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x358a74` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x358a74` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x358a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x358a78` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x358a78` | **CBRANCH** | `` | `(ram, 0x358a8c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x358a88` | **INT_ADD** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x250, 8)` | Integer addition |
| 41 | `0x358a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x358a88` | **CAST** | `(unique, 0x10000131, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 43 | `0x358a88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 44 | `0x358a8c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x358a90` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x358a90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x358a94` | **BRANCH** | `` | `(ram, 0x358a9c, 1)` | Unconditional jump to target address |
| 48 | `0x358a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 49 | `0x358a9c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x358a9c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x358a9c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x358a9c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x358a9c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x358aa0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 55 | `0x358aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x4040, 8)` | Store value to memory address |
| 56 | `0x358aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000141, 8)` | Store value to memory address |
| 57 | `0x358aa4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x358aa4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x358aa4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x358aa4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x358aa4` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x358aa4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x358aa4` | **CAST** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x358aa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 65 | `0x358aa8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x358aa8` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x358aa8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x358aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 69 | `0x358aac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x358aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x358ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 72 | `0x358ab0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x358ab0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x358ab0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x358ab0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x358ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 77 | `0x358ab8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x358abc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 79 | `0x358abc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x358acc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 81 | `0x358acc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar3 | (register, 0x40a8, 8) | ? | — | 101 | 268 | 167 |
| RVar1 | (unique, 0x78c00, 4) | ? | — | 48 | 52 | 4 |
| p_Var2 | (register, 0x4040, 8) | ? | — | 87 | 214 | 127 |
| p_Var2 | (register, 0x4040, 8) | ? | — | 74 | 214 | 140 |
| p_Var2 | (register, 0x4040, 8) | ? | — | 83 | 214 | 131 |
| dict | (register, 0x4000, 8) | ? | — | 91 | 303 | 212 |
| effect | (register, 0x4008, 8) | ? | — | 56 | 283 | 227 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RpMTEffectDict * | 1 |
| effect | RpMTEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dict | RpMTEffectDict * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| p_Var2 | (register, 0x4040, 8) | 0x358a8c | CALLIND@0x358a90 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 30

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358a0c | — |
| block_1 | BlockNode | B1 | 0x358a30 | — |
| block_2 | BlockNode | B2 | 0x358a54 | — |
| block_3 | BlockNode | B3 | 0x358a64 | — |
| block_4 | BlockNode | B4 | 0x358a7c | — |
| block_5 | BlockNode | B5 | 0x358a8c | — |
| block_6 | BlockNode | B6 | 0x358a9c | — |
| stmt_0 | StmtNode | load | 0x358a24 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x358a24 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x358a24 | 2 |
| expr_5 | ExprNode | (unique, 0x10000030, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x358a2c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x358a2c | 4 |
| expr_9 | ExprNode | None (ram, 0x358a98, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x358a30 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x358a30 | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x358a30 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x358a38 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x358a38 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x358a38 | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x358a3c | 11 |
| expr_23 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_24 | StmtNode | load | 0x358a3c | 12 |
| expr_25 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x358a3c | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x358a3c | 14 |
| expr_29 | ExprNode | (unique, 0x10000058, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x358a3c | 15 |
| expr_31 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x358a3c | 16 |
| expr_33 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000060, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x358a40 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x358a40 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x358a40 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x358a44 | 20 |
| expr_41 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x358a44 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x358a48 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | store | 0x358a4c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x78c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x358a4c | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x358a50 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x358a50 | 26 |
| expr_53 | ExprNode | None (ram, 0x358a9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | call | 0x358a58 | 27 |
| expr_55 | ExprNode | None (ram, 0x3592e4, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x358a58 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_58 | StmtNode | load | 0x358a5c | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x358a5c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x358a5c | 31 |
| expr_63 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x358a60 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x358a60 | 33 |
| expr_67 | ExprNode | None (ram, 0x358a7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x358a74 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x358a74 | 35 |
| expr_71 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x358a74 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000018, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x358a74 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x358a78 | 38 |
| expr_77 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x358a78 | 39 |
| expr_79 | ExprNode | None (ram, 0x358a8c, 1), (unique, 0x31400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x358a88 | 40 |
| expr_81 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x250, 8) | — | — |
| stmt_82 | StmtNode | load | 0x358a88 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x358a88 | 42 |
| expr_85 | ExprNode | (unique, 0x10000131, 8) (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x358a88 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x358a8c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | call | 0x358a90 | 45 |
| expr_91 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x358a90 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x358a94 | 47 |
| expr_95 | ExprNode | None (ram, 0x358a9c, 1) | — | — |
| stmt_96 | StmtNode | load | 0x358a9c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x358a9c | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x358a9c | 50 |
| expr_101 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x358a9c | 51 |
| expr_103 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x358a9c | 52 |
| expr_105 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x358a9c | 53 |
| expr_107 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x358aa0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | store | 0x358aa4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | store | 0x358aa4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000141, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x358aa4 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x358aa4 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x358aa4 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x358aa4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x358aa4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x358aa4 | 62 |
| expr_125 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x358aa4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | load | 0x358aa8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x358aa8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x358aa8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x358aa8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x358aac | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x358aac | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x358aac | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x358ab0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x40a8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x358ab0 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x67, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x358ab0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x358ab0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x358ab0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x358ab4 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x358ab8 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | store | 0x358abc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x22f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x358abc | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_160 | StmtNode | return | 0x358acc | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x358acc | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x358a24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 1 | 0x358a24 | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 2 | 0x358a24 | (unique, 0x10000030, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x358a2c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x358a2c | if ((unique, 0x31600, 1)) goto (ram, 0x358a98, 1) |  | (ram, 0x358a98, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x358a30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x358a30 | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 7 | 0x358a30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8), (const, 0x8, 8) | inferred |
| 8 | 0x358a38 | *((unique, 0x10000048, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x4040, 8) | exact |
| 9 | 0x358a38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24, 4) | inferred |
| 10 | 0x358a38 | (unique, 0x10000048, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x358a3c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 12 | 0x358a3c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 13 | 0x358a3c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 14 | 0x358a3c | (unique, 0x10000058, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x358a3c | (unique, 0x10000060, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 16 | 0x358a3c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000060, 8), (const, 0x8, 8) | inferred |
| 17 | 0x358a40 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 18 | 0x358a40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 19 | 0x358a40 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 20 | 0x358a44 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 21 | 0x358a44 | (register, 0x40b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 22 | 0x358a48 | (unique, 0x78c00, 4) = (unique, 0x49300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | exact |
| 23 | 0x358a4c | *((register, 0x40b0, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x78c00, 4) | exact |
| 24 | 0x358a4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33, 4) | inferred |
| 25 | 0x358a50 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x358a50 | if ((unique, 0x31300, 1)) goto (ram, 0x358a9c, 1) |  | (ram, 0x358a9c, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x358a58 | (ram, 0x3592e4, 8)((register, 0x4008, 8)) |  | (ram, 0x3592e4, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x358a58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 29 | 0x358a5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 30 | 0x358a5c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 31 | 0x358a5c | (unique, 0x10000078, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x358a60 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x358a60 | if ((unique, 0x31500, 1)) goto (ram, 0x358a7c, 1) |  | (ram, 0x358a7c, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x358a74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x358a74 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 36 | 0x358a74 | (unique, 0x100000c8, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 37 | 0x358a74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 38 | 0x358a78 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x358a78 | if ((unique, 0x31400, 1)) goto (ram, 0x358a8c, 1) |  | (ram, 0x358a8c, 1), (unique, 0x31400, 1) | inferred |
| 40 | 0x358a88 | (unique, 0x10000139, 8) = (unique, 0x10000131, 8) + (const, 0x250, 8) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x250, 8) | exact |
| 41 | 0x358a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x358a88 | (unique, 0x10000131, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000131, 8) | (ram, 0x99a358, 8) | inferred |
| 43 | 0x358a88 | (unique, 0xc200, 8) = cast((unique, 0x10000139, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8) | inferred |
| 44 | 0x358a8c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x358a90 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x358a90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 47 | 0x358a94 | branch((ram, 0x358a9c, 1)) |  | (ram, 0x358a9c, 1) | inferred |
| 48 | 0x358a9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 49 | 0x358a9c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 50 | 0x358a9c | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x358a9c | (register, 0x40b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 52 | 0x358a9c | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 53 | 0x358a9c | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 54 | 0x358aa0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x358aa4 | *((unique, 0x100000a0, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x4040, 8) | exact |
| 56 | 0x358aa4 | *((unique, 0x74100, 8)) = (unique, 0x10000141, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000141, 8) | exact |
| 57 | 0x358aa4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 58 | 0x358aa4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 59 | 0x358aa4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 60 | 0x358aa4 | (unique, 0x100000a0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 61 | 0x358aa4 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x100000a8, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 62 | 0x358aa4 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 63 | 0x358aa4 | (unique, 0x10000141, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x358aa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 65 | 0x358aa8 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x358aa8 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x358aa8 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 68 | 0x358aac | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 69 | 0x358aac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 70 | 0x358aac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 71 | 0x358ab0 | *((unique, 0x10000121, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x40a8, 8) | exact |
| 72 | 0x358ab0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x67, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x67, 4) | inferred |
| 73 | 0x358ab0 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x358ab0 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 75 | 0x358ab0 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 76 | 0x358ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 77 | 0x358ab8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 78 | 0x358abc | *((register, 0x40b0, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x22f00, 4) | exact |
| 79 | 0x358abc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 80 | 0x358acc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x358acc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x358a0c\n0x358a2c"]
    BB1["Block 1\n0x358a30\n0x358a50"]
    BB2["Block 2\n0x358a54\n0x358a60"]
    BB3["Block 3\n0x358a64\n0x358a78"]
    BB4["Block 4\n0x358a7c\n0x358a88"]
    BB5["Block 5\n0x358a8c\n0x358a94"]
    BB6["Block 6\n0x358a9c\n0x358acc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358a0c | 0x358a2c | 0 | 2 |
| 1 | 0x358a30 | 0x358a50 | 1 | 2 |
| 2 | 0x358a54 | 0x358a60 | 1 | 2 |
| 3 | 0x358a64 | 0x358a78 | 1 | 2 |
| 4 | 0x358a7c | 0x358a88 | 2 | 1 |
| 5 | 0x358a8c | 0x358a94 | 2 | 1 |
| 6 | 0x358a9c | 0x358acc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x358a0c\n0x358a2f"]
    BB1["Block 1\n0x358a30\n0x358a53"]
    BB2["Block 2\n0x358a54\n0x358a63"]
    BB3["Block 3\n0x358a64\n0x358a7b"]
    BB4["Block 4\n0x358a7c\n0x358a8b"]
    BB5["Block 5\n0x358a8c\n0x358a97"]
    BB6["Block 6\n0x358a98\n0x358a9b"]
    BB7["Block 7\n0x358a9c\n0x358acf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358a0c | 0x358a2f | 9 |
| 1 | 0x358a30 | 0x358a53 | 9 |
| 2 | 0x358a54 | 0x358a63 | 4 |
| 3 | 0x358a64 | 0x358a7b | 6 |
| 4 | 0x358a7c | 0x358a8b | 4 |
| 5 | 0x358a8c | 0x358a97 | 3 |
| 6 | 0x358a98 | 0x358a9b | 1 |
| 7 | 0x358a9c | 0x358acf | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RpMTEffectDict * |
| parameter | effect | RpMTEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x3592e4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectDictAddEffect["RpMTEffectDictAddEffect"]
    RpMTEffectDictRemoveEffect_callee["RpMTEffectDictRemoveEffect"]
    RpMTEffectDictAddEffect -->|"call"| RpMTEffectDictRemoveEffect_callee
    None_callee[""]
    RpMTEffectDictAddEffect --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMTEffectDictRemoveEffect` | `—` | `0x3592e4` | `0x358a58` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358a90` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c60` | — | — | INDIRECTION | No | Yes |
| `0x88bd18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpMTEffectDictAddEffect | — | WRITE | Yes | Yes |
