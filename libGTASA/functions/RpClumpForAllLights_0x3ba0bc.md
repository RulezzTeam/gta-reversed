# Function: `RpClumpForAllLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba0bc` |
| **Signature** | `RpClump * RpClumpForAllLights(RpClump * clump, RpLightCallBack callback, void * pData)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3ba0bc` .. `0x3ba123` |

## Function Metadata

**Comment:**

baclump.cpp:2306
DWARF DIE: 1ab7fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba0bc
 * Signature: RpClump * RpClumpForAllLights(RpClump * clump, RpLightCallBack callback, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpClump * | RpClump
 * TYPE: typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr * | typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr
 * TYPE: RpLight * | RpLight
 * TYPE: void * | void
 */

/* baclump.cpp:2306
   DWARF DIE: 1ab7fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * RpClumpForAllLights(RpClump *clump,RpLightCallBack callback,void *pData)

{
  RpLight *pRVar1;
  RwLLLink *pRVar2;
  RwLLLink *pRVar3;
  
                    /* Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  pRVar2 = (clump->lightList).link.next;
  do {
    if (pRVar2 == &(clump->lightList).link) {
      return clump;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: RpLight * light@[???] */
    pRVar3 = pRVar2->next;
    pRVar1 = (*callback)((RpLight *)((long)pRVar2 + (-8 - (long)_rpClumpLightExtOffset)),pData);
    pRVar2 = pRVar3;
  } while (pRVar1 != (RpLight *)0x0);
  return clump;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba0d8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 1 | `0x3ba0d8` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ba0d8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ba0d8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ba0e4` | **COPY** | `(unique, 0x10000049, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 5 | `0x3ba0e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x10000059, 8)` | Integer equality comparison (==) |
| 6 | `0x3ba0e8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000049, 8), (unique, 0x10000051, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3ba0e8` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3ba0e8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ba0ec` | **CBRANCH** | `` | `(ram, 0x3ba10c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ba0f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b114, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3ba0fc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 12 | `0x3ba0fc` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ba100` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (unique, 0x10000031, 8)` | Integer addition |
| 14 | `0x3ba100` | **INT_SUB** | `(unique, 0x10000031, 8)` | `(const, 0xfffffffffffffff8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 15 | `0x3ba100` | **CAST** | `(unique, 0x10000061, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 16 | `0x3ba100` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 17 | `0x3ba104` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x3ba104` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3ba108` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x3ba108` | **CBRANCH** | `` | `(ram, 0x3ba0e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3ba108` | **COPY** | `(unique, 0x10000051, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 22 | `0x3ba10c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x3ba10c` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 24 | `0x3ba10c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x3ba120` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x3ba120` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 27 | `0x3ba120` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 28 | `0x3ba120` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar3 | (register, 0x40b8, 8) | ? | — | 54 | 184 | 130 |
| clump | (register, 0x4000, 8) | ? | — | 61 | 178 | 117 |
| callback | (register, 0x4008, 8) | ? | — | 58 | 58 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |
| pData | (register, 0x4010, 8) | ? | — | 58 | 58 | 0 |
| pRVar2 | (unique, 0x10000049, 8) | ? | — | 139 | 183 | 44 |
| pRVar2 | (unique, 0x10000051, 8) | ? | — | 139 | 184 | 45 |
| pRVar2 | (register, 0x40b8, 8) | ? | — | 42 | 186 | 144 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |
| callback | typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| clump | RpClump * | (register, 0x4000, 8) |
| pRVar1 | RpLight * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x40b8, 8) | 0x3ba0e8 | INT_EQUAL@0x3ba0e8, PTRSUB@0x3ba0fc, CAST@0x3ba100 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba0bc | — |
| block_1 | BlockNode | B1 | 0x3ba0e8 | — |
| block_2 | BlockNode | B2 | 0x3ba10c | — |
| block_3 | BlockNode | B3 | 0x3ba0f0 | — |
| block_4 | BlockNode | B4 | 0x3ba10c | — |
| stmt_0 | StmtNode | load | 0x3ba0d8 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba0d8 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ba0d8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba0d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ba0e4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000049, 8) (register, 0x40b8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ba0e8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (unique, 0x10000059, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ba0e8 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000049, 8), (unique, 0x10000051, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ba0e8 | 7 |
| expr_15 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (ram, 0x99b114, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba0e8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000059, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3ba0ec | 9 |
| expr_19 | ExprNode | None (ram, 0x3ba10c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ba0f0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (ram, 0x99b114, 4) | — | — |
| stmt_22 | StmtNode | load | 0x3ba0fc | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ba0fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000041, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ba100 | 13 |
| expr_27 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (unique, 0x10000031, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ba100 | 14 |
| expr_29 | ExprNode | (unique, 0x10000031, 8) (const, 0xfffffffffffffff8, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ba100 | 15 |
| expr_31 | ExprNode | (unique, 0x10000061, 8) (register, 0x40b8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ba100 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000069, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3ba104 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x3ba104 | 18 |
| expr_37 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ba108 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3ba108 | 20 |
| expr_41 | ExprNode | None (ram, 0x3ba0e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ba108 | 21 |
| expr_43 | ExprNode | (unique, 0x10000051, 8) (register, 0x40b8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ba10c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ba10c | 23 |
| expr_47 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ba10c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x3ba120 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ba120 | 26 |
| expr_53 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ba120 | 27 |
| expr_55 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4) | — | — |
| stmt_56 | StmtNode | return | 0x3ba120 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba0d8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 1 | 0x3ba0d8 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x3ba0d8 | (unique, 0x10000029, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ba0d8 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3ba0e4 | (unique, 0x10000049, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000049, 8) | (register, 0x40b8, 8) | inferred |
| 5 | 0x3ba0e8 | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (unique, 0x10000059, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (unique, 0x10000059, 8) | inferred |
| 6 | 0x3ba0e8 | (register, 0x40b8, 8) = phi((unique, 0x10000049, 8), (unique, 0x10000051, 8)) | (register, 0x40b8, 8) | (unique, 0x10000049, 8), (unique, 0x10000051, 8) | inferred |
| 7 | 0x3ba0e8 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 8 | 0x3ba0e8 | (unique, 0x10000059, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000059, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3ba0ec | if ((register, 0x108, 1)) goto (ram, 0x3ba10c, 1) |  | (ram, 0x3ba10c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3ba0f0 | (register, 0x4040, 8) = int_sext((ram, 0x99b114, 4)) | (register, 0x4040, 8) | (ram, 0x99b114, 4) | inferred |
| 11 | 0x3ba0fc | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 12 | 0x3ba0fc | (unique, 0x10000041, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3ba100 | (unique, 0x10000069, 8) = (unique, 0x10000061, 8) + (unique, 0x10000031, 8) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (unique, 0x10000031, 8) | exact |
| 14 | 0x3ba100 | (unique, 0x10000031, 8) = (const, 0xfffffffffffffff8, 8) - (register, 0x4040, 8) | (unique, 0x10000031, 8) | (const, 0xfffffffffffffff8, 8), (register, 0x4040, 8) | exact |
| 15 | 0x3ba100 | (unique, 0x10000061, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000061, 8) | (register, 0x40b8, 8) | inferred |
| 16 | 0x3ba100 | (register, 0x4000, 8) = cast((unique, 0x10000069, 8)) | (register, 0x4000, 8) | (unique, 0x10000069, 8) | inferred |
| 17 | 0x3ba104 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 18 | 0x3ba104 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x3a, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x3a, 4) | inferred |
| 19 | 0x3ba108 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3ba108 | if ((unique, 0x31400, 1)) goto (ram, 0x3ba0e8, 1) |  | (ram, 0x3ba0e8, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x3ba108 | (unique, 0x10000051, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000051, 8) | (register, 0x40b8, 8) | inferred |
| 22 | 0x3ba10c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x3ba10c | (ram, 0x99b114, 4) = copy((ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4) | inferred |
| 24 | 0x3ba10c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3ba120 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3ba120 | (ram, 0x99b114, 4) = copy((ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4) | inferred |
| 27 | 0x3ba120 | (ram, 0x99b114, 4) = copy((ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4) | inferred |
| 28 | 0x3ba120 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba0bc\n0x3ba0e4"]
    BB1["Block 1\n0x3ba0e8\n0x3ba0ec"]
    BB2["Block 2\n0x3ba10c\n0x3ba120"]
    BB3["Block 3\n0x3ba0f0\n0x3ba108"]
    BB4["Block 4\n0x3ba10c\n0x3ba120"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba0bc | 0x3ba0e4 | 0 | 1 |
| 1 | 0x3ba0e8 | 0x3ba0ec | 2 | 2 |
| 2 | 0x3ba10c | 0x3ba120 | 1 | 0 |
| 3 | 0x3ba0f0 | 0x3ba108 | 1 | 2 |
| 4 | 0x3ba10c | 0x3ba120 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba0bc\n0x3ba0e7"]
    BB1["Block 1\n0x3ba0e8\n0x3ba0ef"]
    BB2["Block 2\n0x3ba0f0\n0x3ba10b"]
    BB3["Block 3\n0x3ba10c\n0x3ba123"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba0bc | 0x3ba0e7 | 11 |
| 1 | 0x3ba0e8 | 0x3ba0ef | 2 |
| 2 | 0x3ba0f0 | 0x3ba10b | 7 |
| 3 | 0x3ba10c | 0x3ba123 | 6 |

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
| parameter | clump | RpClump * |
| parameter | callback | typedef RpLightCallBack _func_RpLight... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpForAllLights["RpClumpForAllLights"]
    RpClumpForAllLights_caller["RpClumpForAllLights"]
    RpClumpForAllLights_caller --> RpClumpForAllLights
    None_callee[""]
    RpClumpForAllLights --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpForAllLights` | `—` | `0x330520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3ba104` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949340` | — | — | DATA | No | Yes |
| `0x33052c` | RpClumpForAllLights | — | COMPUTED_CALL | Yes | Yes |
| `0x86ad68` | — | — | INDIRECTION | No | Yes |
| `0x898078` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpClumpForAllLights | — | WRITE | Yes | Yes |
