# Function: `FUN_0148541c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148541c` |
| **Signature** | `undefined FUN_0148541c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148541c\n0x1485428"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148541c | 0x1485428 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148541c["FUN_0148541c"]
    FUN_0148aa7c_caller["FUN_0148aa7c"]
    FUN_0148aa7c_caller --> FUN_0148541c
    FUN_01485abc_caller["FUN_01485abc"]
    FUN_01485abc_caller --> FUN_0148541c
    FUN_0148651c_caller["FUN_0148651c"]
    FUN_0148651c_caller --> FUN_0148541c
    FUN_0148a36c_caller["FUN_0148a36c"]
    FUN_0148a36c_caller --> FUN_0148541c
    FUN_0148526c_caller["FUN_0148526c"]
    FUN_0148526c_caller --> FUN_0148541c
    FUN_0148976c_caller["FUN_0148976c"]
    FUN_0148976c_caller --> FUN_0148541c
    FUN_0148a14c_caller["FUN_0148a14c"]
    FUN_0148a14c_caller --> FUN_0148541c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148aa7c` | `—` | `0x148aa7c` |
| `FUN_01485abc` | `—` | `0x1485abc` |
| `FUN_0148651c` | `—` | `0x148651c` |
| `FUN_0148a36c` | `—` | `0x148a36c` |
| `FUN_0148526c` | `—` | `0x148526c` |
| `FUN_0148976c` | `—` | `0x148976c` |
| `FUN_0148a14c` | `—` | `0x148a14c` |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14852a3` | FUN_0148526c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485384` | FUN_0148526c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485ac6` | FUN_01485abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485adf` | FUN_01485abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148652b` | FUN_0148651c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486548` | FUN_0148651c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148983d` | FUN_0148976c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489851` | FUN_0148976c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a209` | FUN_0148a14c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a21d` | FUN_0148a14c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a451` | FUN_0148a36c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148aa89` | FUN_0148aa7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148aa94` | FUN_0148aa7c | — | UNCONDITIONAL_CALL | Yes | Yes |
