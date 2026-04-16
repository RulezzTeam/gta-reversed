# Function: `GetTask`

> **Qualified Name:** `CScriptedBrainTaskStore::GetTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f955c` |
| **Signature** | `CTask * GetTask(CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CScriptedBrainTaskStore` |
| **Class** | `CScriptedBrainTaskStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6f955c` .. `0x6f9597` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6541
DWARF DIE: ee621a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f955c
 * Qualified namespace: CScriptedBrainTaskStore
 * Class / struct (namespace): CScriptedBrainTaskStore
 * Signature: CTask * GetTask(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CTask * * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6541
   DWARF DIE: ee621a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CTask * CScriptedBrainTaskStore::GetTask(CPed *pPed)

{
  CTask **ppCVar1;
  long lVar2;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: CTask * p@[???] */
  lVar2 = -1;
  ppCVar1 = &ms_entries[0].m_pTask;
  do {
    if (((CScriptedBrainTaskStoreEntry *)(ppCVar1 + -2))->m_pPed == pPed) {
      return *ppCVar1;
    }
    lVar2 = lVar2 + 1;
    ppCVar1 = ppCVar1 + 3;
  } while (lVar2 < 0x2f);
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9564` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x6f9568` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xd9e790, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f9568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f956c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 4 | `0x6f956c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6f956c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6f956c` | **PTRADD** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f956c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f956c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 9 | `0x6f9570` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 10 | `0x6f9574` | **CBRANCH** | `` | `(ram, 0x6f9590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f9578` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x6f9580` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6f9584` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x2f, 8)` | Signed integer less-than (<) |
| 14 | `0x6f9584` | **CBRANCH** | `` | `(ram, 0x6f956c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f9588` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x6f958c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x6f9590` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 18 | `0x6f9594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 26 | 74 | 48 |
| lVar2 | (register, 0x4048, 8) | ? | — | 26 | 74 | 48 |
| lVar2 | (register, 0x4048, 8) | ? | — | 3 | 74 | 71 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 73 | 79 | 6 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 73 | 81 | 8 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 54 | 81 | 27 |
| pPed | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPed | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x6f956c | INT_ADD@0x6f9578 |
| ppCVar1 | (register, 0x4040, 8) | 0x6f956c | PTRADD@0x6f956c, LOAD@0x6f9590, PTRADD@0x6f9580 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f955c | — |
| block_1 | BlockNode | B1 | 0x6f956c | — |
| block_2 | BlockNode | B2 | 0x6f9590 | — |
| block_3 | BlockNode | B3 | 0x6f9578 | — |
| block_4 | BlockNode | B4 | 0x6f9588 | — |
| stmt_0 | StmtNode | assignment | 0x6f9564 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9568 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xd9e790, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f9568 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000010, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f956c | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f956c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f956c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f956c | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_14 | StmtNode | assignment | 0x6f956c | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f956c | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000038, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f9570 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6f9574 | 10 |
| expr_21 | ExprNode | None (ram, 0x6f9590, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f9578 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f9580 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f9584 | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x2f, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6f9584 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f956c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f9588 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6f958c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6f9590 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6f9594 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9564 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x6f9568 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xd9e790, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xd9e790, 8) | inferred |
| 2 | 0x6f9568 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000010, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f956c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 4 | 0x6f956c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6f956c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6f956c | (unique, 0x10000038, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f956c | (unique, 0x10000030, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f956c | (unique, 0xcb00, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000038, 8) | inferred |
| 9 | 0x6f9570 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x6f9574 | if ((register, 0x108, 1)) goto (ram, 0x6f9590, 1) |  | (ram, 0x6f9590, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6f9578 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 12 | 0x6f9580 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6f9584 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x2f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x2f, 8) | inferred |
| 14 | 0x6f9584 | if ((unique, 0x2b00, 1)) goto (ram, 0x6f956c, 1) |  | (ram, 0x6f956c, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x6f9588 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x6f958c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x6f9590 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 18 | 0x6f9594 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6f955c\n0x6f9568"]
    BB1["Block 1\n0x6f956c\n0x6f9574"]
    BB2["Block 2\n0x6f9590\n0x6f9594"]
    BB3["Block 3\n0x6f9578\n0x6f9584"]
    BB4["Block 4\n0x6f9588\n0x6f958c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f955c | 0x6f9568 | 0 | 1 |
| 1 | 0x6f956c | 0x6f9574 | 2 | 2 |
| 2 | 0x6f9590 | 0x6f9594 | 1 | 0 |
| 3 | 0x6f9578 | 0x6f9584 | 1 | 2 |
| 4 | 0x6f9588 | 0x6f958c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6f955c\n0x6f956b"]
    BB1["Block 1\n0x6f956c\n0x6f9577"]
    BB2["Block 2\n0x6f9578\n0x6f9587"]
    BB3["Block 3\n0x6f9588\n0x6f958f"]
    BB4["Block 4\n0x6f9590\n0x6f9597"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f955c | 0x6f956b | 4 |
| 1 | 0x6f956c | 0x6f9577 | 3 |
| 2 | 0x6f9578 | 0x6f9587 | 4 |
| 3 | 0x6f9588 | 0x6f958f | 2 |
| 4 | 0x6f9590 | 0x6f9597 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTask["GetTask"]
    GetTask_caller["GetTask"]
    GetTask_caller --> GetTask
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTask` | `CScriptedBrainTaskStore` | `0x328490` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9452f8` | — | — | DATA | No | Yes |
| `0x32849c` | CScriptedBrainTaskStore::GetTask | CScriptedBrainTaskStore | COMPUTED_CALL | Yes | Yes |
| `0x87ff80` | — | — | INDIRECTION | No | Yes |
| `0x8ef900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CScriptedBrainTaskStore::GetTask | CScriptedBrainTaskStore | DATA | Yes | Yes |

## Class Context: `CScriptedBrainTaskStore`

```mermaid
classDiagram
    class CScriptedBrainTaskStore {
        undefined ?
        SetTask()
        GetTask()
        Clear()
        SetTask()
        GetTask()
    }
    note "No inheritance relations found"
```

