# Function: `RsDestroyPresetViews`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4f04` |
| **Signature** | `RwBool RsDestroyPresetViews(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6d4f04` .. `0x6d4f5b` |

## Function Metadata

**Comment:**

skeleton.cpp:1039
DWARF DIE: e67901
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4f04
 * Signature: RwBool RsDestroyPresetViews(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: PresetView * | PresetView
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* skeleton.cpp:1039
   DWARF DIE: e67901
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RsDestroyPresetViews(void)

{
  PresetView *pPVar1;
  PresetView *pMem;
  
  pMem = PresetViews;
  while (pMem != (PresetView *)0x0) {
    pPVar1 = pMem->next;
    if (pMem->description != (RwChar *)0x0) {
      CMemoryMgr::Free(pMem->description);
    }
    CMemoryMgr::Free(pMem);
    pMem = pPVar1;
  }
  PresetViews = (PresetView *)0x0;
  NumPresetViews = 0;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4f1c` | **INT_NOTEQUAL** | `(unique, 0x10000014, 1)` | `(unique, 0x10000015, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6d4f1c` | **CBRANCH** | `` | `(ram, 0x6d4f3c, 1), (unique, 0x10000014, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6d4f1c` | **MULTIEQUAL** | `(unique, 0x10000015, 8)` | `(unique, 0x10000039, 8), (unique, 0x10000041, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6d4f1c` | **MULTIEQUAL** | `(unique, 0x1000001d, 8)` | `(ram, 0xd9b388, 8), (ram, 0xd9b388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6d4f1c` | **MULTIEQUAL** | `(unique, 0x10000025, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6d4f1c` | **COPY** | `(unique, 0x10000039, 8)` | `(ram, 0xd9b388, 8)` | Direct copy/assignment of a value |
| 6 | `0x6d4f20` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x6d4f20` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x6d4f20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000015, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d4f20` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000015, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d4f24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6d4f24` | **CBRANCH** | `` | `(ram, 0x6d4f2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d4f28` | **CALL** | `` | `(ram, 0x323480, 8), (unique, 0x48400, 8)` | Direct function call |
| 13 | `0x6d4f28` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(unique, 0x10000025, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6d4f28` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(unique, 0x1000001d, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6d4f2c` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(unique, 0x10000025, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6d4f2c` | **MULTIEQUAL** | `(ram, 0xd9b388, 8)` | `(unique, 0x1000001d, 8), (ram, 0xd9b388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6d4f30` | **CALL** | `` | `(ram, 0x323480, 8), (unique, 0x10000015, 8)` | Direct function call |
| 18 | `0x6d4f30` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6d4f30` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6d4f38` | **COPY** | `(unique, 0x10000041, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 21 | `0x6d4f3c` | **COPY** | `(ram, 0xd9b388, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x6d4f50` | **COPY** | `(ram, 0xd9b380, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x6d4f58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x6d4f58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x6d4f58` | **COPY** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4)` | Direct copy/assignment of a value |
| 26 | `0x6d4f58` | **COPY** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMem | (unique, 0x10000015, 8) | ? | — | 25 | 171 | 146 |
| pMem | (unique, 0x10000039, 8) | ? | — | 167 | 172 | 5 |
| pMem | (unique, 0x10000041, 8) | ? | — | 167 | 173 | 6 |
| pPVar1 | (unique, 0x48700, 8) | ? | — | 30 | 173 | 143 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pMem | (unique, 0x10000015, 8) | 0x6d4f1c | INT_NOTEQUAL@0x6d4f1c, PTRSUB@0x6d4f20, PTRSUB@0x6d4f20, CALL@0x6d4f30 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4f04 | — |
| block_1 | BlockNode | B1 | 0x6d4f1c | — |
| block_2 | BlockNode | B2 | 0x6d4f20 | — |
| block_3 | BlockNode | B3 | 0x6d4f28 | — |
| block_4 | BlockNode | B4 | 0x6d4f2c | — |
| block_5 | BlockNode | B5 | 0x6d4f3c | — |
| stmt_0 | StmtNode | assignment | 0x6d4f1c | 0 |
| expr_1 | ExprNode | (unique, 0x10000014, 1) (unique, 0x10000015, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6d4f1c | 1 |
| expr_3 | ExprNode | None (ram, 0x6d4f3c, 1), (unique, 0x10000014, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d4f1c | 2 |
| expr_5 | ExprNode | (unique, 0x10000015, 8) (unique, 0x10000039, 8), (unique, 0x10000041, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4f1c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (ram, 0xd9b388, 8), (ram, 0xd9b388, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d4f1c | 4 |
| expr_9 | ExprNode | (unique, 0x10000025, 4) (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4f1c | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (ram, 0xd9b388, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6d4f20 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6d4f20 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4f20 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000015, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4f20 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000015, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d4f24 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6d4f24 | 11 |
| expr_23 | ExprNode | None (ram, 0x6d4f2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6d4f28 | 12 |
| expr_25 | ExprNode | None (ram, 0x323480, 8), (unique, 0x48400, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d4f28 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b380, 4) (unique, 0x10000025, 4), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d4f28 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b388, 8) (unique, 0x1000001d, 8), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d4f2c | 15 |
| expr_31 | ExprNode | (ram, 0xd9b380, 4) (unique, 0x10000025, 4), (ram, 0xd9b380, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4f2c | 16 |
| expr_33 | ExprNode | (ram, 0xd9b388, 8) (unique, 0x1000001d, 8), (ram, 0xd9b388, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6d4f30 | 17 |
| expr_35 | ExprNode | None (ram, 0x323480, 8), (unique, 0x10000015, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d4f30 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x27, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d4f30 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0x27, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d4f38 | 20 |
| expr_41 | ExprNode | (unique, 0x10000041, 8) (unique, 0x48700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d4f3c | 21 |
| expr_43 | ExprNode | (ram, 0xd9b388, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d4f50 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b380, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | return | 0x6d4f58 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d4f58 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d4f58 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d4f58 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4f1c | (unique, 0x10000014, 1) = int_notequal((unique, 0x10000015, 8), (const, 0x0, 8)) | (unique, 0x10000014, 1) | (unique, 0x10000015, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6d4f1c | if ((unique, 0x10000014, 1)) goto (ram, 0x6d4f3c, 1) |  | (ram, 0x6d4f3c, 1), (unique, 0x10000014, 1) | inferred |
| 2 | 0x6d4f1c | (unique, 0x10000015, 8) = phi((unique, 0x10000039, 8), (unique, 0x10000041, 8)) | (unique, 0x10000015, 8) | (unique, 0x10000039, 8), (unique, 0x10000041, 8) | inferred |
| 3 | 0x6d4f1c | (unique, 0x1000001d, 8) = phi((ram, 0xd9b388, 8), (ram, 0xd9b388, 8)) | (unique, 0x1000001d, 8) | (ram, 0xd9b388, 8), (ram, 0xd9b388, 8) | inferred |
| 4 | 0x6d4f1c | (unique, 0x10000025, 4) = phi((ram, 0xd9b380, 4), (ram, 0xd9b380, 4)) | (unique, 0x10000025, 4) | (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | inferred |
| 5 | 0x6d4f1c | (unique, 0x10000039, 8) = copy((ram, 0xd9b388, 8)) | (unique, 0x10000039, 8) | (ram, 0xd9b388, 8) | inferred |
| 6 | 0x6d4f20 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x6d4f20 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x6d4f20 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000015, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6d4f20 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (unique, 0x10000015, 8), (const, 0x28, 8) | inferred |
| 10 | 0x6d4f24 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d4f24 | if ((unique, 0x31600, 1)) goto (ram, 0x6d4f2c, 1) |  | (ram, 0x6d4f2c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6d4f28 | (ram, 0x323480, 8)((unique, 0x48400, 8)) |  | (ram, 0x323480, 8), (unique, 0x48400, 8) | inferred |
| 13 | 0x6d4f28 | (ram, 0xd9b380, 4) = indirect((unique, 0x10000025, 4), (const, 0x24, 4)) | (ram, 0xd9b380, 4) | (unique, 0x10000025, 4), (const, 0x24, 4) | inferred |
| 14 | 0x6d4f28 | (ram, 0xd9b388, 8) = indirect((unique, 0x1000001d, 8), (const, 0x24, 4)) | (ram, 0xd9b388, 8) | (unique, 0x1000001d, 8), (const, 0x24, 4) | inferred |
| 15 | 0x6d4f2c | (ram, 0xd9b380, 4) = phi((unique, 0x10000025, 4), (ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (unique, 0x10000025, 4), (ram, 0xd9b380, 4) | inferred |
| 16 | 0x6d4f2c | (ram, 0xd9b388, 8) = phi((unique, 0x1000001d, 8), (ram, 0xd9b388, 8)) | (ram, 0xd9b388, 8) | (unique, 0x1000001d, 8), (ram, 0xd9b388, 8) | inferred |
| 17 | 0x6d4f30 | (ram, 0x323480, 8)((unique, 0x10000015, 8)) |  | (ram, 0x323480, 8), (unique, 0x10000015, 8) | inferred |
| 18 | 0x6d4f30 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x27, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x27, 4) | inferred |
| 19 | 0x6d4f30 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x27, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x27, 4) | inferred |
| 20 | 0x6d4f38 | (unique, 0x10000041, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000041, 8) | (unique, 0x48700, 8) | inferred |
| 21 | 0x6d4f3c | (ram, 0xd9b388, 8) = copy((const, 0x0, 8)) | (ram, 0xd9b388, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x6d4f50 | (ram, 0xd9b380, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b380, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x6d4f58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x6d4f58 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 25 | 0x6d4f58 | (ram, 0xd9b380, 4) = copy((ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4) | inferred |
| 26 | 0x6d4f58 | (ram, 0xd9b388, 8) = copy((ram, 0xd9b388, 8)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4f04\n0x6d4f1c"]
    BB1["Block 1\n0x6d4f1c\n0x6d4f1c"]
    BB2["Block 2\n0x6d4f20\n0x6d4f24"]
    BB3["Block 3\n0x6d4f28\n0x6d4f28"]
    BB4["Block 4\n0x6d4f2c\n0x6d4f38"]
    BB5["Block 5\n0x6d4f3c\n0x6d4f58"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4f04 | 0x6d4f1c | 0 | 1 |
| 1 | 0x6d4f1c | 0x6d4f1c | 2 | 2 |
| 2 | 0x6d4f20 | 0x6d4f24 | 1 | 2 |
| 3 | 0x6d4f28 | 0x6d4f28 | 1 | 1 |
| 4 | 0x6d4f2c | 0x6d4f38 | 2 | 1 |
| 5 | 0x6d4f3c | 0x6d4f58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4f04\n0x6d4f1f"]
    BB1["Block 1\n0x6d4f20\n0x6d4f27"]
    BB2["Block 2\n0x6d4f28\n0x6d4f2b"]
    BB3["Block 3\n0x6d4f2c\n0x6d4f3b"]
    BB4["Block 4\n0x6d4f3c\n0x6d4f5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4f04 | 0x6d4f1f | 7 |
| 1 | 0x6d4f20 | 0x6d4f27 | 2 |
| 2 | 0x6d4f28 | 0x6d4f2b | 1 |
| 3 | 0x6d4f2c | 0x6d4f3b | 4 |
| 4 | 0x6d4f3c | 0x6d4f5b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsDestroyPresetViews["RsDestroyPresetViews"]
    Free_callee["Free"]
    RsDestroyPresetViews -->|"call"| Free_callee
    Free_callee["Free"]
    RsDestroyPresetViews -->|"call"| Free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x6d4f28` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x6d4f30` | No | Yes | Free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e908` | — | — | INDIRECTION | No | Yes |
| `0x8e9c40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RsDestroyPresetViews | — | WRITE | Yes | Yes |
