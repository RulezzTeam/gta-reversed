# Function: `FUN_00403cba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403cba` |
| **Signature** | `undefined FUN_00403cba(void)` |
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
    BB0["Block 0\n0x403cba\n0x403cc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403cba | 0x403cc0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52b505, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403cba["FUN_00403cba"]
    FUN_0052a012_caller["FUN_0052a012"]
    FUN_0052a012_caller --> FUN_00403cba
    FUN_0052b505_callee["FUN_0052b505"]
    FUN_00403cba -->|"call"| FUN_0052b505_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052a012` | `—` | `0x52a012` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052b505` | `—` | `0x52b505` | `0x403cc0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52b500` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
