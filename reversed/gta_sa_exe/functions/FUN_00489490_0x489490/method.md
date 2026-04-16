# Function: `FUN_00489490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x489490` |
| **Signature** | `undefined FUN_00489490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x489490\n0x4894a3"]
    BB1["Block 1\n0x4894c4\n0x4894ca"]
    BB2["Block 2\n0x4894cc\n0x4894ce"]
    BB3["Block 3\n0x4894b7\n0x4894bd"]
    BB4["Block 4\n0x4894bf\n0x4894c1"]
    BB5["Block 5\n0x4894aa\n0x4894b0"]
    BB6["Block 6\n0x4894b2\n0x4894b4"]
    BB7["Block 7\n0x4894d1\n0x4894d3"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x489490 | 0x4894a3 | 0 | 4 |
| 1 | 0x4894c4 | 0x4894ca | 1 | 2 |
| 2 | 0x4894cc | 0x4894ce | 1 | 0 |
| 3 | 0x4894b7 | 0x4894bd | 1 | 2 |
| 4 | 0x4894bf | 0x4894c1 | 1 | 0 |
| 5 | 0x4894aa | 0x4894b0 | 1 | 2 |
| 6 | 0x4894b2 | 0x4894b4 | 1 | 0 |
| 7 | 0x4894d1 | 0x4894d3 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |
| parameter | param_4 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46e22a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4803f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
