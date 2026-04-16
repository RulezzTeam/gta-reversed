# Function: `FUN_004037cb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4037cb` |
| **Signature** | `undefined FUN_004037cb(void)` |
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
    BB0["Block 0\n0x4037cb\n0x4037db"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4037cb | 0x4037db | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d84f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004037cb["FUN_004037cb"]
    FUN_0053d840_caller["FUN_0053d840"]
    FUN_0053d840_caller --> FUN_004037cb
    FUN_0053d84f_callee["FUN_0053d84f"]
    FUN_004037cb -->|"call"| FUN_0053d84f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d840` | `—` | `0x53d840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053d84f` | `—` | `0x53d84f` | `0x4037db` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d84a` | FUN_0053d840 | — | UNCONDITIONAL_CALL | Yes | Yes |
