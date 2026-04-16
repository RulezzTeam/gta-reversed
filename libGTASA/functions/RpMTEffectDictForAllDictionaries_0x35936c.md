# Function: `RpMTEffectDictForAllDictionaries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35936c` |
| **Signature** | `RwBool RpMTEffectDictForAllDictionaries(RpMTEffectDictCallBack callBack, void * data)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x35936c` .. `0x3593d7` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:615
DWARF DIE: 7cbfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35936c
 * Signature: RwBool RpMTEffectDictForAllDictionaries(RpMTEffectDictCallBack callBack, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4000, 8) | (global)
 * TYPE: void * | void
 * TYPE: RpMTEffectDict * | RpMTEffectDict
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RpMTEffectDictCallBack _func_RpMTEffectDict_ptr_RpMTEffectDict_ptr_void_ptr * | typedef RpMTEffectDictCallBack _func_RpMTEffectDict_ptr_RpMTEffectDict_ptr_void_ptr
 */

/* multiTexEffect.cpp:615
   DWARF DIE: 7cbfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpMTEffectDictForAllDictionaries(RpMTEffectDictCallBack callBack,void *data)

{
  undefined8 *puVar1;
  RpMTEffectDict *pRVar2;
  undefined8 *puVar3;
  
                    /* Unresolved local var: Iterator iter@[???] */
  puVar1 = (undefined8 *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset);
  puVar3 = (undefined8 *)*puVar1;
  do {
    if (puVar3 == puVar1) {
      return 1;
    }
    pRVar2 = (RpMTEffectDict *)(puVar3 + -2);
                    /* Begin: lexical_block_0
                       Unresolved local var: RpPtrMTEffectDict PtrMTEffectDict@[???] */
    puVar3 = (undefined8 *)*puVar3;
    pRVar2 = (*callBack)(pRVar2,data);
  } while (pRVar2 != (RpMTEffectDict *)0x0);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x359398` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35939c` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x35939c` | **CAST** | `(unique, 0x10000019, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x35939c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 4 | `0x3593a0` | **LOAD** | `(unique, 0x10000029, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5 | `0x3593a0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 6 | `0x3593a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Integer equality comparison (==) |
| 7 | `0x3593a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3593a4` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3593a4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3593a8` | **CBRANCH** | `` | `(ram, 0x3593c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3593ac` | **LOAD** | `(unique, 0x10000039, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 12 | `0x3593ac` | **PTRADD** | `(unique, 0x10000031, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3593ac` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 14 | `0x3593ac` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 15 | `0x3593b8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x3593b8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3593b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3593c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3593c0` | **CBRANCH** | `` | `(ram, 0x3593a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3593c4` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 21 | `0x3593c4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 22 | `0x3593d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x3593d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 24 | `0x3593d4` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 25 | `0x3593d4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 26 | `0x3593d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 27 | `0x3593d4` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 28 | `0x3593d4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 29 | `0x3593d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| data | (register, 0x4008, 8) | ? | — | 64 | 64 | 0 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 64 | 66 | 2 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 64 | 178 | 114 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 46 | 176 | 130 |
| puVar3 | (register, 0x4040, 8) | ? | — | 51 | 174 | 123 |
| puVar3 | (register, 0x4040, 8) | ? | — | 132 | 177 | 45 |
| puVar3 | (register, 0x40b0, 8) | ? | — | 132 | 179 | 47 |
| callBack | (register, 0x4000, 8) | ? | — | 64 | 64 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| callBack | typedef RpMTEffectDictCallBack _func_RpMTEffectDict_ptr_RpMTEffectDict_ptr_void_ptr * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar3 | (register, 0x4040, 8) | 0x3593a4 | INT_EQUAL@0x3593a4, PTRADD@0x3593ac, LOAD@0x3593ac |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35936c | — |
| block_1 | BlockNode | B1 | 0x3593a4 | — |
| block_2 | BlockNode | B2 | 0x3593c4 | — |
| block_3 | BlockNode | B3 | 0x3593ac | — |
| block_4 | BlockNode | B4 | 0x3593c4 | — |
| stmt_0 | StmtNode | assignment | 0x359398 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35939c | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35939c | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35939c | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000021, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3593a0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3593a0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000029, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3593a4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3593a4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3593a4 | 8 |
| expr_17 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3593a4 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3593a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x3593c4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3593ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3593ac | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x3593ac | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x10000031, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3593ac | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000039, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3593b8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_32 | StmtNode | assignment | 0x3593b8 | 16 |
| expr_33 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3593b8 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3593c0 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3593c0 | 19 |
| expr_39 | ExprNode | None (ram, 0x3593a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3593c4 | 20 |
| expr_41 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3593c4 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | return | 0x3593d4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3593d4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3593d4 | 24 |
| expr_49 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3593d4 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3593d4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3593d4 | 27 |
| expr_55 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3593d4 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | return | 0x3593d4 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x359398 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 1 | 0x35939c | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (register, 0x4048, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (register, 0x4048, 8) | exact |
| 2 | 0x35939c | (unique, 0x10000019, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000019, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x35939c | (unique, 0x24100, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x24100, 8) | (unique, 0x10000021, 8) | inferred |
| 4 | 0x3593a0 | (unique, 0x10000029, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000029, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 5 | 0x3593a0 | (register, 0x4040, 8) = cast((unique, 0x10000029, 8)) | (register, 0x4040, 8) | (unique, 0x10000029, 8) | inferred |
| 6 | 0x3593a4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 7 | 0x3593a4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 8 | 0x3593a4 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 9 | 0x3593a4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 10 | 0x3593a8 | if ((register, 0x108, 1)) goto (ram, 0x3593c4, 1) |  | (ram, 0x3593c4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3593ac | (unique, 0x10000039, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000039, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 12 | 0x3593ac | (unique, 0x10000031, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3593ac | (register, 0x4040, 8) = cast((unique, 0x10000031, 8)) | (register, 0x4040, 8) | (unique, 0x10000031, 8) | inferred |
| 14 | 0x3593ac | (register, 0x40b0, 8) = cast((unique, 0x10000039, 8)) | (register, 0x40b0, 8) | (unique, 0x10000039, 8) | inferred |
| 15 | 0x3593b8 | (register, 0x4000, 8) = (register, 0x4000, 8)((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x3593b8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x40, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x40, 4) | inferred |
| 17 | 0x3593b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40, 4) | inferred |
| 18 | 0x3593c0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3593c0 | if ((unique, 0x31400, 1)) goto (ram, 0x3593a4, 1) |  | (ram, 0x3593a4, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x3593c4 | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 21 | 0x3593c4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 22 | 0x3593d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x3593d4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 24 | 0x3593d4 | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 25 | 0x3593d4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 26 | 0x3593d4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 27 | 0x3593d4 | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 28 | 0x3593d4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 29 | 0x3593d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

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
    BB0["Block 0\n0x35936c\n0x3593a0"]
    BB1["Block 1\n0x3593a4\n0x3593a8"]
    BB2["Block 2\n0x3593c4\n0x3593d4"]
    BB3["Block 3\n0x3593ac\n0x3593c0"]
    BB4["Block 4\n0x3593c4\n0x3593d4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35936c | 0x3593a0 | 0 | 1 |
| 1 | 0x3593a4 | 0x3593a8 | 2 | 2 |
| 2 | 0x3593c4 | 0x3593d4 | 1 | 0 |
| 3 | 0x3593ac | 0x3593c0 | 1 | 2 |
| 4 | 0x3593c4 | 0x3593d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x35936c\n0x3593a3"]
    BB1["Block 1\n0x3593a4\n0x3593ab"]
    BB2["Block 2\n0x3593ac\n0x3593c3"]
    BB3["Block 3\n0x3593c4\n0x3593d7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35936c | 0x3593a3 | 14 |
| 1 | 0x3593a4 | 0x3593ab | 2 |
| 2 | 0x3593ac | 0x3593c3 | 6 |
| 3 | 0x3593c4 | 0x3593d7 | 5 |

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
| parameter | data | void * |
| parameter | callBack | typedef RpMTEffectDictCallBack _func_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectDictForAllDictionaries["RpMTEffectDictForAllDictionaries"]
    None_callee[""]
    RpMTEffectDictForAllDictionaries --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4000, 8)` | `—` | `(register, 0x4000, 8)` | `0x3593b8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867cb8` | — | — | INDIRECTION | No | Yes |
| `0x88beb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpMTEffectDictForAllDictionaries | — | WRITE | Yes | Yes |
