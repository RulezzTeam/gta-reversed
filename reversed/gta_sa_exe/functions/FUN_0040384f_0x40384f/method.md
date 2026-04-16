# Function: `FUN_0040384f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40384f` |
| **Signature** | `undefined FUN_0040384f(void)` |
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
    BB0["Block 0\n0x40384f\n0x403861"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40384f | 0x403861 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x634447, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040384f["FUN_0040384f"]
    FUN_00634440_caller["FUN_00634440"]
    FUN_00634440_caller --> FUN_0040384f
    None_callee[""]
    FUN_0040384f -->|"call"| None_callee
    None_callee[""]
    FUN_0040384f -->|"call"| None_callee
    FUN_00634447_callee["FUN_00634447"]
    FUN_0040384f -->|"call"| FUN_00634447_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00634440` | `—` | `0x634440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40385e` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40385e` | No | No |  |
| `FUN_00634447` | `—` | `0x634447` | `0x403861` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x634442` | FUN_00634440 | — | UNCONDITIONAL_CALL | Yes | Yes |
