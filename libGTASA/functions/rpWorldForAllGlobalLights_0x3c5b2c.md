# Function: `_rpWorldForAllGlobalLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c5b2c` |
| **Signature** | `RwBool _rpWorldForAllGlobalLights(RpLightCallBack callBack, void * pData)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3c5b2c` .. `0x3c5b8b` |

## Function Metadata

**Comment:**

baworld.cpp:816
DWARF DIE: 1cb445
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c5b2c
 * Signature: RwBool _rpWorldForAllGlobalLights(RpLightCallBack callBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4000, 8) | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr * | typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr
 * TYPE: void * | void
 * TYPE: RpLight * | RpLight
 */

/* baworld.cpp:816
   DWARF DIE: 1cb445
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpWorldForAllGlobalLights(RpLightCallBack callBack,void *pData)

{
  RpLight *pRVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
                    /* Unresolved local var: RpWorld * world@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  puVar3 = (undefined8 *)(*(long *)((long)RwEngineInstance + 8) + 0x60);
  puVar2 = (undefined8 *)*puVar3;
  do {
    if (puVar2 == puVar3) {
      return 1;
    }
    pRVar1 = (RpLight *)(puVar2 + -10);
                    /* Begin: lexical_block_0
                       Unresolved local var: RpLight * light@[???] */
    puVar2 = (undefined8 *)*puVar2;
    pRVar1 = (*callBack)(pRVar1,pData);
  } while (pRVar1 != (RpLight *)0x0);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c5b50` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x3c5b50` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3c5b50` | **CAST** | `(unique, 0x10000019, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x3c5b50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 4 | `0x3c5b54` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(register, 0x40a8, 8), (const, 0x60, 8)` | Integer addition |
| 5 | `0x3c5b54` | **LOAD** | `(unique, 0x10000031, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 6 | `0x3c5b54` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 7 | `0x3c5b54` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 8 | `0x3c5b58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer equality comparison (==) |
| 9 | `0x3c5b58` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3c5b58` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3c5b5c` | **CBRANCH** | `` | `(ram, 0x3c5b78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3c5b60` | **LOAD** | `(unique, 0x10000041, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 13 | `0x3c5b60` | **PTRADD** | `(unique, 0x10000039, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3c5b60` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 15 | `0x3c5b60` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 16 | `0x3c5b6c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x3c5b6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c5b74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3c5b74` | **CBRANCH** | `` | `(ram, 0x3c5b58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3c5b78` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 21 | `0x3c5b88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x3c5b88` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x3c5b88` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 24 | `0x3c5b88` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x3c5b88` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 26 | `0x3c5b88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (register, 0x40a8, 8) | ? | — | 35 | 157 | 122 |
| callBack | (register, 0x4000, 8) | ? | — | 53 | 53 | 0 |
| pData | (register, 0x4008, 8) | ? | — | 53 | 53 | 0 |
| puVar2 | (register, 0x4040, 8) | ? | — | 40 | 154 | 114 |
| puVar2 | (register, 0x4040, 8) | ? | — | 121 | 158 | 37 |
| puVar2 | (register, 0x40b0, 8) | ? | — | 121 | 160 | 39 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 53 | 55 | 2 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 53 | 159 | 106 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| callBack | typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (register, 0x4040, 8) | 0x3c5b58 | INT_EQUAL@0x3c5b58, PTRADD@0x3c5b60, LOAD@0x3c5b60 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c5b2c | — |
| block_1 | BlockNode | B1 | 0x3c5b58 | — |
| block_2 | BlockNode | B2 | 0x3c5b78 | — |
| block_3 | BlockNode | B3 | 0x3c5b60 | — |
| block_4 | BlockNode | B4 | 0x3c5b78 | — |
| stmt_0 | StmtNode | assignment | 0x3c5b50 | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3c5b50 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c5b50 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c5b50 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c5b54 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (register, 0x40a8, 8), (const, 0x60, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c5b54 | 5 |
| expr_11 | ExprNode | (unique, 0x10000031, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c5b54 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000029, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c5b54 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000031, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c5b58 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c5b58 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c5b58 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3c5b5c | 11 |
| expr_23 | ExprNode | None (ram, 0x3c5b78, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3c5b60 | 12 |
| expr_25 | ExprNode | (unique, 0x10000041, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c5b60 | 13 |
| expr_27 | ExprNode | (unique, 0x10000039, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff6, 8)... | — | — |
| stmt_28 | StmtNode | assignment | 0x3c5b60 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x10000039, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c5b60 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000041, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3c5b6c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_34 | StmtNode | assignment | 0x3c5b6c | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c5b74 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3c5b74 | 19 |
| expr_39 | ExprNode | None (ram, 0x3c5b58, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c5b78 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3c5b88 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c5b88 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c5b88 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c5b88 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c5b88 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_52 | StmtNode | return | 0x3c5b88 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c5b50 | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (const, 0x8, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | exact |
| 1 | 0x3c5b50 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3c5b50 | (unique, 0x10000019, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000019, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x3c5b50 | (unique, 0xc200, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8) | inferred |
| 4 | 0x3c5b54 | (unique, 0x10000029, 8) = (register, 0x40a8, 8) + (const, 0x60, 8) | (unique, 0x10000029, 8) | (register, 0x40a8, 8), (const, 0x60, 8) | exact |
| 5 | 0x3c5b54 | (unique, 0x10000031, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000031, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 6 | 0x3c5b54 | (register, 0x40a8, 8) = cast((unique, 0x10000029, 8)) | (register, 0x40a8, 8) | (unique, 0x10000029, 8) | inferred |
| 7 | 0x3c5b54 | (register, 0x4040, 8) = cast((unique, 0x10000031, 8)) | (register, 0x4040, 8) | (unique, 0x10000031, 8) | inferred |
| 8 | 0x3c5b58 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 9 | 0x3c5b58 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 10 | 0x3c5b58 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 11 | 0x3c5b5c | if ((register, 0x108, 1)) goto (ram, 0x3c5b78, 1) |  | (ram, 0x3c5b78, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3c5b60 | (unique, 0x10000041, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000041, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 13 | 0x3c5b60 | (unique, 0x10000039, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)) | (unique, 0x10000039, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3c5b60 | (register, 0x4040, 8) = cast((unique, 0x10000039, 8)) | (register, 0x4040, 8) | (unique, 0x10000039, 8) | inferred |
| 15 | 0x3c5b60 | (register, 0x40b0, 8) = cast((unique, 0x10000041, 8)) | (register, 0x40b0, 8) | (unique, 0x10000041, 8) | inferred |
| 16 | 0x3c5b6c | (register, 0x4000, 8) = (register, 0x4000, 8)((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x3c5b6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 18 | 0x3c5b74 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3c5b74 | if ((unique, 0x31400, 1)) goto (ram, 0x3c5b58, 1) |  | (ram, 0x3c5b58, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x3c5b78 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 21 | 0x3c5b88 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x3c5b88 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x3c5b88 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x3c5b88 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 25 | 0x3c5b88 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 26 | 0x3c5b88 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5b2c\n0x3c5b54"]
    BB1["Block 1\n0x3c5b58\n0x3c5b5c"]
    BB2["Block 2\n0x3c5b78\n0x3c5b88"]
    BB3["Block 3\n0x3c5b60\n0x3c5b74"]
    BB4["Block 4\n0x3c5b78\n0x3c5b88"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c5b2c | 0x3c5b54 | 0 | 1 |
| 1 | 0x3c5b58 | 0x3c5b5c | 2 | 2 |
| 2 | 0x3c5b78 | 0x3c5b88 | 1 | 0 |
| 3 | 0x3c5b60 | 0x3c5b74 | 1 | 2 |
| 4 | 0x3c5b78 | 0x3c5b88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5b2c\n0x3c5b57"]
    BB1["Block 1\n0x3c5b58\n0x3c5b5f"]
    BB2["Block 2\n0x3c5b60\n0x3c5b77"]
    BB3["Block 3\n0x3c5b78\n0x3c5b8b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c5b2c | 0x3c5b57 | 11 |
| 1 | 0x3c5b58 | 0x3c5b5f | 2 |
| 2 | 0x3c5b60 | 0x3c5b77 | 6 |
| 3 | 0x3c5b78 | 0x3c5b8b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | callBack | typedef RpLightCallBack _func_RpLight... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpWorldForAllGlobalLights["_rpWorldForAllGlobalLights"]
    None_callee[""]
    _rpWorldForAllGlobalLights --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4000, 8)` | `—` | `(register, 0x4000, 8)` | `0x3c5b6c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b310` | — | — | INDIRECTION | No | Yes |
| `0x899690` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpWorldForAllGlobalLights | — | WRITE | Yes | Yes |
