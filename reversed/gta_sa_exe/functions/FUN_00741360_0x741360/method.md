# Function: `FUN_00741360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741360` |
| **Signature** | `undefined FUN_00741360(void)` |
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
    BB0["Block 0\n0x741360\n0x741362"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741360 | 0x741362 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403c19, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00741360["FUN_00741360"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_00741360
    FUN_006d5110_caller["FUN_006d5110"]
    FUN_006d5110_caller --> FUN_00741360
    FUN_00403c19_callee["FUN_00403c19"]
    FUN_00741360 -->|"call"| FUN_00403c19_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_006d5110` | `—` | `0x6d5110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403c19` | `—` | `0x403c19` | `0x741362` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74265b` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742673` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742705` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742739` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74274e` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5261` | FUN_006d5110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d536d` | FUN_006d5110 | — | UNCONDITIONAL_CALL | Yes | Yes |
