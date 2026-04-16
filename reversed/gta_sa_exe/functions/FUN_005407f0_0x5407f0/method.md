# Function: `FUN_005407f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5407f0` |
| **Signature** | `undefined FUN_005407f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5407f0\n0x5407f8"]
    BB1["Block 1\n0x5407fa\n0x540806"]
    BB2["Block 2\n0x540832\n0x540834"]
    BB3["Block 3\n0x54081b\n0x540820"]
    BB4["Block 4\n0x54082f\n0x540831"]
    BB5["Block 5\n0x540822\n0x540822"]
    BB6["Block 6\n0x54080d\n0x540812"]
    BB7["Block 7\n0x54082f\n0x540831"]
    BB8["Block 8\n0x540814\n0x540819"]
    BB9["Block 9\n0x540827\n0x540827"]
    BB10["Block 10\n0x540829\n0x54082e"]
    BB11["Block 11\n0x54082f\n0x540831"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB11
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5407f0 | 0x5407f8 | 0 | 2 |
| 1 | 0x5407fa | 0x540806 | 1 | 3 |
| 2 | 0x540832 | 0x540834 | 2 | 0 |
| 3 | 0x54081b | 0x540820 | 1 | 2 |
| 4 | 0x54082f | 0x540831 | 1 | 0 |
| 5 | 0x540822 | 0x540822 | 1 | 1 |
| 6 | 0x54080d | 0x540812 | 1 | 2 |
| 7 | 0x54082f | 0x540831 | 1 | 0 |
| 8 | 0x540814 | 0x540819 | 1 | 1 |
| 9 | 0x540827 | 0x540827 | 2 | 2 |
| 10 | 0x540829 | 0x54082e | 1 | 0 |
| 11 | 0x54082f | 0x540831 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005407f0["FUN_005407f0"]
    FUN_0060a610_caller["FUN_0060a610"]
    FUN_0060a610_caller --> FUN_005407f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060a610` | `—` | `0x60a610` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60a68d` | FUN_0060a610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691f11` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
