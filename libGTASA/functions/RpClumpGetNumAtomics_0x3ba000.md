# Function: `RpClumpGetNumAtomics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba000` |
| **Signature** | `RwInt32 RpClumpGetNumAtomics(RpClump * clump)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3ba000` .. `0x3ba01f` |

## Function Metadata

**Comment:**

baclump.cpp:1831
DWARF DIE: 1ab61a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba000
 * Signature: RwInt32 RpClumpGetNumAtomics(RpClump * clump)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpClump * | RpClump
 */

/* baclump.cpp:1831
   DWARF DIE: 1ab61a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RpClumpGetNumAtomics(RpClump *clump)

{
  int iVar1;
  RwLLLink *pRVar2;
  
                    /* Unresolved local var: RwInt32 nNumAtomics@[???]
                       Begin: inline RpClump * RpClumpForAllAtomics(RpClump * clump,
                       RpAtomicCallBack callback, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  iVar1 = -1;
  pRVar2 = &(clump->atomicList).link;
  do {
    pRVar2 = ((RwLLLink *)&pRVar2->next)->next;
    iVar1 = iVar1 + 1;
  } while (pRVar2 != &(clump->atomicList).link);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3ba004` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2 | `0x3ba008` | **COPY** | `(unique, 0x10000020, 8)` | `(unique, 0x10000028, 8)` | Direct copy/assignment of a value |
| 3 | `0x3ba008` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ba00c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 5 | `0x3ba00c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000020, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3ba00c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3ba00c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ba00c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ba00c` | **CAST** | `(unique, 0x10000010, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 10 | `0x3ba010` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x3ba014` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x10000038, 8)` | Integer inequality comparison (!=) |
| 12 | `0x3ba014` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ba018` | **CBRANCH** | `` | `(ram, 0x3ba00c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ba01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x3ba01c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 14 | 51 | 37 |
| iVar1 | (register, 0x4000, 4) | ? | — | 14 | 51 | 37 |
| iVar1 | (register, 0x4000, 4) | ? | — | 51 | 52 | 1 |
| pRVar2 | (unique, 0x10000020, 8) | ? | — | 49 | 57 | 8 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 49 | 55 | 6 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 10 | 49 | 39 |
| clump | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3ba00c | INT_ADD@0x3ba010 |
| pRVar2 | (register, 0x4048, 8) | 0x3ba00c | PTRSUB@0x3ba00c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba000 | — |
| block_1 | BlockNode | B1 | 0x3ba00c | — |
| block_2 | BlockNode | B2 | 0x3ba01c | — |
| stmt_0 | StmtNode | assignment | 0x3ba000 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba004 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ba008 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000028, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba008 | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x3ba00c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ba00c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x10000020, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ba00c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ba00c | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba00c | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ba00c | 9 |
| expr_19 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000030, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ba010 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ba014 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x10000038, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ba014 | 12 |
| expr_25 | ExprNode | (unique, 0x10000038, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3ba018 | 13 |
| expr_27 | ExprNode | None (ram, 0x3ba00c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | return | 0x3ba01c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ba01c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba000 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x3ba004 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 2 | 0x3ba008 | (unique, 0x10000020, 8) = copy((unique, 0x10000028, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000028, 8) | inferred |
| 3 | 0x3ba008 | (unique, 0x10000028, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000028, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 4 | 0x3ba00c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 5 | 0x3ba00c | (register, 0x4048, 8) = phi((unique, 0x10000020, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000020, 8), (register, 0x4048, 8) | inferred |
| 6 | 0x3ba00c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 7 | 0x3ba00c | (unique, 0x10000030, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3ba00c | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3ba00c | (unique, 0x10000010, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000030, 8) | inferred |
| 10 | 0x3ba010 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 11 | 0x3ba014 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x10000038, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x10000038, 8) | inferred |
| 12 | 0x3ba014 | (unique, 0x10000038, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000038, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 13 | 0x3ba018 | if ((register, 0x108, 1)) goto (ram, 0x3ba00c, 1) |  | (ram, 0x3ba00c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3ba01c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x3ba01c | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba000\n0x3ba008"]
    BB1["Block 1\n0x3ba00c\n0x3ba018"]
    BB2["Block 2\n0x3ba01c\n0x3ba01c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba000 | 0x3ba008 | 0 | 1 |
| 1 | 0x3ba00c | 0x3ba018 | 2 | 2 |
| 2 | 0x3ba01c | 0x3ba01c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba000\n0x3ba00b"]
    BB1["Block 1\n0x3ba00c\n0x3ba01b"]
    BB2["Block 2\n0x3ba01c\n0x3ba01f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba000 | 0x3ba00b | 3 |
| 1 | 0x3ba00c | 0x3ba01b | 4 |
| 2 | 0x3ba01c | 0x3ba01f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpGetNumAtomics["RpClumpGetNumAtomics"]
    RpClumpGetNumAtomics_caller["RpClumpGetNumAtomics"]
    RpClumpGetNumAtomics_caller --> RpClumpGetNumAtomics
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpGetNumAtomics` | `—` | `0x319b30` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de48` | — | — | DATA | No | Yes |
| `0x319b3c` | RpClumpGetNumAtomics | — | COMPUTED_CALL | Yes | Yes |
| `0x86ad50` | — | — | INDIRECTION | No | Yes |
| `0x898020` | — | — | DATA | No | Yes |
| `0x3ba234` | RpClumpCreateSpace | — | DATA | No | Yes |
| `0x3ba2dc` | RpClumpCreateSpace | — | DATA | No | Yes |
| `0x3ba424` | RpAtomicCreate | — | DATA | No | Yes |
| `0x3ba4ec` | RpClumpCreate | — | DATA | No | Yes |
| `0x3ba7b4` | RpAtomicClone | — | DATA | No | Yes |
| `0x3ba980` | RpClumpClone | — | DATA | No | Yes |
| `0x3bac60` | RpClumpSetCallBack | — | DATA | No | Yes |
| `0x3bac80` | RpClumpGetCallBack | — | DATA | No | Yes |
| `0x3bb794` | ClumpAtomicStreamRead | — | DATA | No | Yes |
| `0x3bbab8` | RpClumpStreamRead | — | DATA | No | Yes |
