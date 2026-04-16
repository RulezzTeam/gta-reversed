# Function: `FUN_0156e2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156e2b0` |
| **Signature** | `undefined FUN_0156e2b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x156e2b0\n0x156e2bc"]
    BB1["Block 1\n0x156e2c8\n0x156e2cc"]
    BB2["Block 2\n0x156e2be\n0x156e2c5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156e2b0 | 0x156e2bc | 0 | 2 |
| 1 | 0x156e2c8 | 0x156e2cc | 1 | 0 |
| 2 | 0x156e2be | 0x156e2c5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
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
| `0x463ca0` | thunk_FUN_0156e2b0 | — | UNCONDITIONAL_JUMP | No | Yes |
