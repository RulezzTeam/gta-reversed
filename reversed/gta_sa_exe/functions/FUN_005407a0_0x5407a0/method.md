# Function: `FUN_005407a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5407a0` |
| **Signature** | `undefined FUN_005407a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5407a0\n0x5407a8"]
    BB1["Block 1\n0x5407aa\n0x5407b6"]
    BB2["Block 2\n0x5407c6\n0x5407ce"]
    BB3["Block 3\n0x5407bd\n0x5407c5"]
    BB4["Block 4\n0x5407cf\n0x5407d1"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5407a0 | 0x5407a8 | 0 | 2 |
| 1 | 0x5407aa | 0x5407b6 | 1 | 3 |
| 2 | 0x5407c6 | 0x5407ce | 1 | 0 |
| 3 | 0x5407bd | 0x5407c5 | 1 | 0 |
| 4 | 0x5407cf | 0x5407d1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005407a0["FUN_005407a0"]
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> FUN_005407a0
    FUN_00687530_caller["FUN_00687530"]
    FUN_00687530_caller --> FUN_005407a0
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_005407a0
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> FUN_005407a0
    FUN_0060a610_caller["FUN_0060a610"]
    FUN_0060a610_caller --> FUN_005407a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_00687530` | `—` | `0x687530` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_0060a610` | `—` | `0x60a610` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685f7f` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688654` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a6d6` | FUN_0060a610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d4f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68791d` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687969` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687ad0` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687ae3` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688009` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68832e` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
