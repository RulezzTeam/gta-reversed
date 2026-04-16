# Function: `FUN_00e3c090`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c090` |
| **Signature** | `undefined FUN_00e3c090(void)` |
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
    BB0["Block 0\n0xe3c090\n0xe3c0a2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c090 | 0xe3c0a2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c090["FUN_00e3c090"]
    FUN_012aa110_caller["FUN_012aa110"]
    FUN_012aa110_caller --> FUN_00e3c090
    FUN_012aa2e0_caller["FUN_012aa2e0"]
    FUN_012aa2e0_caller --> FUN_00e3c090
    FUN_01097380_caller["FUN_01097380"]
    FUN_01097380_caller --> FUN_00e3c090
    FUN_012a71a0_caller["FUN_012a71a0"]
    FUN_012a71a0_caller --> FUN_00e3c090
    FUN_012a6c30_caller["FUN_012a6c30"]
    FUN_012a6c30_caller --> FUN_00e3c090
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_00e3c090 -->|"call"| FUN_012a75d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012aa110` | `—` | `0x12aa110` |
| `FUN_012aa2e0` | `—` | `0x12aa2e0` |
| `FUN_01097380` | `—` | `0x1097380` |
| `FUN_012a71a0` | `—` | `0x12a71a0` |
| `FUN_012a6c30` | `—` | `0x12a6c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0xe3c09a` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10973d6` | FUN_01097380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a71ef` | FUN_012a71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa17a` | FUN_012aa110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa190` | FUN_012aa110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa1a6` | FUN_012aa110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa1be` | FUN_012aa110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6c36` | FUN_012a6c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa2e6` | FUN_012aa2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
