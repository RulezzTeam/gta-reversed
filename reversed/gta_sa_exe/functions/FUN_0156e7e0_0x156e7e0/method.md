# Function: `FUN_0156e7e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156e7e0` |
| **Signature** | `undefined FUN_0156e7e0(void)` |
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
    BB0["Block 0\n0x156e7e0\n0x156e7ee"]
    BB1["Block 1\n0x156e7f0\n0x156e7f0"]
    BB2["Block 2\n0x156e7f2\n0x156e7fa"]
    BB3["Block 3\n0x156e802\n0x156e808"]
    BB4["Block 4\n0x156e7fc\n0x156e7ff"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156e7e0 | 0x156e7ee | 0 | 2 |
| 1 | 0x156e7f0 | 0x156e7f0 | 1 | 2 |
| 2 | 0x156e7f2 | 0x156e7fa | 1 | 2 |
| 3 | 0x156e802 | 0x156e808 | 2 | 0 |
| 4 | 0x156e7fc | 0x156e7ff | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ushort * |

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
| `0x420980` | thunk_FUN_0156e7e0 | — | UNCONDITIONAL_JUMP | No | Yes |
