# Function: `FUN_0145ca1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145ca1c` |
| **Signature** | `undefined FUN_0145ca1c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x145ca1c\n0x145ca2c"]
    BB1["Block 1\n0x145ca37\n0x145ca46"]
    BB2["Block 2\n0x145ca2e\n0x145ca35"]
    BB3["Block 3\n0x145ca49\n0x145ca4f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145ca1c | 0x145ca2c | 0 | 2 |
| 1 | 0x145ca37 | 0x145ca46 | 1 | 1 |
| 2 | 0x145ca2e | 0x145ca35 | 1 | 1 |
| 3 | 0x145ca49 | 0x145ca4f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145ca1c["FUN_0145ca1c"]
    FUN_0145ca5c_caller["FUN_0145ca5c"]
    FUN_0145ca5c_caller --> FUN_0145ca1c
    FUN_0145cbcc_caller["FUN_0145cbcc"]
    FUN_0145cbcc_caller --> FUN_0145ca1c
    FUN_0145c96c_caller["FUN_0145c96c"]
    FUN_0145c96c_caller --> FUN_0145ca1c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145ca5c` | `—` | `0x145ca5c` |
| `FUN_0145cbcc` | `—` | `0x145cbcc` |
| `FUN_0145c96c` | `—` | `0x145c96c` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c979` | FUN_0145c96c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ca68` | FUN_0145ca5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145cc29` | FUN_0145cbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145cc58` | FUN_0145cbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ccbb` | FUN_0145cbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ccd1` | FUN_0145cbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145cdd5` | FUN_0145cbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
