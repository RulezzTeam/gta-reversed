# Function: `FUN_00e3c2e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c2e0` |
| **Signature** | `undefined FUN_00e3c2e0(void)` |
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
    BB0["Block 0\n0xe3c2e0\n0xe3c2f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c2e0 | 0xe3c2f0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c2e0["FUN_00e3c2e0"]
    FUN_0113e610_caller["FUN_0113e610"]
    FUN_0113e610_caller --> FUN_00e3c2e0
    FUN_012a6ce0_caller["FUN_012a6ce0"]
    FUN_012a6ce0_caller --> FUN_00e3c2e0
    FUN_012a6340_caller["FUN_012a6340"]
    FUN_012a6340_caller --> FUN_00e3c2e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e610` | `—` | `0x113e610` |
| `FUN_012a6ce0` | `—` | `0x12a6ce0` |
| `FUN_012a6340` | `—` | `0x12a6340` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113e639` | FUN_0113e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a636d` | FUN_012a6340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6da5` | FUN_012a6ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6dc5` | FUN_012a6ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1539b60` | — | — | DATA | No | Yes |
| `0x1539b88` | — | — | DATA | No | Yes |
| `0x1539bb0` | — | — | DATA | No | Yes |
| `0x154cb40` | — | — | DATA | No | Yes |
