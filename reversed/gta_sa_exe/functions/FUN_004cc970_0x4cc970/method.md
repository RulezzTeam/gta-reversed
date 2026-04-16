# Function: `FUN_004cc970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc970` |
| **Signature** | `undefined FUN_004cc970(void)` |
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
    BB0["Block 0\n0x4cc970\n0x4cc973"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc970 | 0x4cc973 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4059b5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cc970["FUN_004cc970"]
    FUN_007f8a90_caller["FUN_007f8a90"]
    FUN_007f8a90_caller --> FUN_004cc970
    FUN_007f8640_caller["FUN_007f8640"]
    FUN_007f8640_caller --> FUN_004cc970
    FUN_007f8300_caller["FUN_007f8300"]
    FUN_007f8300_caller --> FUN_004cc970
    FUN_004059b5_callee["FUN_004059b5"]
    FUN_004cc970 -->|"call"| FUN_004059b5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f8a90` | `—` | `0x7f8a90` |
| `FUN_007f8640` | `—` | `0x7f8640` |
| `FUN_007f8300` | `—` | `0x7f8300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004059b5` | `—` | `0x4059b5` | `0x4cc973` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8714` | FUN_007f8640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f881b` | FUN_007f8640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8bca` | FUN_007f8a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8cdd` | FUN_007f8a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f83f3` | FUN_007f8300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f79e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7bab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9299` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9463` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f97db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9a5f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9b8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8253` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
