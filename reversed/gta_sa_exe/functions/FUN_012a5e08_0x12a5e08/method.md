# Function: `FUN_012a5e08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a5e08` |
| **Signature** | `undefined FUN_012a5e08(void)` |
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
    BB0["Block 0\n0x12a5e08\n0x12a5e18"]
    BB1["Block 1\n0x12a5e1d\n0x12a5e1f"]
    BB2["Block 2\n0x12a5e1a\n0x12a5e1c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a5e08 | 0x12a5e18 | 0 | 2 |
| 1 | 0x12a5e1d | 0x12a5e1f | 1 | 0 |
| 2 | 0x12a5e1a | 0x12a5e1c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_CS` | local | 1 |
| `in_EAX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a5e08["FUN_012a5e08"]
    FUN_012a5b00_caller["FUN_012a5b00"]
    FUN_012a5b00_caller --> FUN_012a5e08
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a5b00` | `—` | `0x12a5b00` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a5dec` | FUN_012a5b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
