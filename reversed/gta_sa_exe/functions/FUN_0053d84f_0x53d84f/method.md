# Function: `FUN_0053d84f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d84f` |
| **Signature** | `undefined FUN_0053d84f(void)` |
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
    BB0["Block 0\n0x53d84f\n0x53d864"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d84f | 0x53d864 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x619440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053d84f["FUN_0053d84f"]
    FUN_004037cb_caller["FUN_004037cb"]
    FUN_004037cb_caller --> FUN_0053d84f
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_0053d84f -->|"call"| FUN_007ee180_callee
    thunk_FUN_00745240_callee["thunk_FUN_00745240"]
    FUN_0053d84f -->|"call"| thunk_FUN_00745240_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004037cb` | `—` | `0x4037cb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x53d850` | No | No |  |
| `thunk_FUN_00745240` | `—` | `0x619440` | `0x53d85c` | No | Yes | FUN_00745240 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4037db` | FUN_004037cb | — | UNCONDITIONAL_CALL | Yes | Yes |
