# Function: `UpdateEachFrame`

> **Qualified Name:** `CWanted::UpdateEachFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ec90` |
| **Signature** | `void UpdateEachFrame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ec90` .. `0x32ec9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ec90
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void UpdateEachFrame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateEachFrame @ 0x606de4 | CWanted
 */

void CWanted::UpdateEachFrame(void)

{
  UpdateEachFrame();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ec9c` | **CALL** | `` | `(ram, 0x606de4, 8)` | Direct function call |
| 1 | `0x32ec9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32ec90 | — |
| stmt_0 | StmtNode | call | 0x32ec9c | 0 |
| expr_1 | ExprNode | None (ram, 0x606de4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ec9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ec9c | (ram, 0x606de4, 8)() |  | (ram, 0x606de4, 8) | inferred |
| 1 | 0x32ec9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec90\n0x32ec9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ec90 | 0x32ec9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec90\n0x32ec9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ec90 | 0x32ec9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x606de4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateEachFrame["UpdateEachFrame"]
    Process_caller["Process"]
    Process_caller --> UpdateEachFrame
    UpdateEachFrame_callee["UpdateEachFrame"]
    UpdateEachFrame -->|"call"| UpdateEachFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateEachFrame` | `CWanted` | `0x606de4` | `0x32ec9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6408` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CWanted::UpdateEachFrame | CWanted | DATA | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

