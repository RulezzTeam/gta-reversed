# Function: `_rwCameraOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36ceb8` |
| **Signature** | `void * _rwCameraOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x36ceb8` .. `0x36cf47` |

## Function Metadata

**Comment:**

bacamera.cpp:914
DWARF DIE: d37d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36ceb8
 * Signature: void * _rwCameraOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * TYPE: long | long
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bacamera.cpp:914
   DWARF DIE: d37d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwCameraOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  RwFreeList *pRVar1;
  long lVar2;
  
  _ZL12cameraModule_0 = offset;
  pRVar1 = RwFreeListCreateAndPreallocateSpace
                     (cameraTKList.sizeOfStruct,_rwCameraFreeListBlockSize,4,
                      _rwCameraFreeListPreallocBlocks,&_rwCameraFreeList);
  lVar2 = (long)_ZL12cameraModule_0;
  *(RwFreeList **)((long)RwEngineInstance + lVar2) = pRVar1;
  if (*(long *)((long)RwEngineInstance + lVar2) == 0) {
    instance = (void *)0x0;
  }
  else {
    _ZL12cameraModule_1 = _ZL12cameraModule_1 + 1;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36cefc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (ram, 0x9524e0, 4), (ram, 0x952500, 4), (const, 0...` | Direct function call |
| 1 | `0x36cefc` | **INDIRECT** | `(ram, 0x952500, 4)` | `(ram, 0x952500, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x36cefc` | **INDIRECT** | `(ram, 0x952504, 4)` | `(ram, 0x952504, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x36cefc` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(unique, 0x10000011, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x36cefc` | **INDIRECT** | `(ram, 0x99a34c, 4)` | `(ram, 0x99a34c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x36cefc` | **INDIRECT** | `(ram, 0x9524e0, 4)` | `(ram, 0x9524e0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36cefc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36cefc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x99a310, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x36cefc` | **COPY** | `(unique, 0x10000011, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 9 | `0x36cf08` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a348, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x36cf10` | **INT_ADD** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000015, 8), (register, 0x4050, 8)` | Integer addition |
| 11 | `0x36cf10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 12 | `0x36cf10` | **INDIRECT** | `(ram, 0x952500, 4)` | `(ram, 0x952500, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x36cf10` | **INDIRECT** | `(ram, 0x952504, 4)` | `(ram, 0x952504, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36cf10` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36cf10` | **INDIRECT** | `(ram, 0x99a34c, 4)` | `(ram, 0x99a34c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x36cf10` | **INDIRECT** | `(ram, 0x9524e0, 4)` | `(ram, 0x9524e0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36cf10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x36cf10` | **CAST** | `(unique, 0x10000015, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 19 | `0x36cf10` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 20 | `0x36cf18` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000025, 8), (register, 0x4050, 8)` | Integer addition |
| 21 | `0x36cf18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x36cf18` | **CAST** | `(unique, 0x10000025, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 23 | `0x36cf18` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 24 | `0x36cf1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x36cf1c` | **CBRANCH** | `` | `(ram, 0x36cf34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x36cf28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99a34c, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x36cf30` | **BRANCH** | `` | `(ram, 0x36cf38, 1)` | Unconditional jump to target address |
| 28 | `0x36cf34` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x36cf38` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x36cf38` | **MULTIEQUAL** | `(ram, 0x99a34c, 4)` | `(unique, 0x22f00, 4), (ram, 0x99a34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x36cf3c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 32 | `0x36cf44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 33 | `0x36cf44` | **COPY** | `(ram, 0x952500, 4)` | `(ram, 0x952500, 4)` | Direct copy/assignment of a value |
| 34 | `0x36cf44` | **COPY** | `(ram, 0x952504, 4)` | `(ram, 0x952504, 4)` | Direct copy/assignment of a value |
| 35 | `0x36cf44` | **COPY** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4)` | Direct copy/assignment of a value |
| 36 | `0x36cf44` | **COPY** | `(ram, 0x99a34c, 4)` | `(ram, 0x99a34c, 4)` | Direct copy/assignment of a value |
| 37 | `0x36cf44` | **COPY** | `(ram, 0x9524e0, 4)` | `(ram, 0x9524e0, 4)` | Direct copy/assignment of a value |
| 38 | `0x36cf44` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| lVar2 | (register, 0x4050, 8) | ? | — | 54 | 68 | 14 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 48 | 62 | 14 |
| instance | (register, 0x4000, 8) | ? | — | 141 | 141 | 0 |
| instance | (register, 0x4098, 8) | ? | — | 92 | 141 | 49 |
| instance | (register, 0x4098, 8) | ? | — | 102 | 141 | 39 |
| offset | (register, 0x4008, 4) | ? | — | 172 | 172 | 0 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 3 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwFreeList * | (register, 0x4000, 8) |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| instance | (register, 0x4098, 8) | 0x36cf38 | COPY@0x36cf3c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 11

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36ceb8 | — |
| block_1 | BlockNode | B1 | 0x36cf34 | — |
| block_2 | BlockNode | B2 | 0x36cf20 | — |
| block_3 | BlockNode | B3 | 0x36cf38 | — |
| stmt_0 | StmtNode | call | 0x36cefc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (ram, 0x9524e0, 4), (ram, 0x952500,... | — | — |
| stmt_2 | StmtNode | assignment | 0x36cefc | 1 |
| expr_3 | ExprNode | (ram, 0x952500, 4) (ram, 0x952500, 4), (const, 0x30, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36cefc | 2 |
| expr_5 | ExprNode | (ram, 0x952504, 4) (ram, 0x952504, 4), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36cefc | 3 |
| expr_7 | ExprNode | (ram, 0x99a348, 4) (unique, 0x10000011, 4), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36cefc | 4 |
| expr_9 | ExprNode | (ram, 0x99a34c, 4) (ram, 0x99a34c, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x36cefc | 5 |
| expr_11 | ExprNode | (ram, 0x9524e0, 4) (ram, 0x9524e0, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36cefc | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36cefc | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x99a310, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36cefc | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36cf08 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (ram, 0x99a348, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36cf10 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000015, 8), (register, 0x4050, 8) | — | — |
| stmt_22 | StmtNode | store | 0x36cf10 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36cf10 | 12 |
| expr_25 | ExprNode | (ram, 0x952500, 4) (ram, 0x952500, 4), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36cf10 | 13 |
| expr_27 | ExprNode | (ram, 0x952504, 4) (ram, 0x952504, 4), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36cf10 | 14 |
| expr_29 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36cf10 | 15 |
| expr_31 | ExprNode | (ram, 0x99a34c, 4) (ram, 0x99a34c, 4), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36cf10 | 16 |
| expr_33 | ExprNode | (ram, 0x9524e0, 4) (ram, 0x9524e0, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36cf10 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36cf10 | 18 |
| expr_37 | ExprNode | (unique, 0x10000015, 8) (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36cf10 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36cf18 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000025, 8), (register, 0x4050, 8) | — | — |
| stmt_42 | StmtNode | load | 0x36cf18 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36cf18 | 22 |
| expr_45 | ExprNode | (unique, 0x10000025, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36cf18 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36cf1c | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x36cf1c | 25 |
| expr_51 | ExprNode | None (ram, 0x36cf34, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x36cf28 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99a34c, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x36cf30 | 27 |
| expr_55 | ExprNode | None (ram, 0x36cf38, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x36cf34 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36cf38 | 29 |
| expr_59 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36cf38 | 30 |
| expr_61 | ExprNode | (ram, 0x99a34c, 4) (unique, 0x22f00, 4), (ram, 0x99a34c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36cf3c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | return | 0x36cf44 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36cf44 | 33 |
| expr_67 | ExprNode | (ram, 0x952500, 4) (ram, 0x952500, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36cf44 | 34 |
| expr_69 | ExprNode | (ram, 0x952504, 4) (ram, 0x952504, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36cf44 | 35 |
| expr_71 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36cf44 | 36 |
| expr_73 | ExprNode | (ram, 0x99a34c, 4) (ram, 0x99a34c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x36cf44 | 37 |
| expr_75 | ExprNode | (ram, 0x9524e0, 4) (ram, 0x9524e0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36cf44 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36cefc | (register, 0x4000, 8) = (ram, 0x322520, 8)((ram, 0x9524e0, 4), (ram, 0x952500, 4), (const, 0x4, 4), (ram, 0x952504, 4), (unique, 0x10000009, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (ram, 0x9524e0, 4), (ram, 0x952500, 4), (const,... | inferred |
| 1 | 0x36cefc | (ram, 0x952500, 4) = indirect((ram, 0x952500, 4), (const, 0x30, 4)) | (ram, 0x952500, 4) | (ram, 0x952500, 4), (const, 0x30, 4) | inferred |
| 2 | 0x36cefc | (ram, 0x952504, 4) = indirect((ram, 0x952504, 4), (const, 0x30, 4)) | (ram, 0x952504, 4) | (ram, 0x952504, 4), (const, 0x30, 4) | inferred |
| 3 | 0x36cefc | (ram, 0x99a348, 4) = indirect((unique, 0x10000011, 4), (const, 0x30, 4)) | (ram, 0x99a348, 4) | (unique, 0x10000011, 4), (const, 0x30, 4) | inferred |
| 4 | 0x36cefc | (ram, 0x99a34c, 4) = indirect((ram, 0x99a34c, 4), (const, 0x30, 4)) | (ram, 0x99a34c, 4) | (ram, 0x99a34c, 4), (const, 0x30, 4) | inferred |
| 5 | 0x36cefc | (ram, 0x9524e0, 4) = indirect((ram, 0x9524e0, 4), (const, 0x30, 4)) | (ram, 0x9524e0, 4) | (ram, 0x9524e0, 4), (const, 0x30, 4) | inferred |
| 6 | 0x36cefc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 7 | 0x36cefc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x99a310, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x99a310, 8) | inferred |
| 8 | 0x36cefc | (unique, 0x10000011, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000011, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x36cf08 | (register, 0x4050, 8) = int_sext((ram, 0x99a348, 4)) | (register, 0x4050, 8) | (ram, 0x99a348, 4) | inferred |
| 10 | 0x36cf10 | (unique, 0x1000001d, 8) = (unique, 0x10000015, 8) + (register, 0x4050, 8) | (unique, 0x1000001d, 8) | (unique, 0x10000015, 8), (register, 0x4050, 8) | exact |
| 11 | 0x36cf10 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 12 | 0x36cf10 | (ram, 0x952500, 4) = indirect((ram, 0x952500, 4), (const, 0x3e, 4)) | (ram, 0x952500, 4) | (ram, 0x952500, 4), (const, 0x3e, 4) | inferred |
| 13 | 0x36cf10 | (ram, 0x952504, 4) = indirect((ram, 0x952504, 4), (const, 0x3e, 4)) | (ram, 0x952504, 4) | (ram, 0x952504, 4), (const, 0x3e, 4) | inferred |
| 14 | 0x36cf10 | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x3e, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x3e, 4) | inferred |
| 15 | 0x36cf10 | (ram, 0x99a34c, 4) = indirect((ram, 0x99a34c, 4), (const, 0x3e, 4)) | (ram, 0x99a34c, 4) | (ram, 0x99a34c, 4), (const, 0x3e, 4) | inferred |
| 16 | 0x36cf10 | (ram, 0x9524e0, 4) = indirect((ram, 0x9524e0, 4), (const, 0x3e, 4)) | (ram, 0x9524e0, 4) | (ram, 0x9524e0, 4), (const, 0x3e, 4) | inferred |
| 17 | 0x36cf10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 18 | 0x36cf10 | (unique, 0x10000015, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000015, 8) | (ram, 0x99a358, 8) | inferred |
| 19 | 0x36cf10 | (unique, 0xe300, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001d, 8) | inferred |
| 20 | 0x36cf18 | (unique, 0x1000002d, 8) = (unique, 0x10000025, 8) + (register, 0x4050, 8) | (unique, 0x1000002d, 8) | (unique, 0x10000025, 8), (register, 0x4050, 8) | exact |
| 21 | 0x36cf18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x36cf18 | (unique, 0x10000025, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000025, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x36cf18 | (unique, 0xe300, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002d, 8) | inferred |
| 24 | 0x36cf1c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x36cf1c | if ((unique, 0x31600, 1)) goto (ram, 0x36cf34, 1) |  | (ram, 0x36cf34, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x36cf28 | (unique, 0x22f00, 4) = (ram, 0x99a34c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99a34c, 4), (const, 0x1, 4) | exact |
| 27 | 0x36cf30 | branch((ram, 0x36cf38, 1)) |  | (ram, 0x36cf38, 1) | inferred |
| 28 | 0x36cf34 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x36cf38 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 30 | 0x36cf38 | (ram, 0x99a34c, 4) = phi((unique, 0x22f00, 4), (ram, 0x99a34c, 4)) | (ram, 0x99a34c, 4) | (unique, 0x22f00, 4), (ram, 0x99a34c, 4) | inferred |
| 31 | 0x36cf3c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 32 | 0x36cf44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x36cf44 | (ram, 0x952500, 4) = copy((ram, 0x952500, 4)) | (ram, 0x952500, 4) | (ram, 0x952500, 4) | inferred |
| 34 | 0x36cf44 | (ram, 0x952504, 4) = copy((ram, 0x952504, 4)) | (ram, 0x952504, 4) | (ram, 0x952504, 4) | inferred |
| 35 | 0x36cf44 | (ram, 0x99a348, 4) = copy((ram, 0x99a348, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4) | inferred |
| 36 | 0x36cf44 | (ram, 0x99a34c, 4) = copy((ram, 0x99a34c, 4)) | (ram, 0x99a34c, 4) | (ram, 0x99a34c, 4) | inferred |
| 37 | 0x36cf44 | (ram, 0x9524e0, 4) = copy((ram, 0x9524e0, 4)) | (ram, 0x9524e0, 4) | (ram, 0x9524e0, 4) | inferred |
| 38 | 0x36cf44 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36ceb8\n0x36cf1c"]
    BB1["Block 1\n0x36cf34\n0x36cf34"]
    BB2["Block 2\n0x36cf20\n0x36cf30"]
    BB3["Block 3\n0x36cf38\n0x36cf44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36ceb8 | 0x36cf1c | 0 | 2 |
| 1 | 0x36cf34 | 0x36cf34 | 1 | 1 |
| 2 | 0x36cf20 | 0x36cf30 | 1 | 1 |
| 3 | 0x36cf38 | 0x36cf44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36ceb8\n0x36cf1f"]
    BB1["Block 1\n0x36cf20\n0x36cf33"]
    BB2["Block 2\n0x36cf34\n0x36cf37"]
    BB3["Block 3\n0x36cf38\n0x36cf47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36ceb8 | 0x36cf1f | 26 |
| 1 | 0x36cf20 | 0x36cf33 | 5 |
| 2 | 0x36cf34 | 0x36cf37 | 1 |
| 3 | 0x36cf38 | 0x36cf47 | 4 |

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
    _rwCameraOpen["_rwCameraOpen"]
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    _rwCameraOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x36cefc` | No | Yes | RwFreeListCreateAndPreallocateSpace |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950d00` | — | — | DATA | No | Yes |
| `0x868838` | — | — | INDIRECTION | No | Yes |
| `0x88eb60` | — | — | DATA | No | Yes |
| `0x36f33c` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwCameraOpen | — | WRITE | Yes | Yes |
