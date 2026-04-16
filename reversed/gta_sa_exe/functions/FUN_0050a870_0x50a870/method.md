# Function: `FUN_0050a870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50a870` |
| **Signature** | `undefined FUN_0050a870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x50a870\n0x50a96c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50a870 | 0x50a96c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 6 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 11 |
| `pvStack_c` | local | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821e02, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x821e02, 8) |
| call_arg | callee: (ram, 0x821e02, 8) |
| call_arg | callee: (ram, 0x54f490, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050a870["FUN_0050a870"]
    FUN_00514010_caller["FUN_00514010"]
    FUN_00514010_caller --> FUN_0050a870
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_0050a870 -->|"call"| _eh_vector_destructor_iterator__callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0050a870 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0050a870 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0050a870 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0050a870 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0050a870 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0050a870 -->|"call"| FUN_0059acd0_callee
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_0050a870 -->|"call"| _eh_vector_destructor_iterator__callee
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_0050a870 -->|"call"| _eh_vector_destructor_iterator__callee
    FUN_0054f490_callee["FUN_0054f490"]
    FUN_0050a870 -->|"call"| FUN_0054f490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00514010` | `—` | `0x514010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x50a8b2` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x50a8c2` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x50a8d2` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x50a8e2` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x50a8f2` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x50a902` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x50a912` | No | No |  |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x50a92c` | No | No |  |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x50a949` | No | No |  |
| `FUN_0054f490` | `—` | `0x54f490` | `0x50a958` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x514013` | FUN_00514010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856415` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
