# Function: `FUN_012a8380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a8380` |
| **Signature** | `undefined FUN_012a8380(void)` |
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
    BB0["Block 0\n0x12a8380\n0x12a8392"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a8380 | 0x12a8392 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a9080, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a8380["FUN_012a8380"]
    FUN_012a83d0_caller["FUN_012a83d0"]
    FUN_012a83d0_caller --> FUN_012a8380
    FUN_012a7be0_caller["FUN_012a7be0"]
    FUN_012a7be0_caller --> FUN_012a8380
    max_size_callee["max_size"]
    FUN_012a8380 -->|"call"| max_size_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a83d0` | `—` | `0x12a83d0` |
| `FUN_012a7be0` | `—` | `0x12a7be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `max_size` | `—` | `0x12a9080` | `0x12a838a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7c12` | FUN_012a7be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a843a` | FUN_012a83d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a847e` | FUN_012a83d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
