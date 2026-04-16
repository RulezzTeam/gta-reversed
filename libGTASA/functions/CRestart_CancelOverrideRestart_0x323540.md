# Function: `CancelOverrideRestart`

> **Qualified Name:** `CRestart::CancelOverrideRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323540` |
| **Signature** | `void CancelOverrideRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323540` .. `0x32354f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323540
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void CancelOverrideRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelOverrideRestart @ 0x4ed310 | CRestart
 */

void CRestart::CancelOverrideRestart(void)

{
  CancelOverrideRestart();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32354c` | **CALL** | `` | `(ram, 0x4ed310, 8)` | Direct function call |
| 1 | `0x32354c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323540 | — |
| stmt_0 | StmtNode | call | 0x32354c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ed310, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32354c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32354c | (ram, 0x4ed310, 8)() |  | (ram, 0x4ed310, 8) | inferred |
| 1 | 0x32354c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323540\n0x32354c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323540 | 0x32354c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323540\n0x32354f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323540 | 0x32354f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ed310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CancelOverrideRestart["CancelOverrideRestart"]
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> CancelOverrideRestart
    CancelOverrideRestart_callee["CancelOverrideRestart"]
    CancelOverrideRestart -->|"call"| CancelOverrideRestart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelOverrideRestart` | `CRestart` | `0x4ed310` | `0x32354c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50f584` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CRestart::CancelOverrideRestart | CRestart | DATA | Yes | Yes |

## Class Context: `CRestart`

```mermaid
classDiagram
    class CRestart {
        undefined ?
        AddHospitalRestartPoint()
        AddPoliceRestartPoint()
        FindClosestPoliceRestartPoint()
        FindClosestHospitalRestartPoint()
        CancelOverrideRestart()
    }
    note "No inheritance relations found"
```

