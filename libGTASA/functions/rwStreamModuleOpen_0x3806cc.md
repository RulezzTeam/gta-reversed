# Function: `_rwStreamModuleOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3806cc` |
| **Signature** | `void * _rwStreamModuleOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3806cc` .. `0x380753` |

## Function Metadata

**Comment:**

bastream.cpp:136
DWARF DIE: 1386de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3806cc
 * Signature: void * _rwStreamModuleOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: long | long
 * TYPE: void * | void
 */

/* bastream.cpp:136
   DWARF DIE: 1386de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwStreamModuleOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  RwFreeList *pRVar1;
  long lVar2;
  
  _ZL12streamModule_0 = offset;
  pRVar1 = RwFreeListCreateAndPreallocateSpace
                     (0x40,_rwStreamFreeListBlockSize,4,_rwStreamFreeListPreallocBlocks,
                      &_rwStreamFreeList);
  lVar2 = (long)_ZL12streamModule_0;
  *(RwFreeList **)((long)RwEngineInstance + lVar2) = pRVar1;
  if (*(long *)((long)RwEngineInstance + lVar2) == 0) {
    instance = (void *)0x0;
  }
  else {
    _ZL12streamModule_1 = _ZL12streamModule_1 + 1;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x380708` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (const, 0x40, 4), (ram, 0x95ac64, 4), (const, 0x4...` | Direct function call |
| 1 | `0x380708` | **INDIRECT** | `(ram, 0x95ac64, 4)` | `(ram, 0x95ac64, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x380708` | **INDIRECT** | `(ram, 0x95ac68, 4)` | `(ram, 0x95ac68, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x380708` | **INDIRECT** | `(ram, 0x99a910, 4)` | `(unique, 0x10000011, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x380708` | **INDIRECT** | `(ram, 0x99a914, 4)` | `(ram, 0x99a914, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x380708` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x380708` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x99a8d8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x380708` | **COPY** | `(unique, 0x10000011, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 8 | `0x380714` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a910, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x38071c` | **INT_ADD** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000015, 8), (register, 0x4050, 8)` | Integer addition |
| 10 | `0x38071c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 11 | `0x38071c` | **INDIRECT** | `(ram, 0x95ac64, 4)` | `(ram, 0x95ac64, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x38071c` | **INDIRECT** | `(ram, 0x95ac68, 4)` | `(ram, 0x95ac68, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x38071c` | **INDIRECT** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x38071c` | **INDIRECT** | `(ram, 0x99a914, 4)` | `(ram, 0x99a914, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x38071c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x38071c` | **CAST** | `(unique, 0x10000015, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 17 | `0x38071c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 18 | `0x380724` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000025, 8), (register, 0x4050, 8)` | Integer addition |
| 19 | `0x380724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x380724` | **CAST** | `(unique, 0x10000025, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 21 | `0x380724` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 22 | `0x380728` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x380728` | **CBRANCH** | `` | `(ram, 0x380740, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x380734` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99a914, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x38073c` | **BRANCH** | `` | `(ram, 0x380744, 1)` | Unconditional jump to target address |
| 26 | `0x380740` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x380744` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x380744` | **MULTIEQUAL** | `(ram, 0x99a914, 4)` | `(unique, 0x22f00, 4), (ram, 0x99a914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x380748` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 30 | `0x380750` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x380750` | **COPY** | `(ram, 0x95ac64, 4)` | `(ram, 0x95ac64, 4)` | Direct copy/assignment of a value |
| 32 | `0x380750` | **COPY** | `(ram, 0x95ac68, 4)` | `(ram, 0x95ac68, 4)` | Direct copy/assignment of a value |
| 33 | `0x380750` | **COPY** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4)` | Direct copy/assignment of a value |
| 34 | `0x380750` | **COPY** | `(ram, 0x99a914, 4)` | `(ram, 0x99a914, 4)` | Direct copy/assignment of a value |
| 35 | `0x380750` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| pRVar1 | (register, 0x4000, 8) | ? | — | 43 | 57 | 14 |
| lVar2 | (register, 0x4050, 8) | ? | — | 49 | 63 | 14 |
| instance | (register, 0x4000, 8) | ? | — | 136 | 136 | 0 |
| instance | (register, 0x4098, 8) | ? | — | 87 | 136 | 49 |
| instance | (register, 0x4098, 8) | ? | — | 97 | 136 | 39 |
| offset | (register, 0x4008, 4) | ? | — | 163 | 163 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| instance | void * | 3 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwFreeList * | (register, 0x4000, 8) |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| instance | (register, 0x4098, 8) | 0x380744 | COPY@0x380748 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 11

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3806cc | — |
| block_1 | BlockNode | B1 | 0x380740 | — |
| block_2 | BlockNode | B2 | 0x38072c | — |
| block_3 | BlockNode | B3 | 0x380744 | — |
| stmt_0 | StmtNode | call | 0x380708 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (const, 0x40, 4), (ram, 0x95ac64, 4... | — | — |
| stmt_2 | StmtNode | assignment | 0x380708 | 1 |
| expr_3 | ExprNode | (ram, 0x95ac64, 4) (ram, 0x95ac64, 4), (const, 0x2b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x380708 | 2 |
| expr_5 | ExprNode | (ram, 0x95ac68, 4) (ram, 0x95ac68, 4), (const, 0x2b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x380708 | 3 |
| expr_7 | ExprNode | (ram, 0x99a910, 4) (unique, 0x10000011, 4), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x380708 | 4 |
| expr_9 | ExprNode | (ram, 0x99a914, 4) (ram, 0x99a914, 4), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x380708 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x380708 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x99a8d8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x380708 | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 4) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x380714 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (ram, 0x99a910, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38071c | 9 |
| expr_19 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000015, 8), (register, 0x4050, 8) | — | — |
| stmt_20 | StmtNode | store | 0x38071c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38071c | 11 |
| expr_23 | ExprNode | (ram, 0x95ac64, 4) (ram, 0x95ac64, 4), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38071c | 12 |
| expr_25 | ExprNode | (ram, 0x95ac68, 4) (ram, 0x95ac68, 4), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38071c | 13 |
| expr_27 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38071c | 14 |
| expr_29 | ExprNode | (ram, 0x99a914, 4) (ram, 0x99a914, 4), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x38071c | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38071c | 16 |
| expr_33 | ExprNode | (unique, 0x10000015, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38071c | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x380724 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000025, 8), (register, 0x4050, 8) | — | — |
| stmt_38 | StmtNode | load | 0x380724 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x380724 | 20 |
| expr_41 | ExprNode | (unique, 0x10000025, 8) (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x380724 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x380728 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x380728 | 23 |
| expr_47 | ExprNode | None (ram, 0x380740, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x380734 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99a914, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x38073c | 25 |
| expr_51 | ExprNode | None (ram, 0x380744, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x380740 | 26 |
| expr_53 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x380744 | 27 |
| expr_55 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x380744 | 28 |
| expr_57 | ExprNode | (ram, 0x99a914, 4) (unique, 0x22f00, 4), (ram, 0x99a914, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x380748 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | return | 0x380750 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x380750 | 31 |
| expr_63 | ExprNode | (ram, 0x95ac64, 4) (ram, 0x95ac64, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x380750 | 32 |
| expr_65 | ExprNode | (ram, 0x95ac68, 4) (ram, 0x95ac68, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x380750 | 33 |
| expr_67 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x380750 | 34 |
| expr_69 | ExprNode | (ram, 0x99a914, 4) (ram, 0x99a914, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x380750 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x380708 | (register, 0x4000, 8) = (ram, 0x322520, 8)((const, 0x40, 4), (ram, 0x95ac64, 4), (const, 0x4, 4), (ram, 0x95ac68, 4), (unique, 0x10000009, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (const, 0x40, 4), (ram, 0x95ac64, 4), (const, 0... | inferred |
| 1 | 0x380708 | (ram, 0x95ac64, 4) = indirect((ram, 0x95ac64, 4), (const, 0x2b, 4)) | (ram, 0x95ac64, 4) | (ram, 0x95ac64, 4), (const, 0x2b, 4) | inferred |
| 2 | 0x380708 | (ram, 0x95ac68, 4) = indirect((ram, 0x95ac68, 4), (const, 0x2b, 4)) | (ram, 0x95ac68, 4) | (ram, 0x95ac68, 4), (const, 0x2b, 4) | inferred |
| 3 | 0x380708 | (ram, 0x99a910, 4) = indirect((unique, 0x10000011, 4), (const, 0x2b, 4)) | (ram, 0x99a910, 4) | (unique, 0x10000011, 4), (const, 0x2b, 4) | inferred |
| 4 | 0x380708 | (ram, 0x99a914, 4) = indirect((ram, 0x99a914, 4), (const, 0x2b, 4)) | (ram, 0x99a914, 4) | (ram, 0x99a914, 4), (const, 0x2b, 4) | inferred |
| 5 | 0x380708 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 6 | 0x380708 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x99a8d8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x99a8d8, 8) | inferred |
| 7 | 0x380708 | (unique, 0x10000011, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000011, 4) | (register, 0x4008, 4) | inferred |
| 8 | 0x380714 | (register, 0x4050, 8) = int_sext((ram, 0x99a910, 4)) | (register, 0x4050, 8) | (ram, 0x99a910, 4) | inferred |
| 9 | 0x38071c | (unique, 0x1000001d, 8) = (unique, 0x10000015, 8) + (register, 0x4050, 8) | (unique, 0x1000001d, 8) | (unique, 0x10000015, 8), (register, 0x4050, 8) | exact |
| 10 | 0x38071c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 11 | 0x38071c | (ram, 0x95ac64, 4) = indirect((ram, 0x95ac64, 4), (const, 0x39, 4)) | (ram, 0x95ac64, 4) | (ram, 0x95ac64, 4), (const, 0x39, 4) | inferred |
| 12 | 0x38071c | (ram, 0x95ac68, 4) = indirect((ram, 0x95ac68, 4), (const, 0x39, 4)) | (ram, 0x95ac68, 4) | (ram, 0x95ac68, 4), (const, 0x39, 4) | inferred |
| 13 | 0x38071c | (ram, 0x99a910, 4) = indirect((ram, 0x99a910, 4), (const, 0x39, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (const, 0x39, 4) | inferred |
| 14 | 0x38071c | (ram, 0x99a914, 4) = indirect((ram, 0x99a914, 4), (const, 0x39, 4)) | (ram, 0x99a914, 4) | (ram, 0x99a914, 4), (const, 0x39, 4) | inferred |
| 15 | 0x38071c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 16 | 0x38071c | (unique, 0x10000015, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000015, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x38071c | (unique, 0xe300, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001d, 8) | inferred |
| 18 | 0x380724 | (unique, 0x1000002d, 8) = (unique, 0x10000025, 8) + (register, 0x4050, 8) | (unique, 0x1000002d, 8) | (unique, 0x10000025, 8), (register, 0x4050, 8) | exact |
| 19 | 0x380724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x380724 | (unique, 0x10000025, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000025, 8) | (ram, 0x99a358, 8) | inferred |
| 21 | 0x380724 | (unique, 0xe300, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002d, 8) | inferred |
| 22 | 0x380728 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x380728 | if ((unique, 0x31600, 1)) goto (ram, 0x380740, 1) |  | (ram, 0x380740, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x380734 | (unique, 0x22f00, 4) = (ram, 0x99a914, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99a914, 4), (const, 0x1, 4) | exact |
| 25 | 0x38073c | branch((ram, 0x380744, 1)) |  | (ram, 0x380744, 1) | inferred |
| 26 | 0x380740 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x380744 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 28 | 0x380744 | (ram, 0x99a914, 4) = phi((unique, 0x22f00, 4), (ram, 0x99a914, 4)) | (ram, 0x99a914, 4) | (unique, 0x22f00, 4), (ram, 0x99a914, 4) | inferred |
| 29 | 0x380748 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 30 | 0x380750 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x380750 | (ram, 0x95ac64, 4) = copy((ram, 0x95ac64, 4)) | (ram, 0x95ac64, 4) | (ram, 0x95ac64, 4) | inferred |
| 32 | 0x380750 | (ram, 0x95ac68, 4) = copy((ram, 0x95ac68, 4)) | (ram, 0x95ac68, 4) | (ram, 0x95ac68, 4) | inferred |
| 33 | 0x380750 | (ram, 0x99a910, 4) = copy((ram, 0x99a910, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4) | inferred |
| 34 | 0x380750 | (ram, 0x99a914, 4) = copy((ram, 0x99a914, 4)) | (ram, 0x99a914, 4) | (ram, 0x99a914, 4) | inferred |
| 35 | 0x380750 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3806cc\n0x380728"]
    BB1["Block 1\n0x380740\n0x380740"]
    BB2["Block 2\n0x38072c\n0x38073c"]
    BB3["Block 3\n0x380744\n0x380750"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3806cc | 0x380728 | 0 | 2 |
| 1 | 0x380740 | 0x380740 | 1 | 1 |
| 2 | 0x38072c | 0x38073c | 1 | 1 |
| 3 | 0x380744 | 0x380750 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3806cc\n0x38072b"]
    BB1["Block 1\n0x38072c\n0x38073f"]
    BB2["Block 2\n0x380740\n0x380743"]
    BB3["Block 3\n0x380744\n0x380753"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3806cc | 0x38072b | 24 |
| 1 | 0x38072c | 0x38073f | 5 |
| 2 | 0x380740 | 0x380743 | 1 |
| 3 | 0x380744 | 0x380753 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322520, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwStreamModuleOpen["_rwStreamModuleOpen"]
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    _rwStreamModuleOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x380708` | No | Yes | RwFreeListCreateAndPreallocateSpace |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951b18` | — | — | DATA | No | Yes |
| `0x869588` | — | — | INDIRECTION | No | Yes |
| `0x891f58` | — | — | DATA | No | Yes |
| `0x36f314` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwStreamModuleOpen | — | WRITE | Yes | Yes |
