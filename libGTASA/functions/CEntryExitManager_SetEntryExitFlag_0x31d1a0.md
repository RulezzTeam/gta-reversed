# Function: `SetEntryExitFlag`

> **Qualified Name:** `CEntryExitManager::SetEntryExitFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d1a0` |
| **Signature** | `void SetEntryExitFlag(char * pName, uint32 flag, bool bSet)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d1a0` .. `0x31d1af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d1a0
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void SetEntryExitFlag(char * pName, uint32 flag, bool bSet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEntryExitFlag @ 0x4cb4f8 | CEntryExitManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char * | char
 * TYPE: bool | bool
 */

void CEntryExitManager::SetEntryExitFlag(char *pName,uint32 flag,bool bSet)

{
  SetEntryExitFlag(pName,flag,bSet);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d1ac` | **CALL** | `` | `(ram, 0x4cb4f8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31d1ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flag | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bSet | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint32 dword | 1 |
| pName | char * | 1 |
| bSet | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d1a0 | — |
| stmt_0 | StmtNode | call | 0x31d1ac | 0 |
| expr_1 | ExprNode | None (ram, 0x4cb4f8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d1ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d1ac | (ram, 0x4cb4f8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x4cb4f8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31d1ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d1a0\n0x31d1ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d1a0 | 0x31d1ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d1a0\n0x31d1af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d1a0 | 0x31d1af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | typedef uint32 dword |
| parameter | pName | char * |
| parameter | bSet | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cb4f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEntryExitFlag["SetEntryExitFlag"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> SetEntryExitFlag
    SetEntryExitFlag_callee["SetEntryExitFlag"]
    SetEntryExitFlag -->|"call"| SetEntryExitFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEntryExitFlag` | `CEntryExitManager` | `0x4cb4f8` | `0x31d1ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x508ad4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CEntryExitManager::SetEntryExitFlag | CEntryExitManager | DATA | Yes | Yes |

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

