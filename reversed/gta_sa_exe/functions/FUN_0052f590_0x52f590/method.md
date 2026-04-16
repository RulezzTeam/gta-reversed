# Function: `FUN_0052f590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f590` |
| **Signature** | `undefined FUN_0052f590(void)` |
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
    BB0["Block 0\n0x52f590\n0x52f59d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f590 | 0x52f59d | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401d4a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052f590["FUN_0052f590"]
    FUN_0052f6f0_caller["FUN_0052f6f0"]
    FUN_0052f6f0_caller --> FUN_0052f590
    FUN_00401d4a_callee["FUN_00401d4a"]
    FUN_0052f590 -->|"call"| FUN_00401d4a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052f6f0` | `—` | `0x52f6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401d4a` | `—` | `0x401d4a` | `0x52f59d` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52f708` | FUN_0052f6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f713` | FUN_0052f6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f725` | FUN_0052f6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f730` | FUN_0052f6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f742` | FUN_0052f6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f74d` | FUN_0052f6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f766` | FUN_0052f6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f771` | FUN_0052f6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f77c` | FUN_0052f6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f787` | FUN_0052f6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f792` | FUN_0052f6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f79d` | FUN_0052f6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
