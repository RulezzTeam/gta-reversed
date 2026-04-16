# Function: `ReleaseOneMissionTrain`

> **Qualified Name:** `CTrain::ReleaseOneMissionTrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a3af4` |
| **Signature** | `void ReleaseOneMissionTrain(CTrain * pEngine)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7a3af4` .. `0x7a3b13` |

## Function Metadata

**Comment:**

train.cpp:2543
DWARF DIE: 119af74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a3af4
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void ReleaseOneMissionTrain(CTrain * pEngine)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:2543
   DWARF DIE: 119af74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTrain::ReleaseOneMissionTrain(CTrain *pEngine)

{
  for (; pEngine != (CTrain *)0x0; pEngine = pEngine->pLinkedToBackward) {
    pEngine->m_nTrainFlags = (CTrainFlags)((ushort)pEngine->m_nTrainFlags & 0xffdf);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3af4` | **INT_NOTEQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7a3af4` | **CBRANCH** | `` | `(ram, 0x7a3b10, 1), (unique, 0x10000019, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7a3af4` | **MULTIEQUAL** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7a3afc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x7a3afc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001a, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a3b00` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x10000022, 2), (const, 0xffdf, 2)` | Bitwise AND |
| 6 | `0x7a3b00` | **CAST** | `(unique, 0x10000022, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 7 | `0x7a3b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000024, 2)` | Store value to memory address |
| 8 | `0x7a3b04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001a, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a3b04` | **CAST** | `(unique, 0x10000024, 2)` | `(unique, 0x24900, 2)` | Type cast without changing bit representation |
| 10 | `0x7a3b08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7a3b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a3b10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEngine | (unique, 0x1000001a, 8) | ? | — | 0 | 52 | 52 |
| pEngine | (register, 0x4000, 8) | ? | — | 52 | 52 | 0 |
| pEngine | (register, 0x4000, 8) | ? | — | 12 | 52 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEngine | CTrain * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEngine | (unique, 0x1000001a, 8) | 0x7a3af4 | INT_NOTEQUAL@0x7a3af4, PTRSUB@0x7a3afc, PTRSUB@0x7a3b04, PTRSUB@0x7a3b08 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a3af4 | — |
| block_1 | BlockNode | B1 | 0x7a3af4 | — |
| block_2 | BlockNode | B2 | 0x7a3afc | — |
| block_3 | BlockNode | B3 | 0x7a3b10 | — |
| stmt_0 | StmtNode | assignment | 0x7a3af4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000019, 1) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7a3af4 | 1 |
| expr_3 | ExprNode | None (ram, 0x7a3b10, 1), (unique, 0x10000019, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a3af4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7a3afc | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a3afc | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001a, 8), (const, 0x770, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a3b00 | 5 |
| expr_11 | ExprNode | (unique, 0x24900, 2) (unique, 0x10000022, 2), (const, 0xffdf, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a3b00 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 2) (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | store | 0x7a3b04 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000024, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a3b04 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001a, 8), (const, 0x770, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a3b04 | 9 |
| expr_19 | ExprNode | (unique, 0x10000024, 2) (unique, 0x24900, 2) | — | — |
| stmt_20 | StmtNode | load | 0x7a3b08 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a3b08 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x798, 8) | — | — |
| stmt_24 | StmtNode | return | 0x7a3b10 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a3af4 | (unique, 0x10000019, 1) = int_notequal((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000019, 1) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7a3af4 | if ((unique, 0x10000019, 1)) goto (ram, 0x7a3b10, 1) |  | (ram, 0x7a3b10, 1), (unique, 0x10000019, 1) | inferred |
| 2 | 0x7a3af4 | (unique, 0x1000001a, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x7a3afc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x7a3afc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001a, 8), (const, 0x770, 8) | inferred |
| 5 | 0x7a3b00 | (unique, 0x24900, 2) = int_and((unique, 0x10000022, 2), (const, 0xffdf, 2)) | (unique, 0x24900, 2) | (unique, 0x10000022, 2), (const, 0xffdf, 2) | inferred |
| 6 | 0x7a3b00 | (unique, 0x10000022, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000022, 2) | (unique, 0x4a500, 2) | inferred |
| 7 | 0x7a3b04 | *((unique, 0xbe00, 8)) = (unique, 0x10000024, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000024, 2) | exact |
| 8 | 0x7a3b04 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001a, 8), (const, 0x770, 8) | inferred |
| 9 | 0x7a3b04 | (unique, 0x10000024, 2) = cast((unique, 0x24900, 2)) | (unique, 0x10000024, 2) | (unique, 0x24900, 2) | inferred |
| 10 | 0x7a3b08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7a3b08 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x798, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x798, 8) | inferred |
| 12 | 0x7a3b10 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3af4\n0x7a3af4"]
    BB1["Block 1\n0x7a3af4\n0x7a3af4"]
    BB2["Block 2\n0x7a3afc\n0x7a3b0c"]
    BB3["Block 3\n0x7a3b10\n0x7a3b10"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a3af4 | 0x7a3af4 | 0 | 1 |
| 1 | 0x7a3af4 | 0x7a3af4 | 2 | 2 |
| 2 | 0x7a3afc | 0x7a3b0c | 1 | 1 |
| 3 | 0x7a3b10 | 0x7a3b10 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3af4\n0x7a3af7"]
    BB1["Block 1\n0x7a3af8\n0x7a3afb"]
    BB2["Block 2\n0x7a3afc\n0x7a3b0f"]
    BB3["Block 3\n0x7a3b10\n0x7a3b13"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a3af4 | 0x7a3af7 | 1 |
| 1 | 0x7a3af8 | 0x7a3afb | 1 |
| 2 | 0x7a3afc | 0x7a3b0f | 5 |
| 3 | 0x7a3b10 | 0x7a3b13 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEngine | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseOneMissionTrain["ReleaseOneMissionTrain"]
    ReleaseOneMissionTrain_caller["ReleaseOneMissionTrain"]
    ReleaseOneMissionTrain_caller --> ReleaseOneMissionTrain
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReleaseOneMissionTrain` | `CTrain` | `0x3273d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944a98` | — | — | DATA | No | Yes |
| `0x3273dc` | CTrain::ReleaseOneMissionTrain | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x885690` | — | — | INDIRECTION | No | Yes |
| `0x906328` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7a3b10` | CTrain::ReleaseOneMissionTrain | CTrain::ReleaseOneMissionTrain | CTrain | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
