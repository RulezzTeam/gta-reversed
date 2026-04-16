# Function: `RestoreClock`

> **Qualified Name:** `CClock::RestoreClock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31afc0` |
| **Signature** | `void RestoreClock(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClock` |
| **Class** | `CClock` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31afc0` .. `0x31afcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31afc0
 * Qualified namespace: CClock
 * Class / struct (namespace): CClock
 * Signature: void RestoreClock(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RestoreClock @ 0x5c22a8 | CClock
 */

void CClock::RestoreClock(void)

{
  RestoreClock();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31afcc` | **CALL** | `` | `(ram, 0x5c22a8, 8)` | Direct function call |
| 1 | `0x31afcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31afc0 | — |
| stmt_0 | StmtNode | call | 0x31afcc | 0 |
| expr_1 | ExprNode | None (ram, 0x5c22a8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31afcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31afcc | (ram, 0x5c22a8, 8)() |  | (ram, 0x5c22a8, 8) | inferred |
| 1 | 0x31afcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31afc0\n0x31afcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31afc0 | 0x31afcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31afc0\n0x31afcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31afc0 | 0x31afcf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c22a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestoreClock["RestoreClock"]
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> RestoreClock
    RestoreClock_callee["RestoreClock"]
    RestoreClock -->|"call"| RestoreClock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RestoreClock` | `CClock` | `0x5c22a8` | `0x31afcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x510154` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CClock::RestoreClock | CClock | DATA | Yes | Yes |

## Class Context: `CClock`

```mermaid
classDiagram
    class CClock {
        undefined ?
        RestoreClock()
        Update()
        SetGameClock()
        OffsetClockByADay()
        GetIsTimeInRange()
    }
    note "No inheritance relations found"
```

