# Function: `FUN_005984c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5984c0` |
| **Signature** | `undefined FUN_005984c0(void)` |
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
    BB0["Block 0\n0x5984c0\n0x59857c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5984c0 | 0x59857c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821d30, 8) |
| call_arg | callee: (ram, 0x4a8dd0, 8) |
| call_arg | callee: (ram, 0x821d30, 8) |
| call_arg | callee: (ram, 0x4a8dd0, 8) |
| call_arg | callee: (ram, 0x4a8dd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005984c0["FUN_005984c0"]
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_005984c0 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_004a8dd0_callee["FUN_004a8dd0"]
    FUN_005984c0 -->|"call"| FUN_004a8dd0_callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_005984c0 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_004a8dd0_callee["FUN_004a8dd0"]
    FUN_005984c0 -->|"call"| FUN_004a8dd0_callee
    FUN_004a8dd0_callee["FUN_004a8dd0"]
    FUN_005984c0 -->|"call"| FUN_004a8dd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x5984ef` | No | No |  |
| `FUN_004a8dd0` | `—` | `0x4a8dd0` | `0x598502` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x598524` | No | No |  |
| `FUN_004a8dd0` | `—` | `0x4a8dd0` | `0x598534` | No | No |  |
| `FUN_004a8dd0` | `—` | `0x4a8dd0` | `0x598544` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x84f745` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
