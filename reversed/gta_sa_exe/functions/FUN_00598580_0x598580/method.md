# Function: `FUN_00598580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598580` |
| **Signature** | `undefined FUN_00598580(void)` |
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
    BB0["Block 0\n0x598580\n0x598616"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598580 | 0x598616 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 6 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8de0, 8) |
| call_arg | callee: (ram, 0x4a8de0, 8) |
| call_arg | callee: (ram, 0x821e02, 8) |
| call_arg | callee: (ram, 0x4a8de0, 8) |
| call_arg | callee: (ram, 0x821e02, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00598580["FUN_00598580"]
    FUN_004a8de0_callee["FUN_004a8de0"]
    FUN_00598580 -->|"call"| FUN_004a8de0_callee
    FUN_004a8de0_callee["FUN_004a8de0"]
    FUN_00598580 -->|"call"| FUN_004a8de0_callee
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_00598580 -->|"call"| _eh_vector_destructor_iterator__callee
    FUN_004a8de0_callee["FUN_004a8de0"]
    FUN_00598580 -->|"call"| FUN_004a8de0_callee
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_00598580 -->|"call"| _eh_vector_destructor_iterator__callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8de0` | `—` | `0x4a8de0` | `0x5985ab` | No | No |  |
| `FUN_004a8de0` | `—` | `0x4a8de0` | `0x5985bb` | No | No |  |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x5985d8` | No | No |  |
| `FUN_004a8de0` | `—` | `0x4a8de0` | `0x5985e8` | No | No |  |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x598602` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x856655` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
