# Function: `WorldClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c6e28` |
| **Signature** | `void * WorldClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x3c6e28` .. `0x3c6e93` |

## Function Metadata

**Comment:**

baworld.cpp:700
DWARF DIE: 1cc56e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c6e28
 * Signature: void * WorldClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * CALLEE: _rpWorldPipelineClose @ 0x32ded0 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baworld.cpp:700
   DWARF DIE: 1cc56e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * WorldClose(void *instance,RwInt32 offset,RwInt32 size)

{
  if (*(RwFreeList **)((long)RwEngineInstance + (long)_ZL11worldModule_0) != (RwFreeList *)0x0) {
    RwFreeListDestroy(*(RwFreeList **)((long)RwEngineInstance + (long)_ZL11worldModule_0));
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL11worldModule_0) = 0;
  }
  _rpWorldPipelineClose();
  _ZL11worldModule_1 = _ZL11worldModule_1 + -1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c6e44` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1f8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c6e50` | **INT_ADD** | `(unique, 0x1000001f, 8)` | `(unique, 0x10000017, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x3c6e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3c6e50` | **CAST** | `(unique, 0x10000017, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3c6e50` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 5 | `0x3c6e54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3c6e54` | **CBRANCH** | `` | `(ram, 0x3c6e6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c6e5c` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4040, 8)` | Direct function call |
| 8 | `0x3c6e5c` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3c6e5c` | **INDIRECT** | `(ram, 0x99b1fc, 4)` | `(ram, 0x99b1fc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3c6e5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c6e64` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1f8, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3c6e68` | **INT_ADD** | `(unique, 0x1000002f, 8)` | `(unique, 0x10000027, 8), (register, 0x4048, 8)` | Integer addition |
| 13 | `0x3c6e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3c6e68` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3c6e68` | **INDIRECT** | `(ram, 0x99b1fc, 4)` | `(ram, 0x99b1fc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3c6e68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3c6e68` | **CAST** | `(unique, 0x10000027, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 18 | `0x3c6e68` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 19 | `0x3c6e6c` | **CALL** | `` | `(ram, 0x32ded0, 8)` | Direct function call |
| 20 | `0x3c6e6c` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3c6e6c` | **MULTIEQUAL** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3c6e6c` | **INDIRECT** | `(ram, 0x99b1fc, 4)` | `(ram, 0x99b1fc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3c6e6c` | **MULTIEQUAL** | `(ram, 0x99b1fc, 4)` | `(ram, 0x99b1fc, 4), (ram, 0x99b1fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3c6e6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3c6e6c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3c6e78` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x3c6e84` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99b1fc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 28 | `0x3c6e88` | **COPY** | `(ram, 0x99b1fc, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 29 | `0x3c6e90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x3c6e90` | **COPY** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4)` | Direct copy/assignment of a value |
| 31 | `0x3c6e90` | **COPY** | `(ram, 0x99b1fc, 4)` | `(ram, 0x99b1fc, 4)` | Direct copy/assignment of a value |
| 32 | `0x3c6e90` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 60 | 60 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c6e28 | — |
| block_1 | BlockNode | B1 | 0x3c6e58 | — |
| block_2 | BlockNode | B2 | 0x3c6e6c | — |
| stmt_0 | StmtNode | assignment | 0x3c6e44 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c6e50 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001f, 8) (unique, 0x10000017, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3c6e50 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c6e50 | 3 |
| expr_7 | ExprNode | (unique, 0x10000017, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c6e50 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c6e54 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3c6e54 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c6e6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3c6e5c | 7 |
| expr_15 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c6e5c | 8 |
| expr_17 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c6e5c | 9 |
| expr_19 | ExprNode | (ram, 0x99b1fc, 4) (ram, 0x99b1fc, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c6e5c | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c6e64 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1f8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c6e68 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x10000027, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3c6e68 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c6e68 | 14 |
| expr_29 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c6e68 | 15 |
| expr_31 | ExprNode | (ram, 0x99b1fc, 4) (ram, 0x99b1fc, 4), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c6e68 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c6e68 | 17 |
| expr_35 | ExprNode | (unique, 0x10000027, 8) (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c6e68 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_38 | StmtNode | call | 0x3c6e6c | 19 |
| expr_39 | ExprNode | None (ram, 0x32ded0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c6e6c | 20 |
| expr_41 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c6e6c | 21 |
| expr_43 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c6e6c | 22 |
| expr_45 | ExprNode | (ram, 0x99b1fc, 4) (ram, 0x99b1fc, 4), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c6e6c | 23 |
| expr_47 | ExprNode | (ram, 0x99b1fc, 4) (ram, 0x99b1fc, 4), (ram, 0x99b1fc, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c6e6c | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c6e6c | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c6e78 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c6e84 | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99b1fc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c6e88 | 28 |
| expr_57 | ExprNode | (ram, 0x99b1fc, 4) (unique, 0x78c00, 4) | — | — |
| stmt_58 | StmtNode | return | 0x3c6e90 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c6e90 | 30 |
| expr_61 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c6e90 | 31 |
| expr_63 | ExprNode | (ram, 0x99b1fc, 4) (ram, 0x99b1fc, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c6e90 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c6e44 | (register, 0x4048, 8) = int_sext((ram, 0x99b1f8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1f8, 4) | inferred |
| 1 | 0x3c6e50 | (unique, 0x1000001f, 8) = (unique, 0x10000017, 8) + (register, 0x4048, 8) | (unique, 0x1000001f, 8) | (unique, 0x10000017, 8), (register, 0x4048, 8) | exact |
| 2 | 0x3c6e50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3c6e50 | (unique, 0x10000017, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000017, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3c6e50 | (unique, 0xe300, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001f, 8) | inferred |
| 5 | 0x3c6e54 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c6e54 | if ((unique, 0x31600, 1)) goto (ram, 0x3c6e6c, 1) |  | (ram, 0x3c6e6c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3c6e5c | (ram, 0x321f10, 8)((register, 0x4040, 8)) |  | (ram, 0x321f10, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x3c6e5c | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x29, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x29, 4) | inferred |
| 9 | 0x3c6e5c | (ram, 0x99b1fc, 4) = indirect((ram, 0x99b1fc, 4), (const, 0x29, 4)) | (ram, 0x99b1fc, 4) | (ram, 0x99b1fc, 4), (const, 0x29, 4) | inferred |
| 10 | 0x3c6e5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 11 | 0x3c6e64 | (register, 0x4048, 8) = int_sext((ram, 0x99b1f8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1f8, 4) | inferred |
| 12 | 0x3c6e68 | (unique, 0x1000002f, 8) = (unique, 0x10000027, 8) + (register, 0x4048, 8) | (unique, 0x1000002f, 8) | (unique, 0x10000027, 8), (register, 0x4048, 8) | exact |
| 13 | 0x3c6e68 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 14 | 0x3c6e68 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x35, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x35, 4) | inferred |
| 15 | 0x3c6e68 | (ram, 0x99b1fc, 4) = indirect((ram, 0x99b1fc, 4), (const, 0x35, 4)) | (ram, 0x99b1fc, 4) | (ram, 0x99b1fc, 4), (const, 0x35, 4) | inferred |
| 16 | 0x3c6e68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 17 | 0x3c6e68 | (unique, 0x10000027, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000027, 8) | (ram, 0x99a358, 8) | inferred |
| 18 | 0x3c6e68 | (unique, 0xe300, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002f, 8) | inferred |
| 19 | 0x3c6e6c | (ram, 0x32ded0, 8)() |  | (ram, 0x32ded0, 8) | inferred |
| 20 | 0x3c6e6c | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x37, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x37, 4) | inferred |
| 21 | 0x3c6e6c | (ram, 0x99b1f8, 4) = phi((ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | inferred |
| 22 | 0x3c6e6c | (ram, 0x99b1fc, 4) = indirect((ram, 0x99b1fc, 4), (const, 0x37, 4)) | (ram, 0x99b1fc, 4) | (ram, 0x99b1fc, 4), (const, 0x37, 4) | inferred |
| 23 | 0x3c6e6c | (ram, 0x99b1fc, 4) = phi((ram, 0x99b1fc, 4), (ram, 0x99b1fc, 4)) | (ram, 0x99b1fc, 4) | (ram, 0x99b1fc, 4), (ram, 0x99b1fc, 4) | inferred |
| 24 | 0x3c6e6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 25 | 0x3c6e6c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 26 | 0x3c6e78 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x3c6e84 | (unique, 0x78c00, 4) = (ram, 0x99b1fc, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99b1fc, 4), (const, 0xffffffff, 4) | exact |
| 28 | 0x3c6e88 | (ram, 0x99b1fc, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99b1fc, 4) | (unique, 0x78c00, 4) | inferred |
| 29 | 0x3c6e90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x3c6e90 | (ram, 0x99b1f8, 4) = copy((ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4) | inferred |
| 31 | 0x3c6e90 | (ram, 0x99b1fc, 4) = copy((ram, 0x99b1fc, 4)) | (ram, 0x99b1fc, 4) | (ram, 0x99b1fc, 4) | inferred |
| 32 | 0x3c6e90 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6e28\n0x3c6e54"]
    BB1["Block 1\n0x3c6e58\n0x3c6e68"]
    BB2["Block 2\n0x3c6e6c\n0x3c6e90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c6e28 | 0x3c6e54 | 0 | 2 |
| 1 | 0x3c6e58 | 0x3c6e68 | 1 | 1 |
| 2 | 0x3c6e6c | 0x3c6e90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6e28\n0x3c6e57"]
    BB1["Block 1\n0x3c6e58\n0x3c6e6b"]
    BB2["Block 2\n0x3c6e6c\n0x3c6e93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c6e28 | 0x3c6e57 | 12 |
| 1 | 0x3c6e58 | 0x3c6e6b | 5 |
| 2 | 0x3c6e6c | 0x3c6e93 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32ded0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldClose["WorldClose"]
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    WorldClose -->|"call"| RwFreeListDestroy_callee
    _rpWorldPipelineClose_callee["_rpWorldPipelineClose"]
    WorldClose -->|"call"| _rpWorldPipelineClose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x3c6e5c` | No | Yes | RwFreeListDestroy |
| `_rpWorldPipelineClose` | `—` | `0x32ded0` | `0x3c6e6c` | No | Yes | _rpWorldPipelineClose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b400` | — | — | INDIRECTION | No | Yes |
| `0x899a70` | — | — | DATA | No | Yes |
| `0x3c6d20` | RpWorldPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WorldClose | — | WRITE | Yes | Yes |
