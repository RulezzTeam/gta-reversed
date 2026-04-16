# Function: `_rpSkinOpenGLPrepareAtomicMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35c8d4` |
| **Signature** | `RwMatrix * _rpSkinOpenGLPrepareAtomicMatrix(RpAtomic * atomic, RpSkin * skin, RpHAnimHierarchy * hierarchy)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x35c8d4` .. `0x35c96f` |

## Function Metadata

**Comment:**

skinmbr.cpp:654
DWARF DIE: 89c6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35c8d4
 * Signature: RwMatrix * _rpSkinOpenGLPrepareAtomicMatrix(RpAtomic * atomic, RpSkin * skin, RpHAnimHierarchy * hierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinPrepareAtomicMatrix @ 0x3238e0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: int | int
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 */

/* skinmbr.cpp:654
   DWARF DIE: 89c6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix *
_rpSkinOpenGLPrepareAtomicMatrix(RpAtomic *atomic,RpSkin *skin,RpHAnimHierarchy *hierarchy)

{
  int iVar1;
  RwUInt32 *pRVar2;
  
  if ((_rpSkinGlobals.platform.lastHierarchyUsed != hierarchy) ||
     (_rpSkinGlobals.platform.lastRenderFrame != *(ushort *)((long)RwEngineInstance + 0x10))) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwMatrix * matrix@[???] */
    _rpSkinPrepareAtomicMatrix(atomic,skin,hierarchy);
    if (0 < hierarchy->numNodes) {
      iVar1 = 0;
      pRVar2 = &(_rpSkinGlobals.matrixCache.aligned)->flags;
      do {
        *pRVar2 = 0;
        iVar1 = iVar1 + 1;
        pRVar2 = pRVar2 + 0x10;
      } while (iVar1 < hierarchy->numNodes);
    }
    _rpSkinGlobals.platform.lastRenderFrame = (RwUInt32)*(ushort *)((long)RwEngineInstance + 0x10);
    _rpSkinGlobals.platform.lastHierarchyUsed = hierarchy;
  }
  return _rpSkinGlobals.matrixCache.aligned;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35c8f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9947f0, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 1 | `0x35c8f4` | **CBRANCH** | `` | `(ram, 0x35c914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x35c908` | **INT_ADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000057, 8), (const, 0x10, 8)` | Integer addition |
| 3 | `0x35c908` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x35c908` | **CAST** | `(unique, 0x10000057, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x35c908` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 6 | `0x35c90c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9947f8, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 7 | `0x35c90c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x35c910` | **CBRANCH** | `` | `(ram, 0x35c960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x35c918` | **CALL** | `` | `(ram, 0x3238e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 10 | `0x35c918` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35c918` | **INDIRECT** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x35c918` | **INDIRECT** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35c918` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x35c91c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x35c91c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35c924` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 17 | `0x35c924` | **CBRANCH** | `` | `(ram, 0x35c948, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x35c92c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x35c930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9947a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x35c930` | **COPY** | `(unique, 0x1000003f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x35c934` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x35c934` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000003f, 8), (unique, 0x10000047, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x35c934` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x35c934` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x35c934` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x35c934` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35c934` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x35c934` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x35c938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x35c938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x35c93c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x35c944` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 33 | `0x35c944` | **CBRANCH** | `` | `(ram, 0x35c934, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x35c944` | **COPY** | `(unique, 0x10000047, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 35 | `0x35c948` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x35c948` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x35c958` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (const, 0x10, 8)` | Integer addition |
| 38 | `0x35c958` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x35c958` | **CAST** | `(unique, 0x10000067, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 40 | `0x35c958` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 41 | `0x35c95c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x35c95c` | **COPY** | `(unique, 0x1000004f, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 43 | `0x35c960` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0x9947a8, 8)` | Direct copy/assignment of a value |
| 44 | `0x35c960` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x35c960` | **MULTIEQUAL** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8), (unique, 0x1000004f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x35c960` | **MULTIEQUAL** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x35c960` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x35c96c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x35c96c` | **COPY** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8)` | Direct copy/assignment of a value |
| 50 | `0x35c96c` | **COPY** | `(ram, 0x9947f0, 8)` | `(ram, 0x9947f0, 8)` | Direct copy/assignment of a value |
| 51 | `0x35c96c` | **COPY** | `(ram, 0x9947f8, 4)` | `(ram, 0x9947f8, 4)` | Direct copy/assignment of a value |
| 52 | `0x35c96c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 59 | 59 | 0 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 97 | 277 | 180 |
| iVar1 | (register, 0x4040, 4) | ? | — | 97 | 277 | 180 |
| iVar1 | (register, 0x4040, 4) | ? | — | 276 | 277 | 1 |
| pRVar2 | (unique, 0x1000003f, 8) | ? | — | 260 | 319 | 59 |
| pRVar2 | (unique, 0x10000047, 8) | ? | — | 260 | 320 | 60 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 90 | 317 | 227 |
| skin | (register, 0x4008, 8) | ? | — | 59 | 59 | 0 |
| hierarchy | (register, 0x4010, 8) | ? | — | 29 | 321 | 292 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| skin | RpSkin * | 1 |
| hierarchy | RpHAnimHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x35c934 | INT_ADD@0x35c93c |
| pRVar2 | (register, 0x4048, 8) | 0x35c934 | PTRADD@0x35c934, STORE@0x35c934 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35c8d4 | — |
| block_1 | BlockNode | B1 | 0x35c8f8 | — |
| block_2 | BlockNode | B2 | 0x35c914 | — |
| block_3 | BlockNode | B3 | 0x35c928 | — |
| block_4 | BlockNode | B4 | 0x35c934 | — |
| block_5 | BlockNode | B5 | 0x35c948 | — |
| block_6 | BlockNode | B6 | 0x35c960 | — |
| stmt_0 | StmtNode | assignment | 0x35c8f0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9947f0, 8), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x35c8f4 | 1 |
| expr_3 | ExprNode | None (ram, 0x35c914, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x35c908 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000057, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x35c908 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35c908 | 4 |
| expr_9 | ExprNode | (unique, 0x10000057, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35c908 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35c90c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0x9947f8, 4), (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35c90c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x35c910 | 8 |
| expr_17 | ExprNode | None (ram, 0x35c960, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x35c918 | 9 |
| expr_19 | ExprNode | None (ram, 0x3238e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_20 | StmtNode | assignment | 0x35c918 | 10 |
| expr_21 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35c918 | 11 |
| expr_23 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35c918 | 12 |
| expr_25 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35c918 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | load | 0x35c91c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35c91c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35c924 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x35c924 | 17 |
| expr_35 | ExprNode | None (ram, 0x35c948, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x35c92c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35c930 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (ram, 0x9947a8, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35c930 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | store | 0x35c934 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35c934 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x1000003f, 8), (unique, 0x10000047, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35c934 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35c934 | 24 |
| expr_49 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x5a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35c934 | 25 |
| expr_51 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35c934 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35c934 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35c934 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x35c938 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35c938 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35c93c | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35c944 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x35c944 | 33 |
| expr_67 | ExprNode | None (ram, 0x35c934, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x35c944 | 34 |
| expr_69 | ExprNode | (unique, 0x10000047, 8) (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35c948 | 35 |
| expr_71 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35c948 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35c958 | 37 |
| expr_75 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | load | 0x35c958 | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35c958 | 39 |
| expr_79 | ExprNode | (unique, 0x10000067, 8) (ram, 0x99a358, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35c958 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35c95c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x35c95c | 42 |
| expr_85 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4010, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35c960 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x9947a8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35c960 | 44 |
| expr_89 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35c960 | 45 |
| expr_91 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8), (unique, 0x1000004f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35c960 | 46 |
| expr_93 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4), (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35c960 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | return | 0x35c96c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35c96c | 49 |
| expr_99 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35c96c | 50 |
| expr_101 | ExprNode | (ram, 0x9947f0, 8) (ram, 0x9947f0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35c96c | 51 |
| expr_103 | ExprNode | (ram, 0x9947f8, 4) (ram, 0x9947f8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35c96c | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35c8f0 | (register, 0x108, 1) = int_notequal((ram, 0x9947f0, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (ram, 0x9947f0, 8), (register, 0x4010, 8) | inferred |
| 1 | 0x35c8f4 | if ((register, 0x108, 1)) goto (ram, 0x35c914, 1) |  | (ram, 0x35c914, 1), (register, 0x108, 1) | inferred |
| 2 | 0x35c908 | (unique, 0x1000005f, 8) = (unique, 0x10000057, 8) + (const, 0x10, 8) | (unique, 0x1000005f, 8) | (unique, 0x10000057, 8), (const, 0x10, 8) | exact |
| 3 | 0x35c908 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x35c908 | (unique, 0x10000057, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000057, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x35c908 | (unique, 0xbe00, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005f, 8) | inferred |
| 6 | 0x35c90c | (register, 0x108, 1) = int_notequal((ram, 0x9947f8, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0x9947f8, 4), (register, 0x4040, 4) | inferred |
| 7 | 0x35c90c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x35c910 | if ((register, 0x108, 1)) goto (ram, 0x35c960, 1) |  | (ram, 0x35c960, 1), (register, 0x108, 1) | inferred |
| 9 | 0x35c918 | (ram, 0x3238e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x3238e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x35c918 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x3b, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x3b, 4) | inferred |
| 11 | 0x35c918 | (ram, 0x9947f0, 8) = indirect((ram, 0x9947f0, 8), (const, 0x3b, 4)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (const, 0x3b, 4) | inferred |
| 12 | 0x35c918 | (ram, 0x9947f8, 4) = indirect((ram, 0x9947f8, 4), (const, 0x3b, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x35c918 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 14 | 0x35c91c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x35c91c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 16 | 0x35c924 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x35c924 | if ((unique, 0x2400, 1)) goto (ram, 0x35c948, 1) |  | (ram, 0x35c948, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x35c92c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x35c930 | (unique, 0x23700, 8) = ptrsub((ram, 0x9947a8, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (ram, 0x9947a8, 8), (const, 0xc, 8) | inferred |
| 20 | 0x35c930 | (unique, 0x1000003f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000003f, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x35c934 | *((register, 0x4048, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 4) | exact |
| 22 | 0x35c934 | (register, 0x4048, 8) = phi((unique, 0x1000003f, 8), (unique, 0x10000047, 8)) | (register, 0x4048, 8) | (unique, 0x1000003f, 8), (unique, 0x10000047, 8) | inferred |
| 23 | 0x35c934 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 24 | 0x35c934 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x5a, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x5a, 4) | inferred |
| 25 | 0x35c934 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 26 | 0x35c934 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 27 | 0x35c934 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 28 | 0x35c934 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 29 | 0x35c938 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x35c938 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 31 | 0x35c93c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 32 | 0x35c944 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x35c944 | if ((unique, 0x2400, 1)) goto (ram, 0x35c934, 1) |  | (ram, 0x35c934, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x35c944 | (unique, 0x10000047, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000047, 8) | (register, 0x4048, 8) | inferred |
| 35 | 0x35c948 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 36 | 0x35c948 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 37 | 0x35c958 | (unique, 0x1000006f, 8) = (unique, 0x10000067, 8) + (const, 0x10, 8) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (const, 0x10, 8) | exact |
| 38 | 0x35c958 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x35c958 | (unique, 0x10000067, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000067, 8) | (ram, 0x99a358, 8) | inferred |
| 40 | 0x35c958 | (unique, 0xbe00, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006f, 8) | inferred |
| 41 | 0x35c95c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 42 | 0x35c95c | (unique, 0x1000004f, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000004f, 8) | (register, 0x4010, 8) | inferred |
| 43 | 0x35c960 | (register, 0x4000, 8) = copy((ram, 0x9947a8, 8)) | (register, 0x4000, 8) | (ram, 0x9947a8, 8) | inferred |
| 44 | 0x35c960 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 45 | 0x35c960 | (ram, 0x9947f0, 8) = phi((ram, 0x9947f0, 8), (unique, 0x1000004f, 8)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8), (unique, 0x1000004f, 8) | inferred |
| 46 | 0x35c960 | (ram, 0x9947f8, 4) = phi((ram, 0x9947f8, 4), (register, 0x4040, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4), (register, 0x4040, 4) | inferred |
| 47 | 0x35c960 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 48 | 0x35c96c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x35c96c | (ram, 0x9947a8, 8) = copy((ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8) | inferred |
| 50 | 0x35c96c | (ram, 0x9947f0, 8) = copy((ram, 0x9947f0, 8)) | (ram, 0x9947f0, 8) | (ram, 0x9947f0, 8) | inferred |
| 51 | 0x35c96c | (ram, 0x9947f8, 4) = copy((ram, 0x9947f8, 4)) | (ram, 0x9947f8, 4) | (ram, 0x9947f8, 4) | inferred |
| 52 | 0x35c96c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x35c8d4\n0x35c8f4"]
    BB1["Block 1\n0x35c8f8\n0x35c910"]
    BB2["Block 2\n0x35c914\n0x35c924"]
    BB3["Block 3\n0x35c928\n0x35c930"]
    BB4["Block 4\n0x35c934\n0x35c944"]
    BB5["Block 5\n0x35c948\n0x35c95c"]
    BB6["Block 6\n0x35c960\n0x35c96c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35c8d4 | 0x35c8f4 | 0 | 2 |
| 1 | 0x35c8f8 | 0x35c910 | 1 | 2 |
| 2 | 0x35c914 | 0x35c924 | 2 | 2 |
| 3 | 0x35c928 | 0x35c930 | 1 | 1 |
| 4 | 0x35c934 | 0x35c944 | 2 | 2 |
| 5 | 0x35c948 | 0x35c95c | 2 | 1 |
| 6 | 0x35c960 | 0x35c96c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x35c8d4\n0x35c8f7"]
    BB1["Block 1\n0x35c8f8\n0x35c913"]
    BB2["Block 2\n0x35c914\n0x35c927"]
    BB3["Block 3\n0x35c928\n0x35c933"]
    BB4["Block 4\n0x35c934\n0x35c947"]
    BB5["Block 5\n0x35c948\n0x35c95f"]
    BB6["Block 6\n0x35c960\n0x35c96f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35c8d4 | 0x35c8f7 | 9 |
| 1 | 0x35c8f8 | 0x35c913 | 7 |
| 2 | 0x35c914 | 0x35c927 | 5 |
| 3 | 0x35c928 | 0x35c933 | 3 |
| 4 | 0x35c934 | 0x35c947 | 5 |
| 5 | 0x35c948 | 0x35c95f | 6 |
| 6 | 0x35c960 | 0x35c96f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | skin | RpSkin * |
| parameter | hierarchy | RpHAnimHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3238e0, 8) |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinOpenGLPrepareAtomicMatrix["_rpSkinOpenGLPrepareAtomicMatrix"]
    _rpSkinPrepareAtomicMatrix_callee["_rpSkinPrepareAtomicMatrix"]
    _rpSkinOpenGLPrepareAtomicMatrix -->|"call"| _rpSkinPrepareAtomicMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinPrepareAtomicMatrix` | `—` | `0x3238e0` | `0x35c918` | No | Yes | _rpSkinPrepareAtomicMatrix |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867f68` | — | — | INDIRECTION | No | Yes |
| `0x88c8f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpSkinOpenGLPrepareAtomicMatrix | — | WRITE | Yes | Yes |
