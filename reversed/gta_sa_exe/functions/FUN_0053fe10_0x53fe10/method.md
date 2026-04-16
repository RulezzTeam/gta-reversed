# Function: `FUN_0053fe10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53fe10` |
| **Signature** | `undefined FUN_0053fe10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x53fe10\n0x53fe18"]
    BB1["Block 1\n0x53fe1a\n0x53fe21"]
    BB2["Block 2\n0x53fe23\n0x53fe28"]
    BB3["Block 3\n0x53fe2a\n0x53fe31"]
    BB4["Block 4\n0x53fe33\n0x53fe37"]
    BB5["Block 5\n0x53fe3c\n0x53fe3f"]
    BB6["Block 6\n0x53fe41\n0x53fe44"]
    BB7["Block 7\n0x53fe4c\n0x53fe4e"]
    BB8["Block 8\n0x53fe46\n0x53fe4b"]
    BB9["Block 9\n0x53fe39\n0x53fe3b"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53fe10 | 0x53fe18 | 0 | 2 |
| 1 | 0x53fe1a | 0x53fe21 | 1 | 2 |
| 2 | 0x53fe23 | 0x53fe28 | 1 | 2 |
| 3 | 0x53fe2a | 0x53fe31 | 2 | 2 |
| 4 | 0x53fe33 | 0x53fe37 | 1 | 2 |
| 5 | 0x53fe3c | 0x53fe3f | 2 | 2 |
| 6 | 0x53fe41 | 0x53fe44 | 1 | 2 |
| 7 | 0x53fe4c | 0x53fe4e | 2 | 0 |
| 8 | 0x53fe46 | 0x53fe4b | 1 | 0 |
| 9 | 0x53fe39 | 0x53fe3b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |
| `sVar1` | local | 1 |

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
    FUN_0053fe10["FUN_0053fe10"]
    FUN_0050a4f0_caller["FUN_0050a4f0"]
    FUN_0050a4f0_caller --> FUN_0053fe10
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0053fe10
    FUN_0067eb90_caller["FUN_0067eb90"]
    FUN_0067eb90_caller --> FUN_0053fe10
    FUN_006a3eb3_caller["FUN_006a3eb3"]
    FUN_006a3eb3_caller --> FUN_0053fe10
    FUN_00741fdd_caller["FUN_00741fdd"]
    FUN_00741fdd_caller --> FUN_0053fe10
    FUN_006d85f6_caller["FUN_006d85f6"]
    FUN_006d85f6_caller --> FUN_0053fe10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050a4f0` | `—` | `0x50a4f0` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_0067eb90` | `—` | `0x67eb90` |
| `FUN_006a3eb3` | `—` | `0x6a3eb3` |
| `FUN_00741fdd` | `—` | `0x741fdd` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527305` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52788f` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a68e` | FUN_0050a4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3f85` | FUN_006a3eb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ee2c` | FUN_0067eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4b24` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb1fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74214f` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da338` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da435` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
