# Function: `RwTexDictionaryForAllTexDictionaries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373f0c` |
| **Signature** | `RwBool RwTexDictionaryForAllTexDictionaries(RwTexDictionaryCallBack fpCallBack, void * pData)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x373f0c` .. `0x373f73` |

## Function Metadata

**Comment:**

batextur.cpp:1815
DWARF DIE: f2351
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373f0c
 * Signature: RwBool RwTexDictionaryForAllTexDictionaries(RwTexDictionaryCallBack fpCallBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4000, 8) | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RwTexDictionaryCallBack _func_RwTexDictionary_ptr_RwTexDictionary_ptr_void_ptr * | typedef RwTexDictionaryCallBack _func_RwTexDictionary_ptr_RwTexDictionary_ptr_void_ptr
 * TYPE: void * | void
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

/* batextur.cpp:1815
   DWARF DIE: f2351
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwTexDictionaryForAllTexDictionaries(RwTexDictionaryCallBack fpCallBack,void *pData)

{
  undefined8 *puVar1;
  RwTexDictionary *pRVar2;
  undefined8 *puVar3;
  
                    /* Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???]
                       Unresolved local var: RwLLLink * end@[???] */
  puVar1 = (undefined8 *)((long)RwEngineInstance + (long)_ZL13textureModule_0);
  puVar3 = (undefined8 *)*puVar1;
  do {
    if (puVar3 == puVar1) {
      return 1;
    }
    pRVar2 = (RwTexDictionary *)(puVar3 + -4);
                    /* Begin: lexical_block_0
                       Unresolved local var: RwTexDictionary * dict@[???] */
    puVar3 = (undefined8 *)*puVar3;
    pRVar2 = (*fpCallBack)(pRVar2,pData);
  } while (pRVar2 != (RwTexDictionary *)0x0);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373f28` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x373f38` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x373f38` | **CAST** | `(unique, 0x10000019, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x373f38` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 4 | `0x373f3c` | **LOAD** | `(unique, 0x10000029, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5 | `0x373f3c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 6 | `0x373f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Integer equality comparison (==) |
| 7 | `0x373f40` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x373f40` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x373f40` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x373f44` | **CBRANCH** | `` | `(ram, 0x373f60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x373f48` | **LOAD** | `(unique, 0x10000039, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 12 | `0x373f48` | **PTRADD** | `(unique, 0x10000031, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x373f48` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 14 | `0x373f48` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 15 | `0x373f54` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x373f54` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x373f54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x373f5c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x373f5c` | **CBRANCH** | `` | `(ram, 0x373f40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x373f60` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 21 | `0x373f60` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 22 | `0x373f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x373f70` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 24 | `0x373f70` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 25 | `0x373f70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 26 | `0x373f70` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 27 | `0x373f70` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 28 | `0x373f70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 29 | `0x373f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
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
| puVar3 | (register, 0x4040, 8) | ? | — | 49 | 172 | 123 |
| puVar3 | (register, 0x4040, 8) | ? | — | 130 | 175 | 45 |
| puVar3 | (register, 0x40b0, 8) | ? | — | 130 | 177 | 47 |
| fpCallBack | (register, 0x4000, 8) | ? | — | 62 | 62 | 0 |
| pData | (register, 0x4008, 8) | ? | — | 62 | 62 | 0 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 62 | 64 | 2 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 62 | 176 | 114 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 44 | 174 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fpCallBack | typedef RwTexDictionaryCallBack _func_RwTexDictionary_ptr_RwTexDictionary_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar3 | (register, 0x4040, 8) | 0x373f40 | INT_EQUAL@0x373f40, PTRADD@0x373f48, LOAD@0x373f48 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373f0c | — |
| block_1 | BlockNode | B1 | 0x373f40 | — |
| block_2 | BlockNode | B2 | 0x373f60 | — |
| block_3 | BlockNode | B3 | 0x373f48 | — |
| block_4 | BlockNode | B4 | 0x373f60 | — |
| stmt_0 | StmtNode | assignment | 0x373f28 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x373f38 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x373f38 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x373f38 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000021, 8) | — | — |
| stmt_8 | StmtNode | load | 0x373f3c | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x373f3c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000029, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x373f40 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x373f40 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x373f40 | 8 |
| expr_17 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x373f40 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x373f44 | 10 |
| expr_21 | ExprNode | None (ram, 0x373f60, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x373f48 | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x373f48 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x373f48 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x10000031, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x373f48 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000039, 8) | — | — |
| stmt_30 | StmtNode | call | 0x373f54 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_32 | StmtNode | assignment | 0x373f54 | 16 |
| expr_33 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x373f54 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x373f5c | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x373f5c | 19 |
| expr_39 | ExprNode | None (ram, 0x373f40, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x373f60 | 20 |
| expr_41 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x373f60 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | return | 0x373f70 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x373f70 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x373f70 | 24 |
| expr_49 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x373f70 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x373f70 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x373f70 | 27 |
| expr_55 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x373f70 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | return | 0x373f70 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373f28 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 1 | 0x373f38 | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (register, 0x4048, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (register, 0x4048, 8) | exact |
| 2 | 0x373f38 | (unique, 0x10000019, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000019, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x373f38 | (unique, 0x24100, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x24100, 8) | (unique, 0x10000021, 8) | inferred |
| 4 | 0x373f3c | (unique, 0x10000029, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000029, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 5 | 0x373f3c | (register, 0x4040, 8) = cast((unique, 0x10000029, 8)) | (register, 0x4040, 8) | (unique, 0x10000029, 8) | inferred |
| 6 | 0x373f40 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 7 | 0x373f40 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 8 | 0x373f40 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 9 | 0x373f40 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 10 | 0x373f44 | if ((register, 0x108, 1)) goto (ram, 0x373f60, 1) |  | (ram, 0x373f60, 1), (register, 0x108, 1) | inferred |
| 11 | 0x373f48 | (unique, 0x10000039, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000039, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 12 | 0x373f48 | (unique, 0x10000031, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 13 | 0x373f48 | (register, 0x4040, 8) = cast((unique, 0x10000031, 8)) | (register, 0x4040, 8) | (unique, 0x10000031, 8) | inferred |
| 14 | 0x373f48 | (register, 0x40b0, 8) = cast((unique, 0x10000039, 8)) | (register, 0x40b0, 8) | (unique, 0x10000039, 8) | inferred |
| 15 | 0x373f54 | (register, 0x4000, 8) = (register, 0x4000, 8)((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x373f54 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x3e, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x3e, 4) | inferred |
| 17 | 0x373f54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 18 | 0x373f5c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x373f5c | if ((unique, 0x31400, 1)) goto (ram, 0x373f40, 1) |  | (ram, 0x373f40, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x373f60 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 21 | 0x373f60 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 22 | 0x373f70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x373f70 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 24 | 0x373f70 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 25 | 0x373f70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 26 | 0x373f70 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 27 | 0x373f70 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 28 | 0x373f70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 29 | 0x373f70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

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
    BB0["Block 0\n0x373f0c\n0x373f3c"]
    BB1["Block 1\n0x373f40\n0x373f44"]
    BB2["Block 2\n0x373f60\n0x373f70"]
    BB3["Block 3\n0x373f48\n0x373f5c"]
    BB4["Block 4\n0x373f60\n0x373f70"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373f0c | 0x373f3c | 0 | 1 |
| 1 | 0x373f40 | 0x373f44 | 2 | 2 |
| 2 | 0x373f60 | 0x373f70 | 1 | 0 |
| 3 | 0x373f48 | 0x373f5c | 1 | 2 |
| 4 | 0x373f60 | 0x373f70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x373f0c\n0x373f3f"]
    BB1["Block 1\n0x373f40\n0x373f47"]
    BB2["Block 2\n0x373f48\n0x373f5f"]
    BB3["Block 3\n0x373f60\n0x373f73"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373f0c | 0x373f3f | 13 |
| 1 | 0x373f40 | 0x373f47 | 2 |
| 2 | 0x373f48 | 0x373f5f | 6 |
| 3 | 0x373f60 | 0x373f73 | 5 |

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
| parameter | fpCallBack | typedef RwTexDictionaryCallBack _func... |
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
    RwTexDictionaryForAllTexDictionaries["RwTexDictionaryForAllTexDictionaries"]
    None_callee[""]
    RwTexDictionaryForAllTexDictionaries --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4000, 8)` | `—` | `(register, 0x4000, 8)` | `0x373f54` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868da8` | — | — | INDIRECTION | No | Yes |
| `0x8900f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwTexDictionaryForAllTexDictionaries | — | WRITE | Yes | Yes |
