# Function: `FUN_0145a94c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a94c` |
| **Signature** | `undefined FUN_0145a94c(void)` |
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
    BB0["Block 0\n0x145a94c\n0x145a969"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a94c | 0x145a969 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a94c["FUN_0145a94c"]
    FUN_0145a62c_caller["FUN_0145a62c"]
    FUN_0145a62c_caller --> FUN_0145a94c
    FUN_0145d8fc_caller["FUN_0145d8fc"]
    FUN_0145d8fc_caller --> FUN_0145a94c
    FUN_0145d4cc_caller["FUN_0145d4cc"]
    FUN_0145d4cc_caller --> FUN_0145a94c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a62c` | `—` | `0x145a62c` |
| `FUN_0145d8fc` | `—` | `0x145d8fc` |
| `FUN_0145d4cc` | `—` | `0x145d4cc` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a640` | FUN_0145a62c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d5e2` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d5fa` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d780` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d926` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d962` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d9cf` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
