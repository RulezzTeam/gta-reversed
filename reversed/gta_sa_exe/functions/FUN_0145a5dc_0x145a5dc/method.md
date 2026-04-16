# Function: `FUN_0145a5dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a5dc` |
| **Signature** | `undefined FUN_0145a5dc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145a5dc\n0x145a5ee"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a5dc | 0x145a5ee | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145a89c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a5dc["FUN_0145a5dc"]
    FUN_01458a8c_caller["FUN_01458a8c"]
    FUN_01458a8c_caller --> FUN_0145a5dc
    FUN_0145a89c_callee["FUN_0145a89c"]
    FUN_0145a5dc -->|"call"| FUN_0145a89c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01458a8c` | `—` | `0x1458a8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145a89c` | `—` | `0x145a89c` | `0x145a5e6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1458a96` | FUN_01458a8c | — | UNCONDITIONAL_CALL | Yes | Yes |
