# Function: `FUN_006e3f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3f20` |
| **Signature** | `undefined FUN_006e3f20(void)` |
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
    BB0["Block 0\n0x6e3f20\n0x6e3f89"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3f20 | 0x6e3f89 | 0 | 0 |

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
| call_arg | callee: (ram, 0x4a8de0, 8) |
| call_arg | callee: (ram, 0x4a8de0, 8) |
| call_arg | callee: (ram, 0x821e02, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e3f20["FUN_006e3f20"]
    FUN_004a8de0_callee["FUN_004a8de0"]
    FUN_006e3f20 -->|"call"| FUN_004a8de0_callee
    FUN_004a8de0_callee["FUN_004a8de0"]
    FUN_006e3f20 -->|"call"| FUN_004a8de0_callee
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_006e3f20 -->|"call"| _eh_vector_destructor_iterator__callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8de0` | `—` | `0x4a8de0` | `0x6e3f4b` | No | No |  |
| `FUN_004a8de0` | `—` | `0x4a8de0` | `0x6e3f5b` | No | No |  |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x6e3f75` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x856a85` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
