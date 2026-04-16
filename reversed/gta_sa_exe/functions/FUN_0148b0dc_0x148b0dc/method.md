# Function: `FUN_0148b0dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148b0dc` |
| **Signature** | `undefined FUN_0148b0dc(void)` |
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
    BB0["Block 0\n0x148b0dc\n0x148b0ee"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148b0dc | 0x148b0ee | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148b0fc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148b0dc["FUN_0148b0dc"]
    FUN_0148b0bc_caller["FUN_0148b0bc"]
    FUN_0148b0bc_caller --> FUN_0148b0dc
    FUN_0148b0fc_callee["FUN_0148b0fc"]
    FUN_0148b0dc -->|"call"| FUN_0148b0fc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148b0bc` | `—` | `0x148b0bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148b0fc` | `—` | `0x148b0fc` | `0x148b0e6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148b0c6` | FUN_0148b0bc | — | UNCONDITIONAL_CALL | Yes | Yes |
