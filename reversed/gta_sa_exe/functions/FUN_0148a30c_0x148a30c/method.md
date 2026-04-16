# Function: `FUN_0148a30c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a30c` |
| **Signature** | `undefined FUN_0148a30c(void)` |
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
    BB0["Block 0\n0x148a30c\n0x148a321"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a30c | 0x148a321 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148a32c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a30c["FUN_0148a30c"]
    FUN_0148a14c_caller["FUN_0148a14c"]
    FUN_0148a14c_caller --> FUN_0148a30c
    FUN_0148a32c_callee["FUN_0148a32c"]
    FUN_0148a30c -->|"call"| FUN_0148a32c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a14c` | `—` | `0x148a14c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148a32c` | `—` | `0x148a32c` | `0x148a319` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a228` | FUN_0148a14c | — | UNCONDITIONAL_CALL | Yes | Yes |
