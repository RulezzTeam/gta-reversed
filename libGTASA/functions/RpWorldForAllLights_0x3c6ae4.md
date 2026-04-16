# Function: `RpWorldForAllLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c6ae4` |
| **Signature** | `RpWorld * RpWorldForAllLights(RpWorld * world, RpLightCallBack fpCallBack, void * pData)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x3c6ae4` .. `0x3c6b7f` |

## Function Metadata

**Comment:**

baworld.cpp:2340
DWARF DIE: 1cc248
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c6ae4
 * Signature: RpWorld * RpWorldForAllLights(RpWorld * world, RpLightCallBack fpCallBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpWorld * | RpWorld
 * TYPE: typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr * | typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr
 * TYPE: void * | void
 * TYPE: RpLight * | RpLight
 * TYPE: RwLinkList * | RwLinkList
 */

/* baworld.cpp:2340
   DWARF DIE: 1cc248
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldForAllLights(RpWorld *world,RpLightCallBack fpCallBack,void *pData)

{
  RwLLLink *pRVar1;
  RpLight *pRVar2;
  RwLinkList *pRVar3;
  
  pRVar3 = &world->directionalLightList;
                    /* Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???]
                       Unresolved local var: RwLLLink * term@[???] */
  pRVar1 = (pRVar3->link).next;
  if (pRVar1 == &pRVar3->link) {
LAB_003c6b38:
    pRVar3 = &world->lightList;
    pRVar1 = (pRVar3->link).next;
    if (pRVar1 != &pRVar3->link) {
      do {
        if (&pRVar3->link == pRVar1) {
          return world;
        }
        pRVar2 = (RpLight *)(pRVar1 + -5);
                    /* Begin: lexical_block_1
                       Unresolved local var: RpLight * light@[???] */
        pRVar1 = pRVar1->next;
        pRVar2 = (*fpCallBack)(pRVar2,pData);
      } while (pRVar2 != (RpLight *)0x0);
    }
  }
  else {
    do {
      if (&pRVar3->link == pRVar1) goto LAB_003c6b38;
      pRVar2 = (RpLight *)(pRVar1 + -5);
                    /* Begin: lexical_block_0
                       Unresolved local var: RpLight * light@[???] */
      pRVar1 = pRVar1->next;
      pRVar2 = (*fpCallBack)(pRVar2,pData);
    } while (pRVar2 != (RpLight *)0x0);
  }
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c6b00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 1 | `0x3c6b00` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c6b00` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c6b00` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c6b0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000093, 8)` | Integer equality comparison (==) |
| 5 | `0x3c6b0c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c6b10` | **CBRANCH** | `` | `(ram, 0x3c6b38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c6b14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000009b, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 8 | `0x3c6b14` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3c6b14` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c6b18` | **CBRANCH** | `` | `(ram, 0x3c6b38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3c6b1c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 12 | `0x3c6b1c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3c6b1c` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3c6b1c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 15 | `0x3c6b24` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x3c6b30` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x3c6b30` | **CBRANCH** | `` | `(ram, 0x3c6b14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3c6b3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 19 | `0x3c6b3c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3c6b3c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3c6b3c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3c6b40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100000a3, 8)` | Integer inequality comparison (!=) |
| 23 | `0x3c6b40` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c6b44` | **CBRANCH** | `` | `(ram, 0x3c6b68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3c6b48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000ab, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 26 | `0x3c6b48` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3c6b48` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x3c6b4c` | **CBRANCH** | `` | `(ram, 0x3c6b68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3c6b50` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 30 | `0x3c6b50` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3c6b50` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3c6b50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 33 | `0x3c6b58` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x3c6b64` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x3c6b64` | **CBRANCH** | `` | `(ram, 0x3c6b48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3c6b68` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x3c6b68` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x3c6b7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x3c6b7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 48 | 283 | 235 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 31 | 198 | 167 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 107 | 285 | 178 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 92 | 197 | 105 |
| pRVar1 | (register, 0x40b8, 8) | ? | — | 56 | 198 | 142 |
| pRVar1 | (register, 0x40b8, 8) | ? | — | 115 | 197 | 82 |
| world | (register, 0x4000, 8) | ? | — | 66 | 286 | 220 |
| fpCallBack | (register, 0x4008, 8) | ? | — | 60 | 119 | 59 |
| pData | (register, 0x4010, 8) | ? | — | 60 | 119 | 59 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 119 | 292 | 173 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 119 | 122 | 3 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 60 | 293 | 233 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 60 | 63 | 3 |
| pRVar3 | (register, 0x40b0, 8) | ? | — | 274 | 289 | 15 |
| pRVar3 | (register, 0x40b0, 8) | ? | — | 277 | 291 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |
| fpCallBack | typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwLLLink * | (register, 0x4000, 8) |
| pRVar1 | RwLLLink * | (register, 0x4000, 8) |
| pRVar1 | RwLLLink * | (register, 0x4000, 8) |
| pRVar1 | RwLLLink * | (register, 0x4000, 8) |
| world | RpWorld * | (register, 0x4000, 8) |
| pRVar2 | RpLight * | (register, 0x4000, 8) |
| pRVar2 | RpLight * | (register, 0x4000, 8) |
| pRVar2 | RpLight * | (register, 0x4000, 8) |
| pRVar2 | RpLight * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x3c6b14 | INT_EQUAL@0x3c6b14, PTRADD@0x3c6b1c, PTRSUB@0x3c6b1c |
| pRVar1 | (register, 0x4000, 8) | 0x3c6b48 | INT_EQUAL@0x3c6b48, PTRADD@0x3c6b50, PTRSUB@0x3c6b50 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 42

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c6ae4 | — |
| block_1 | BlockNode | B1 | 0x3c6b14 | — |
| block_2 | BlockNode | B2 | 0x3c6b38 | — |
| block_3 | BlockNode | B3 | 0x3c6b48 | — |
| block_4 | BlockNode | B4 | 0x3c6b68 | — |
| block_5 | BlockNode | B5 | 0x3c6b50 | — |
| block_6 | BlockNode | B6 | 0x3c6b1c | — |
| block_7 | BlockNode | B7 | 0x3c6b68 | — |
| stmt_0 | StmtNode | load | 0x3c6b00 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c6b00 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c6b00 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003b, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c6b00 | 3 |
| expr_7 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c6b0c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000093, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c6b0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000093, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3c6b10 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c6b38, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c6b14 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x1000009b, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c6b14 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c6b14 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009b, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3c6b18 | 10 |
| expr_21 | ExprNode | None (ram, 0x3c6b38, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3c6b1c | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c6b1c | 12 |
| expr_25 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c6b1c | 13 |
| expr_27 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0xfffffffffffffffb, 8)... | — | — |
| stmt_28 | StmtNode | assignment | 0x3c6b1c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3c6b24 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_32 | StmtNode | assignment | 0x3c6b30 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3c6b30 | 17 |
| expr_35 | ExprNode | None (ram, 0x3c6b14, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3c6b3c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c6b3c | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c6b3c | 20 |
| expr_41 | ExprNode | (unique, 0x10000053, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c6b3c | 21 |
| expr_43 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c6b40 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c6b40 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a3, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3c6b44 | 24 |
| expr_49 | ExprNode | None (ram, 0x3c6b68, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c6b48 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x100000ab, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c6b48 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c6b48 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ab, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3c6b4c | 28 |
| expr_57 | ExprNode | None (ram, 0x3c6b68, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x3c6b50 | 29 |
| expr_59 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c6b50 | 30 |
| expr_61 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c6b50 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0xfffffffffffffffb, 8)... | — | — |
| stmt_64 | StmtNode | assignment | 0x3c6b50 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3c6b58 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x3c6b64 | 34 |
| expr_69 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3c6b64 | 35 |
| expr_71 | ExprNode | None (ram, 0x3c6b48, 1), (unique, 0x31400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c6b68 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c6b68 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x3c6b7c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x3c6b7c | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c6b00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 1 | 0x3c6b00 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 2 | 0x3c6b00 | (unique, 0x1000003b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c6b00 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c6b0c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000093, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000093, 8) | inferred |
| 5 | 0x3c6b0c | (unique, 0x10000093, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000093, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 6 | 0x3c6b10 | if ((register, 0x108, 1)) goto (ram, 0x3c6b38, 1) |  | (ram, 0x3c6b38, 1), (register, 0x108, 1) | inferred |
| 7 | 0x3c6b14 | (register, 0x108, 1) = int_equal((unique, 0x1000009b, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x1000009b, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3c6b14 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 9 | 0x3c6b14 | (unique, 0x1000009b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x1000009b, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 10 | 0x3c6b18 | if ((register, 0x108, 1)) goto (ram, 0x3c6b38, 1) |  | (ram, 0x3c6b38, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3c6b1c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 12 | 0x3c6b1c | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3c6b1c | (unique, 0x100000bb, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffffffffb, 8), (const, 0x10, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0xfffffffffffffffb, 8), (const, 0x10... | inferred |
| 14 | 0x3c6b1c | (register, 0x4000, 8) = cast((unique, 0x100000bb, 8)) | (register, 0x4000, 8) | (unique, 0x100000bb, 8) | inferred |
| 15 | 0x3c6b24 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 16 | 0x3c6b30 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3c6b30 | if ((unique, 0x31400, 1)) goto (ram, 0x3c6b14, 1) |  | (ram, 0x3c6b14, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x3c6b3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 19 | 0x3c6b3c | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 20 | 0x3c6b3c | (unique, 0x10000053, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3c6b3c | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3c6b40 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x100000a3, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100000a3, 8) | inferred |
| 23 | 0x3c6b40 | (unique, 0x100000a3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100000a3, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 24 | 0x3c6b44 | if ((register, 0x108, 1)) goto (ram, 0x3c6b68, 1) |  | (ram, 0x3c6b68, 1), (register, 0x108, 1) | inferred |
| 25 | 0x3c6b48 | (register, 0x108, 1) = int_equal((unique, 0x100000ab, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x100000ab, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3c6b48 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 27 | 0x3c6b48 | (unique, 0x100000ab, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100000ab, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 28 | 0x3c6b4c | if ((register, 0x108, 1)) goto (ram, 0x3c6b68, 1) |  | (ram, 0x3c6b68, 1), (register, 0x108, 1) | inferred |
| 29 | 0x3c6b50 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 30 | 0x3c6b50 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3c6b50 | (unique, 0x100000b3, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffffffffb, 8), (const, 0x10, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0xfffffffffffffffb, 8), (const, 0x10... | inferred |
| 32 | 0x3c6b50 | (register, 0x4000, 8) = cast((unique, 0x100000b3, 8)) | (register, 0x4000, 8) | (unique, 0x100000b3, 8) | inferred |
| 33 | 0x3c6b58 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 34 | 0x3c6b64 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3c6b64 | if ((unique, 0x31400, 1)) goto (ram, 0x3c6b48, 1) |  | (ram, 0x3c6b48, 1), (unique, 0x31400, 1) | inferred |
| 36 | 0x3c6b68 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x3c6b68 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x3c6b7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x3c6b7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6ae4\n0x3c6b10"]
    BB1["Block 1\n0x3c6b14\n0x3c6b18"]
    BB2["Block 2\n0x3c6b38\n0x3c6b44"]
    BB3["Block 3\n0x3c6b48\n0x3c6b4c"]
    BB4["Block 4\n0x3c6b68\n0x3c6b7c"]
    BB5["Block 5\n0x3c6b50\n0x3c6b64"]
    BB6["Block 6\n0x3c6b1c\n0x3c6b30"]
    BB7["Block 7\n0x3c6b68\n0x3c6b7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c6ae4 | 0x3c6b10 | 0 | 2 |
| 1 | 0x3c6b14 | 0x3c6b18 | 2 | 2 |
| 2 | 0x3c6b38 | 0x3c6b44 | 2 | 2 |
| 3 | 0x3c6b48 | 0x3c6b4c | 2 | 2 |
| 4 | 0x3c6b68 | 0x3c6b7c | 1 | 0 |
| 5 | 0x3c6b50 | 0x3c6b64 | 1 | 2 |
| 6 | 0x3c6b1c | 0x3c6b30 | 1 | 2 |
| 7 | 0x3c6b68 | 0x3c6b7c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6ae4\n0x3c6b13"]
    BB1["Block 1\n0x3c6b14\n0x3c6b1b"]
    BB2["Block 2\n0x3c6b1c\n0x3c6b33"]
    BB3["Block 3\n0x3c6b34\n0x3c6b37"]
    BB4["Block 4\n0x3c6b38\n0x3c6b47"]
    BB5["Block 5\n0x3c6b48\n0x3c6b4f"]
    BB6["Block 6\n0x3c6b50\n0x3c6b67"]
    BB7["Block 7\n0x3c6b68\n0x3c6b7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c6ae4 | 0x3c6b13 | 12 |
| 1 | 0x3c6b14 | 0x3c6b1b | 2 |
| 2 | 0x3c6b1c | 0x3c6b33 | 6 |
| 3 | 0x3c6b34 | 0x3c6b37 | 1 |
| 4 | 0x3c6b38 | 0x3c6b47 | 4 |
| 5 | 0x3c6b48 | 0x3c6b4f | 2 |
| 6 | 0x3c6b50 | 0x3c6b67 | 6 |
| 7 | 0x3c6b68 | 0x3c6b7f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | fpCallBack | typedef RpLightCallBack _func_RpLight... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldForAllLights["RpWorldForAllLights"]
    None_callee[""]
    RpWorldForAllLights --->|"indirect"| None_callee
    None_callee[""]
    RpWorldForAllLights --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c6b24` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c6b58` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b3b8` | — | — | INDIRECTION | No | Yes |
| `0x899978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpWorldForAllLights | — | WRITE | Yes | Yes |
