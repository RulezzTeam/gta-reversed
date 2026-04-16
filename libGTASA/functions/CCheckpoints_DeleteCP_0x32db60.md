# Function: `DeleteCP`

> **Qualified Name:** `CCheckpoints::DeleteCP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32db60` |
| **Signature** | `void DeleteCP(uint32 nIdentifier, uint16 nType)` |
| **Return Type** | `void` |
| **Namespace** | `CCheckpoints` |
| **Class** | `CCheckpoints` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32db60` .. `0x32db6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32db60
 * Qualified namespace: CCheckpoints
 * Class / struct (namespace): CCheckpoints
 * Signature: void DeleteCP(uint32 nIdentifier, uint16 nType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteCP @ 0x7e8b30 | CCheckpoints
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint16 word | typedef uint16 word
 */

void CCheckpoints::DeleteCP(uint32 nIdentifier,uint16 nType)

{
  DeleteCP(nIdentifier,nType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32db6c` | **CALL** | `` | `(ram, 0x7e8b30, 8), (register, 0x4000, 4), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x32db6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIdentifier | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| nType | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIdentifier | typedef uint32 dword | 1 |
| nType | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32db60 | — |
| stmt_0 | StmtNode | call | 0x32db6c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e8b30, 8), (register, 0x4000, 4), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | return | 0x32db6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32db6c | (ram, 0x7e8b30, 8)((register, 0x4000, 4), (register, 0x4008, 2)) |  | (ram, 0x7e8b30, 8), (register, 0x4000, 4), (register, 0x4008, 2) | inferred |
| 1 | 0x32db6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32db60\n0x32db6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32db60 | 0x32db6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32db60\n0x32db6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32db60 | 0x32db6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIdentifier | typedef uint32 dword |
| parameter | nType | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e8b30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteCP["DeleteCP"]
    RemoveScriptCheckpoint_caller["RemoveScriptCheckpoint"]
    RemoveScriptCheckpoint_caller --> DeleteCP
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> DeleteCP
    DeleteCP_callee["DeleteCP"]
    DeleteCP -->|"call"| DeleteCP_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveScriptCheckpoint` | `CTheScripts` | `0x526214` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteCP` | `CCheckpoints` | `0x7e8b30` | `0x32db6c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x526254` | CTheScripts::RemoveScriptCheckpoint | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529530` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CCheckpoints::DeleteCP | CCheckpoints | DATA | Yes | Yes |

## Class Context: `CCheckpoints`

```mermaid
classDiagram
    class CCheckpoints {
        undefined ?
        SetHeading()
        PlaceMarker()
        DeleteCP()
        UpdatePos()
        Init()
    }
    note "No inheritance relations found"
```

