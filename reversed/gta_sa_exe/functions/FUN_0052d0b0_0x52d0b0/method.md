# Function: `FUN_0052d0b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52d0b0` |
| **Signature** | `undefined FUN_0052d0b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x52d0b0\n0x52d0b6"]
    BB1["Block 1\n0x52d10c\n0x52d112"]
    BB2["Block 2\n0x52d114\n0x52d11a"]
    BB3["Block 3\n0x52d11c\n0x52d11c"]
    BB4["Block 4\n0x52d123\n0x52d130"]
    BB5["Block 5\n0x52d136\n0x52d13c"]
    BB6["Block 6\n0x52d13e\n0x52d13e"]
    BB7["Block 7\n0x52d0b8\n0x52d0dc"]
    BB8["Block 8\n0x52d0de\n0x52d0ed"]
    BB9["Block 9\n0x52d0ef\n0x52d0ef"]
    BB10["Block 10\n0x52d0f5\n0x52d103"]
    BB11["Block 11\n0x52d145\n0x52d145"]
    BB12["Block 12\n0x52d105\n0x52d10b"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52d0b0 | 0x52d0b6 | 0 | 2 |
| 1 | 0x52d10c | 0x52d112 | 1 | 2 |
| 2 | 0x52d114 | 0x52d11a | 1 | 2 |
| 3 | 0x52d11c | 0x52d11c | 1 | 1 |
| 4 | 0x52d123 | 0x52d130 | 2 | 1 |
| 5 | 0x52d136 | 0x52d13c | 2 | 2 |
| 6 | 0x52d13e | 0x52d13e | 1 | 1 |
| 7 | 0x52d0b8 | 0x52d0dc | 1 | 2 |
| 8 | 0x52d0de | 0x52d0ed | 1 | 2 |
| 9 | 0x52d0ef | 0x52d0ef | 1 | 1 |
| 10 | 0x52d0f5 | 0x52d103 | 3 | 2 |
| 11 | 0x52d145 | 0x52d145 | 3 | 0 |
| 12 | 0x52d105 | 0x52d10b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47207f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
