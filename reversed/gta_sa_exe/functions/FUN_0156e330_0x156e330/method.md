# Function: `FUN_0156e330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156e330` |
| **Signature** | `undefined FUN_0156e330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x156e330\n0x156e334"]
    BB1["Block 1\n0x156e336\n0x156e33d"]
    BB2["Block 2\n0x156e34a\n0x156e34a"]
    BB3["Block 3\n0x156e33f\n0x156e345"]
    BB4["Block 4\n0x156e347\n0x156e34a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156e330 | 0x156e334 | 0 | 1 |
| 1 | 0x156e336 | 0x156e33d | 2 | 2 |
| 2 | 0x156e34a | 0x156e34a | 1 | 0 |
| 3 | 0x156e33f | 0x156e345 | 1 | 2 |
| 4 | 0x156e347 | 0x156e34a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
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
| `0x49ab10` | thunk_FUN_0156e330 | — | UNCONDITIONAL_JUMP | No | Yes |
