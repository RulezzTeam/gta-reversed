# Function: `FUN_0040178c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40178c` |
| **Signature** | `undefined FUN_0040178c(void)` |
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
    BB0["Block 0\n0x40178c\n0x401792"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40178c | 0x401792 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57c4f6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040178c["FUN_0040178c"]
    thunk_FUN_0040178c_caller["thunk_FUN_0040178c"]
    thunk_FUN_0040178c_caller --> FUN_0040178c
    FUN_0057c4f6_callee["FUN_0057c4f6"]
    FUN_0040178c -->|"call"| FUN_0057c4f6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0040178c` | `—` | `0x57c4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0057c4f6` | `—` | `0x57c4f6` | `0x401792` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57c4f1` | thunk_FUN_0040178c | — | UNCONDITIONAL_CALL | Yes | Yes |
