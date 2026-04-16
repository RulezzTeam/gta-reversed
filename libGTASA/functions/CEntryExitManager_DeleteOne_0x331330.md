# Function: `DeleteOne`

> **Qualified Name:** `CEntryExitManager::DeleteOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331330` |
| **Signature** | `void DeleteOne(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331330` .. `0x33133f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331330
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void DeleteOne(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteOne @ 0x4ca134 | CEntryExitManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CEntryExitManager::DeleteOne(int32 index)

{
  DeleteOne(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33133c` | **CALL** | `` | `(ram, 0x4ca134, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x33133c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x331330 | — |
| stmt_0 | StmtNode | call | 0x33133c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ca134, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33133c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33133c | (ram, 0x4ca134, 8)((register, 0x4000, 4)) |  | (ram, 0x4ca134, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x33133c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331330\n0x33133c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331330 | 0x33133c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331330\n0x33133f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331330 | 0x33133f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ca134, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteOne["DeleteOne"]
    DestroyEffects_caller["DestroyEffects"]
    DestroyEffects_caller --> DeleteOne
    DeleteOne_callee["DeleteOne"]
    DeleteOne -->|"call"| DeleteOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DestroyEffects` | `CEntity` | `0x5cb0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteOne` | `CEntryExitManager` | `0x4ca134` | `0x33133c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb24c` | CEntity::DestroyEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CEntryExitManager::DeleteOne | CEntryExitManager | DATA | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

