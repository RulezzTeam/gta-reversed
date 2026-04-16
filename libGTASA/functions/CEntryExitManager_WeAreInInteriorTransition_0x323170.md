# Function: `WeAreInInteriorTransition`

> **Qualified Name:** `CEntryExitManager::WeAreInInteriorTransition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323170` |
| **Signature** | `bool WeAreInInteriorTransition(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323170` .. `0x32317f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323170
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: bool WeAreInInteriorTransition(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WeAreInInteriorTransition @ 0x4cc064 | CEntryExitManager
 * TYPE: bool | bool
 */

bool CEntryExitManager::WeAreInInteriorTransition(void)

{
  bool bVar1;
  
  bVar1 = WeAreInInteriorTransition();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32317c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4cc064, 8)` | Direct function call |
| 1 | `0x32317c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323170 | — |
| stmt_0 | StmtNode | call | 0x32317c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4cc064, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32317c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32317c | (register, 0x4000, 1) = (ram, 0x4cc064, 8)() | (register, 0x4000, 1) | (ram, 0x4cc064, 8) | inferred |
| 1 | 0x32317c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323170\n0x32317c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323170 | 0x32317c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323170\n0x32317f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323170 | 0x32317f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cc064, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WeAreInInteriorTransition["WeAreInInteriorTransition"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> WeAreInInteriorTransition
    WeAreInInteriorTransition_callee["WeAreInInteriorTransition"]
    WeAreInInteriorTransition -->|"call"| WeAreInInteriorTransition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WeAreInInteriorTransition` | `CEntryExitManager` | `0x4cc064` | `0x32317c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c2d64` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CEntryExitManager::WeAreInInteriorTransition | CEntryExitManager | DATA | Yes | Yes |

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

