# Function: `FUN_006dfc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dfc50` |
| **Signature** | `undefined FUN_006dfc50(void)` |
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
    BB0["Block 0\n0x6dfc50\n0x6dfc58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dfc50 | 0x6dfc58 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406886, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006dfc50["FUN_006dfc50"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006dfc50
    FUN_00406886_callee["FUN_00406886"]
    FUN_006dfc50 -->|"call"| FUN_00406886_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406886` | `—` | `0x406886` | `0x6dfc58` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b3271` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b329c` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b45c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
