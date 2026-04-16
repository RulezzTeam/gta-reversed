# Function: `RpMTEffectDictForAllEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3593d8` |
| **Signature** | `RpMTEffectDict * RpMTEffectDictForAllEffects(RpMTEffectDict * dict, RpMTEffectCallBack callBack, void * data)` |
| **Return Type** | `RpMTEffectDict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x3593d8` .. `0x35942b` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:653
DWARF DIE: 7cc6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3593d8
 * Signature: RpMTEffectDict * RpMTEffectDictForAllEffects(RpMTEffectDict * dict, RpMTEffectCallBack callBack, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RpMTEffectDict * | RpMTEffectDict
 * TYPE: typedef RpMTEffectCallBack _func_RpMTEffect_ptr_RpMTEffect_ptr_void_ptr * | typedef RpMTEffectCallBack _func_RpMTEffect_ptr_RpMTEffect_ptr_void_ptr
 * TYPE: RpMTEffect * | RpMTEffect
 * TYPE: void * | void
 */

/* multiTexEffect.cpp:653
   DWARF DIE: 7cc6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMTEffectDict *
RpMTEffectDictForAllEffects(RpMTEffectDict *dict,RpMTEffectCallBack callBack,void *data)

{
  RpMTEffectDict *pRVar1;
  RpMTEffectDict *pRVar2;
  RpMTEffect *pRVar3;
  
                    /* Unresolved local var: Iterator iter@[???] */
  pRVar2 = (RpMTEffectDict *)(dict->effectList).link.next;
  do {
    if (pRVar2 == dict) {
      return dict;
    }
    pRVar1 = pRVar2 + -2;
                    /* Begin: lexical_block_0
                       Unresolved local var: RpPtrMTEffect PtrMTEffect@[???] */
    pRVar2 = (RpMTEffectDict *)(pRVar2->effectList).link.next;
    pRVar3 = (*callBack)((RpMTEffect *)&(pRVar1->dictListLink).prev,data);
  } while (pRVar3 != (RpMTEffect *)0x0);
  return dict;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3593ec` | **LOAD** | `(unique, 0x10000061, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 1 | `0x3593ec` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3593ec` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3593ec` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3593ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 5 | `0x3593f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 6 | `0x3593f8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3593fc` | **CBRANCH** | `` | `(ram, 0x359418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x359400` | **LOAD** | `(unique, 0x10000069, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 9 | `0x359400` | **PTRADD** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x359400` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x359400` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x359400` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x359400` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x359400` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x359400` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 16 | `0x359408` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (unique, 0x10000071, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x359408` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x359414` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x359414` | **CBRANCH** | `` | `(ram, 0x3593f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x359418` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x359418` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 22 | `0x359428` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x359428` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dict | (register, 0x4000, 8) | ? | — | 34 | 144 | 110 |
| callBack | (register, 0x4008, 8) | ? | — | 46 | 46 | 0 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 46 | 49 | 3 |
| data | (register, 0x4010, 8) | ? | — | 46 | 46 | 0 |
| pRVar1 | (unique, 0x10000019, 8) | ? | — | 145 | 146 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 34 | 148 | 114 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 108 | 154 | 46 |
| pRVar2 | (register, 0x40b0, 8) | ? | — | 108 | 155 | 47 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RpMTEffectDict * | 1 |
| callBack | typedef RpMTEffectCallBack _func_RpMTEffect_ptr_RpMTEffect_ptr_void_ptr * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dict | RpMTEffectDict * | (register, 0x4000, 8) |
| pRVar3 | RpMTEffect * | (register, 0x4000, 8) |
| pRVar2 | RpMTEffectDict * | (register, 0x4000, 8) |
| pRVar2 | RpMTEffectDict * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x3593f8 | INT_EQUAL@0x3593f8, PTRADD@0x359400, PTRSUB@0x359400 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3593d8 | — |
| block_1 | BlockNode | B1 | 0x3593f8 | — |
| block_2 | BlockNode | B2 | 0x359418 | — |
| block_3 | BlockNode | B3 | 0x359400 | — |
| block_4 | BlockNode | B4 | 0x359418 | — |
| stmt_0 | StmtNode | load | 0x3593ec | 0 |
| expr_1 | ExprNode | (unique, 0x10000061, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3593ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3593ec | 2 |
| expr_5 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3593ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3593ec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000061, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3593f8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3593f8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3593fc | 7 |
| expr_15 | ExprNode | None (ram, 0x359418, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x359400 | 8 |
| expr_17 | ExprNode | (unique, 0x10000069, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x359400 | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_20 | StmtNode | assignment | 0x359400 | 10 |
| expr_21 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x359400 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x359400 | 12 |
| expr_25 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x359400 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x359400 | 14 |
| expr_29 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x359400 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000069, 8) | — | — |
| stmt_32 | StmtNode | call | 0x359408 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (unique, 0x10000071, 8), (regist... | — | — |
| stmt_34 | StmtNode | assignment | 0x359408 | 17 |
| expr_35 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x359414 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x359414 | 19 |
| expr_39 | ExprNode | None (ram, 0x3593f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x359418 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x359418 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x359428 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x359428 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3593ec | (unique, 0x10000061, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000061, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 1 | 0x3593ec | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3593ec | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3593ec | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3593ec | (register, 0x4000, 8) = cast((unique, 0x10000061, 8)) | (register, 0x4000, 8) | (unique, 0x10000061, 8) | inferred |
| 5 | 0x3593f8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3593f8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 7 | 0x3593fc | if ((register, 0x108, 1)) goto (ram, 0x359418, 1) |  | (ram, 0x359418, 1), (register, 0x108, 1) | inferred |
| 8 | 0x359400 | (unique, 0x10000069, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000069, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 9 | 0x359400 | (unique, 0x10000019, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20... | inferred |
| 10 | 0x359400 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x10, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x10, 8) | inferred |
| 11 | 0x359400 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x359400 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 13 | 0x359400 | (register, 0x4000, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 14 | 0x359400 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 15 | 0x359400 | (register, 0x40b0, 8) = cast((unique, 0x10000069, 8)) | (register, 0x40b0, 8) | (unique, 0x10000069, 8) | inferred |
| 16 | 0x359408 | (register, 0x4000, 8) = (register, 0x4008, 8)((unique, 0x10000071, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (unique, 0x10000071, 8), (register, 0x4010, 8) | inferred |
| 17 | 0x359408 | (unique, 0x10000071, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x359414 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x359414 | if ((unique, 0x31400, 1)) goto (ram, 0x3593f8, 1) |  | (ram, 0x3593f8, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x359418 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x359418 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x359428 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x359428 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x3593d8\n0x3593f4"]
    BB1["Block 1\n0x3593f8\n0x3593fc"]
    BB2["Block 2\n0x359418\n0x359428"]
    BB3["Block 3\n0x359400\n0x359414"]
    BB4["Block 4\n0x359418\n0x359428"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3593d8 | 0x3593f4 | 0 | 1 |
| 1 | 0x3593f8 | 0x3593fc | 2 | 2 |
| 2 | 0x359418 | 0x359428 | 1 | 0 |
| 3 | 0x359400 | 0x359414 | 1 | 2 |
| 4 | 0x359418 | 0x359428 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3593d8\n0x3593f7"]
    BB1["Block 1\n0x3593f8\n0x3593ff"]
    BB2["Block 2\n0x359400\n0x359417"]
    BB3["Block 3\n0x359418\n0x35942b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3593d8 | 0x3593f7 | 8 |
| 1 | 0x3593f8 | 0x3593ff | 2 |
| 2 | 0x359400 | 0x359417 | 6 |
| 3 | 0x359418 | 0x35942b | 5 |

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
| parameter | dict | RpMTEffectDict * |
| parameter | callBack | typedef RpMTEffectCallBack _func_RpMT... |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectDictForAllEffects["RpMTEffectDictForAllEffects"]
    None_callee[""]
    RpMTEffectDictForAllEffects --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x359408` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867cc0` | — | — | INDIRECTION | No | Yes |
| `0x88bed8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpMTEffectDictForAllEffects | — | WRITE | Yes | Yes |
