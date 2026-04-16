# Function: `RemoveRef`

> **Qualified Name:** `CColStore::RemoveRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325240` |
| **Signature** | `void RemoveRef(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325240` .. `0x32524f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325240
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void RemoveRef(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveRef @ 0x4a5850 | CColStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CColStore::RemoveRef(int32 index)

{
  RemoveRef(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32524c` | **CALL** | `` | `(ram, 0x4a5850, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32524c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325240 | — |
| stmt_0 | StmtNode | call | 0x32524c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a5850, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32524c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32524c | (ram, 0x4a5850, 8)((register, 0x4000, 4)) |  | (ram, 0x4a5850, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32524c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325240\n0x32524c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325240 | 0x32524c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325240\n0x32524f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325240 | 0x32524f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a5850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveRef["RemoveRef"]
    _CObject_caller["~CObject"]
    _CObject_caller --> RemoveRef
    RemoveRef_callee["RemoveRef"]
    RemoveRef -->|"call"| RemoveRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CObject` | `CObject` | `0x63bda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveRef` | `CColStore` | `0x4a5850` | `0x32524c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63be30` | CObject::~CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CColStore::RemoveRef | CColStore | DATA | Yes | Yes |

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

