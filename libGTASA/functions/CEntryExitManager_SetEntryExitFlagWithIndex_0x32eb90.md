# Function: `SetEntryExitFlagWithIndex`

> **Qualified Name:** `CEntryExitManager::SetEntryExitFlagWithIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eb90` |
| **Signature** | `void SetEntryExitFlagWithIndex(int32 index, uint32 flag, bool bSet)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eb90` .. `0x32eb9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eb90
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void SetEntryExitFlagWithIndex(int32 index, uint32 flag, bool bSet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEntryExitFlagWithIndex @ 0x4cb600 | CEntryExitManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

void CEntryExitManager::SetEntryExitFlagWithIndex(int32 index,uint32 flag,bool bSet)

{
  SetEntryExitFlagWithIndex(index,flag,bSet);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eb9c` | **CALL** | `` | `(ram, 0x4cb600, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32eb9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bSet | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| flag | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| bSet | bool | 1 |
| flag | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eb90 | — |
| stmt_0 | StmtNode | call | 0x32eb9c | 0 |
| expr_1 | ExprNode | None (ram, 0x4cb600, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32eb9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eb9c | (ram, 0x4cb600, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x4cb600, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32eb9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb90\n0x32eb9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eb90 | 0x32eb9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb90\n0x32eb9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eb90 | 0x32eb9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | bSet | bool |
| parameter | flag | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cb600, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEntryExitFlagWithIndex["SetEntryExitFlagWithIndex"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> SetEntryExitFlagWithIndex
    SetEntryExitFlagWithIndex_callee["SetEntryExitFlagWithIndex"]
    SetEntryExitFlagWithIndex -->|"call"| SetEntryExitFlagWithIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEntryExitFlagWithIndex` | `CEntryExitManager` | `0x4cb600` | `0x32eb9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5092c4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEntryExitManager::SetEntryExitFlagWithIndex | CEntryExitManager | DATA | Yes | Yes |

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

