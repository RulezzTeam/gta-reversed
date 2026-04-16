# Function: `RpMTEffectDictRemoveEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3592e4` |
| **Signature** | `RpMTEffect * RpMTEffectDictRemoveEffect(RpMTEffect * effect)` |
| **Return Type** | `RpMTEffect *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3592e4` .. `0x35936b` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:727
DWARF DIE: 7cbb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3592e4
 * Signature: RpMTEffect * RpMTEffectDictRemoveEffect(RpMTEffect * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMTEffectDictRemoveEffect @ 0x3592e4 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef rpMTEffectDestroyCallBack _func_void_RpMTEffect_ptr * | typedef rpMTEffectDestroyCallBack _func_void_RpMTEffect_ptr
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpMTEffect * | RpMTEffect
 */

/* multiTexEffect.cpp:727
   DWARF DIE: 7cbb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMTEffect * RpMTEffectDictRemoveEffect(RpMTEffect *effect)

{
  RwUInt32 RVar1;
  RwLLLink *pRVar2;
  rpMTEffectDestroyCallBack p_Var3;
  
  pRVar2 = (effect->dictLink).next;
  if (pRVar2 != (RwLLLink *)0x0) {
    ((effect->dictLink).prev)->next = pRVar2;
    ((effect->dictLink).next)->prev = (effect->dictLink).prev;
                    /* Begin: inline void RpMTEffectDestroy(RpMTEffect * effect) */
    RVar1 = effect->refCount - 1;
    effect->refCount = RVar1;
    if (RVar1 == 0) {
      RpMTEffectDictRemoveEffect(effect);
      if ((effect->platformID == 0) ||
         (p_Var3 = EffectRegEntries[effect->platformID].destroy,
         p_Var3 == (rpMTEffectDestroyCallBack)0x0)) {
        p_Var3 = *(rpMTEffectDestroyCallBack *)((long)RwEngineInstance + 0x250);
      }
      (*p_Var3)(effect);
    }
  }
  return effect;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3592f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 1 | `0x3592f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3592f4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3592f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3592f8` | **CBRANCH** | `` | `(ram, 0x35935c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3592fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3592fc` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3592fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x359300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (register, 0x4040, 8)` | Store value to memory address |
| 9 | `0x359300` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x359300` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x359304` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 12 | `0x359304` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 13 | `0x359304` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x359304` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x359304` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x359304` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x359308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 18 | `0x359308` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x359308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x35930c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x35930c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x359310` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 23 | `0x359314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 24 | `0x359314` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x359314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x359318` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x359318` | **CBRANCH** | `` | `(ram, 0x35935c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x359320` | **CALL** | `` | `(ram, 0x3592e4, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x359320` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x359324` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 31 | `0x359324` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x359324` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x359328` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x359328` | **CBRANCH** | `` | `(ram, 0x359344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x35933c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x35933c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x35933c` | **PTRADD** | `(unique, 0x10000091, 8)` | `(unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x35933c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000091, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x359340` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x359340` | **CBRANCH** | `` | `(ram, 0x359354, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x359350` | **INT_ADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x250, 8)` | Integer addition |
| 42 | `0x359350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x359350` | **CAST** | `(unique, 0x100000b9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 44 | `0x359350` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 45 | `0x359354` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x359358` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x359358` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x35935c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x359360` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x359368` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x359368` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var3 | (register, 0x4040, 8) | ? | — | 75 | 151 | 76 |
| p_Var3 | (register, 0x4040, 8) | ? | — | 62 | 151 | 89 |
| p_Var3 | (register, 0x4040, 8) | ? | — | 71 | 151 | 80 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 18 | 24 | 6 |
| RVar1 | (unique, 0x78c00, 4) | ? | — | 36 | 40 | 4 |
| effect | (register, 0x4000, 8) | ? | — | 44 | 199 | 155 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | RpMTEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| effect | RpMTEffect * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| p_Var3 | (register, 0x4040, 8) | 0x359354 | CALLIND@0x359358 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 23

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3592e4 | — |
| block_1 | BlockNode | B1 | 0x3592fc | — |
| block_2 | BlockNode | B2 | 0x35931c | — |
| block_3 | BlockNode | B3 | 0x35932c | — |
| block_4 | BlockNode | B4 | 0x359344 | — |
| block_5 | BlockNode | B5 | 0x359354 | — |
| block_6 | BlockNode | B6 | 0x35935c | — |
| stmt_0 | StmtNode | load | 0x3592f4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3592f4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3592f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000031, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3592f8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3592f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x35935c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3592fc | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3592fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3592fc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x359300 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x359300 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x359300 | 10 |
| expr_21 | ExprNode | (unique, 0x10000049, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x359304 | 11 |
| expr_23 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_24 | StmtNode | load | 0x359304 | 12 |
| expr_25 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x359304 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x359304 | 14 |
| expr_29 | ExprNode | (unique, 0x10000059, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x359304 | 15 |
| expr_31 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x359304 | 16 |
| expr_33 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x359308 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x359308 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x20, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x359308 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x35930c | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35930c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x359310 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | store | 0x359314 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x359314 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x359314 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x359318 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x359318 | 27 |
| expr_55 | ExprNode | None (ram, 0x35935c, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | call | 0x359320 | 28 |
| expr_57 | ExprNode | None (ram, 0x3592e4, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x359320 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_60 | StmtNode | load | 0x359324 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x359324 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x359324 | 32 |
| expr_65 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x359328 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x359328 | 34 |
| expr_69 | ExprNode | None (ram, 0x359344, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x35933c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35933c | 36 |
| expr_73 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35933c | 37 |
| expr_75 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000019, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x35933c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000091, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x359340 | 39 |
| expr_79 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x359340 | 40 |
| expr_81 | ExprNode | None (ram, 0x359354, 1), (unique, 0x31400, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x359350 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x250, 8) | — | — |
| stmt_84 | StmtNode | load | 0x359350 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x359350 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b9, 8) (ram, 0x99a358, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x359350 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x359354 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | call | 0x359358 | 46 |
| expr_93 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x359358 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35935c | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x359360 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | return | 0x359368 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x359368 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3592f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 1 | 0x3592f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x3592f4 | (unique, 0x10000031, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3592f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3592f8 | if ((unique, 0x31600, 1)) goto (ram, 0x35935c, 1) |  | (ram, 0x35935c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3592fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3592fc | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x3592fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 8 | 0x359300 | *((unique, 0x10000049, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (register, 0x4040, 8) | exact |
| 9 | 0x359300 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18, 4) | inferred |
| 10 | 0x359300 | (unique, 0x10000049, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x359304 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 12 | 0x359304 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 13 | 0x359304 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x359304 | (unique, 0x10000059, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x359304 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x359304 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 17 | 0x359308 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 18 | 0x359308 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20, 4) | inferred |
| 19 | 0x359308 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 20 | 0x35930c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x35930c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 22 | 0x359310 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 23 | 0x359314 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 24 | 0x359314 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 25 | 0x359314 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 26 | 0x359318 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x359318 | if ((unique, 0x31300, 1)) goto (ram, 0x35935c, 1) |  | (ram, 0x35935c, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x359320 | (ram, 0x3592e4, 8)((register, 0x4000, 8)) |  | (ram, 0x3592e4, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x359320 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 30 | 0x359324 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 31 | 0x359324 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x359324 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x359328 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x359328 | if ((unique, 0x31500, 1)) goto (ram, 0x359344, 1) |  | (ram, 0x359344, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x35933c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x35933c | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 37 | 0x35933c | (unique, 0x10000091, 8) = ptradd((unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 38 | 0x35933c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000091, 8), (const, 0x8, 8) | inferred |
| 39 | 0x359340 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x359340 | if ((unique, 0x31400, 1)) goto (ram, 0x359354, 1) |  | (ram, 0x359354, 1), (unique, 0x31400, 1) | inferred |
| 41 | 0x359350 | (unique, 0x100000c1, 8) = (unique, 0x100000b9, 8) + (const, 0x250, 8) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x250, 8) | exact |
| 42 | 0x359350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x359350 | (unique, 0x100000b9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000b9, 8) | (ram, 0x99a358, 8) | inferred |
| 44 | 0x359350 | (unique, 0xc200, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8) | inferred |
| 45 | 0x359354 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 46 | 0x359358 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x359358 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 48 | 0x35935c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 49 | 0x359360 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x359368 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x359368 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3592e4\n0x3592f8"]
    BB1["Block 1\n0x3592fc\n0x359318"]
    BB2["Block 2\n0x35931c\n0x359328"]
    BB3["Block 3\n0x35932c\n0x359340"]
    BB4["Block 4\n0x359344\n0x359350"]
    BB5["Block 5\n0x359354\n0x359358"]
    BB6["Block 6\n0x35935c\n0x359368"]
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
| 0 | 0x3592e4 | 0x3592f8 | 0 | 2 |
| 1 | 0x3592fc | 0x359318 | 1 | 2 |
| 2 | 0x35931c | 0x359328 | 1 | 2 |
| 3 | 0x35932c | 0x359340 | 1 | 2 |
| 4 | 0x359344 | 0x359350 | 2 | 1 |
| 5 | 0x359354 | 0x359358 | 2 | 1 |
| 6 | 0x35935c | 0x359368 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3592e4\n0x3592fb"]
    BB1["Block 1\n0x3592fc\n0x35931b"]
    BB2["Block 2\n0x35931c\n0x35932b"]
    BB3["Block 3\n0x35932c\n0x359343"]
    BB4["Block 4\n0x359344\n0x359353"]
    BB5["Block 5\n0x359354\n0x35935b"]
    BB6["Block 6\n0x35935c\n0x35936b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3592e4 | 0x3592fb | 6 |
| 1 | 0x3592fc | 0x35931b | 8 |
| 2 | 0x35931c | 0x35932b | 4 |
| 3 | 0x35932c | 0x359343 | 6 |
| 4 | 0x359344 | 0x359353 | 4 |
| 5 | 0x359354 | 0x35935b | 2 |
| 6 | 0x35935c | 0x35936b | 4 |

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
| parameter | effect | RpMTEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000049, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3592e4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectDictRemoveEffect["RpMTEffectDictRemoveEffect"]
    RpMTEffectDestroy_caller["RpMTEffectDestroy"]
    RpMTEffectDestroy_caller --> RpMTEffectDictRemoveEffect
    RpMTEffectDictDestroy_caller["RpMTEffectDictDestroy"]
    RpMTEffectDictDestroy_caller --> RpMTEffectDictRemoveEffect
    RpMTEffectDictStreamRead_caller["RpMTEffectDictStreamRead"]
    RpMTEffectDictStreamRead_caller --> RpMTEffectDictRemoveEffect
    _rpMTEffectOpen_caller["_rpMTEffectOpen"]
    _rpMTEffectOpen_caller --> RpMTEffectDictRemoveEffect
    RpMTEffectDictRemoveEffect_caller["RpMTEffectDictRemoveEffect"]
    RpMTEffectDictRemoveEffect_caller --> RpMTEffectDictRemoveEffect
    _rpMTEffectClose_caller["_rpMTEffectClose"]
    _rpMTEffectClose_caller --> RpMTEffectDictRemoveEffect
    RpMTEffectDictAddEffect_caller["RpMTEffectDictAddEffect"]
    RpMTEffectDictAddEffect_caller --> RpMTEffectDictRemoveEffect
    RpMTEffectDictRemoveEffect_callee["RpMTEffectDictRemoveEffect"]
    RpMTEffectDictRemoveEffect -->|"call"| RpMTEffectDictRemoveEffect_callee
    None_callee[""]
    RpMTEffectDictRemoveEffect --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMTEffectDestroy` | `—` | `0x359288` |
| `RpMTEffectDictDestroy` | `—` | `0x358804` |
| `RpMTEffectDictStreamRead` | `—` | `0x358f28` |
| `_rpMTEffectOpen` | `—` | `0x3585c4` |
| `RpMTEffectDictRemoveEffect` | `—` | `0x3592e4` |
| `_rpMTEffectClose` | `—` | `0x358890` |
| `RpMTEffectDictAddEffect` | `—` | `0x358a0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMTEffectDictRemoveEffect` | `—` | `0x3592e4` | `0x359320` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x359358` | Yes | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867cb0` | — | — | INDIRECTION | No | Yes |
| `0x88be90` | — | — | DATA | No | Yes |
| `0x358714` | _rpMTEffectOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359320` | RpMTEffectDictRemoveEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358854` | RpMTEffectDictDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358958` | _rpMTEffectClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358a58` | RpMTEffectDictAddEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359048` | RpMTEffectDictStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359098` | RpMTEffectDictStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359124` | RpMTEffectDictStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3592a4` | RpMTEffectDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpMTEffectDictRemoveEffect | — | WRITE | Yes | Yes |
