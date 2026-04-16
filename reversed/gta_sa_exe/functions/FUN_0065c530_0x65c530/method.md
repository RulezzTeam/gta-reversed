# Function: `FUN_0065c530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c530` |
| **Signature** | `undefined FUN_0065c530(void)` |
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
    BB0["Block 0\n0x65c530\n0x65c532"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c530 | 0x65c532 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401d31, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065c530["FUN_0065c530"]
    FUN_0065c680_caller["FUN_0065c680"]
    FUN_0065c680_caller --> FUN_0065c530
    FUN_00401d31_callee["FUN_00401d31"]
    FUN_0065c530 -->|"call"| FUN_00401d31_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065c680` | `—` | `0x65c680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401d31` | `—` | `0x401d31` | `0x65c532` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c6b2` | FUN_0065c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c6d5` | FUN_0065c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c76f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
