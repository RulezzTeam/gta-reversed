# Function: `Process`

> **Qualified Name:** `CPedScriptedTaskRecord::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326cf0` |
| **Signature** | `void Process(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedScriptedTaskRecord` |
| **Class** | `CPedScriptedTaskRecord` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326cf0` .. `0x326cff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326cf0
 * Qualified namespace: CPedScriptedTaskRecord
 * Class / struct (namespace): CPedScriptedTaskRecord
 * Signature: void Process(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process @ 0x6c0080 | CPedScriptedTaskRecord
 */

void CPedScriptedTaskRecord::Process(void)

{
  Process();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326cfc` | **CALL** | `` | `(ram, 0x6c0080, 8)` | Direct function call |
| 1 | `0x326cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326cf0 | — |
| stmt_0 | StmtNode | call | 0x326cfc | 0 |
| expr_1 | ExprNode | None (ram, 0x6c0080, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326cfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326cfc | (ram, 0x6c0080, 8)() |  | (ram, 0x6c0080, 8) | inferred |
| 1 | 0x326cfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326cf0\n0x326cfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326cf0 | 0x326cfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326cf0\n0x326cff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326cf0 | 0x326cff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0080, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    ClearTasks_caller["ClearTasks"]
    ClearTasks_caller --> Process
    FlushImmediately_caller["FlushImmediately"]
    FlushImmediately_caller --> Process
    Process_caller["Process"]
    Process_caller --> Process
    Process_callee["Process"]
    Process -->|"call"| Process_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearTasks` | `CPedIntelligence` | `0x6bd0fc` |
| `FlushImmediately` | `CPedIntelligence` | `0x6bd2d0` |
| `Process` | `CWorld` | `0x60be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process` | `CPedScriptedTaskRecord` | `0x6c0080` | `0x326cfc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60c660` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd208` | CPedIntelligence::ClearTasks | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd43c` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPedScriptedTaskRecord::Process | CPedScriptedTaskRecord | DATA | Yes | Yes |

## Class Context: `CPedScriptedTaskRecord`

```mermaid
classDiagram
    class CPedScriptedTaskRecord {
        undefined ?
        GetVacantSlot()
        GetStatus()
        Process()
        GetStatus()
        GetRecordAssociatedWithEvent()
    }
    note "No inheritance relations found"
```

