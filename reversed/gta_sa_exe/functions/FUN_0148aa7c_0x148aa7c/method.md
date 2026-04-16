# Function: `FUN_0148aa7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148aa7c` |
| **Signature** | `undefined FUN_0148aa7c(void)` |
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
    BB0["Block 0\n0x148aa7c\n0x148aa9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148aa7c | 0x148aa9c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148541c, 8) |
| call_arg | callee: (ram, 0x148541c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148aa7c["FUN_0148aa7c"]
    FUN_0148a36c_caller["FUN_0148a36c"]
    FUN_0148a36c_caller --> FUN_0148aa7c
    FUN_0148541c_callee["FUN_0148541c"]
    FUN_0148aa7c -->|"call"| FUN_0148541c_callee
    FUN_0148541c_callee["FUN_0148541c"]
    FUN_0148aa7c -->|"call"| FUN_0148541c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a36c` | `—` | `0x148a36c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148541c` | `—` | `0x148541c` | `0x148aa89` | No | No |  |
| `FUN_0148541c` | `—` | `0x148541c` | `0x148aa94` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a43d` | FUN_0148a36c | — | UNCONDITIONAL_CALL | Yes | Yes |
