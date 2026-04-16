# Function: `RemoveCol`

> **Qualified Name:** `CColStore::RemoveCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3213c0` |
| **Signature** | `void RemoveCol(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3213c0` .. `0x3213cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3213c0
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void RemoveCol(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveCol @ 0x4a5688 | CColStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CColStore::RemoveCol(int32 index)

{
  RemoveCol(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3213cc` | **CALL** | `` | `(ram, 0x4a5688, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3213cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3213c0 | — |
| stmt_0 | StmtNode | call | 0x3213cc | 0 |
| expr_1 | ExprNode | None (ram, 0x4a5688, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3213cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3213cc | (ram, 0x4a5688, 8)((register, 0x4000, 4)) |  | (ram, 0x4a5688, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3213cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3213c0\n0x3213cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3213c0 | 0x3213cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3213c0\n0x3213cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3213c0 | 0x3213cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a5688, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCol["RemoveCol"]
    RemoveModel_caller["RemoveModel"]
    RemoveModel_caller --> RemoveCol
    RemoveCol_callee["RemoveCol"]
    RemoveCol -->|"call"| RemoveCol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveCol` | `CColStore` | `0x4a5688` | `0x3213cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x492210` | CStreaming::RemoveModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492400` | CStreaming::RemoveModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CColStore::RemoveCol | CColStore | DATA | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

