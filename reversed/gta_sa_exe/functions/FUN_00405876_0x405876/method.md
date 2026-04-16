# Function: `FUN_00405876`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405876` |
| **Signature** | `undefined FUN_00405876(void)` |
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
    BB0["Block 0\n0x405876\n0x40587c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405876 | 0x40587c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6de886, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405876["FUN_00405876"]
    thunk_FUN_00405876_caller["thunk_FUN_00405876"]
    thunk_FUN_00405876_caller --> FUN_00405876
    FUN_006de886_callee["FUN_006de886"]
    FUN_00405876 -->|"call"| FUN_006de886_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00405876` | `—` | `0x6de880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006de886` | `—` | `0x6de886` | `0x40587c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6de881` | thunk_FUN_00405876 | — | UNCONDITIONAL_CALL | Yes | Yes |
