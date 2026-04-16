# Function: `FUN_0072f480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f480` |
| **Signature** | `undefined FUN_0072f480(void)` |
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
    BB0["Block 0\n0x72f480\n0x72f496"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f480 | 0x72f496 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f180, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072f480["FUN_0072f480"]
    FUN_004c8bd0_caller["FUN_004c8bd0"]
    FUN_004c8bd0_caller --> FUN_0072f480
    FUN_0072f180_callee["FUN_0072f180"]
    FUN_0072f480 -->|"call"| FUN_0072f180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c8bd0` | `—` | `0x4c8bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f180` | `—` | `0x72f180` | `0x72f491` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c8be0` | FUN_004c8bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
