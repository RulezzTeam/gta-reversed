# Function: `FUN_01561710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1561710` |
| **Signature** | `undefined FUN_01561710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1561710\n0x156171c"]
    BB1["Block 1\n0x156171e\n0x1561720"]
    BB2["Block 2\n0x1561727\n0x1561729"]
    BB3["Block 3\n0x1561722\n0x1561724"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1561710 | 0x156171c | 0 | 2 |
| 1 | 0x156171e | 0x1561720 | 1 | 2 |
| 2 | 0x1561727 | 0x1561729 | 2 | 0 |
| 3 | 0x1561722 | 0x1561724 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44d3e0` | thunk_FUN_01561710 | — | UNCONDITIONAL_JUMP | No | Yes |
