# Function: `Clear`

> **Qualified Name:** `CPedToPlayerConversations::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6c40` |
| **Signature** | `void Clear(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedToPlayerConversations` |
| **Class** | `CPedToPlayerConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4c6c40` .. `0x4c6c87` |

## Function Metadata

**Comment:**

conversations.cpp:667
DWARF DIE: 5297d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c6c40
 * Qualified namespace: CPedToPlayerConversations
 * Class / struct (namespace): CPedToPlayerConversations
 * Signature: void Clear(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleasePlayerConversation @ 0x327750 | CAEPedSpeechAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:667
   DWARF DIE: 5297d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedToPlayerConversations::Clear(void)

{
  if (m_State != 0) {
    CAEPedSpeechAudioEntity::ReleasePlayerConversation();
    m_State = 0;
  }
  m_pPed = (CPed *)0x0;
  m_TimeOfLastPlayerConversation = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c6c58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa81250, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4c6c58` | **CBRANCH** | `` | `(ram, 0x4c6c64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c6c5c` | **CALL** | `` | `(ram, 0x327750, 8)` | Direct function call |
| 3 | `0x4c6c5c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4c6c5c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4c6c5c` | **INDIRECT** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c6c60` | **COPY** | `(ram, 0xa81250, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x4c6c64` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4c6c78` | **COPY** | `(ram, 0xa81258, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x4c6c7c` | **COPY** | `(ram, 0xa81268, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x4c6c84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x4c6c84` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 12 | `0x4c6c84` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 13 | `0x4c6c84` | **COPY** | `(ram, 0xa81268, 4)` | `(ram, 0xa81268, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c6c40 | — |
| block_1 | BlockNode | B1 | 0x4c6c5c | — |
| block_2 | BlockNode | B2 | 0x4c6c64 | — |
| stmt_0 | StmtNode | assignment | 0x4c6c58 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xa81250, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4c6c58 | 1 |
| expr_3 | ExprNode | None (ram, 0x4c6c64, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4c6c5c | 2 |
| expr_5 | ExprNode | None (ram, 0x327750, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c6c5c | 3 |
| expr_7 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c6c5c | 4 |
| expr_9 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c6c5c | 5 |
| expr_11 | ExprNode | (ram, 0xa81268, 4) (ram, 0xa81268, 4), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c6c60 | 6 |
| expr_13 | ExprNode | (ram, 0xa81250, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c6c64 | 7 |
| expr_15 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (ram, 0xa81250, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c6c78 | 8 |
| expr_17 | ExprNode | (ram, 0xa81258, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c6c7c | 9 |
| expr_19 | ExprNode | (ram, 0xa81268, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | return | 0x4c6c84 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c6c84 | 11 |
| expr_23 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c6c84 | 12 |
| expr_25 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c6c84 | 13 |
| expr_27 | ExprNode | (ram, 0xa81268, 4) (ram, 0xa81268, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c6c58 | (unique, 0x31500, 1) = int_notequal((ram, 0xa81250, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa81250, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4c6c58 | if ((unique, 0x31500, 1)) goto (ram, 0x4c6c64, 1) |  | (ram, 0x4c6c64, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4c6c5c | (ram, 0x327750, 8)() |  | (ram, 0x327750, 8) | inferred |
| 3 | 0x4c6c5c | (ram, 0xa81250, 4) = indirect((ram, 0xa81250, 4), (const, 0x19, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4), (const, 0x19, 4) | inferred |
| 4 | 0x4c6c5c | (ram, 0xa81258, 8) = indirect((ram, 0xa81258, 8), (const, 0x19, 4)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8), (const, 0x19, 4) | inferred |
| 5 | 0x4c6c5c | (ram, 0xa81268, 4) = indirect((ram, 0xa81268, 4), (const, 0x19, 4)) | (ram, 0xa81268, 4) | (ram, 0xa81268, 4), (const, 0x19, 4) | inferred |
| 6 | 0x4c6c60 | (ram, 0xa81250, 4) = copy((const, 0x0, 4)) | (ram, 0xa81250, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x4c6c64 | (ram, 0xa81250, 4) = phi((ram, 0xa81250, 4), (ram, 0xa81250, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4), (ram, 0xa81250, 4) | inferred |
| 8 | 0x4c6c78 | (ram, 0xa81258, 8) = copy((const, 0x0, 8)) | (ram, 0xa81258, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x4c6c7c | (ram, 0xa81268, 4) = copy((const, 0x0, 4)) | (ram, 0xa81268, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x4c6c84 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x4c6c84 | (ram, 0xa81250, 4) = copy((ram, 0xa81250, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4) | inferred |
| 12 | 0x4c6c84 | (ram, 0xa81258, 8) = copy((ram, 0xa81258, 8)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8) | inferred |
| 13 | 0x4c6c84 | (ram, 0xa81268, 4) = copy((ram, 0xa81268, 4)) | (ram, 0xa81268, 4) | (ram, 0xa81268, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6c40\n0x4c6c58"]
    BB1["Block 1\n0x4c6c5c\n0x4c6c60"]
    BB2["Block 2\n0x4c6c64\n0x4c6c84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c6c40 | 0x4c6c58 | 0 | 2 |
| 1 | 0x4c6c5c | 0x4c6c60 | 1 | 1 |
| 2 | 0x4c6c64 | 0x4c6c84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6c40\n0x4c6c5b"]
    BB1["Block 1\n0x4c6c5c\n0x4c6c63"]
    BB2["Block 2\n0x4c6c64\n0x4c6c87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c6c40 | 0x4c6c5b | 7 |
| 1 | 0x4c6c5c | 0x4c6c63 | 2 |
| 2 | 0x4c6c64 | 0x4c6c87 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327750, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    Clear_caller["Clear"]
    Clear_caller --> Clear
    ReleasePlayerConversation_callee["ReleasePlayerConversation"]
    Clear -->|"call"| ReleasePlayerConversation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clear` | `CPedToPlayerConversations` | `0x31f3f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleasePlayerConversation` | `CAEPedSpeechAudioEntity` | `0x327750` | `0x4c6c5c` | No | Yes | ReleasePlayerConversation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940aa8` | — | — | DATA | No | Yes |
| `0x31f3fc` | CPedToPlayerConversations::Clear | CPedToPlayerConversations | COMPUTED_CALL | Yes | Yes |
| `0x871aa8` | — | — | INDIRECTION | No | Yes |
| `0x8b4898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedToPlayerConversations::Clear | CPedToPlayerConversations | WRITE | Yes | Yes |

## Class Context: `CPedToPlayerConversations`

```mermaid
classDiagram
    class CPedToPlayerConversations {
        undefined ?
        Update()
        Clear()
        Clear()
        Update()
        EndConversation()
    }
    note "No inheritance relations found"
```

