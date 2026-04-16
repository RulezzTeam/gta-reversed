# Function: `RpAnimBlendGetNextAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56adac` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendGetNextAssociation(CAnimBlendAssociation * pAssociation)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x56adac` .. `0x56adbf` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:759
DWARF DIE: 85d0e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56adac
 * Signature: CAnimBlendAssociation * RpAnimBlendGetNextAssociation(CAnimBlendAssociation * pAssociation)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: ListLink * | ListLink
 */

/* RpAnimBlendClump.cpp:759
   DWARF DIE: 85d0e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CAnimBlendAssociation * RpAnimBlendGetNextAssociation(CAnimBlendAssociation *pAssociation)

{
  CAnimBlendAssociation *pCVar1;
  ListLink *pLVar2;
  
                    /* Unresolved local var: ListLink * pNextLink@[???] */
  pLVar2 = (pAssociation->m_list).pNext;
  pCVar1 = (CAnimBlendAssociation *)0x0;
  if (pLVar2 != (ListLink *)0x0) {
    pCVar1 = (CAnimBlendAssociation *)&pLVar2[-1].pPrev;
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56adac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 1 | `0x56adac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56adac` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56adb0` | **PTRADD** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x56adb0` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56adb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x56adb8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x56adb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x56adb8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 9 | `0x56adb8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000031, 8), (unique, 0x10000039, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x56adb8` | **COPY** | `(unique, 0x10000031, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 11 | `0x56adb8` | **COPY** | `(unique, 0x10000039, 8)` | `(unique, 0x10000041, 8)` | Direct copy/assignment of a value |
| 12 | `0x56adb8` | **CAST** | `(unique, 0x10000041, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 13 | `0x56adbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 17 | 20 | 3 |
| pCVar1 | (unique, 0x10000031, 8) | ? | — | 20 | 28 | 8 |
| pCVar1 | (unique, 0x10000039, 8) | ? | — | 20 | 29 | 9 |
| pLVar2 | (register, 0x4040, 8) | ? | — | 1 | 26 | 25 |
| pAssociation | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAssociation | CAnimBlendAssociation * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAssociation | CAnimBlendAssociation * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x56adb8 | COPY@0x56adb8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56adac | — |
| block_1 | BlockNode | B1 | 0x56adb8 | — |
| block_2 | BlockNode | B2 | 0x56adb8 | — |
| stmt_0 | StmtNode | load | 0x56adac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56adac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56adac | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56adb0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_8 | StmtNode | assignment | 0x56adb0 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56adb4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56adb8 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x56adb8 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56adb8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56adb8 | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000031, 8), (unique, 0x10000039, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56adb8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (unique, 0x3b500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56adb8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000041, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56adb8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000041, 8) (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | return | 0x56adbc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56adac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 1 | 0x56adac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x56adac | (unique, 0x10000019, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56adb0 | (unique, 0x10000021, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 4 | 0x56adb0 | (register, 0x4048, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 5 | 0x56adb4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x56adb8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x56adb8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x56adb8 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 9 | 0x56adb8 | (unique, 0x3b500, 8) = phi((unique, 0x10000031, 8), (unique, 0x10000039, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000031, 8), (unique, 0x10000039, 8) | inferred |
| 10 | 0x56adb8 | (unique, 0x10000031, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000031, 8) | (unique, 0x3b500, 8) | inferred |
| 11 | 0x56adb8 | (unique, 0x10000039, 8) = copy((unique, 0x10000041, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000041, 8) | inferred |
| 12 | 0x56adb8 | (unique, 0x10000041, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000041, 8) | (register, 0x4048, 8) | inferred |
| 13 | 0x56adbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56adac\n0x56adb8"]
    BB1["Block 1\n0x56adb8\n0x56adb8"]
    BB2["Block 2\n0x56adb8\n0x56adbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56adac | 0x56adb8 | 0 | 2 |
| 1 | 0x56adb8 | 0x56adb8 | 1 | 1 |
| 2 | 0x56adb8 | 0x56adbc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56adac\n0x56adbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56adac | 0x56adbf | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAssociation | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendGetNextAssociation["RpAnimBlendGetNextAssociation"]
    RpAnimBlendGetNextAssociation_caller["RpAnimBlendGetNextAssociation"]
    RpAnimBlendGetNextAssociation_caller --> RpAnimBlendGetNextAssociation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendGetNextAssociation` | `—` | `0x319bc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de90` | — | — | DATA | No | Yes |
| `0x319bcc` | RpAnimBlendGetNextAssociation | — | COMPUTED_CALL | Yes | Yes |
| `0x876178` | — | — | INDIRECTION | No | Yes |
| `0x8c6398` | — | — | DATA | No | Yes |
