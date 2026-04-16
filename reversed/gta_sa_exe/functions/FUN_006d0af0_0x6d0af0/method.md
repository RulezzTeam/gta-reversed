# Function: `FUN_006d0af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0af0` |
| **Signature** | `undefined FUN_006d0af0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0af0\n0x6d0afa"]
    BB1["Block 1\n0x6d0aff\n0x6d0b01"]
    BB2["Block 2\n0x6d0afc\n0x6d0afe"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0af0 | 0x6d0afa | 0 | 2 |
| 1 | 0x6d0aff | 0x6d0b01 | 1 | 0 |
| 2 | 0x6d0afc | 0x6d0afe | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d0af0["FUN_006d0af0"]
    FUN_006dfc5d_caller["FUN_006dfc5d"]
    FUN_006dfc5d_caller --> FUN_006d0af0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006dfc5d` | `—` | `0x6dfc5d` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6dfef0` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
