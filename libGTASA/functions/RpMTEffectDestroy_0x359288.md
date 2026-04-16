# Function: `RpMTEffectDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x359288` |
| **Signature** | `void RpMTEffectDestroy(RpMTEffect * effect)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x359288` .. `0x3592e3` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:866
DWARF DIE: 7cb83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x359288
 * Signature: void RpMTEffectDestroy(RpMTEffect * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMTEffectDictRemoveEffect @ 0x3592e4 | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpMTEffect * | RpMTEffect
 */

/* multiTexEffect.cpp:866
   DWARF DIE: 7cb83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RpMTEffectDestroy(RpMTEffect *effect)

{
  RwUInt32 RVar1;
  RpMTEffect *pRVar2;
  
  RVar1 = effect->refCount - 1;
  effect->refCount = RVar1;
  if (RVar1 != 0) {
    return;
  }
  pRVar2 = RpMTEffectDictRemoveEffect(effect);
                    /* Begin: lexical_block_0
                       Unresolved local var: EffectRegEntry * regEntry@[???] */
  if ((pRVar2->platformID != 0) &&
     (EffectRegEntries[pRVar2->platformID].destroy != (rpMTEffectDestroyCallBack)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x003592cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*EffectRegEntries[pRVar2->platformID].destroy)(pRVar2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x003592e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)RwEngineInstance + 0x250))();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x359288` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x359288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35928c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x359290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 4 | `0x359290` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x359290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x359294` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x359294` | **CBRANCH** | `` | `(ram, 0x35929c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x359298` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x359298` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 10 | `0x3592a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3592e4, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x3592a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3592a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 13 | `0x3592a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3592a8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3592b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x3592b0` | **CBRANCH** | `` | `(ram, 0x3592d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3592c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x3592c4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3592c4` | **PTRADD** | `(unique, 0x10000052, 8)` | `(unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3592c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3592c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x3592c8` | **CBRANCH** | `` | `(ram, 0x3592d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3592cc` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x3592cc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 25 | `0x3592cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3592cc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 27 | `0x3592dc` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x250, 8)` | Integer addition |
| 28 | `0x3592dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3592dc` | **CAST** | `(unique, 0x10000062, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 30 | `0x3592dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 31 | `0x3592e0` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x3592e0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 33 | `0x3592e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3592e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x78c00, 4) | ? | — | 3 | 7 | 4 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 19 | 135 | 116 |
| effect | (register, 0x4000, 8) | ? | — | 19 | 134 | 115 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | RpMTEffect * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x359288 | — |
| block_1 | BlockNode | B1 | 0x35929c | — |
| block_2 | BlockNode | B2 | 0x3592b4 | — |
| block_3 | BlockNode | B3 | 0x3592d0 | — |
| block_4 | BlockNode | B4 | 0x3592cc | — |
| block_5 | BlockNode | B5 | 0x359298 | — |
| stmt_0 | StmtNode | load | 0x359288 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x359288 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35928c | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | store | 0x359290 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x359290 | 4 |
| expr_9 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x359290 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x359294 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x359294 | 7 |
| expr_15 | ExprNode | None (ram, 0x35929c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x359298 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x359298 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | call | 0x3592a4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x3592e4, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3592a4 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13, 4) | — | — |
| stmt_24 | StmtNode | load | 0x3592a8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3592a8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3592a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3592b0 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3592b0 | 16 |
| expr_33 | ExprNode | None (ram, 0x3592d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3592c4 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3592c4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3592c4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000022, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x3592c4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3592c8 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3592c8 | 22 |
| expr_45 | ExprNode | None (ram, 0x3592d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x3592cc | 23 |
| expr_47 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x3592cc | 24 |
| expr_49 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3592cc | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3592cc | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3592dc | 27 |
| expr_55 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x250, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3592dc | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3592dc | 29 |
| expr_59 | ExprNode | (unique, 0x10000062, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3592dc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_62 | StmtNode | call | 0x3592e0 | 31 |
| expr_63 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | return | 0x3592e0 | 32 |
| expr_65 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3592e0 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3592e0 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x359288 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x359288 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x35928c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 3 | 0x359290 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 4 | 0x359290 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6, 4) | inferred |
| 5 | 0x359290 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x359294 | (unique, 0x31500, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x359294 | if ((unique, 0x31500, 1)) goto (ram, 0x35929c, 1) |  | (ram, 0x35929c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x359298 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x359298 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 10 | 0x3592a4 | (register, 0x4000, 8) = (ram, 0x3592e4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3592e4, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3592a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13, 4) | inferred |
| 12 | 0x3592a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 13 | 0x3592a8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x3592a8 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3592b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3592b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3592d0, 1) |  | (ram, 0x3592d0, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x3592c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x3592c4 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 19 | 0x3592c4 | (unique, 0x10000052, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 20 | 0x3592c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3592c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3592c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3592d0, 1) |  | (ram, 0x3592d0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3592cc | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x3592cc | return  |  | (const, 0x1, 4) | inferred |
| 25 | 0x3592cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 26 | 0x3592cc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 27 | 0x3592dc | (unique, 0x1000006a, 8) = (unique, 0x10000062, 8) + (const, 0x250, 8) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x250, 8) | exact |
| 28 | 0x3592dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3592dc | (unique, 0x10000062, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000062, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x3592dc | (unique, 0xc200, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8) | inferred |
| 31 | 0x3592e0 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 32 | 0x3592e0 | return  |  | (const, 0x1, 4) | inferred |
| 33 | 0x3592e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 34 | 0x3592e0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x359288\n0x359294"]
    BB1["Block 1\n0x35929c\n0x3592b0"]
    BB2["Block 2\n0x3592b4\n0x3592c8"]
    BB3["Block 3\n0x3592d0\n0x3592e0"]
    BB4["Block 4\n0x3592cc\n0x3592cc"]
    BB5["Block 5\n0x359298\n0x359298"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x359288 | 0x359294 | 0 | 2 |
| 1 | 0x35929c | 0x3592b0 | 1 | 2 |
| 2 | 0x3592b4 | 0x3592c8 | 1 | 2 |
| 3 | 0x3592d0 | 0x3592e0 | 2 | 0 |
| 4 | 0x3592cc | 0x3592cc | 1 | 0 |
| 5 | 0x359298 | 0x359298 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x359288\n0x359297"]
    BB1["Block 1\n0x359298\n0x35929b"]
    BB2["Block 2\n0x35929c\n0x3592b3"]
    BB3["Block 3\n0x3592b4\n0x3592cb"]
    BB4["Block 4\n0x3592cc\n0x3592cf"]
    BB5["Block 5\n0x3592d0\n0x3592e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x359288 | 0x359297 | 4 |
| 1 | 0x359298 | 0x35929b | 1 |
| 2 | 0x35929c | 0x3592b3 | 6 |
| 3 | 0x3592b4 | 0x3592cb | 6 |
| 4 | 0x3592cc | 0x3592cf | 1 |
| 5 | 0x3592d0 | 0x3592e3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | RpMTEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3592e4, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectDestroy["RpMTEffectDestroy"]
    RpMTEffectDestroy_caller["RpMTEffectDestroy"]
    RpMTEffectDestroy_caller --> RpMTEffectDestroy
    RpMTEffectDictRemoveEffect_callee["RpMTEffectDictRemoveEffect"]
    RpMTEffectDestroy -->|"call"| RpMTEffectDictRemoveEffect_callee
    None_callee[""]
    RpMTEffectDestroy --->|"indirect"| None_callee
    None_callee[""]
    RpMTEffectDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMTEffectDestroy` | `—` | `0x31a040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMTEffectDictRemoveEffect` | `—` | `0x3592e4` | `0x3592a4` | No | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3592cc` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3592e0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e0d0` | — | — | DATA | No | Yes |
| `0x31a04c` | RpMTEffectDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x867ca8` | — | — | INDIRECTION | No | Yes |
| `0x88be70` | — | — | DATA | No | Yes |
