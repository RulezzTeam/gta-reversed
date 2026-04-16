# Function: `DeleteRwObjectsAfterDeath`

> **Qualified Name:** `CStreaming::DeleteRwObjectsAfterDeath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3265e0` |
| **Signature** | `void DeleteRwObjectsAfterDeath(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3265e0` .. `0x3265ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3265e0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void DeleteRwObjectsAfterDeath(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteRwObjectsAfterDeath @ 0x497760 | CStreaming
 * TYPE: CVector * | CVector
 */

void CStreaming::DeleteRwObjectsAfterDeath(CVector *posn)

{
  DeleteRwObjectsAfterDeath(posn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3265ec` | **CALL** | `` | `(ram, 0x497760, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3265ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3265e0 | — |
| stmt_0 | StmtNode | call | 0x3265ec | 0 |
| expr_1 | ExprNode | None (ram, 0x497760, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3265ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3265ec | (ram, 0x497760, 8)((register, 0x4000, 8)) |  | (ram, 0x497760, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3265ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3265e0\n0x3265ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3265e0 | 0x3265ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3265e0\n0x3265ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3265e0 | 0x3265ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x497760, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObjectsAfterDeath["DeleteRwObjectsAfterDeath"]
    SortOutStreamingAndMemory_caller["SortOutStreamingAndMemory"]
    SortOutStreamingAndMemory_caller --> DeleteRwObjectsAfterDeath
    DeleteRwObjectsAfterDeath_callee["DeleteRwObjectsAfterDeath"]
    DeleteRwObjectsAfterDeath -->|"call"| DeleteRwObjectsAfterDeath_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SortOutStreamingAndMemory` | `CGameLogic` | `0x4cd5b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteRwObjectsAfterDeath` | `CStreaming` | `0x497760` | `0x3265ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd5f0` | CGameLogic::SortOutStreamingAndMemory | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CStreaming::DeleteRwObjectsAfterDeath | CStreaming | DATA | Yes | Yes |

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

