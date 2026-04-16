# Function: `FUN_0053fe70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53fe70` |
| **Signature** | `undefined FUN_0053fe70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x53fe70\n0x53fe78"]
    BB1["Block 1\n0x53fe7d\n0x53fe82"]
    BB2["Block 2\n0x53fe84\n0x53fe89"]
    BB3["Block 3\n0x53fe8f\n0x53fe8f"]
    BB4["Block 4\n0x53fe8b\n0x53fe8d"]
    BB5["Block 5\n0x53fe91\n0x53fe96"]
    BB6["Block 6\n0x53fe98\n0x53fe9d"]
    BB7["Block 7\n0x53fea3\n0x53fea3"]
    BB8["Block 8\n0x53fe9f\n0x53fea1"]
    BB9["Block 9\n0x53fea5\n0x53fea7"]
    BB10["Block 10\n0x53fea9\n0x53feab"]
    BB11["Block 11\n0x53feb3\n0x53feb5"]
    BB12["Block 12\n0x53fead\n0x53feb2"]
    BB13["Block 13\n0x53fe7a\n0x53fe7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53fe70 | 0x53fe78 | 0 | 2 |
| 1 | 0x53fe7d | 0x53fe82 | 1 | 2 |
| 2 | 0x53fe84 | 0x53fe89 | 1 | 2 |
| 3 | 0x53fe8f | 0x53fe8f | 2 | 1 |
| 4 | 0x53fe8b | 0x53fe8d | 1 | 1 |
| 5 | 0x53fe91 | 0x53fe96 | 2 | 2 |
| 6 | 0x53fe98 | 0x53fe9d | 1 | 2 |
| 7 | 0x53fea3 | 0x53fea3 | 2 | 1 |
| 8 | 0x53fe9f | 0x53fea1 | 1 | 1 |
| 9 | 0x53fea5 | 0x53fea7 | 2 | 2 |
| 10 | 0x53fea9 | 0x53feab | 1 | 2 |
| 11 | 0x53feb3 | 0x53feb5 | 2 | 0 |
| 12 | 0x53fead | 0x53feb2 | 1 | 0 |
| 13 | 0x53fe7a | 0x53fe7c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `bVar2` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |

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
    FUN_0053fe70["FUN_0053fe70"]
    FUN_0050a4f0_caller["FUN_0050a4f0"]
    FUN_0050a4f0_caller --> FUN_0053fe70
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0053fe70
    FUN_0067eb90_caller["FUN_0067eb90"]
    FUN_0067eb90_caller --> FUN_0053fe70
    FUN_006a3eb3_caller["FUN_006a3eb3"]
    FUN_006a3eb3_caller --> FUN_0053fe70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050a4f0` | `—` | `0x50a4f0` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_0067eb90` | `—` | `0x67eb90` |
| `FUN_006a3eb3` | `—` | `0x6a3eb3` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5272db` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527829` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a64f` | FUN_0050a4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3f94` | FUN_006a3eb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67eda6` | FUN_0067eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
