# Function: `FUN_0040649c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40649c` |
| **Signature** | `undefined FUN_0040649c(void)` |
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
    BB0["Block 0\n0x40649c\n0x4064a2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40649c | 0x4064a2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6acbcd, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040649c["FUN_0040649c"]
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_0040649c
    FUN_006acbcd_callee["FUN_006acbcd"]
    FUN_0040649c -->|"call"| FUN_006acbcd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006aab58` | `—` | `0x6aab58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006acbcd` | `—` | `0x6acbcd` | `0x4064a2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6acbc8` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
