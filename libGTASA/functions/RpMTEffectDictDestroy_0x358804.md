# Function: `RpMTEffectDictDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358804` |
| **Signature** | `void RpMTEffectDictDestroy(RpMTEffectDict * dict)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x358804` .. `0x35888f` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:568
DWARF DIE: 7c446
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358804
 * Signature: void RpMTEffectDictDestroy(RpMTEffectDict * dict)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMTEffectDictRemoveEffect @ 0x3592e4 | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RpMTEffectDict * | RpMTEffectDict
 */

/* multiTexEffect.cpp:568
   DWARF DIE: 7c446
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RpMTEffectDictDestroy(RpMTEffectDict *dict)

{
  RpMTEffectDict *pRVar1;
  RpMTEffectDict *pRVar2;
  
                    /* Unresolved local var: Iterator iter@[???] */
  if (*(RpMTEffectDict **)
       ((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x10) == dict) {
    *(undefined8 *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x10) = 0;
  }
  pRVar2 = (RpMTEffectDict *)(dict->effectList).link.next;
  while (pRVar2 != dict) {
    pRVar1 = pRVar2 + -2;
                    /* Begin: lexical_block_0
                       Unresolved local var: RpPtrMTEffect PtrMTEffect@[???] */
    pRVar2 = (RpMTEffectDict *)(pRVar2->effectList).link.next;
    RpMTEffectDictRemoveEffect((RpMTEffect *)&(pRVar1->dictListLink).prev);
  }
  ((dict->dictListLink).prev)->next = (dict->dictListLink).next;
  ((dict->dictListLink).next)->prev = (dict->dictListLink).prev;
                    /* WARNING: Could not recover jumptable at 0x0035888c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)RwEngineInstance + 0x250))(dict);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35882c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35882c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x358834` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000f5, 8), (unique, 0x10000035, 8)` | Integer addition |
| 3 | `0x358834` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x358834` | **INT_ADD** | `(unique, 0x10000035, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 5 | `0x358834` | **CAST** | `(unique, 0x100000f5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x358834` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 7 | `0x358838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 8 | `0x35883c` | **CBRANCH** | `` | `(ram, 0x358844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x358840` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (unique, 0x1000003d, 8)` | Integer addition |
| 10 | `0x358840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x358840` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x358840` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x358840` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 14 | `0x358840` | **CAST** | `(unique, 0x10000105, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x358840` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 16 | `0x358844` | **LOAD** | `(unique, 0x10000115, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 17 | `0x358844` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x358844` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x358844` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x358844` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x358844` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x358844` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 23 | `0x358848` | **INT_NOTEQUAL** | `(unique, 0x10000034, 1)` | `(unique, 0x1000002c, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 24 | `0x35884c` | **CBRANCH** | `` | `(ram, 0x358864, 1), (unique, 0x10000034, 1)` | Conditional branch based on boolean condition |
| 25 | `0x35884c` | **MULTIEQUAL** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x35884c` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x35884c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x358850` | **LOAD** | `(unique, 0x1000011d, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 29 | `0x358850` | **PTRADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000002c, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20...` | Pointer arithmetic with element-size scaling |
| 30 | `0x358850` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x358850` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x358850` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x358850` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x358850` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x358850` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 36 | `0x358854` | **CALL** | `` | `(ram, 0x3592e4, 8), (unique, 0x10000125, 8)` | Direct function call |
| 37 | `0x358854` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x358854` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x358854` | **CAST** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x358864` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 41 | `0x358864` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 42 | `0x358864` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x358864` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x358864` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x358864` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000007d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x35886c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 47 | `0x35886c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x35886c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x35886c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x358870` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 51 | `0x358870` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 52 | `0x358870` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x358870` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x358870` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x358870` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x358874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 57 | `0x358874` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x358874` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x358874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x358884` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0x250, 8)` | Integer addition |
| 61 | `0x358884` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x358884` | **CAST** | `(unique, 0x1000012d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 63 | `0x358884` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 64 | `0x35888c` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x35888c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 66 | `0x35888c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35888c` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 68 | `0x35888c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x35888c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dict | (register, 0x4000, 8) | ? | — | 47 | 251 | 204 |
| pRVar2 | (unique, 0x1000002c, 8) | ? | — | 63 | 243 | 180 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 217 | 265 | 48 |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 217 | 266 | 49 |
| pRVar1 | (unique, 0x1000004d, 8) | ? | — | 240 | 241 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RpMTEffectDict * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x1000002c, 8) | 0x35884c | INT_NOTEQUAL@0x358848, PTRADD@0x358850, PTRSUB@0x358850 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 147 | Edges: 146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358804 | — |
| block_1 | BlockNode | B1 | 0x358840 | — |
| block_2 | BlockNode | B2 | 0x358844 | — |
| block_3 | BlockNode | B3 | 0x35884c | — |
| block_4 | BlockNode | B4 | 0x358850 | — |
| block_5 | BlockNode | B5 | 0x358864 | — |
| stmt_0 | StmtNode | assignment | 0x35882c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35882c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x358834 | 2 |
| expr_5 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000f5, 8), (unique, 0x10000035, 8) | — | — |
| stmt_6 | StmtNode | load | 0x358834 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x358834 | 4 |
| expr_9 | ExprNode | (unique, 0x10000035, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x358834 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x358834 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x358838 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x35883c | 8 |
| expr_17 | ExprNode | None (ram, 0x358844, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x358840 | 9 |
| expr_19 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_20 | StmtNode | store | 0x358840 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x358840 | 11 |
| expr_23 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x358840 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x358840 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x358840 | 14 |
| expr_29 | ExprNode | (unique, 0x10000105, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x358840 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_32 | StmtNode | load | 0x358844 | 16 |
| expr_33 | ExprNode | (unique, 0x10000115, 8) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x358844 | 17 |
| expr_35 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x358844 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x358844 | 19 |
| expr_39 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x358844 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x358844 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x358844 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x10000115, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x358848 | 23 |
| expr_47 | ExprNode | (unique, 0x10000034, 1) (unique, 0x1000002c, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x35884c | 24 |
| expr_49 | ExprNode | None (ram, 0x358864, 1), (unique, 0x10000034, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x35884c | 25 |
| expr_51 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35884c | 26 |
| expr_53 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35884c | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | load | 0x358850 | 28 |
| expr_57 | ExprNode | (unique, 0x1000011d, 8) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x358850 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000002c, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_60 | StmtNode | assignment | 0x358850 | 30 |
| expr_61 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x358850 | 31 |
| expr_63 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x358850 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x358850 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x358850 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x358850 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_72 | StmtNode | call | 0x358854 | 36 |
| expr_73 | ExprNode | None (ram, 0x3592e4, 8), (unique, 0x10000125, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x358854 | 37 |
| expr_75 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x49, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x358854 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x358854 | 39 |
| expr_79 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | load | 0x358864 | 40 |
| expr_81 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_82 | StmtNode | load | 0x358864 | 41 |
| expr_83 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x358864 | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x358864 | 43 |
| expr_87 | ExprNode | (unique, 0x10000075, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x358864 | 44 |
| expr_89 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x358864 | 45 |
| expr_91 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000007d, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x35886c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x48400, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35886c | 47 |
| expr_95 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35886c | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35886c | 49 |
| expr_99 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x358870 | 50 |
| expr_101 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_102 | StmtNode | load | 0x358870 | 51 |
| expr_103 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x358870 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x358870 | 53 |
| expr_107 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x358870 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x358870 | 55 |
| expr_111 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000a5, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | store | 0x358874 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x358874 | 57 |
| expr_115 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x66, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x358874 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x358874 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x358884 | 60 |
| expr_121 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0x250, 8) | — | — |
| stmt_122 | StmtNode | load | 0x358884 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x358884 | 62 |
| expr_125 | ExprNode | (unique, 0x1000012d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x358884 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8) | — | — |
| stmt_128 | StmtNode | call | 0x35888c | 64 |
| expr_129 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x35888c | 65 |
| expr_131 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35888c | 66 |
| expr_133 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x7b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35888c | 67 |
| expr_135 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35888c | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35888c | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35882c | (register, 0x4040, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4040, 8) | (ram, 0x9945c4, 4) | inferred |
| 1 | 0x35882c | (register, 0x4040, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4040, 8) | (ram, 0x9945c4, 4) | inferred |
| 2 | 0x358834 | (unique, 0x100000fd, 8) = (unique, 0x100000f5, 8) + (unique, 0x10000035, 8) | (unique, 0x100000fd, 8) | (unique, 0x100000f5, 8), (unique, 0x10000035, 8) | exact |
| 3 | 0x358834 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x358834 | (unique, 0x10000035, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000035, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 5 | 0x358834 | (unique, 0x100000f5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000f5, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x358834 | (unique, 0xc200, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fd, 8) | inferred |
| 7 | 0x358838 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x35883c | if ((register, 0x108, 1)) goto (ram, 0x358844, 1) |  | (ram, 0x358844, 1), (register, 0x108, 1) | inferred |
| 9 | 0x358840 | (unique, 0x1000010d, 8) = (unique, 0x10000105, 8) + (unique, 0x1000003d, 8) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (unique, 0x1000003d, 8) | exact |
| 10 | 0x358840 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x358840 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x38, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x38, 4) | inferred |
| 12 | 0x358840 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 13 | 0x358840 | (unique, 0x1000003d, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000003d, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 14 | 0x358840 | (unique, 0x10000105, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000105, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x358840 | (unique, 0xc200, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8) | inferred |
| 16 | 0x358844 | (unique, 0x10000115, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000115, 8) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 17 | 0x358844 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 18 | 0x358844 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 19 | 0x358844 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x358844 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 21 | 0x358844 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 22 | 0x358844 | (register, 0x4000, 8) = cast((unique, 0x10000115, 8)) | (register, 0x4000, 8) | (unique, 0x10000115, 8) | inferred |
| 23 | 0x358848 | (unique, 0x10000034, 1) = int_notequal((unique, 0x1000002c, 8), (register, 0x4000, 8)) | (unique, 0x10000034, 1) | (unique, 0x1000002c, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x35884c | if ((unique, 0x10000034, 1)) goto (ram, 0x358864, 1) |  | (ram, 0x358864, 1), (unique, 0x10000034, 1) | inferred |
| 25 | 0x35884c | (unique, 0x1000002c, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 26 | 0x35884c | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 27 | 0x35884c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 28 | 0x358850 | (unique, 0x1000011d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000011d, 8) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 29 | 0x358850 | (unique, 0x1000004d, 8) = ptradd((unique, 0x1000002c, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000002c, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 30 | 0x358850 | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x10, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x10, 8) | inferred |
| 31 | 0x358850 | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 32 | 0x358850 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 33 | 0x358850 | (register, 0x4000, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 34 | 0x358850 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 35 | 0x358850 | (register, 0x40a8, 8) = cast((unique, 0x1000011d, 8)) | (register, 0x40a8, 8) | (unique, 0x1000011d, 8) | inferred |
| 36 | 0x358854 | (ram, 0x3592e4, 8)((unique, 0x10000125, 8)) |  | (ram, 0x3592e4, 8), (unique, 0x10000125, 8) | inferred |
| 37 | 0x358854 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x49, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x49, 4) | inferred |
| 38 | 0x358854 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 39 | 0x358854 | (unique, 0x10000125, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x358864 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 41 | 0x358864 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 42 | 0x358864 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x358864 | (unique, 0x10000075, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 44 | 0x358864 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 45 | 0x358864 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000007d, 8), (const, 0x8, 8) | inferred |
| 46 | 0x35886c | *((unique, 0x1000008d, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x48400, 8) | exact |
| 47 | 0x35886c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x5e, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x5e, 4) | inferred |
| 48 | 0x35886c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 49 | 0x35886c | (unique, 0x1000008d, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 50 | 0x358870 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 51 | 0x358870 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 52 | 0x358870 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 53 | 0x358870 | (unique, 0x1000009d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 54 | 0x358870 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 55 | 0x358870 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000a5, 8), (const, 0x8, 8) | inferred |
| 56 | 0x358874 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 57 | 0x358874 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x66, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x66, 4) | inferred |
| 58 | 0x358874 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 59 | 0x358874 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 60 | 0x358884 | (unique, 0x10000135, 8) = (unique, 0x1000012d, 8) + (const, 0x250, 8) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0x250, 8) | exact |
| 61 | 0x358884 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x358884 | (unique, 0x1000012d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000012d, 8) | (ram, 0x99a358, 8) | inferred |
| 63 | 0x358884 | (unique, 0xc200, 8) = cast((unique, 0x10000135, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8) | inferred |
| 64 | 0x35888c | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x35888c | return  |  | (const, 0x1, 4) | inferred |
| 66 | 0x35888c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x7b, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x7b, 4) | inferred |
| 67 | 0x35888c | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 68 | 0x35888c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7b, 4) | inferred |
| 69 | 0x35888c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x358804\n0x35883c"]
    BB1["Block 1\n0x358840\n0x358840"]
    BB2["Block 2\n0x358844\n0x35884c"]
    BB3["Block 3\n0x35884c\n0x35884c"]
    BB4["Block 4\n0x358850\n0x358860"]
    BB5["Block 5\n0x358864\n0x35888c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358804 | 0x35883c | 0 | 2 |
| 1 | 0x358840 | 0x358840 | 1 | 1 |
| 2 | 0x358844 | 0x35884c | 2 | 1 |
| 3 | 0x35884c | 0x35884c | 2 | 2 |
| 4 | 0x358850 | 0x358860 | 1 | 1 |
| 5 | 0x358864 | 0x35888c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x358804\n0x35883f"]
    BB1["Block 1\n0x358840\n0x358843"]
    BB2["Block 2\n0x358844\n0x35884f"]
    BB3["Block 3\n0x358850\n0x358863"]
    BB4["Block 4\n0x358864\n0x35888f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358804 | 0x35883f | 15 |
| 1 | 0x358840 | 0x358843 | 1 |
| 2 | 0x358844 | 0x35884f | 3 |
| 3 | 0x358850 | 0x358863 | 5 |
| 4 | 0x358864 | 0x35888f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RpMTEffectDict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3592e4, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectDictDestroy["RpMTEffectDictDestroy"]
    RpMTEffectDictRemoveEffect_callee["RpMTEffectDictRemoveEffect"]
    RpMTEffectDictDestroy -->|"call"| RpMTEffectDictRemoveEffect_callee
    None_callee[""]
    RpMTEffectDictDestroy --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMTEffectDictRemoveEffect` | `—` | `0x3592e4` | `0x358854` | No | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x35888c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c48` | — | — | INDIRECTION | No | Yes |
| `0x88bcb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpMTEffectDictDestroy | — | WRITE | Yes | Yes |
