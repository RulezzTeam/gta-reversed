# Function: `FUN_0053ff90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ff90` |
| **Signature** | `undefined FUN_0053ff90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x53ff90\n0x53ff98"]
    BB1["Block 1\n0x53ff9a\n0x53ffa8"]
    BB2["Block 2\n0x53ffbb\n0x53ffc0"]
    BB3["Block 3\n0x53ffb6\n0x53ffba"]
    BB4["Block 4\n0x53ffc2\n0x53ffca"]
    BB5["Block 5\n0x53ffcc\n0x53ffd1"]
    BB6["Block 6\n0x53ffd3\n0x53ffd7"]
    BB7["Block 7\n0x53ffaa\n0x53ffad"]
    BB8["Block 8\n0x53ffaf\n0x53ffb4"]
    BB9["Block 9\n0x53ffb6\n0x53ffba"]
    BB10["Block 10\n0x53ffd8\n0x53ffdb"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ff90 | 0x53ff98 | 0 | 2 |
| 1 | 0x53ff9a | 0x53ffa8 | 1 | 2 |
| 2 | 0x53ffbb | 0x53ffc0 | 1 | 2 |
| 3 | 0x53ffb6 | 0x53ffba | 1 | 0 |
| 4 | 0x53ffc2 | 0x53ffca | 1 | 2 |
| 5 | 0x53ffcc | 0x53ffd1 | 1 | 2 |
| 6 | 0x53ffd3 | 0x53ffd7 | 1 | 0 |
| 7 | 0x53ffaa | 0x53ffad | 1 | 2 |
| 8 | 0x53ffaf | 0x53ffb4 | 1 | 2 |
| 9 | 0x53ffb6 | 0x53ffba | 1 | 0 |
| 10 | 0x53ffd8 | 0x53ffdb | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053ff90["FUN_0053ff90"]
    FUN_00729b7b_caller["FUN_00729b7b"]
    FUN_00729b7b_caller --> FUN_0053ff90
    FUN_0056ec80_caller["FUN_0056ec80"]
    FUN_0056ec80_caller --> FUN_0053ff90
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_0053ff90
    FUN_006e3440_caller["FUN_006e3440"]
    FUN_006e3440_caller --> FUN_0053ff90
    FUN_006a3eb3_caller["FUN_006a3eb3"]
    FUN_006a3eb3_caller --> FUN_0053ff90
    FUN_00741fdd_caller["FUN_00741fdd"]
    FUN_00741fdd_caller --> FUN_0053ff90
    FUN_0073f400_caller["FUN_0073f400"]
    FUN_0073f400_caller --> FUN_0053ff90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00729b7b` | `—` | `0x729b7b` |
| `FUN_0056ec80` | `—` | `0x56ec80` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_006e3440` | `—` | `0x6e3440` |
| `FUN_006a3eb3` | `—` | `0x6a3eb3` |
| `FUN_00741fdd` | `—` | `0x741fdd` |
| `FUN_0073f400` | `—` | `0x73f400` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a189` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3f66` | FUN_006a3eb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729e2b` | FUN_00729b7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74206b` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742078` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e347e` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e34a8` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3782` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e37b0` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f442` | FUN_0073f400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ed77` | FUN_0056ec80 | — | UNCONDITIONAL_CALL | Yes | Yes |
