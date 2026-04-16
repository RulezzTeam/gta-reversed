# Function: `FUN_0040394c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40394c` |
| **Signature** | `undefined FUN_0040394c(void)` |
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
    BB0["Block 0\n0x40394c\n0x403951"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40394c | 0x403951 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6006cb, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040394c["FUN_0040394c"]
    FUN_006006b0_caller["FUN_006006b0"]
    FUN_006006b0_caller --> FUN_0040394c
    thunk_FUN_006006d0_callee["thunk_FUN_006006d0"]
    FUN_0040394c -->|"call"| thunk_FUN_006006d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006006b0` | `—` | `0x6006b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_006006d0` | `—` | `0x6006cb` | `0x403951` | No | Yes | FUN_006006d0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6006c6` | FUN_006006b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
