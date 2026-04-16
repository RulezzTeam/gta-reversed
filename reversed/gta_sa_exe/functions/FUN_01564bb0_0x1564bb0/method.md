# Function: `FUN_01564bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1564bb0` |
| **Signature** | `undefined FUN_01564bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x1564bb0\n0x1564bb7"]
    BB1["Block 1\n0x1564bb9\n0x1564bcf"]
    BB2["Block 2\n0x1564bd1\n0x1564bd1"]
    BB3["Block 3\n0x1564bd4\n0x1564bd4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1564bb0 | 0x1564bb7 | 0 | 2 |
| 1 | 0x1564bb9 | 0x1564bcf | 1 | 2 |
| 2 | 0x1564bd1 | 0x1564bd1 | 2 | 1 |
| 3 | 0x1564bd4 | 0x1564bd4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
| `0x4552a0` | thunk_FUN_01564bb0 | — | UNCONDITIONAL_JUMP | No | Yes |
