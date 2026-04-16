# Function: `FUN_004adbf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4adbf0` |
| **Signature** | `undefined FUN_004adbf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4adbf0\n0x4adbfa"]
    BB1["Block 1\n0x4adbfc\n0x4adc02"]
    BB2["Block 2\n0x4adc09\n0x4adc0b"]
    BB3["Block 3\n0x4adc04\n0x4adc06"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4adbf0 | 0x4adbfa | 0 | 2 |
| 1 | 0x4adbfc | 0x4adc02 | 1 | 2 |
| 2 | 0x4adc09 | 0x4adc0b | 2 | 0 |
| 3 | 0x4adc04 | 0x4adc06 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004adbf0["FUN_004adbf0"]
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_004adbf0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c0170` | `—` | `0x4c0170` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c01f0` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c065e` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
