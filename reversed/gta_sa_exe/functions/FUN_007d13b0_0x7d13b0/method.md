# Function: `FUN_007d13b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d13b0` |
| **Signature** | `undefined FUN_007d13b0(void)` |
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
    BB0["Block 0\n0x7d13b0\n0x7d13bc"]
    BB1["Block 1\n0x7d13cd\n0x7d13d2"]
    BB2["Block 2\n0x7d13be\n0x7d13cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d13b0 | 0x7d13bc | 0 | 2 |
| 1 | 0x7d13cd | 0x7d13d2 | 1 | 0 |
| 2 | 0x7d13be | 0x7d13cc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007d13b0["FUN_007d13b0"]
    FUN_007d4380_caller["FUN_007d4380"]
    FUN_007d4380_caller --> FUN_007d13b0
    FUN_007d06c0_caller["FUN_007d06c0"]
    FUN_007d06c0_caller --> FUN_007d13b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d4380` | `—` | `0x7d4380` |
| `FUN_007d06c0` | `—` | `0x7d06c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d06c6` | FUN_007d06c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4387` | FUN_007d4380 | — | UNCONDITIONAL_CALL | Yes | Yes |
