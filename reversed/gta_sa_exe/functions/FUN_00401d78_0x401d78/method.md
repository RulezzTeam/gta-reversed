# Function: `FUN_00401d78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401d78` |
| **Signature** | `undefined FUN_00401d78(void)` |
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
    BB0["Block 0\n0x401d78\n0x401d7f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401d78 | 0x401d7f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x640145, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401d78["FUN_00401d78"]
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_00401d78
    FUN_00640145_callee["FUN_00640145"]
    FUN_00401d78 -->|"call"| FUN_00640145_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063f970` | `—` | `0x63f970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00640145` | `—` | `0x640145` | `0x401d7f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x640140` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
