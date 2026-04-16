# Function: `FUN_006d2600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2600` |
| **Signature** | `undefined FUN_006d2600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2600\n0x6d2607"]
    BB1["Block 1\n0x6d2609\n0x6d260c"]
    BB2["Block 2\n0x6d262c\n0x6d263b"]
    BB3["Block 3\n0x6d2646\n0x6d2659"]
    BB4["Block 4\n0x6d2664\n0x6d266f"]
    BB5["Block 5\n0x6d2671\n0x6d2681"]
    BB6["Block 6\n0x6d265b\n0x6d2661"]
    BB7["Block 7\n0x6d260e\n0x6d261d"]
    BB8["Block 8\n0x6d263d\n0x6d2643"]
    BB9["Block 9\n0x6d261f\n0x6d2629"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2600 | 0x6d2607 | 0 | 2 |
| 1 | 0x6d2609 | 0x6d260c | 1 | 2 |
| 2 | 0x6d262c | 0x6d263b | 2 | 2 |
| 3 | 0x6d2646 | 0x6d2659 | 1 | 2 |
| 4 | 0x6d2664 | 0x6d266f | 1 | 2 |
| 5 | 0x6d2671 | 0x6d2681 | 1 | 0 |
| 6 | 0x6d265b | 0x6d2661 | 1 | 0 |
| 7 | 0x6d260e | 0x6d261d | 1 | 2 |
| 8 | 0x6d263d | 0x6d2643 | 3 | 0 |
| 9 | 0x6d261f | 0x6d2629 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2600["FUN_006d2600"]
    FUN_006d85f6_caller["FUN_006d85f6"]
    FUN_006d85f6_caller --> FUN_006d2600
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d85f6` | `—` | `0x6d85f6` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cc234` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc260` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc2a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8a2f` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d97b9` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d97dc` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9813` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9e33` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9e56` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
