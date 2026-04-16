# Function: `FUN_00701170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701170` |
| **Signature** | `undefined FUN_00701170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x701170\n0x701180"]
    BB1["Block 1\n0x70118f\n0x701191"]
    BB2["Block 2\n0x70119b\n0x7011a0"]
    BB3["Block 3\n0x7011a2\n0x7011a2"]
    BB4["Block 4\n0x7011a7\n0x7011ac"]
    BB5["Block 5\n0x701193\n0x70119a"]
    BB6["Block 6\n0x701182\n0x70118e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701170 | 0x701180 | 0 | 2 |
| 1 | 0x70118f | 0x701191 | 1 | 2 |
| 2 | 0x70119b | 0x7011a0 | 1 | 2 |
| 3 | 0x7011a2 | 0x7011a2 | 1 | 1 |
| 4 | 0x7011a7 | 0x7011ac | 2 | 0 |
| 5 | 0x701193 | 0x70119a | 1 | 0 |
| 6 | 0x701182 | 0x70118e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x476ce2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
