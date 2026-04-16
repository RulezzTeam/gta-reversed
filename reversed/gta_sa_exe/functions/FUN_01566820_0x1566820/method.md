# Function: `FUN_01566820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1566820` |
| **Signature** | `undefined FUN_01566820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1566820\n0x1566831"]
    BB1["Block 1\n0x1566833\n0x1566833"]
    BB2["Block 2\n0x1566838\n0x1566849"]
    BB3["Block 3\n0x156684b\n0x156684b"]
    BB4["Block 4\n0x1566850\n0x156685c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1566820 | 0x1566831 | 0 | 2 |
| 1 | 0x1566833 | 0x1566833 | 1 | 1 |
| 2 | 0x1566838 | 0x1566849 | 2 | 2 |
| 3 | 0x156684b | 0x156684b | 1 | 1 |
| 4 | 0x1566850 | 0x156685c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 4 |
| `param_2` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407260` | thunk_FUN_01566820 | — | UNCONDITIONAL_JUMP | No | Yes |
