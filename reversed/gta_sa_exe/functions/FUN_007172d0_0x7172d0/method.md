# Function: `FUN_007172d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7172d0` |
| **Signature** | `undefined FUN_007172d0(void)` |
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
    BB0["Block 0\n0x7172d0\n0x7172d2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7172d0 | 0x7172d2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407485, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007172d0["FUN_007172d0"]
    FUN_007174f0_caller["FUN_007174f0"]
    FUN_007174f0_caller --> FUN_007172d0
    FUN_00407485_callee["FUN_00407485"]
    FUN_007172d0 -->|"call"| FUN_00407485_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007174f0` | `—` | `0x7174f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407485` | `—` | `0x407485` | `0x7172d2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x717567` | FUN_007174f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717658` | FUN_007174f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71774f` | FUN_007174f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
