# Function: `FUN_00561e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561e70` |
| **Signature** | `undefined FUN_00561e70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x561e70\n0x561e7d"]
    BB1["Block 1\n0x561eed\n0x561f01"]
    BB2["Block 2\n0x561ed8\n0x561eec"]
    BB3["Block 3\n0x561ec3\n0x561ed7"]
    BB4["Block 4\n0x561eae\n0x561ec2"]
    BB5["Block 5\n0x561e99\n0x561ead"]
    BB6["Block 6\n0x561e84\n0x561e98"]
    BB7["Block 7\n0x561f02\n0x561f09"]
    BB8["Block 8\n0x561f0e\n0x561f0e"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561e70 | 0x561e7d | 0 | 8 |
| 1 | 0x561eed | 0x561f01 | 1 | 0 |
| 2 | 0x561ed8 | 0x561eec | 1 | 0 |
| 3 | 0x561ec3 | 0x561ed7 | 1 | 0 |
| 4 | 0x561eae | 0x561ec2 | 1 | 0 |
| 5 | 0x561e99 | 0x561ead | 1 | 0 |
| 6 | 0x561e84 | 0x561e98 | 1 | 0 |
| 7 | 0x561f02 | 0x561f09 | 1 | 1 |
| 8 | 0x561f0e | 0x561f0e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00561e70["FUN_00561e70"]
    FUN_00562540_caller["FUN_00562540"]
    FUN_00562540_caller --> FUN_00561e70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00562540` | `—` | `0x562540` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47deaa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562551` | FUN_00562540 | — | UNCONDITIONAL_CALL | Yes | Yes |
