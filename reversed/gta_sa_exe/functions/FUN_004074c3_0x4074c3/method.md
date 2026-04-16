# Function: `FUN_004074c3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4074c3` |
| **Signature** | `undefined FUN_004074c3(void)` |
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
    BB0["Block 0\n0x4074c3\n0x4074ca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4074c3 | 0x4074ca | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1622, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004074c3["FUN_004074c3"]
    FUN_006d1610_caller["FUN_006d1610"]
    FUN_006d1610_caller --> FUN_004074c3
    FUN_006d1622_callee["FUN_006d1622"]
    FUN_004074c3 -->|"call"| FUN_006d1622_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d1610` | `—` | `0x6d1610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1622` | `—` | `0x6d1622` | `0x4074ca` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d161d` | FUN_006d1610 | — | UNCONDITIONAL_CALL | Yes | Yes |
