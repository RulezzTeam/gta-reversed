# Function: `FUN_00561ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561ff0` |
| **Signature** | `undefined FUN_00561ff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x561ff0\n0x561ff0"]
    BB1["Block 1\n0x561ff0\n0x561ffa"]
    BB2["Block 2\n0x561ffc\n0x561ffc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561ff0 | 0x561ff0 | 0 | 1 |
| 1 | 0x561ff0 | 0x561ffa | 2 | 2 |
| 2 | 0x561ffc | 0x561ffc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x561fe8` | thunk_FUN_00561ff0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x561ffa` | FUN_00561ff0 | — | CONDITIONAL_JUMP | No | Yes |
