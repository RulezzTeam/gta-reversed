# Function: `_rpMaterialOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be434` |
| **Signature** | `void * _rpMaterialOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x3be434` .. `0x3be4bf` |

## Function Metadata

**Comment:**

bamateri.cpp:145
DWARF DIE: 1b7f05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be434
 * Signature: void * _rpMaterialOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 * TYPE: RwFreeList * | RwFreeList
 */

/* bamateri.cpp:145
   DWARF DIE: 1b7f05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rpMaterialOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  RwFreeList *pRVar1;
  long lVar2;
  
  _ZL14materialModule_0 = offset;
  pRVar1 = RwFreeListCreateAndPreallocateSpace
                     (materialTKList.sizeOfStruct,_rpMaterialFreeListBlockSize,4,
                      _rpMaterialFreeListPreallocBlocks,&_rpMaterialFreeList);
  lVar2 = (long)_ZL14materialModule_0;
  *(RwFreeList **)((long)RwEngineInstance + lVar2) = pRVar1;
  if (*(long *)((long)RwEngineInstance + lVar2) == 0) {
    instance = (void *)0x0;
  }
  else {
    _ZL14materialModule_1 = _ZL14materialModule_1 + 1;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be474` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (ram, 0x95bf20, 4), (ram, 0x95bf14, 4), (const, 0...` | Direct function call |
| 1 | `0x3be474` | **INDIRECT** | `(ram, 0x95bf14, 4)` | `(ram, 0x95bf14, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3be474` | **INDIRECT** | `(ram, 0x95bf18, 4)` | `(ram, 0x95bf18, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3be474` | **INDIRECT** | `(ram, 0x95bf20, 4)` | `(ram, 0x95bf20, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3be474` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(unique, 0x10000011, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3be474` | **INDIRECT** | `(ram, 0x99b1a4, 4)` | `(ram, 0x99b1a4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3be474` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3be474` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x99b168, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3be474` | **COPY** | `(unique, 0x10000011, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 9 | `0x3be480` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99b1a0, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x3be488` | **INT_ADD** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000015, 8), (register, 0x4050, 8)` | Integer addition |
| 11 | `0x3be488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 12 | `0x3be488` | **INDIRECT** | `(ram, 0x95bf14, 4)` | `(ram, 0x95bf14, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3be488` | **INDIRECT** | `(ram, 0x95bf18, 4)` | `(ram, 0x95bf18, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3be488` | **INDIRECT** | `(ram, 0x95bf20, 4)` | `(ram, 0x95bf20, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3be488` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3be488` | **INDIRECT** | `(ram, 0x99b1a4, 4)` | `(ram, 0x99b1a4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3be488` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3be488` | **CAST** | `(unique, 0x10000015, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 19 | `0x3be488` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 20 | `0x3be490` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000025, 8), (register, 0x4050, 8)` | Integer addition |
| 21 | `0x3be490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x3be490` | **CAST** | `(unique, 0x10000025, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 23 | `0x3be490` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 24 | `0x3be494` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x3be494` | **CBRANCH** | `` | `(ram, 0x3be4ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3be4a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99b1a4, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x3be4a8` | **BRANCH** | `` | `(ram, 0x3be4b0, 1)` | Unconditional jump to target address |
| 28 | `0x3be4ac` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x3be4b0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3be4b0` | **MULTIEQUAL** | `(ram, 0x99b1a4, 4)` | `(unique, 0x22f00, 4), (ram, 0x99b1a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3be4b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 32 | `0x3be4bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 33 | `0x3be4bc` | **COPY** | `(ram, 0x95bf14, 4)` | `(ram, 0x95bf14, 4)` | Direct copy/assignment of a value |
| 34 | `0x3be4bc` | **COPY** | `(ram, 0x95bf18, 4)` | `(ram, 0x95bf18, 4)` | Direct copy/assignment of a value |
| 35 | `0x3be4bc` | **COPY** | `(ram, 0x95bf20, 4)` | `(ram, 0x95bf20, 4)` | Direct copy/assignment of a value |
| 36 | `0x3be4bc` | **COPY** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4)` | Direct copy/assignment of a value |
| 37 | `0x3be4bc` | **COPY** | `(ram, 0x99b1a4, 4)` | `(ram, 0x99b1a4, 4)` | Direct copy/assignment of a value |
| 38 | `0x3be4bc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| instance | (register, 0x4000, 8) | ? | — | 139 | 139 | 0 |
| instance | (register, 0x4098, 8) | ? | — | 90 | 139 | 49 |
| instance | (register, 0x4098, 8) | ? | — | 100 | 139 | 39 |
| offset | (register, 0x4008, 4) | ? | — | 170 | 170 | 0 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| lVar2 | (register, 0x4050, 8) | ? | — | 52 | 66 | 14 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 46 | 60 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 3 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |
| pRVar1 | RwFreeList * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| instance | (register, 0x4098, 8) | 0x3be4b0 | COPY@0x3be4b4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 11

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be434 | — |
| block_1 | BlockNode | B1 | 0x3be4ac | — |
| block_2 | BlockNode | B2 | 0x3be498 | — |
| block_3 | BlockNode | B3 | 0x3be4b0 | — |
| stmt_0 | StmtNode | call | 0x3be474 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (ram, 0x95bf20, 4), (ram, 0x95bf14,... | — | — |
| stmt_2 | StmtNode | assignment | 0x3be474 | 1 |
| expr_3 | ExprNode | (ram, 0x95bf14, 4) (ram, 0x95bf14, 4), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3be474 | 2 |
| expr_5 | ExprNode | (ram, 0x95bf18, 4) (ram, 0x95bf18, 4), (const, 0x2e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3be474 | 3 |
| expr_7 | ExprNode | (ram, 0x95bf20, 4) (ram, 0x95bf20, 4), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3be474 | 4 |
| expr_9 | ExprNode | (ram, 0x99b1a0, 4) (unique, 0x10000011, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3be474 | 5 |
| expr_11 | ExprNode | (ram, 0x99b1a4, 4) (ram, 0x99b1a4, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3be474 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3be474 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x99b168, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3be474 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3be480 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (ram, 0x99b1a0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3be488 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000015, 8), (register, 0x4050, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3be488 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3be488 | 12 |
| expr_25 | ExprNode | (ram, 0x95bf14, 4) (ram, 0x95bf14, 4), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3be488 | 13 |
| expr_27 | ExprNode | (ram, 0x95bf18, 4) (ram, 0x95bf18, 4), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3be488 | 14 |
| expr_29 | ExprNode | (ram, 0x95bf20, 4) (ram, 0x95bf20, 4), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3be488 | 15 |
| expr_31 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3be488 | 16 |
| expr_33 | ExprNode | (ram, 0x99b1a4, 4) (ram, 0x99b1a4, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3be488 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3be488 | 18 |
| expr_37 | ExprNode | (unique, 0x10000015, 8) (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3be488 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3be490 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000025, 8), (register, 0x4050, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3be490 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3be490 | 22 |
| expr_45 | ExprNode | (unique, 0x10000025, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3be490 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3be494 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3be494 | 25 |
| expr_51 | ExprNode | None (ram, 0x3be4ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3be4a0 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99b1a4, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3be4a8 | 27 |
| expr_55 | ExprNode | None (ram, 0x3be4b0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3be4ac | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3be4b0 | 29 |
| expr_59 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3be4b0 | 30 |
| expr_61 | ExprNode | (ram, 0x99b1a4, 4) (unique, 0x22f00, 4), (ram, 0x99b1a4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3be4b4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | return | 0x3be4bc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3be4bc | 33 |
| expr_67 | ExprNode | (ram, 0x95bf14, 4) (ram, 0x95bf14, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3be4bc | 34 |
| expr_69 | ExprNode | (ram, 0x95bf18, 4) (ram, 0x95bf18, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3be4bc | 35 |
| expr_71 | ExprNode | (ram, 0x95bf20, 4) (ram, 0x95bf20, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3be4bc | 36 |
| expr_73 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3be4bc | 37 |
| expr_75 | ExprNode | (ram, 0x99b1a4, 4) (ram, 0x99b1a4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3be4bc | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be474 | (register, 0x4000, 8) = (ram, 0x322520, 8)((ram, 0x95bf20, 4), (ram, 0x95bf14, 4), (const, 0x4, 4), (ram, 0x95bf18, 4), (unique, 0x10000009, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (ram, 0x95bf20, 4), (ram, 0x95bf14, 4), (const,... | inferred |
| 1 | 0x3be474 | (ram, 0x95bf14, 4) = indirect((ram, 0x95bf14, 4), (const, 0x2e, 4)) | (ram, 0x95bf14, 4) | (ram, 0x95bf14, 4), (const, 0x2e, 4) | inferred |
| 2 | 0x3be474 | (ram, 0x95bf18, 4) = indirect((ram, 0x95bf18, 4), (const, 0x2e, 4)) | (ram, 0x95bf18, 4) | (ram, 0x95bf18, 4), (const, 0x2e, 4) | inferred |
| 3 | 0x3be474 | (ram, 0x95bf20, 4) = indirect((ram, 0x95bf20, 4), (const, 0x2e, 4)) | (ram, 0x95bf20, 4) | (ram, 0x95bf20, 4), (const, 0x2e, 4) | inferred |
| 4 | 0x3be474 | (ram, 0x99b1a0, 4) = indirect((unique, 0x10000011, 4), (const, 0x2e, 4)) | (ram, 0x99b1a0, 4) | (unique, 0x10000011, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x3be474 | (ram, 0x99b1a4, 4) = indirect((ram, 0x99b1a4, 4), (const, 0x2e, 4)) | (ram, 0x99b1a4, 4) | (ram, 0x99b1a4, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x3be474 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 7 | 0x3be474 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x99b168, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x99b168, 8) | inferred |
| 8 | 0x3be474 | (unique, 0x10000011, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000011, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x3be480 | (register, 0x4050, 8) = int_sext((ram, 0x99b1a0, 4)) | (register, 0x4050, 8) | (ram, 0x99b1a0, 4) | inferred |
| 10 | 0x3be488 | (unique, 0x1000001d, 8) = (unique, 0x10000015, 8) + (register, 0x4050, 8) | (unique, 0x1000001d, 8) | (unique, 0x10000015, 8), (register, 0x4050, 8) | exact |
| 11 | 0x3be488 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 12 | 0x3be488 | (ram, 0x95bf14, 4) = indirect((ram, 0x95bf14, 4), (const, 0x3c, 4)) | (ram, 0x95bf14, 4) | (ram, 0x95bf14, 4), (const, 0x3c, 4) | inferred |
| 13 | 0x3be488 | (ram, 0x95bf18, 4) = indirect((ram, 0x95bf18, 4), (const, 0x3c, 4)) | (ram, 0x95bf18, 4) | (ram, 0x95bf18, 4), (const, 0x3c, 4) | inferred |
| 14 | 0x3be488 | (ram, 0x95bf20, 4) = indirect((ram, 0x95bf20, 4), (const, 0x3c, 4)) | (ram, 0x95bf20, 4) | (ram, 0x95bf20, 4), (const, 0x3c, 4) | inferred |
| 15 | 0x3be488 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x3c, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x3c, 4) | inferred |
| 16 | 0x3be488 | (ram, 0x99b1a4, 4) = indirect((ram, 0x99b1a4, 4), (const, 0x3c, 4)) | (ram, 0x99b1a4, 4) | (ram, 0x99b1a4, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x3be488 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 18 | 0x3be488 | (unique, 0x10000015, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000015, 8) | (ram, 0x99a358, 8) | inferred |
| 19 | 0x3be488 | (unique, 0xe300, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001d, 8) | inferred |
| 20 | 0x3be490 | (unique, 0x1000002d, 8) = (unique, 0x10000025, 8) + (register, 0x4050, 8) | (unique, 0x1000002d, 8) | (unique, 0x10000025, 8), (register, 0x4050, 8) | exact |
| 21 | 0x3be490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x3be490 | (unique, 0x10000025, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000025, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x3be490 | (unique, 0xe300, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002d, 8) | inferred |
| 24 | 0x3be494 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3be494 | if ((unique, 0x31600, 1)) goto (ram, 0x3be4ac, 1) |  | (ram, 0x3be4ac, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x3be4a0 | (unique, 0x22f00, 4) = (ram, 0x99b1a4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99b1a4, 4), (const, 0x1, 4) | exact |
| 27 | 0x3be4a8 | branch((ram, 0x3be4b0, 1)) |  | (ram, 0x3be4b0, 1) | inferred |
| 28 | 0x3be4ac | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x3be4b0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 30 | 0x3be4b0 | (ram, 0x99b1a4, 4) = phi((unique, 0x22f00, 4), (ram, 0x99b1a4, 4)) | (ram, 0x99b1a4, 4) | (unique, 0x22f00, 4), (ram, 0x99b1a4, 4) | inferred |
| 31 | 0x3be4b4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 32 | 0x3be4bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x3be4bc | (ram, 0x95bf14, 4) = copy((ram, 0x95bf14, 4)) | (ram, 0x95bf14, 4) | (ram, 0x95bf14, 4) | inferred |
| 34 | 0x3be4bc | (ram, 0x95bf18, 4) = copy((ram, 0x95bf18, 4)) | (ram, 0x95bf18, 4) | (ram, 0x95bf18, 4) | inferred |
| 35 | 0x3be4bc | (ram, 0x95bf20, 4) = copy((ram, 0x95bf20, 4)) | (ram, 0x95bf20, 4) | (ram, 0x95bf20, 4) | inferred |
| 36 | 0x3be4bc | (ram, 0x99b1a0, 4) = copy((ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4) | inferred |
| 37 | 0x3be4bc | (ram, 0x99b1a4, 4) = copy((ram, 0x99b1a4, 4)) | (ram, 0x99b1a4, 4) | (ram, 0x99b1a4, 4) | inferred |
| 38 | 0x3be4bc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3be434\n0x3be494"]
    BB1["Block 1\n0x3be4ac\n0x3be4ac"]
    BB2["Block 2\n0x3be498\n0x3be4a8"]
    BB3["Block 3\n0x3be4b0\n0x3be4bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be434 | 0x3be494 | 0 | 2 |
| 1 | 0x3be4ac | 0x3be4ac | 1 | 1 |
| 2 | 0x3be498 | 0x3be4a8 | 1 | 1 |
| 3 | 0x3be4b0 | 0x3be4bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3be434\n0x3be497"]
    BB1["Block 1\n0x3be498\n0x3be4ab"]
    BB2["Block 2\n0x3be4ac\n0x3be4af"]
    BB3["Block 3\n0x3be4b0\n0x3be4bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be434 | 0x3be497 | 25 |
| 1 | 0x3be498 | 0x3be4ab | 5 |
| 2 | 0x3be4ac | 0x3be4af | 1 |
| 3 | 0x3be4b0 | 0x3be4bf | 4 |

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
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322520, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialOpen["_rpMaterialOpen"]
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    _rpMaterialOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x3be474` | No | Yes | RwFreeListCreateAndPreallocateSpace |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9510d0` | — | — | DATA | No | Yes |
| `0x86b078` | — | — | INDIRECTION | No | Yes |
| `0x898c40` | — | — | DATA | No | Yes |
| `0x3c6c5c` | RpWorldPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpMaterialOpen | — | WRITE | Yes | Yes |
