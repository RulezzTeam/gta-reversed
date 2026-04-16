# Function: `FUN_00401616`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401616` |
| **Signature** | `undefined FUN_00401616(void)` |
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
    BB0["Block 0\n0x401616\n0x40161c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401616 | 0x40161c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56f206, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401616["FUN_00401616"]
    thunk_FUN_00401616_caller["thunk_FUN_00401616"]
    thunk_FUN_00401616_caller --> FUN_00401616
    FUN_0056f206_callee["FUN_0056f206"]
    FUN_00401616 -->|"call"| FUN_0056f206_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00401616` | `—` | `0x56f200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056f206` | `—` | `0x56f206` | `0x40161c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56f201` | thunk_FUN_00401616 | — | UNCONDITIONAL_CALL | Yes | Yes |
