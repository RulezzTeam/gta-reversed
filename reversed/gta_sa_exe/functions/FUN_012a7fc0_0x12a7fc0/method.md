# Function: `FUN_012a7fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7fc0` |
| **Signature** | `undefined FUN_012a7fc0(void)` |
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
    BB0["Block 0\n0x12a7fc0\n0x12a7fd2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7fc0 | 0x12a7fd2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a9030, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7fc0["FUN_012a7fc0"]
    FUN_012a7fe0_caller["FUN_012a7fe0"]
    FUN_012a7fe0_caller --> FUN_012a7fc0
    FUN_012a7980_caller["FUN_012a7980"]
    FUN_012a7980_caller --> FUN_012a7fc0
    max_size_callee["max_size"]
    FUN_012a7fc0 -->|"call"| max_size_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7fe0` | `—` | `0x12a7fe0` |
| `FUN_012a7980` | `—` | `0x12a7980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `max_size` | `—` | `0x12a9030` | `0x12a7fca` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a79b2` | FUN_012a7980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8048` | FUN_012a7fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a807d` | FUN_012a7fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
