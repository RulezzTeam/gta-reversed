# Function: `FUN_0053fdd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53fdd0` |
| **Signature** | `undefined FUN_0053fdd0(void)` |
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
    BB0["Block 0\n0x53fdd0\n0x53fdd8"]
    BB1["Block 1\n0x53fdda\n0x53fde1"]
    BB2["Block 2\n0x53fde3\n0x53fde8"]
    BB3["Block 3\n0x53fdea\n0x53fdf1"]
    BB4["Block 4\n0x53fdf3\n0x53fdf7"]
    BB5["Block 5\n0x53fdfc\n0x53fdff"]
    BB6["Block 6\n0x53fe01\n0x53fe04"]
    BB7["Block 7\n0x53fe0c\n0x53fe0e"]
    BB8["Block 8\n0x53fe06\n0x53fe0b"]
    BB9["Block 9\n0x53fdf9\n0x53fdfb"]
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
| 0 | 0x53fdd0 | 0x53fdd8 | 0 | 2 |
| 1 | 0x53fdda | 0x53fde1 | 1 | 2 |
| 2 | 0x53fde3 | 0x53fde8 | 1 | 2 |
| 3 | 0x53fdea | 0x53fdf1 | 2 | 2 |
| 4 | 0x53fdf3 | 0x53fdf7 | 1 | 2 |
| 5 | 0x53fdfc | 0x53fdff | 2 | 2 |
| 6 | 0x53fe01 | 0x53fe04 | 1 | 2 |
| 7 | 0x53fe0c | 0x53fe0e | 2 | 0 |
| 8 | 0x53fe06 | 0x53fe0b | 1 | 0 |
| 9 | 0x53fdf9 | 0x53fdfb | 3 | 0 |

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
    FUN_0053fdd0["FUN_0053fdd0"]
    FUN_0050a4f0_caller["FUN_0050a4f0"]
    FUN_0050a4f0_caller --> FUN_0053fdd0
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0053fdd0
    FUN_0067eb90_caller["FUN_0067eb90"]
    FUN_0067eb90_caller --> FUN_0053fdd0
    FUN_006a3eb3_caller["FUN_006a3eb3"]
    FUN_006a3eb3_caller --> FUN_0053fdd0
    FUN_00741fdd_caller["FUN_00741fdd"]
    FUN_00741fdd_caller --> FUN_0053fdd0
    FUN_006d85f6_caller["FUN_006d85f6"]
    FUN_006d85f6_caller --> FUN_0053fdd0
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
| `0x5272f0` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52785d` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a679` | FUN_0050a4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3f76` | FUN_006a3eb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67edea` | FUN_0067eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4b3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb21d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74213d` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da351` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da3f9` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
