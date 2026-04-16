# Function: `FUN_01565750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1565750` |
| **Signature** | `undefined FUN_01565750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1565750\n0x1565755"]
    BB1["Block 1\n0x1565766\n0x156576b"]
    BB2["Block 2\n0x1565757\n0x1565758"]
    BB3["Block 3\n0x1565760\n0x1565765"]
    BB4["Block 4\n0x156575a\n0x156575f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1565750 | 0x1565755 | 0 | 2 |
| 1 | 0x1565766 | 0x156576b | 1 | 0 |
| 2 | 0x1565757 | 0x1565758 | 1 | 2 |
| 3 | 0x1565760 | 0x1565765 | 1 | 0 |
| 4 | 0x156575a | 0x156575f | 1 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x455540` | thunk_FUN_01565750 | — | UNCONDITIONAL_JUMP | No | Yes |
