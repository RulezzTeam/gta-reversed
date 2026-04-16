# Function: `FUN_01467abc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467abc` |
| **Signature** | `undefined FUN_01467abc(void)` |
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
    BB0["Block 0\n0x1467abc\n0x1467acc"]
    BB1["Block 1\n0x1467ad7\n0x1467ae6"]
    BB2["Block 2\n0x1467ace\n0x1467ad5"]
    BB3["Block 3\n0x1467ae9\n0x1467aef"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1467abc | 0x1467acc | 0 | 2 |
| 1 | 0x1467ad7 | 0x1467ae6 | 1 | 1 |
| 2 | 0x1467ace | 0x1467ad5 | 1 | 1 |
| 3 | 0x1467ae9 | 0x1467aef | 2 | 0 |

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
    FUN_01467abc["FUN_01467abc"]
    FUN_0145f84c_caller["FUN_0145f84c"]
    FUN_0145f84c_caller --> FUN_01467abc
    FUN_0147212c_caller["FUN_0147212c"]
    FUN_0147212c_caller --> FUN_01467abc
    FUN_0147221c_caller["FUN_0147221c"]
    FUN_0147221c_caller --> FUN_01467abc
    FUN_0145fcec_caller["FUN_0145fcec"]
    FUN_0145fcec_caller --> FUN_01467abc
    FUN_014723ec_caller["FUN_014723ec"]
    FUN_014723ec_caller --> FUN_01467abc
    FUN_0146004c_caller["FUN_0146004c"]
    FUN_0146004c_caller --> FUN_01467abc
    FUN_0145fbcc_caller["FUN_0145fbcc"]
    FUN_0145fbcc_caller --> FUN_01467abc
    FUN_0146753c_caller["FUN_0146753c"]
    FUN_0146753c_caller --> FUN_01467abc
    FUN_0145fa7c_caller["FUN_0145fa7c"]
    FUN_0145fa7c_caller --> FUN_01467abc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145f84c` | `—` | `0x145f84c` |
| `FUN_0147212c` | `—` | `0x147212c` |
| `FUN_0147221c` | `—` | `0x147221c` |
| `FUN_0145fcec` | `—` | `0x145fcec` |
| `FUN_014723ec` | `—` | `0x14723ec` |
| `FUN_0146004c` | `—` | `0x146004c` |
| `FUN_0145fbcc` | `—` | `0x145fbcc` |
| `FUN_0146753c` | `—` | `0x146753c` |
| `FUN_0145fa7c` | `—` | `0x145fa7c` |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146754c` | FUN_0146753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472139` | FUN_0147212c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472228` | FUN_0147221c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147243d` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472463` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14724a5` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14724b5` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472562` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fbd9` | FUN_0145fbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fcf8` | FUN_0145fcec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460098` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14600be` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460100` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460110` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14601c0` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f927` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f950` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f976` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f99c` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f9cb` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f9e6` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145faf8` | FUN_0145fa7c | — | UNCONDITIONAL_CALL | Yes | Yes |
