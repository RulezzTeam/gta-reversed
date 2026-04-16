# Function: `AllRespraysCloseOrOpen`

> **Qualified Name:** `CGarages::AllRespraysCloseOrOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a590` |
| **Signature** | `void AllRespraysCloseOrOpen(bool bOpen)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a590` .. `0x31a59f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a590
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void AllRespraysCloseOrOpen(bool bOpen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllRespraysCloseOrOpen @ 0x4dabc8 | CGarages
 * TYPE: bool | bool
 */

void CGarages::AllRespraysCloseOrOpen(bool bOpen)

{
  AllRespraysCloseOrOpen(bOpen);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a59c` | **CALL** | `` | `(ram, 0x4dabc8, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31a59c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bOpen | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bOpen | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a590 | — |
| stmt_0 | StmtNode | call | 0x31a59c | 0 |
| expr_1 | ExprNode | None (ram, 0x4dabc8, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31a59c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a59c | (ram, 0x4dabc8, 8)((register, 0x4000, 1)) |  | (ram, 0x4dabc8, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31a59c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a590\n0x31a59c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a590 | 0x31a59c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a590\n0x31a59f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a590 | 0x31a59f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bOpen | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dabc8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllRespraysCloseOrOpen["AllRespraysCloseOrOpen"]
    Process_caller["Process"]
    Process_caller --> AllRespraysCloseOrOpen
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> AllRespraysCloseOrOpen
    AllRespraysCloseOrOpen_callee["AllRespraysCloseOrOpen"]
    AllRespraysCloseOrOpen -->|"call"| AllRespraysCloseOrOpen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x4efc7c` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllRespraysCloseOrOpen` | `CGarages` | `0x4dabc8` | `0x31a59c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efda8` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b330` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CGarages::AllRespraysCloseOrOpen | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

