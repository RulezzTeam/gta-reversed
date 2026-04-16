# Function: `RemoveEntity`

> **Qualified Name:** `CStreaming::RemoveEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328c40` |
| **Signature** | `void RemoveEntity(CLink<CEntity_*> * pLink)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328c40` .. `0x328c4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328c40
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveEntity(CLink<CEntity_*> * pLink)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveEntity @ 0x498e24 | CStreaming
 * TYPE: CLink<CEntity_*> * | CLink<CEntity_*>
 */

void CStreaming::RemoveEntity(CLink<CEntity_*> *pLink)

{
  RemoveEntity(pLink);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328c4c` | **CALL** | `` | `(ram, 0x498e24, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLink | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLink | CLink<CEntity_*> * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328c40 | — |
| stmt_0 | StmtNode | call | 0x328c4c | 0 |
| expr_1 | ExprNode | None (ram, 0x498e24, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328c4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328c4c | (ram, 0x498e24, 8)((register, 0x4000, 8)) |  | (ram, 0x498e24, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328c4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328c40\n0x328c4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328c40 | 0x328c4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328c40\n0x328c4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328c40 | 0x328c4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLink | CLink<CEntity_*> * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x498e24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveEntity["RemoveEntity"]
    DetachFromRwObject_caller["DetachFromRwObject"]
    DetachFromRwObject_caller --> RemoveEntity
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RemoveEntity
    RemoveEntity_callee["RemoveEntity"]
    RemoveEntity -->|"call"| RemoveEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DetachFromRwObject` | `CEntity` | `0x5cb5ac` |
| `DeleteRwObject` | `CEntity` | `0x5cb698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveEntity` | `CStreaming` | `0x498e24` | `0x328c4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb5dc` | CEntity::DetachFromRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb740` | CEntity::DeleteRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CStreaming::RemoveEntity | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

