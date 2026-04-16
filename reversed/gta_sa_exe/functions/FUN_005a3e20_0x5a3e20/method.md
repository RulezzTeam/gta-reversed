# Function: `FUN_005a3e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a3e20` |
| **Signature** | `undefined FUN_005a3e20(void)` |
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
    BB0["Block 0\n0x5a3e20\n0x5a3e9d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a3e20 | 0x5a3e9d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821d30, 8) |
| call_arg | callee: (ram, 0x821d30, 8) |
| call_arg | callee: (ram, 0x4a8dd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a3e20["FUN_005a3e20"]
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_005a3e20 -->|"call"| _eh_vector_constructor_iterator__callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_005a3e20 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_004a8dd0_callee["FUN_004a8dd0"]
    FUN_005a3e20 -->|"call"| FUN_004a8dd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x5a3e52` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x5a3e77` | No | No |  |
| `FUN_004a8dd0` | `—` | `0x4a8dd0` | `0x5a3e87` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x84fdc5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
