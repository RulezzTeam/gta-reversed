# Function: `ClearAllScriptFireFlags`

> **Qualified Name:** `CFireManager::ClearAllScriptFireFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319450` |
| **Signature** | `void ClearAllScriptFireFlags(CFireManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319450` .. `0x31945f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319450
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: void ClearAllScriptFireFlags(CFireManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearAllScriptFireFlags @ 0x5d5784 | CFireManager
 * TYPE: CFireManager * | CFireManager
 */

void __thiscall CFireManager::ClearAllScriptFireFlags(CFireManager *this)

{
  ClearAllScriptFireFlags(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31945c` | **CALL** | `` | `(ram, 0x5d5784, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31945c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319450 | — |
| stmt_0 | StmtNode | call | 0x31945c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d5784, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31945c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31945c | (ram, 0x5d5784, 8)((register, 0x4000, 8)) |  | (ram, 0x5d5784, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31945c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319450\n0x31945c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319450 | 0x31945c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319450\n0x31945f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319450 | 0x31945f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d5784, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAllScriptFireFlags["ClearAllScriptFireFlags"]
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> ClearAllScriptFireFlags
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> ClearAllScriptFireFlags
    ClearAllScriptFireFlags_callee["ClearAllScriptFireFlags"]
    ClearAllScriptFireFlags -->|"call"| ClearAllScriptFireFlags_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearAllScriptFireFlags` | `CFireManager` | `0x5d5784` | `0x31945c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0280` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508950` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CFireManager::ClearAllScriptFireFlags | CFireManager | DATA | Yes | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

