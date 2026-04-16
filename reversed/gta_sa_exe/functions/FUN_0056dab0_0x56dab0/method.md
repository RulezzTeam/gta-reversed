# Function: `FUN_0056dab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56dab0` |
| **Signature** | `undefined FUN_0056dab0(void)` |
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
    BB0["Block 0\n0x56dab0\n0x56dab8"]
    BB1["Block 1\n0x56dabd\n0x56dac8"]
    BB2["Block 2\n0x56daba\n0x56dabc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56dab0 | 0x56dab8 | 0 | 2 |
| 1 | 0x56dabd | 0x56dac8 | 1 | 0 |
| 2 | 0x56daba | 0x56dabc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056dab0["FUN_0056dab0"]
    FUN_00586b00_caller["FUN_00586b00"]
    FUN_00586b00_caller --> FUN_0056dab0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00586b00` | `—` | `0x586b00` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47eea6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586b2f` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
